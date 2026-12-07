#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145358a00.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140276920.h"
#include "americas/src/sub_story/game/scene/scene_144f82a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1456cffc0.h"

int32_t sub_145358a00(struct s_145358a00_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v3, v6, v20, v23, v24, v25, v28, v29, v37, v38, v39, v40, v41, v42, v44, v58, v61, v64;
    struct s_145358a00_33 *v2;
    void *v4, *v32, *v33;
    uint32_t v5, v7, v9, v12, v13, v21, v22, v26, v43, v45, v46, v48, v49, v51, v52, v53, v55, v56, v62;
    bool v8, v10, v15, v19, v50, v54, v60, v63, v65, v68;
    int64_t v11, v14, v16, v17, v18, v57, v59, v66, v67;
    struct s_145358a00_34 *v27;
    uint16_t v30, v34;
    uint8_t v31, v47;
    struct s_145358a00_35 *v35, *v36;
    uint8_t local_50[16];

    v1 = a1->f0x18_64;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v2->f0x1440_8 = 1;
        v3 = sub_1400063f0();
        v2->f0x1438_64 = v3;
        a3 = (uint32_t)a3;
        v4 = (void *)v2 + 5176;
    } else {
        v4 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        v3 = *(uint64_u *)v4;
    }
    *(uint32_u *)&local_50[12] = a3;
    if (v3 == v1) {
        a1->f0x20_8 = a1->f0x20_8 + 1;
    } else {
        v5 = a1->f0x0_32;
        for (;;) {
        continue_b7:
            v6 = v5;
            if ((v5 & 0x10000ff) == 0) {
                v7 = atomic_cas32((uint64_t)a1, v5, v5 | 0x1000000);
                v8 = v5 == v7;
                if (v8) break;
                v5 = v8 ? v6 : (uint64_t)v7;
            } else {
                v9 = atomic_cas32((uint64_t)a1, v5, v5 + 0x10000);
                v10 = v5 == v9;
                if (v5 != v9) {
                    v5 = v10 ? v6 : (uint64_t)v9;
                    continue;
                }
                v11 = a1->f0x10_64;
                v12 = ((uint32_t)a1->f0x10_64 >> 7) & 0xffffff;
                v13 = v12;
                while (v13 != 0) {
                    if (v11 < 4294967296) {
                        pause();
                        v11 = a1->f0x10_64;
                    } else {
                        v14 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                        v15 = v11 == v14;
                        v16 = v15 ? v11 : v14;
                        if (v11 == v16) {
                            v5 = v6;
                            goto continue_b7;
                        }
                        v11 = v16;
                    }
                    v13 = v13 - 1;
                }
                v17 = a1->f0x10_64;
                do {
                    *(uint64_u *)local_50 = v17;
                    for (; v17 <= 4294967295; v17 = *(uint64_u *)local_50) {
                        if ((uint8_t)sub_140006180((void *)a1 + 16, 1, local_50) != 0) {
                            v5 = v6;
                            goto continue_b7;
                        }
                    }
                    v18 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
                    v19 = v17 == v18;
                    v17 = v19 ? v17 : v18;
                } while (*(uint64_u *)local_50 != (uint64_t)v17);
                v5 = v6;
            }
        }
        a1->f0x20_8 = 1;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
            v20 = sub_1400063f0();
            *(uint64_u *)v4 = v20;
        } else {
            v20 = *(uint64_u *)v4;
        }
        a1->f0x18_64 = v20;
    }
    if (a2 == 0) {
        v21 = 0;
    } else {
        v22 = a1->f0x28_32;
        if (v22 == 0) {
            v21 = 0;
        } else {
            v23 = a1->f0x30_64;
            v24 = ((a2 + 0x651e95c4d06fbfb1) ^ 0xa) * 0x9ddfea08eb382d69;
            v25 = ((v24 >> 47) ^ v24 ^ 0xa) * 0x9ddfea08eb382d69;
            v26 = v22 - 1;
            v27 = (struct s_145358a00_34 *)(v23 + ((uint64_t)((((uint32_t)(v25 >> 47) ^ (uint32_t)v25) * 0xeb382d69) & v26) << 4));
            v28 = *(uint64_u *)v27;
            if (v28 == 0) {
                v21 = 0;
            } else {
                do {
                    if (v28 != a2) goto continue_145358c1d;
                    v29 = v27->f0x8_64;
                    if ((v29 & 0x3c00000000000000) != 0x2800000000000000) goto continue_145358c1d;
                    if ((uint16_t)(v29 >> 26) != 0) {
                        v30 = v29 >> 42;
                        v27->f0x8_64 = (v29 & 0x2bffffffffffffff) | 0x4000000000000000;
                        if ((uint16_t)(v29 >> 42) == 0xffff || a1->f0x50_32 == 0) {
                            v31 = 0;
                        } else {
                            v32 = (void *)a1->f0x68_64;
                            v31 = 0;
                            do {
                                v33 = v32 + ((uint32_t)v30 << 4);
                                v34 = *(uint16_u *)(v33 + 8);
                                v31 = v31 | *(uint8_t *)(*(uint64_u *)v33 + 16);
                                v30 = v34;
                            } while (v30 != 0xffff);
                        }
                        sub_144f82a00(a1, a2, *(uint32_u *)&local_50[12], 10, v31);
                    } else {
                        v35 = (struct s_145358a00_35 *)sub_1456cffc0(v22, v23, a2, 0x2800000000000000);
                        if (v35 != NULL) {
                            v36 = (struct s_145358a00_35 *)(v23 + ((uint64_t)(v26 & (uint32_t)(((uint64_t)v35 - v23 + 16) >> 4)) << 4));
                            v37 = *(uint64_u *)v36;
                            v38 = v22;
                            while (v37 != 0) {
                                v39 = (v36->f0x8_64 >> 58) & 0xf;
                                v40 = (uint32_t)v38;
                                v41 = ((v37 + 0x651e95c4d06fbfb1) ^ v39) * 0x9ddfea08eb382d69;
                                v42 = ((v41 >> 47) ^ (v39 ^ v41)) * 0x9ddfea08eb382d69;
                                v43 = v38 - 1;
                                v44 = ((uint64_t)((((uint32_t)(v42 >> 47) ^ (uint32_t)v42) * 0xeb382d69) & v43) << 4) + v23;
                                if ((uint32_t)(((((uint64_t)v35 < v44 ? v40 : 0) << 4) + (uint64_t)v35 - v44) >> 4) < (uint32_t)(((((uint64_t)v36 >= v44 ? 0 : v40) << 4) + (uint64_t)v36 - v44) >> 4)) {
                                    *(uint128_u *)v35 = *(uint128_u *)v36;
                                    v45 = a1->f0x28_32;
                                    v23 = a1->f0x30_64;
                                    v46 = v45 - 1;
                                    v38 = v45;
                                    v35 = v36;
                                } else {
                                    v46 = v43;
                                }
                                v36 = (struct s_145358a00_35 *)(v23 + ((uint64_t)(v46 & (uint32_t)(((uint64_t)v36 - v23 + 16) >> 4)) << 4));
                                v37 = *(uint64_u *)v36;
                            }
                            *(uint128_u *)v35 = 0;
                            a1->f0x2c_32 = a1->f0x2c_32 - 1;
                        }
                        sub_140276920((void *)a1 + 56, ((uint32_t)v29 & 0x3ffffff) + a1->f0x48_64, (uint32_t)v29, 10);
                    }
                    v21 = 0xd06fbf01;
                    goto L_b42;
                continue_145358c1d:
                    v27 = (struct s_145358a00_34 *)(v23 + ((uint64_t)(v26 & (uint32_t)(((uint64_t)v27 - v23 + 16) >> 4)) << 4));
                    v28 = *(uint64_u *)v27;
                } while (v28 != 0);
                v21 = 0;
            }
        }
    }
L_b42:
    v47 = a1->f0x20_8;
    a1->f0x20_8 = v47 - 1;
    if (v47 != 1) {
        return v21;
    }
    a1->f0x18_64 = 0xffffffffffffffff;
    v48 = a1->f0x0_32;
    for (;;) {
        v49 = atomic_cas32((uint64_t)a1, v48, v48 & 0xfeffffff);
        v50 = v48 == v49;
        v51 = v50 ? (uint64_t)v48 : (uint64_t)v49;
        if (v48 != v49) {
            v48 = v51;
        } else {
            break;
        }
    }
    if ((v51 & 0xff0000) == 0) {
        if ((v51 & 0xff00) == 0) {
            return v21;
        }
        v52 = a1->f0x0_32;
        for (;;) {
            v53 = atomic_cas32((uint64_t)a1, v52, v52 & 0xffff00ff);
            v54 = v52 == v53;
            v55 = v54 ? (uint64_t)v52 : (uint64_t)v53;
            if (v52 != v53) {
                v52 = v55;
            } else {
                break;
            }
        }
        v56 = (v55 >> 8) & 0xff;
        if (v56 == 0) {
            return v21;
        }
        v57 = a1->f0x8_64;
        v58 = (uint64_t)v56 << 32;
        *(uint64_u *)local_50 = v57;
        for (;;) {
            if (v57 < 0) {
                if ((uint8_t)sub_1400062d0((void *)a1 + 8, v56, local_50) != 0) break;
                v57 = *(uint64_u *)local_50;
            } else {
                v59 = atomic_cas64((uint64_t)&a1->f0x8_64, (uint64_t)v57, v57 + v58);
                v60 = v57 == v59;
                v57 = v60 ? v57 : v59;
                if (*(uint64_u *)local_50 == (uint64_t)v57) break;
                *(uint64_u *)local_50 = v57;
            }
        }
    } else {
        v61 = v51 & 0xfeffffff;
        do {
            if (((uint32_t)v61 & 0xff0000) == 0) {
                return v21;
            }
            v62 = atomic_cas32((uint64_t)a1, (uint32_t)v61, (uint32_t)(v61 - 0x10000));
            v63 = (uint32_t)v61 == v62;
            v64 = v63 ? (uint64_t)(uint32_t)v61 : (uint64_t)v62;
            v65 = (uint32_t)v61 != v62;
            if (v65) {
                v61 = v64;
            } else {
                v66 = a1->f0x10_64;
                for (;;) {
                    *(uint64_u *)local_50 = v66;
                    for (;;) {
                        if (v66 > -1) {
                            v67 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v66, (uint64_t)(v66 + 4294967296));
                            v68 = v66 == v67;
                            v66 = v68 ? v66 : v67;
                            if (*(uint64_u *)local_50 == (uint64_t)v66) goto break_b58;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0((void *)a1 + 16, 1, local_50) != 0) goto break_b58;
                        v66 = *(uint64_u *)local_50;
                    }
                }
            }
        break_b58:;
        } while (v65);
    }
    return v21;
}
