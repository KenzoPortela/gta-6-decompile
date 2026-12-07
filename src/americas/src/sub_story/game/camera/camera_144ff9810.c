#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144ff9810.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140018ce0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/scene/scene_144f828d0.h"
#include "americas/src/sub_story/game/scene/scene_144f82a00.h"

uint64_t sub_144ff9810(struct s_144ff9810_0 *a1, uint64_t a2, void *a3, uint32_t a4)
{
    uint64_t v1, v3, v8, v20, v21, v24, v25, v26, v28, v29, v30, v31, v32, v39, v40, v41, v47, v48, v49,
        v51, v52, v55, v56, v58, v59, v60, v61, v62, v64, v76, v79;
    struct s_144ff9810_33 *v2;
    void *v4, *v35, *v36, *v44, *v53, *v57, *v65, *v66;
    uint32_t v5, v6, v9, v12, v13, v22, v23, v38, v42, v43, v46, v50, v54, v63, v69, v70, v72, v73, v75,
        v80;
    bool v7, v10, v15, v19, v45, v71, v74, v78, v81, v83;
    int64_t v11, v14, v16, v17, v18, v77, v82;
    struct s_144ff9810_34 *v27;
    uint16_t v33, v37;
    uint8_t v34, v67, v68;
    uint8_t local_70[24];

    *(uint32_u *)&local_70[16] = a4;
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
        *(ptr_u *)&local_70[8] = a3;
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
        a3 = *(ptr_u *)&local_70[8];
        a1->f0x18_64 = v20;
    }
    v21 = a2 + 0x651e95c4d06fbfb1;
    if (a2 != 0) {
        v22 = a1->f0x28_32;
        if (v22 != 0) {
            v23 = v22 - 1;
            v24 = (v21 ^ 8) * 0x9ddfea08eb382d69;
            v25 = ((v24 >> 47) ^ v24 ^ 8) * 0x9ddfea08eb382d69;
            v26 = a1->f0x30_64;
            v27 = (struct s_144ff9810_34 *)(v26 + ((uint64_t)((((uint32_t)(v25 >> 47) ^ (uint32_t)v25) * 0xeb382d69) & v23) << 4));
            v28 = *(uint64_u *)v27;
            while (v28 != 0) {
                if (v28 != a2) goto continue_144ff9a39;
                v29 = v27->f0x8_64;
                if ((v29 & 0x3c00000000000000) != 0x2000000000000000) goto continue_144ff9a39;
                *(uint128_u *)(a1->f0x48_64 + ((uint32_t)v29 & 0x3ffffff)) = *(uint128_u *)a3;
                v30 = v27->f0x8_64;
                v31 = v30 & 0x3fffffffffffffff;
                if (((uint32_t)(v30 >> 62) | 2) != 3) {
                    v31 = v31 | 0x8000000000000000;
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
                v32 = sub_144f82a00(a1, a2, *(uint32_u *)&local_70[16], 8, v34);
                goto L_b36;
            continue_144ff9a39:
                v27 = (struct s_144ff9810_34 *)(v26 + ((uint64_t)((uint32_t)(((uint64_t)v27 - v26 + 16) >> 4) & v23) << 4));
                v28 = *(uint64_u *)v27;
            }
        }
    }
    v38 = (uint32_t)sub_144f828d0((void *)a1 + 56, 16);
    v39 = (v21 ^ 8) * 0x9ddfea08eb382d69;
    v40 = (uint64_t)(v38 & 0x3ffffff) | 0x23fffc0000000000;
    *(uint128_u *)(a1->f0x48_64 + v38) = *(uint128_u *)a3;
    v41 = ((v39 >> 47) ^ v39 ^ 8) * 0x9ddfea08eb382d69;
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
                if (v49 == a2) {
                    if ((*(uint64_u *)(v32 + 8) & 0x3c00000000000000) == 0x2000000000000000) goto L_b36;
                }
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
        if (v45) goto continue_b54;
        v56 = ((uint64_t)v43 << 4) + (uint64_t)v44;
        v57 = v44;
        do {
            v58 = *(uint64_u *)v57;
            if (v58 == 0) goto continue_b53;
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
        continue_b53:
            v57 = v57 + 16;
        } while ((uint64_t)v57 != v56);
    continue_b54:
        sub_140018ce0(v44);
    }
    *(uint64_u *)v32 = a2;
    *(uint64_u *)(v32 + 8) = v40;
    a1->f0x2c_32 = a1->f0x2c_32 + 1;
    v67 = a1->f0x20_8;
    a1->f0x20_8 = v67 - 1;
    if (v67 != 1) {
        return v32;
    L_b36:
        v68 = a1->f0x20_8;
        a1->f0x20_8 = v68 - 1;
        if (v68 != 1) {
            return v32;
        }
    }
    a1->f0x18_64 = 0xffffffffffffffff;
    v69 = a1->f0x0_32;
    for (;;) {
        v70 = atomic_cas32((uint64_t)a1, v69, v69 & 0xfeffffff);
        v71 = v69 == v70;
        v32 = v71 ? (uint64_t)v69 : (uint64_t)v70;
        if (v69 != v70) {
            v69 = v32;
        } else {
            break;
        }
    }
    if (((uint32_t)v32 & 0xff0000) == 0) {
        if (((uint32_t)v32 & 0xff00) == 0) {
            return v32;
        }
        v72 = a1->f0x0_32;
        for (;;) {
            v73 = atomic_cas32((uint64_t)a1, v72, v72 & 0xffff00ff);
            v74 = v72 == v73;
            v32 = v74 ? (uint64_t)v72 : (uint64_t)v73;
            if (v72 != v73) {
                v72 = v32;
            } else {
                break;
            }
        }
        v75 = ((uint32_t)v32 >> 8) & 0xff;
        if (v75 == 0) {
            return v32;
        }
        v32 = a1->f0x8_64;
        v76 = (uint64_t)v75 << 32;
        *(uint64_u *)local_70 = v32;
        for (;;) {
            if ((int64_t)v32 < 0) {
                v32 = sub_1400062d0((void *)a1 + 8, v75, local_70);
                if ((uint8_t)v32 != 0) {
                    return v32;
                }
                v32 = *(uint64_u *)local_70;
            } else {
                v77 = atomic_cas64((uint64_t)&a1->f0x8_64, v32, v32 + v76);
                v78 = v32 == (uint64_t)v77;
                v32 = v78 ? v32 : (uint64_t)v77;
                if (*(uint64_u *)local_70 == v32) {
                    return v32;
                }
                *(uint64_u *)local_70 = v32;
            }
        }
    }
    v79 = (uint32_t)v32 & 0xfeffffff;
    for (;;) {
        if (((uint32_t)v79 & 0xff0000) == 0) {
            return v32;
        }
        v80 = atomic_cas32((uint64_t)a1, (uint32_t)v79, (uint32_t)(v79 - 0x10000));
        v81 = (uint32_t)v79 == v80;
        v32 = v81 ? (uint64_t)(uint32_t)v79 : (uint64_t)v80;
        if ((uint32_t)v79 != v80) {
            v79 = v32;
        } else {
            v32 = a1->f0x10_64;
            for (;;) {
                *(uint64_u *)local_70 = v32;
                for (;;) {
                    if ((int64_t)v32 > -1) {
                        v82 = atomic_cas64((uint64_t)&a1->f0x10_64, v32, v32 + 0x100000000);
                        v83 = v32 == (uint64_t)v82;
                        v32 = v83 ? v32 : (uint64_t)v82;
                        if (*(uint64_u *)local_70 == v32) goto break_b82;
                        break;
                    }
                    v32 = sub_1400062d0((void *)a1 + 16, 1, local_70);
                    if ((uint8_t)v32 != 0) goto break_b82;
                    v32 = *(uint64_u *)local_70;
                }
            }
        }
    break_b82:
        if (v81) {
            return v32;
        }
    }
}
