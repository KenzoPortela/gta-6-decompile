#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144f82240.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140018ce0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/scene/scene_144f828d0.h"
#include "americas/src/sub_story/game/scene/scene_144f82a00.h"

uint64_t sub_144f82240(struct s_144f82240_0 *a1, uint64_t a2, float a3, uint32_t a4)
{
    uint64_t v1, v3, v8, v20, v21, v22, v26, v28, v29, v30, v31, v32, v39, v44, v45, v46, v48, v49, v52,
        v53, v55, v56, v57, v58, v59, v61, v73, v76;
    struct s_144f82240_33 *v2;
    void *v4, *v35, *v36, *v41, *v50, *v54, *v62, *v63;
    uint32_t v5, v6, v9, v12, v13, v23, v24, v25, v38, v40, v43, v47, v51, v60, v66, v67, v69, v70, v72,
        v77;
    bool v7, v10, v15, v19, v42, v68, v71, v75, v78, v80;
    int64_t v11, v14, v16, v17, v18, v74, v79;
    struct s_144f82240_34 *v27;
    uint16_t v33, v37;
    uint8_t v34, v64, v65;
    uint8_t local_70[24];

    *(uint32_u *)&local_70[8] = a4;
    v1 = a1->f0x18_64;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v2->f0x1440_8 = 1;
        v3 = sub_1400063f0();
        v2->f0x1438_64 = v3;
        v4 = (void *)v2 + 5176;
    } else {
        v4 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        v3 = *(uint64_u *)v4;
    }
    if (v3 == v1) {
        a1->f0x20_8 = a1->f0x20_8 + 1;
    } else {
        v5 = a1->f0x0_32;
        for (;;) {
        continue_b7:
            if ((v5 & 0x10000ff) == 0) {
                v6 = atomic_cas32((uint64_t)a1, v5, v5 | 0x1000000);
                v7 = v5 == v6;
                if (v7) break;
                v5 = v7 ? (uint64_t)v5 : (uint64_t)v6;
            } else {
                v8 = v5;
                v9 = atomic_cas32((uint64_t)a1, v5, v5 + 0x10000);
                v10 = v5 == v9;
                if (v5 != v9) {
                    v5 = v10 ? v8 : (uint64_t)v9;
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
                            v5 = v8;
                            goto continue_b7;
                        }
                        v11 = v16;
                    }
                    v13 = v13 - 1;
                }
                v17 = a1->f0x10_64;
                do {
                    *(uint64_u *)local_70 = v17;
                    for (; v17 <= 4294967295; v17 = *(uint64_u *)local_70) {
                        if ((uint8_t)sub_140006180((void *)a1 + 16, 1, local_70) != 0) {
                            v5 = v8;
                            goto continue_b7;
                        }
                    }
                    v18 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
                    v19 = v17 == v18;
                    v17 = v19 ? v17 : v18;
                } while (*(uint64_u *)local_70 != (uint64_t)v17);
                v5 = v8;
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
    v21 = ((a2 + 0x651e95c4d06fbfb1) ^ 5) * 0x9ddfea08eb382d69;
    v22 = ((v21 >> 47) ^ v21 ^ 5) * 0x9ddfea08eb382d69;
    v23 = ((uint32_t)(v22 >> 47) ^ (uint32_t)v22) * 0xeb382d69;
    if (a2 != 0) {
        v24 = a1->f0x28_32;
        if (v24 != 0) {
            v25 = v24 - 1;
            v26 = a1->f0x30_64;
            v27 = (struct s_144f82240_34 *)(v26 + ((uint64_t)(v25 & v23) << 4));
            v28 = *(uint64_u *)v27;
            while (v28 != 0) {
                if (v28 != a2) goto continue_144f82463;
                v29 = v27->f0x8_64;
                if ((v29 & 0x3c00000000000000) != 0x1400000000000000) goto continue_144f82463;
                *(float_u *)(a1->f0x48_64 + ((uint32_t)v29 & 0x3ffffff)) = a3;
                v30 = v27->f0x8_64;
                if (((uint32_t)(v30 >> 62) | 2) == 3) {
                    v31 = v30 & 0x3fffffffffffffff;
                } else {
                    v31 = (v30 & 0x3fffffffffffffff) | 0x8000000000000000;
                }
                v27->f0x8_64 = v31;
                if ((uint16_t)(v31 >> 26) == 0) {
                    v32 = v31 >> 26;
                    goto L_b36;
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
                v32 = sub_144f82a00(a1, a2, *(uint32_u *)&local_70[8], 5, v34);
                goto L_b36;
            continue_144f82463:
                v27 = (struct s_144f82240_34 *)(v26 + ((uint64_t)((uint32_t)(((uint64_t)v27 - v26 + 16) >> 4) & v25) << 4));
                v28 = *(uint64_u *)v27;
            }
        }
    }
    v38 = (uint32_t)sub_144f828d0((void *)a1 + 56, 4);
    v39 = (uint64_t)(v38 & 0x3ffffff) | 0x17fffc0000000000;
    *(float_u *)(a1->f0x48_64 + v38) = a3;
    for (;;) {
        v40 = a1->f0x28_32;
        v41 = (void *)a1->f0x30_64;
        v42 = v40 == 0;
        if (!v42) {
            v43 = v40 - 1;
            v44 = v43 & v23;
            for (;;) {
                v45 = v44 << 4;
                v32 = (uint64_t)v41 + v45;
                v46 = *(uint64_u *)v32;
                if (v46 == a2) {
                    if ((*(uint64_u *)(v32 + 8) & 0x3c00000000000000) == 0x1400000000000000) goto L_b36;
                }
                if (v46 == 0) break;
                v44 = (uint32_t)((v45 + 16) >> 4) & v43;
            }
            if (a1->f0x2c_32 != v40 * 95 / 100) break;
        }
        v47 = v40 << 1;
        v48 = v47 < 33 ? 32 : v47;
        *(uint64_u *)&local_70[16] = v48;
        v49 = v48 << 4;
        *(uint64_u *)&local_70[8] = v49;
        v50 = (void *)sub_1401379f0(v49);
        v51 = *(uint64_u *)&local_70[16];
        v52 = *(uint64_u *)&local_70[8];
        a1->f0x30_64 = (uint64_t)v50;
        a1->f0x28_32 = v51;
        memset(v50, 0, v52);
        if (v42) goto continue_b54;
        v53 = ((uint64_t)v40 << 4) + (uint64_t)v41;
        v54 = v41;
        do {
            v55 = *(uint64_u *)v54;
            if (v55 == 0) goto continue_b53;
            v56 = (*(uint64_u *)(v54 + 8) >> 58) & 0xf;
            v57 = ((v55 + 0x651e95c4d06fbfb1) ^ v56) * 0x9ddfea08eb382d69;
            v58 = a1->f0x30_64;
            v59 = ((v57 >> 47) ^ (v56 ^ v57)) * 0x9ddfea08eb382d69;
            v60 = a1->f0x28_32 - 1;
            v61 = (((uint32_t)(v59 >> 47) ^ (uint32_t)v59) * 0xeb382d69) & v60;
            v62 = (void *)(v58 + (v61 << 4));
            if (*(uint64_u *)v62 != 0) {
                v63 = (void *)(v58 + 16);
                for (;;) {
                    v61 = (uint32_t)(((v61 << 4) + (uint64_t)v63 - v58) >> 4) & v60;
                    v62 = (void *)(v58 + (v61 << 4));
                    if (*(uint64_u *)v62 == 0) break;
                }
            }
            *(uint128_u *)v62 = *(uint128_u *)v54;
            *(uint128_u *)v54 = 0;
        continue_b53:
            v54 = v54 + 16;
        } while ((uint64_t)v54 != v53);
    continue_b54:
        sub_140018ce0(v41);
    }
    *(uint64_u *)v32 = a2;
    *(uint64_u *)(v32 + 8) = v39;
    a1->f0x2c_32 = a1->f0x2c_32 + 1;
    v64 = a1->f0x20_8;
    a1->f0x20_8 = v64 - 1;
    if (v64 != 1) {
        return v32;
    L_b36:
        v65 = a1->f0x20_8;
        a1->f0x20_8 = v65 - 1;
        if (v65 != 1) {
            return v32;
        }
    }
    a1->f0x18_64 = 0xffffffffffffffff;
    v66 = a1->f0x0_32;
    for (;;) {
        v67 = atomic_cas32((uint64_t)a1, v66, v66 & 0xfeffffff);
        v68 = v66 == v67;
        v32 = v68 ? (uint64_t)v66 : (uint64_t)v67;
        if (v66 != v67) {
            v66 = v32;
        } else {
            break;
        }
    }
    if (((uint32_t)v32 & 0xff0000) == 0) {
        if (((uint32_t)v32 & 0xff00) == 0) {
            return v32;
        }
        v69 = a1->f0x0_32;
        for (;;) {
            v70 = atomic_cas32((uint64_t)a1, v69, v69 & 0xffff00ff);
            v71 = v69 == v70;
            v32 = v71 ? (uint64_t)v69 : (uint64_t)v70;
            if (v69 != v70) {
                v69 = v32;
            } else {
                break;
            }
        }
        v72 = ((uint32_t)v32 >> 8) & 0xff;
        if (v72 == 0) {
            return v32;
        }
        v32 = a1->f0x8_64;
        v73 = (uint64_t)v72 << 32;
        *(uint64_u *)local_70 = v32;
        for (;;) {
            if ((int64_t)v32 < 0) {
                v32 = sub_1400062d0((void *)a1 + 8, v72, local_70);
                if ((uint8_t)v32 != 0) {
                    return v32;
                }
                v32 = *(uint64_u *)local_70;
            } else {
                v74 = atomic_cas64((uint64_t)&a1->f0x8_64, v32, v32 + v73);
                v75 = v32 == (uint64_t)v74;
                v32 = v75 ? v32 : (uint64_t)v74;
                if (*(uint64_u *)local_70 == v32) {
                    return v32;
                }
                *(uint64_u *)local_70 = v32;
            }
        }
    }
    v76 = (uint32_t)v32 & 0xfeffffff;
    for (;;) {
        if (((uint32_t)v76 & 0xff0000) == 0) {
            return v32;
        }
        v77 = atomic_cas32((uint64_t)a1, (uint32_t)v76, (uint32_t)(v76 - 0x10000));
        v78 = (uint32_t)v76 == v77;
        v32 = v78 ? (uint64_t)(uint32_t)v76 : (uint64_t)v77;
        if ((uint32_t)v76 != v77) {
            v76 = v32;
        } else {
            v32 = a1->f0x10_64;
            for (;;) {
                *(uint64_u *)local_70 = v32;
                for (;;) {
                    if ((int64_t)v32 > -1) {
                        v79 = atomic_cas64((uint64_t)&a1->f0x10_64, v32, v32 + 0x100000000);
                        v80 = v32 == (uint64_t)v79;
                        v32 = v80 ? v32 : (uint64_t)v79;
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
        if (v78) {
            return v32;
        }
    }
}
