#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1426e8750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/frontend/frontend_1426e8640.h"
#include "americas/src/sub_story/game/task/ai_14343ae30.h"
#include "americas/src/sub_story/game/task/ai_1434529a0.h"
#include "americas/src/sub_story/game/task/ai_143452d20.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/renderer/renderer_14536abf0.h"

int8_t class_146211910::vf50(struct s_1400016d0_33 *a2, struct s_1426e8750_2 *a3)
{
    struct s_1426e8750_32 *v1;
    struct s_1426e8750_33 *v2, *v29;
    uint64_t v3, v7, v9, v10, v11, v12, v15, v20, v38;
    uint8_t v4, v5, v46;
    struct s_1426e8750_34 *v6;
    struct s_1426e8750_36 *v8;
    bool v13;
    uint32_t v14, v19, v22, v23, v24, v27, v28, v31, v33, v34, v39, v40, v43, v44;
    void *v16, *v17, *v35;
    struct s_1426e8750_37 *v18;
    struct s_1426e8750_38 *v21;
    struct s_1450caf90_0 *v25;
    struct s_1426e8750_43 *v26;
    struct s_1426e8750_39 *v30;
    struct s_1426e8750_40 *v32;
    struct s_1426e8750_41 *v36;
    uint16_t v37;
    struct s_143452f30_1 *v41;
    struct s_1426e8750_42 *v42;
    struct s_1452dfd90_0 *v45;
    uint8_t local_4a;
    uint8_t local_49[9];

    *(ptr_u *)&local_49[1] = this;
    v1 = (struct s_1426e8750_32 *)sub_144da10f0(a2->f0x9c_32);
    v2 = (struct s_1426e8750_33 *)v1->f0x658_64;
    v3 = sub_144eb7510(((struct class_146628a10 *)(v2)), 370);
    v4 = (v3 | v2->f0x28_64) == 0;
    v5 = v4;
    v6 = (struct s_1426e8750_34 *)sub_144edcc30(a2, 0);
    if (v6 != NULL) {
        v5 = v4 & ((*(uint8_t *)(v6->f0x10_64 + 850) & 0x20) == 0);
    }
    v7 = sub_143453260(a2, __noarg);
    *(uint8_t *)local_49 = 1;
    local_4a = 1;
    sub_143441970(a2, local_49, &local_4a);
    if (((local_4a | *(uint8_t *)local_49) & 1) != 0 && (uint8_t)v7 == 0 && v5 != 0) {
        v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v9 = v8->f0x20_64;
        for (;;) {
            if ((uint32_t)v9 == 0x1fffe) break;
            v10 = (uint64_t)(uint32_t)v9 << 2;
            v11 = (*(uint32_u *)(v8->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000);
            v12 = atomic_cas64((uint64_t)&v8->f0x20_64, v9, v11);
            v13 = v9 == v12;
            if (v9 == v12) {
                v14 = atomic_add32((uint64_t)&v8->f0x10_32, 1);
                v15 = v8->f0x28_64 + v10;
                *(uint32_u *)v15 = *(uint32_u *)v15 | v8->f0x30_32;
                v16 = (void *)v8->f0x0_64;
                if (v16 == NULL) break;
                v17 = ((char *)(v16)) + v8->f0x8_32 * (uint32_t)v9;
                if (v8->f0x18_64 != 0) {
                    sub_14004c030(v8, v17);
                }
                v18 = ((struct s_14005feb0_0 *)(*(ptr_u *)&local_49[1]));
                v19 = v18->f0xa4_32;
                if (v19 == 0x1ffff) {
                    v20 = 0;
                } else {
                    v21 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
                    v22 = v19 & 0x1ffff;
                    v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2));
                    if ((~v23 & v21->f0x30_32) != 0) {
                        v20 = 0;
                    } else if ((v23 & 0x7fe0000) != (v19 & 0xfffe0000)) {
                        v20 = 0;
                    } else {
                        v20 = v22 * v21->f0x8_32 + v21->f0x0_64;
                    }
                }
                v24 = v18->f0xa0_32;
                if (v24 == 0x1ffff) {
                    v25 = NULL;
                } else {
                    v26 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v27 = v24 & 0x1ffff;
                    v28 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2));
                    if ((~v28 & v26->f0x30_32) != 0) {
                        v25 = NULL;
                    } else if ((v28 & 0x7fe0000) != (v24 & 0xfffe0000)) {
                        v25 = NULL;
                    } else {
                        v25 = (struct s_1450caf90_0 *)(v27 * v26->f0x8_32 + v26->f0x0_64);
                    }
                }
                ((struct class_146403ae0 *)((struct class_146403ae0 *)v17))->ctor(v25, v20);
                v29 = (struct s_1426e8750_33 *)v1->f0x658_64;
                VCALL(v29, 8)(v29, v17, 1);
                VCALL(&v1->f0x640_64, 5)(((char *)((void *)v1)) + 1600);
                goto L_b32;
            }
            v9 = v13 ? v9 : v12;
        }
        __trap("bp");
    }
    v30 = ((struct s_14005feb0_0 *)(*(ptr_u *)&local_49[1]));
    v31 = v30->f0xa4_32;
    if (v31 != 0x1ffff) {
        v32 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v33 = v31 & 0x1ffff;
        v34 = *(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2));
        if ((~v34 & v32->f0x30_32) == 0) {
            if ((v34 & 0x7fe0000) == (v31 & 0xfffe0000)) {
                v35 = (void *)v32->f0x0_64;
                if (v35 != NULL) {
                    v36 = (struct s_1426e8750_41 *)sub_14536abf0(*(uint32_u *)(((char *)(v35)) + v33 * v32->f0x8_32 + 156));
                    if (v36 != NULL) {
                        v37 = v36->f0x22c_16;
                        v38 = v36->f0x20_64;
                        v39 = v36->f0x228_32;
                        v40 = v30->f0xa0_32;
                        if (v40 == 0x1ffff) {
                            v41 = NULL;
                        } else {
                            v42 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                            v43 = v40 & 0x1ffff;
                            v44 = *(uint32_u *)(v42->f0x28_64 + ((uint64_t)v43 << 2));
                            if ((~v44 & v42->f0x30_32) != 0) {
                                v41 = NULL;
                            } else if ((v44 & 0x7fe0000) != (v40 & 0xfffe0000)) {
                                v41 = NULL;
                            } else {
                                v41 = (struct s_143452f30_1 *)(v43 * v42->f0x8_32 + v42->f0x0_64);
                            }
                        }
                        sub_143452f30(a2, v41, v39, v37, (uint8_t)((uint32_t)(v38 >> 33) & 1));
                    }
                }
            }
        }
    }
L_b32:
    if (a3->f0x0_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v45 = (struct s_1452dfd90_0 *)a3->f0x0_64;
        if (v45 != NULL) {
            sub_1452dfd90(v45, a3);
        }
        a3->f0x0_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        v46 = a3->f0x0_64 != 0;
    } else {
        v46 = 0;
    }
    a3->f0x15_8 = 0;
    a3->f0x10_32 = 7;
    return (v46 | a3->f0x18_8) & 1;
}
