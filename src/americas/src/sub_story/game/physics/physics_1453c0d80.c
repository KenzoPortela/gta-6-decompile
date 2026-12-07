#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453c0d80.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_14017d8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/physics/physics_14052bfa0.h"
#include "americas/src/sub_story/game/physics/physics_14077edd0.h"
#include "americas/src/sub_story/game/physics/physics_1408007d0.h"
#include "americas/src/sub_story/game/physics/physics_1408f5390.h"
#include "americas/src/sub_story/game/physics/physics_1409e05d0.h"
#include "americas/src/sub_story/game/physics/physics_1414f1030.h"
#include "americas/src/sub_story/game/physics/physics_144438c00.h"
#include "americas/src/sub_story/game/physics/physics_144fdb7f0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/physics/physics_1453184d0.h"
#include "americas/src/sub_story/game/physics/physics_1453c1f40.h"

int32_t sub_1453c0d80(struct s_1453c0d80_0 *a1, void *a2, struct class_14667bba0 *a3, struct s_1453199d0_3 *a4)
{
    uint64_t v1, v3, v5, v6, v10, v11, v15, v16, v20, v21, v25, v26, v30, v31, v35, v36, v40, v41, v44,
        v47, v48, v52, v53, v57, v58, v62, v63;
    uint32_t v2;
    uint8_t v4, v9, v14, v19, v24, v29, v34, v39, v46, v51, v56, v61;
    struct s_1453c0d80_33 *v7, *v12, *v17, *v22, *v27, *v32, *v37, *v42, *v49, *v54, *v59, *v64;
    void *v8, *v13, *v18, *v23, *v28, *v33, *v38, *v43, *v50, *v55, *v60, *v65;
    uint128_t v45;
    uint128_t local_68;
    uint128_t local_58;

    v1 = sub_1453c1f40(a2);
    v2 = a1->f0xd0_32;
    if (v2 != 12) {
        if (v2 > 11) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        switch ((uint64_t)v2) {
        case 0:
            v4 = a1->f0xe8_8;
            if (v4 == 0) {
                v3 = 0;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4520;
            v6 = 0;
            v7 = (struct s_1453c0d80_33 *)a1->f0xc0_64;
            v3 = 0;
            do {
                v8 = *(ptr_u *)v5;
                if (v8 == NULL || (*(uint32_u *)(*(uint64_u *)v8 + ((uint64_t)((uint32_t)v6 >> 5) << 2)) >> ((uint32_t)v6 & 0x1f)) & 1) {
                    v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | (uint8_t)sub_144fdccd0(v7, sub_140781580(v1, (uint32_t)v6), a3, a4));
                }
                v6 = v6 + 1;
                v7 = (void *)v7 + 80;
            } while (v4 != v6);
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        case 1:
            v9 = a1->f0xe8_8;
            if (v9 == 0) {
                v3 = 0;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4520;
            v11 = 0;
            v12 = (struct s_1453c0d80_33 *)a1->f0xc0_64;
            v3 = 0;
            do {
                v13 = *(ptr_u *)v10;
                if (v13 == NULL || (*(uint32_u *)(*(uint64_u *)v13 + ((uint64_t)((uint32_t)v11 >> 5) << 2)) >> ((uint32_t)v11 & 0x1f)) & 1) {
                    v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | (uint8_t)sub_14443f000(v12, sub_140781580(v1, (uint32_t)v11), a3, a4));
                }
                v11 = v11 + 1;
                v12 = (void *)v12 + 80;
            } while (v9 != v11);
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        case 2:
            v14 = a1->f0xe8_8;
            if (v14 == 0) {
                v3 = 0;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v15 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4520;
            v16 = 0;
            v17 = (struct s_1453c0d80_33 *)a1->f0xc0_64;
            v3 = 0;
            do {
                v18 = *(ptr_u *)v15;
                if (v18 == NULL || (*(uint32_u *)(*(uint64_u *)v18 + ((uint64_t)((uint32_t)v16 >> 5) << 2)) >> ((uint32_t)v16 & 0x1f)) & 1) {
                    v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | (uint8_t)sub_1409e0750(v17, sub_14443b440(v1, (uint32_t)v16), a3, a4));
                }
                v16 = v16 + 1;
                v17 = (void *)v17 + 80;
            } while (v14 != v16);
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        case 3:
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        case 4:
            v19 = a1->f0xe8_8;
            if (v19 == 0) {
                v3 = 0;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v20 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4520;
            v21 = 0;
            v22 = (struct s_1453c0d80_33 *)a1->f0xc0_64;
            v3 = 0;
            do {
                v23 = *(ptr_u *)v20;
                if (v23 == NULL || (*(uint32_u *)(*(uint64_u *)v23 + ((uint64_t)((uint32_t)v21 >> 5) << 2)) >> ((uint32_t)v21 & 0x1f)) & 1) {
                    v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | (uint8_t)sub_14052bfa0(v22, sub_14077edf0(v1, (uint32_t)v21), a3, a4));
                }
                v21 = v21 + 1;
                v22 = (void *)v22 + 96;
            } while (v19 != v21);
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        case 5:
            v24 = a1->f0xe8_8;
            if (v24 == 0) {
                v3 = 0;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v25 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4520;
            v26 = 0;
            v27 = (struct s_1453c0d80_33 *)a1->f0xc0_64;
            v3 = 0;
            do {
                v28 = *(ptr_u *)v25;
                if (v28 == NULL || (*(uint32_u *)(*(uint64_u *)v28 + ((uint64_t)((uint32_t)v26 >> 5) << 2)) >> ((uint32_t)v26 & 0x1f)) & 1) {
                    v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | (uint8_t)sub_1453c0d80(v27, sub_14443b450(v27->f0xcc_32, v1, (uint32_t)v26), a3, a4));
                }
                v26 = v26 + 1;
                v27 = (void *)v27 + 240;
            } while (v24 != v26);
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        case 6:
            v29 = a1->f0xe8_8;
            if (v29 == 0) {
                v3 = 0;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v30 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4520;
            v31 = 0;
            v32 = (struct s_1453c0d80_33 *)a1->f0xc0_64;
            v3 = 0;
            do {
                v33 = *(ptr_u *)v30;
                if (v33 == NULL || (*(uint32_u *)(*(uint64_u *)v33 + ((uint64_t)((uint32_t)v31 >> 5) << 2)) >> ((uint32_t)v31 & 0x1f)) & 1) {
                    v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | (uint8_t)sub_144feca00(v32, sub_14077edf0(v1, (uint32_t)v31), a3, a4));
                }
                v31 = v31 + 1;
                v32 = (void *)v32 + 112;
            } while (v29 != v31);
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        case 7:
            v34 = a1->f0xe8_8;
            if (v34 == 0) {
                v3 = 0;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v35 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4520;
            v36 = 0;
            v37 = (struct s_1453c0d80_33 *)a1->f0xc0_64;
            v3 = 0;
            do {
                v38 = *(ptr_u *)v35;
                if (v38 == NULL || (*(uint32_u *)(*(uint64_u *)v38 + ((uint64_t)((uint32_t)v36 >> 5) << 2)) >> ((uint32_t)v36 & 0x1f)) & 1) {
                    v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | (uint8_t)sub_14443dcb0(v37, sub_14077edf0(v1, (uint32_t)v36), a3, a4));
                }
                v36 = v36 + 1;
                v37 = (void *)v37 + 112;
            } while (v34 != v36);
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        case 8:
            v39 = a1->f0xe8_8;
            if (v39 == 0) {
                v3 = 0;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v40 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4520;
            v41 = 0;
            v42 = (struct s_1453c0d80_33 *)a1->f0xc0_64;
            v3 = 0;
            do {
                v43 = *(ptr_u *)v40;
                if (v43 == NULL || (*(uint32_u *)(*(uint64_u *)v43 + ((uint64_t)((uint32_t)v41 >> 5) << 2)) >> ((uint32_t)v41 & 0x1f)) & 1) {
                    v44 = sub_14077edf0(v1, (uint32_t)v41);
                    v45 = *(uint128_t *)v44;
                    local_68 = *(uint128_t *)(v44 + 16);
                    local_58 = v45;
                    v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | (uint8_t)sub_1408007d0(v42, &local_58, &local_68, a3, a4));
                }
                v41 = v41 + 1;
                v42 = (void *)v42 + 96;
            } while (v39 != v41);
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        case 9:
            v46 = a1->f0xe8_8;
            if (v46 == 0) {
                v3 = 0;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v47 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4520;
            v48 = 0;
            v49 = (struct s_1453c0d80_33 *)a1->f0xc0_64;
            v3 = 0;
            do {
                v50 = *(ptr_u *)v47;
                if (v50 == NULL || (*(uint32_u *)(*(uint64_u *)v50 + ((uint64_t)((uint32_t)v48 >> 5) << 2)) >> ((uint32_t)v48 & 0x1f)) & 1) {
                    v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | (uint8_t)sub_14077ee10(v49, sub_14077edf0(v1, (uint32_t)v48), a3, a4));
                }
                v48 = v48 + 1;
                v49 = (void *)v49 + 96;
            } while (v46 != v48);
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        case 10:
            v51 = a1->f0xe8_8;
            if (v51 == 0) {
                v3 = 0;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v52 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4520;
            v53 = 0;
            v54 = (struct s_1453c0d80_33 *)a1->f0xc0_64;
            v3 = 0;
            do {
                v55 = *(ptr_u *)v52;
                if (v55 == NULL || (*(uint32_u *)(*(uint64_u *)v55 + ((uint64_t)((uint32_t)v53 >> 5) << 2)) >> ((uint32_t)v53 & 0x1f)) & 1) {
                    v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | (uint8_t)sub_1414f1030(v54, sub_14443bde0(v1, (uint32_t)v53), a3, a4));
                }
                v53 = v53 + 1;
                v54 = (void *)v54 + 192;
            } while (v51 != v53);
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        case 11:
            v56 = a1->f0xe8_8;
            if (v56 == 0) {
                v3 = 0;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v57 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4520;
            v58 = 0;
            v59 = (struct s_1453c0d80_33 *)a1->f0xc0_64;
            v3 = 0;
            do {
                v60 = *(ptr_u *)v57;
                if (v60 == NULL || (*(uint32_u *)(*(uint64_u *)v60 + ((uint64_t)((uint32_t)v58 >> 5) << 2)) >> ((uint32_t)v58 & 0x1f)) & 1) {
                    v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | (uint8_t)sub_1453199d0(v59, sub_14443bdf0(v1, (uint32_t)v58), a3, a4));
                }
                v58 = v58 + 1;
                v59 = (void *)v59 + 272;
            } while (v56 != v58);
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        default:
            __unreachable();
        }
    } else {
        v61 = a1->f0xe8_8;
        if (v61 == 0) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v62 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4520;
        v63 = 0;
        v64 = (struct s_1453c0d80_33 *)a1->f0xc0_64;
        v3 = 0;
        for (;;) {
            v65 = *(ptr_u *)v62;
            if (v65 == NULL || (*(uint32_u *)(*(uint64_u *)v65 + ((uint64_t)((uint32_t)v63 >> 5) << 2)) >> ((uint32_t)v63 & 0x1f)) & 1) {
                v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | (uint8_t)sub_1408f5970(v64, sub_14077edf0(v1, (uint32_t)v63), a3, a4));
            }
            v63 = v63 + 1;
            if (v61 == v63) {
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v64 = (void *)v64 + 128;
        }
    }
}
