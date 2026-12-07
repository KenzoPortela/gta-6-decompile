#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f7bd40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140018ce0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/scene/scene_144f828d0.h"
#include "americas/src/sub_story/game/scene/scene_144f82a00.h"

uint64_t sub_144f7bd40(struct s_144f7bd40_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v3, v7, v21, v24, v25, v26, v28, v29, v30, v31, v32, v39, v40, v41, v47, v48, v49, v51,
        v52, v55, v56, v58, v59, v60, v61, v62, v64, v71, v80;
    struct s_144f7bd40_33 *v2;
    void *v4, *v35, *v36, *v44, *v53, *v57, *v65, *v66;
    uint8_t v5, v34, v67;
    uint32_t v6, v8, v10, v13, v14, v22, v23, v38, v42, v43, v46, v50, v54, v63, v68, v69, v72, v76, v77,
        v79;
    bool v9, v11, v16, v20, v45, v70, v73, v75, v78, v82;
    int64_t v12, v15, v17, v18, v19, v74, v81;
    struct s_144f7bd40_34 *v27;
    uint16_t v33, v37;
    uint8_t local_70[24];

    v1 = a1->f0x18_64;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v2->f0x1440_8 = 1;
        v3 = sub_1400063f0();
        v2->f0x1438_64 = v3;
        a4 = (uint32_t)a4;
        v4 = (void *)v2 + 5176;
    } else {
        v4 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        v3 = *(uint64_u *)v4;
    }
    *(uint32_u *)&local_70[16] = a4;
    if (v3 == v1) {
        a1->f0x20_8 = a1->f0x20_8 + 1;
        v5 = a3;
    } else {
        *(uint8_t *)&local_70[8] = a3;
        v6 = a1->f0x0_32;
        for (;;) {
        continue_b7:
            v7 = v6;
            if ((v6 & 0x10000ff) == 0) {
                v8 = atomic_cas32((uint64_t)a1, v6, v6 | 0x1000000);
                v9 = v6 == v8;
                if (v9) break;
                v6 = v9 ? v7 : (uint64_t)v8;
            } else {
                v10 = atomic_cas32((uint64_t)a1, v6, v6 + 0x10000);
                v11 = v6 == v10;
                if (v6 != v10) {
                    v6 = v11 ? v7 : (uint64_t)v10;
                    continue;
                }
                v12 = a1->f0x10_64;
                v13 = ((uint32_t)a1->f0x10_64 >> 7) & 0xffffff;
                v14 = v13;
                while (v14 != 0) {
                    if (v12 < 4294967296) {
                        pause();
                        v12 = a1->f0x10_64;
                    } else {
                        v15 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v12, (uint64_t)(v12 + -4294967296));
                        v16 = v12 == v15;
                        v17 = v16 ? v12 : v15;
                        if (v12 == v17) {
                            v6 = v7;
                            goto continue_b7;
                        }
                        v12 = v17;
                    }
                    v14 = v14 - 1;
                }
                v18 = a1->f0x10_64;
                do {
                    *(uint64_u *)local_70 = v18;
                    for (; v18 <= 4294967295; v18 = *(uint64_u *)local_70) {
                        if ((uint8_t)sub_140006180((void *)a1 + 16, 1, local_70) != 0) {
                            v6 = v7;
                            goto continue_b7;
                        }
                    }
                    v19 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                    v20 = v18 == v19;
                    v18 = v20 ? v18 : v19;
                } while (*(uint64_u *)local_70 != (uint64_t)v18);
                v6 = v7;
            }
        }
        a1->f0x20_8 = 1;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
            v21 = sub_1400063f0();
            *(uint64_u *)v4 = v21;
        } else {
            v21 = *(uint64_u *)v4;
        }
        v5 = *(uint8_t *)&local_70[8];
        a1->f0x18_64 = v21;
    }
    if (a2 != 0) {
        v22 = a1->f0x28_32;
        if (v22 != 0) {
            v23 = v22 - 1;
            v24 = a2 * 0x9ddfea08eb382d69 + 0x7927fb4e8c3fbc99;
            v25 = ((v24 >> 47) ^ v24) * 0x9ddfea08eb382d69;
            v26 = a1->f0x30_64;
            v27 = (struct s_144f7bd40_34 *)(v26 + ((uint64_t)((((uint32_t)(v25 >> 47) ^ (uint32_t)v25) * 0xeb382d69) & v23) << 4));
            v28 = *(uint64_u *)v27;
            while (v28 != 0) {
                if (v28 != a2) goto continue_144f7bf66;
                v29 = v27->f0x8_64;
                if ((v29 & 0x3c00000000000000) != 0) goto continue_144f7bf66;
                *(uint8_t *)(a1->f0x48_64 + ((uint32_t)v29 & 0x3ffffff)) = v5;
                v30 = v27->f0x8_64;
                if (((uint32_t)(v30 >> 62) | 2) == 3) {
                    v31 = v30 & 0x3fffffffffffffff;
                } else {
                    v31 = (v30 & 0x3fffffffffffffff) | 0x8000000000000000;
                }
                v27->f0x8_64 = v31;
                if ((uint16_t)(v31 >> 26) == 0) {
                    v32 = v31 >> 26;
                    goto L_b59;
                }
                v33 = v31 >> 42;
                if ((uint16_t)(v31 >> 42) == 0xffff || a1->f0x50_32 == 0) {
                    v34 = 0;
                } else {
                    v35 = (void *)a1->f0x68_64;
                    v34 = 0;
                    do {
                        v36 = v35 + ((uint32_t)v33 << 4);
                        v37 = *(uint16_u *)(v36 + 8);
                        v34 = v34 | *(uint8_t *)(*(uint64_u *)v36 + 16);
                        v33 = v37;
                    } while (v33 != 0xffff);
                }
                v32 = sub_144f82a00(a1, a2, *(uint32_u *)&local_70[16], 0, v34);
                goto L_b59;
            continue_144f7bf66:
                v27 = (struct s_144f7bd40_34 *)(v26 + ((uint64_t)((uint32_t)(((uint64_t)v27 - v26 + 16) >> 4) & v23) << 4));
                v28 = *(uint64_u *)v27;
            }
        }
    }
    v38 = (uint32_t)sub_144f828d0((void *)a1 + 56, 1);
    *(uint8_t *)(a1->f0x48_64 + v38) = v5;
    v39 = (uint64_t)(v38 & 0x3ffffff) | 0x3fffc0000000000;
    v40 = a2 * 0x9ddfea08eb382d69 + 0x7927fb4e8c3fbc99;
    v41 = ((v40 >> 47) ^ v40) * 0x9ddfea08eb382d69;
    v42 = ((uint32_t)(v41 >> 47) ^ (uint32_t)v41) * 0xeb382d69;
    for (;;) {
        v43 = a1->f0x28_32;
        v44 = (void *)a1->f0x30_64;
        v45 = v43 == 0;
        if (!v45) {
            v46 = v43 - 1;
            v47 = v42 & v46;
            for (;;) {
                v48 = v47 << 4;
                v32 = (uint64_t)v44 + v48;
                v49 = *(uint64_u *)v32;
                if (v49 == a2 && (*(uint8_t *)(v32 + 15) & 0x3c) == 0) goto L_b59;
                if (v49 == 0) break;
                v47 = (uint32_t)((v48 + 16) >> 4) & v46;
            }
            if (a1->f0x2c_32 != v43 * 95 / 100) break;
        }
        v50 = v43 << 1;
        v51 = v50 < 33 ? 32 : v50;
        *(uint64_u *)&local_70[16] = v51;
        v52 = v51 << 4;
        *(uint64_u *)&local_70[8] = v52;
        v53 = (void *)sub_1401379f0(v52);
        v54 = *(uint64_u *)&local_70[16];
        v55 = *(uint64_u *)&local_70[8];
        a1->f0x30_64 = (uint64_t)v53;
        a1->f0x28_32 = v54;
        memset(v53, 0, v55);
        if (v45) goto continue_b57;
        v56 = ((uint64_t)v43 << 4) + (uint64_t)v44;
        v57 = v44;
        do {
            v58 = *(uint64_u *)v57;
            if (v58 == 0) goto continue_b56;
            v59 = (*(uint64_u *)(v57 + 8) >> 58) & 0xf;
            v60 = ((v58 + 0x651e95c4d06fbfb1) ^ v59) * 0x9ddfea08eb382d69;
            v61 = a1->f0x30_64;
            v62 = ((v60 >> 47) ^ (v59 ^ v60)) * 0x9ddfea08eb382d69;
            v63 = a1->f0x28_32 - 1;
            v64 = (((uint32_t)(v62 >> 47) ^ (uint32_t)v62) * 0xeb382d69) & v63;
            v65 = (void *)(v61 + (v64 << 4));
            if (*(uint64_u *)v65 != 0) {
                v66 = (void *)(v61 + 16);
                for (;;) {
                    v64 = (uint32_t)(((v64 << 4) + (uint64_t)v66 - v61) >> 4) & v63;
                    v65 = (void *)(v61 + (v64 << 4));
                    if (*(uint64_u *)v65 == 0) break;
                }
            }
            *(uint128_u *)v65 = *(uint128_u *)v57;
            *(uint128_u *)v57 = 0;
        continue_b56:
            v57 = v57 + 16;
        } while ((uint64_t)v57 != v56);
    continue_b57:
        sub_140018ce0(v44);
    }
    *(uint64_u *)v32 = a2;
    *(uint64_u *)(v32 + 8) = v39;
    a1->f0x2c_32 = a1->f0x2c_32 + 1;
L_b59:
    v67 = a1->f0x20_8;
    a1->f0x20_8 = v67 - 1;
    if (v67 != 1) {
        return v32;
    }
    a1->f0x18_64 = 0xffffffffffffffff;
    v68 = a1->f0x0_32;
    for (;;) {
        v69 = atomic_cas32((uint64_t)a1, v68, v68 & 0xfeffffff);
        v70 = v68 == v69;
        v32 = v70 ? (uint64_t)v68 : (uint64_t)v69;
        if (v68 != v69) {
            v68 = v32;
        } else {
            break;
        }
    }
    if (((uint32_t)v32 & 0xff0000) != 0) {
        v71 = (uint32_t)v32 & 0xfeffffff;
        for (;;) {
            if (((uint32_t)v71 & 0xff0000) == 0) {
                return v32;
            }
            v72 = atomic_cas32((uint64_t)a1, (uint32_t)v71, (uint32_t)(v71 - 0x10000));
            v73 = (uint32_t)v71 == v72;
            v32 = v73 ? (uint64_t)(uint32_t)v71 : (uint64_t)v72;
            if ((uint32_t)v71 != v72) {
                v71 = v32;
            } else {
                v32 = a1->f0x10_64;
                for (;;) {
                    *(uint64_u *)local_70 = v32;
                    for (;;) {
                        if ((int64_t)v32 > -1) {
                            v74 = atomic_cas64((uint64_t)&a1->f0x10_64, v32, v32 + 0x100000000);
                            v75 = v32 == (uint64_t)v74;
                            v32 = v75 ? v32 : (uint64_t)v74;
                            if (*(uint64_u *)local_70 == v32) goto break_b83;
                            break;
                        }
                        v32 = sub_1400062d0((void *)a1 + 16, 1, local_70);
                        if ((uint8_t)v32 != 0) goto break_b83;
                        v32 = *(uint64_u *)local_70;
                    }
                }
            }
        break_b83:
            if (v73) {
                return v32;
            }
        }
    }
    if (((uint32_t)v32 & 0xff00) == 0) {
        return v32;
    }
    v76 = a1->f0x0_32;
    for (;;) {
        v77 = atomic_cas32((uint64_t)a1, v76, v76 & 0xffff00ff);
        v78 = v76 == v77;
        v32 = v78 ? (uint64_t)v76 : (uint64_t)v77;
        if (v76 != v77) {
            v76 = v32;
        } else {
            break;
        }
    }
    v79 = ((uint32_t)v32 >> 8) & 0xff;
    if (v79 == 0) {
        return v32;
    }
    v32 = a1->f0x8_64;
    v80 = (uint64_t)v79 << 32;
    *(uint64_u *)local_70 = v32;
    for (;;) {
        if ((int64_t)v32 < 0) {
            v32 = sub_1400062d0((void *)a1 + 8, v79, local_70);
            if ((uint8_t)v32 != 0) break;
            v32 = *(uint64_u *)local_70;
        } else {
            v81 = atomic_cas64((uint64_t)&a1->f0x8_64, v32, v32 + v80);
            v82 = v32 == (uint64_t)v81;
            v32 = v82 ? v32 : (uint64_t)v81;
            if (*(uint64_u *)local_70 == v32) break;
            *(uint64_u *)local_70 = v32;
        }
    }
    return v32;
}
