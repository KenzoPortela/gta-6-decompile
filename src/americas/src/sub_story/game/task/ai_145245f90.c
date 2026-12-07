#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145245f90.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1403d3dc0.h"
#include "americas/src/sub_story/game/physics/physics_1409f5a40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142570310.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"

void sub_145245f90(struct s_145245f90_0 *a1, struct s_145245f90_1 *a2)
{
    uint32_t v1, v3, v14, v18, v19, v20, v22, v30, v31, v32, v46, v50, v51, v52, v54, v62, v63, v64;
    void *v2, *v16, *v17, *v21, *v28, *v29, *v33, *v34, *v35, *v48, *v49, *v53, *v60, *v61, *v65, *v66,
        *v67;
    uint64_t v4, v5, v7, v9, v10, v11, v12, v15, v23, v24, v27, v36, v37, v39, v41, v42, v43, v44, v47,
        v55, v56, v59, v68;
    struct s_145245f90_32 *v6;
    struct s_145245f90_33 *v8;
    bool v13, v45;
    uint8_t v25, v26, v57, v58;
    struct s_145245f90_36 *v38;
    struct s_145245f90_37 *v40;
    uint32_t local_44;

    v1 = a1->f0xac_32;
    if (a2->f0x94_32 < v1) {
        if (a2->f0x90_32 < v1) {
            v2 = (void *)sub_144d9c140(8, (uint64_t)v1 << 3);
            v3 = a2->f0x94_32;
            if (v3 != 0) {
                memcpy(v2, a2->f0x98_64, (uint64_t)v3 << 3);
            }
            v4 = a2->f0x98_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            a2->f0x98_64 = (uint64_t)v2;
            a2->f0x90_32 = v1;
        }
    }
    a2->f0x94_32 = v1;
    a2->f0xb8_8 = 1;
    if ((int32_t)v1 < 1) {
        a1->f0x1ad8_8 = a1->f0x1ad8_8 | 1;
        return;
    }
    v5 = 0;
    do {
        v6 = *(ptr_u *)((void *)a1 + (v5 << 3) + 176);
        if (v6 == NULL) goto continue_b6;
        if ((v6->f0x8b_8 & 0x10) == 0) goto continue_b6;
        v7 = *(uint64_u *)(v6->f0x0_64 + 1296);
        if (v7 != (uint64_t)sub_145955790) {
            ((fn_t)v7)(v6, sub_145955790);
        }
        a2->f0xb9_8 = 1;
        v8 = *(ptr_u *)&g_149a631e0;
        v9 = v8->f0x20_64;
        for (;;) {
            if ((uint32_t)v9 != 0x1fffe) goto continue_145246041;
            __trap("bp");
        continue_145246041:
            v10 = (uint64_t)(uint32_t)v9 << 2;
            v11 = (*(uint32_u *)(v8->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000);
            v12 = atomic_cas64((uint64_t)&v8->f0x20_64, v9, v11);
            v13 = v9 == v12;
            if (v9 != v12) {
                v9 = v13 ? v9 : v12;
            } else {
                break;
            }
        }
        v14 = atomic_add32((uint64_t)&v8->f0x10_32, 1);
        v15 = v8->f0x28_64 + v10;
        *(uint32_u *)v15 = *(uint32_u *)v15 | v8->f0x30_32;
        v16 = (void *)v8->f0x0_64;
        if (v16 == NULL) {
            __trap("bp");
        }
        v17 = v16 + v8->f0x8_32 * (uint32_t)v9;
        if (v8->f0x18_64 != 0) {
            sub_14004c030(v8, v17);
        }
        v18 = atomic_add32((uint64_t)&a2->f0xa4_32, 1);
        if (a2->f0xb8_8 != 1) {
            v19 = a2->f0x94_32;
            if (v19 == a2->f0x90_32) {
                v20 = (v19 > 1 ? v19 >> 1 : 1) + v19;
                v21 = (void *)sub_144d9c140(8, (uint64_t)v20 << 3);
                v22 = a2->f0x94_32;
                if (v22 != 0) {
                    memcpy(v21, a2->f0x98_64, (uint64_t)v22 << 3);
                }
                v23 = a2->f0x98_64;
                if (v23 != 0) {
                    sub_144d9c130(v23);
                }
                a2->f0x98_64 = (uint64_t)v21;
                a2->f0x90_32 = v20;
                v24 = a2->f0x94_32;
            } else {
                v24 = v19;
                v21 = (void *)a2->f0x98_64;
            }
            a2->f0x94_32 = v24 + 1;
            *(ptr_u *)(v21 + ((uint64_t)(uint32_t)v24 << 3)) = v17;
        } else {
            *(ptr_u *)(a2->f0x98_64 + ((uint64_t)v18 << 3)) = v17;
        }
        v25 = *(uint8_t *)(a2->f0xa8_64 + 88);
        *(ptr_u *)v17 = (void *)sub_142570310;
        *(uint32_u *)(v17 + 8) = 0;
        *(uint8_t *)(v17 + 13) = 16;
        *(uint8_t *)(v17 + 12) = v25;
        v26 = *(uint8_t *)(a2->f0xb0_64 + 115);
        *(uint8_t *)(v17 + 11) = v26;
        *(ptr_u *)(v17 + 24) = a2;
        *(uint32_u *)(v17 + 32) = v5;
        v27 = *(uint64_u *)(a2->f0xb0_64 + 208) + (uint64_t)v26 * 528;
        v28 = (void *)(v27 + 1112);
        v29 = (void *)(v27 + 1116);
        v30 = *(uint32_u *)v29;
        if (v30 == *(uint32_u *)v28) {
            v31 = (v30 < 2 ? 1 : v30 >> 1) + v30;
            local_44 = v31;
            if (v31 < 65) {
                v32 = v30;
                v33 = (void *)(v27 + 1128);
            } else {
                v33 = (void *)sub_144d9c140(8, (uint64_t)v31 << 3);
                v32 = *(uint32_u *)v29;
            }
            if (v32 != 0) {
                memcpy(v33, *(uint64_u *)(v27 + 1120), (uint64_t)v32 << 3);
            }
            v34 = (void *)(v27 + 1120);
            v35 = *(ptr_u *)v34;
            if (((v35 == NULL) | (v27 + 1128 == (uint64_t)v35)) == 0) {
                sub_144d9c130(v35);
            }
            *(ptr_u *)v34 = v33;
            *(uint32_u *)v28 = v31;
            v36 = *(uint32_u *)v29;
        } else {
            v36 = v30;
            v33 = *(ptr_u *)(v27 + 1120);
        }
        *(uint32_u *)v29 = v36 + 1;
        *(ptr_u *)(v33 + ((uint64_t)(uint32_t)v36 << 3)) = v17;
    continue_b6:
        v5 = v5 + 1;
    } while (v5 != v1);
    v37 = 0;
    do {
        v38 = *(ptr_u *)((void *)a1 + (v37 << 3) + 176);
        if (v38 == NULL) goto continue_b39;
        if ((v38->f0x8b_8 & 0x10) != 0) goto continue_b39;
        v39 = *(uint64_u *)(v38->f0x0_64 + 1296);
        if (v39 != (uint64_t)sub_145955790) {
            if (v39 != (uint64_t)class_1464a6520__vf162) {
                ((fn_t)v39)(v38, class_1464a6520__vf162);
            } else {
                ((void (*)(FD_ANYARGS))class_1464a6520__vf162)((struct class_1464a6520 *)v38, 208);
            }
        }
        a2->f0xb9_8 = 1;
        v40 = *(ptr_u *)&g_149a631e0;
        v41 = v40->f0x20_64;
        for (;;) {
            if ((uint32_t)v41 != 0x1fffe) goto continue_1452461ca;
            __trap("bp");
        continue_1452461ca:
            v42 = (uint64_t)(uint32_t)v41 << 2;
            v43 = (*(uint32_u *)(v40->f0x28_64 + v42) & 0x1ffff) | (v41 & 0xffffffff00000000);
            v44 = atomic_cas64((uint64_t)&v40->f0x20_64, v41, v43);
            v45 = v41 == v44;
            if (v41 != v44) {
                v41 = v45 ? v41 : v44;
            } else {
                break;
            }
        }
        v46 = atomic_add32((uint64_t)&v40->f0x10_32, 1);
        v47 = v40->f0x28_64 + v42;
        *(uint32_u *)v47 = *(uint32_u *)v47 | v40->f0x30_32;
        v48 = (void *)v40->f0x0_64;
        if (v48 == NULL) {
            __trap("bp");
        }
        v49 = v48 + v40->f0x8_32 * (uint32_t)v41;
        if (v40->f0x18_64 != 0) {
            sub_14004c030(v40, v49);
        }
        v50 = atomic_add32((uint64_t)&a2->f0xa4_32, 1);
        if (a2->f0xb8_8 != 1) {
            v51 = a2->f0x94_32;
            if (v51 == a2->f0x90_32) {
                v52 = (v51 > 1 ? v51 >> 1 : 1) + v51;
                v53 = (void *)sub_144d9c140(8, (uint64_t)v52 << 3);
                v54 = a2->f0x94_32;
                if (v54 != 0) {
                    memcpy(v53, a2->f0x98_64, (uint64_t)v54 << 3);
                }
                v55 = a2->f0x98_64;
                if (v55 != 0) {
                    sub_144d9c130(v55);
                }
                a2->f0x98_64 = (uint64_t)v53;
                a2->f0x90_32 = v52;
                v56 = a2->f0x94_32;
            } else {
                v56 = v51;
                v53 = (void *)a2->f0x98_64;
            }
            a2->f0x94_32 = v56 + 1;
            *(ptr_u *)(v53 + ((uint64_t)(uint32_t)v56 << 3)) = v49;
        } else {
            *(ptr_u *)(a2->f0x98_64 + ((uint64_t)v50 << 3)) = v49;
        }
        v57 = *(uint8_t *)(a2->f0xa8_64 + 88);
        *(ptr_u *)v49 = (void *)sub_142570310;
        *(uint32_u *)(v49 + 8) = 0;
        *(uint8_t *)(v49 + 13) = 16;
        *(uint8_t *)(v49 + 12) = v57;
        v58 = *(uint8_t *)(a2->f0xb0_64 + 115);
        *(uint8_t *)(v49 + 11) = v58;
        *(ptr_u *)(v49 + 24) = a2;
        *(uint32_u *)(v49 + 32) = v37;
        v59 = *(uint64_u *)(a2->f0xb0_64 + 208) + (uint64_t)v58 * 528;
        v60 = (void *)(v59 + 1112);
        v61 = (void *)(v59 + 1116);
        v62 = *(uint32_u *)v61;
        if (v62 == *(uint32_u *)v60) {
            v63 = (v62 < 2 ? 1 : v62 >> 1) + v62;
            local_44 = v63;
            if (v63 < 65) {
                v64 = v62;
                v65 = (void *)(v59 + 1128);
            } else {
                v65 = (void *)sub_144d9c140(8, (uint64_t)v63 << 3);
                v64 = *(uint32_u *)v61;
            }
            if (v64 != 0) {
                memcpy(v65, *(uint64_u *)(v59 + 1120), (uint64_t)v64 << 3);
            }
            v66 = (void *)(v59 + 1120);
            v67 = *(ptr_u *)v66;
            if (((v67 == NULL) | (v59 + 1128 == (uint64_t)v67)) == 0) {
                sub_144d9c130(v67);
            }
            *(ptr_u *)v66 = v65;
            *(uint32_u *)v60 = v63;
            v68 = *(uint32_u *)v61;
        } else {
            v68 = v62;
            v65 = *(ptr_u *)(v59 + 1120);
        }
        *(uint32_u *)v61 = v68 + 1;
        *(ptr_u *)(v65 + ((uint64_t)(uint32_t)v68 << 3)) = v49;
    continue_b39:
        v37 = v37 + 1;
    } while (v37 != v1);
    a1->f0x1ad8_8 = a1->f0x1ad8_8 | 1;
    return;
}
