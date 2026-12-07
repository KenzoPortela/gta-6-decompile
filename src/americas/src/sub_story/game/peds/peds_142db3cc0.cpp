#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142db3cc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140445590.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/network/network_141a53340.h"
#include "americas/src/sub_story/game/camera/camera_141b93070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf4540.h"
#include "americas/src/sub_story/game/renderer/renderer_1436003b0.h"
#include "americas/src/sub_story/game/peds/peds_144ae6e90.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144fdec90.h"
#include "americas/src/sub_story/game/system/system_14501ee50.h"
#include "americas/src/sub_story/game/task/ai_1452efd90.h"

uint64_t sub_142db3cc0(struct s_142db3cc0_0 *a1, uint64_t a2)
{
    uint64_t v1, v4, v7, v9, v10, v11, v12, v15, v22, v23, v24, v25, v28, v31, v34, v35, v36, v37, v40;
    uint32_t v2, v14, v19, v27, v39;
    struct s_142db3cc0_32 *v3;
    uint8_t v5;
    struct s_142db3cc0_37 *v6;
    struct s_142db3cc0_38 *v8;
    bool v13, v26, v38;
    void *v16, *v17, *v29, *v32, *v41;
    struct s_142db3cc0_33 *v18;
    struct s_142db3cc0_34 *v20;
    struct s_142db3cc0_39 *v21;
    struct s_142db3cc0_35 *v30;
    struct s_142db3cc0_36 *v33;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(uint32_u *)(v1 + 156);
    v3 = (struct s_142db3cc0_32 *)sub_144e59150(v2);
    v4 = ((uint64_t)(sub_144e23bb0(v2)));
    v5 = v3->f0x2b_8;
    if (((((v5 & 2) == 0) | v5) & 1) != 0) {
        if ((uint8_t)sub_144e725b0(v2) != 0) {
            if ((uint8_t)sub_1436003b0(v2, 1) == 0) {
                if (v4 == 0) {
                    v6 = NULL;
                } else {
                    v6 = (struct s_142db3cc0_37 *)sub_141b93180(((struct class_146377630 *)(v4)));
                    if (v6 != NULL) {
                        v7 = v6->f0x598_64;
                        if (!((v7 >> 55) & 1)) {
                            v6->f0x598_64 = v7 | 0x80000000000000;
                        }
                    }
                }
                v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v9 = v8->f0x20_64;
                for (;;) {
                    if ((uint32_t)v9 == 0x1fffe) {
                        __trap("bp");
                    }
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
                v17 = ((char *)(v16)) + v8->f0x8_32 * (uint32_t)v9;
                if (v8->f0x18_64 != 0) {
                    sub_14004c030(v8, v17);
                }
                ((struct class_1466d3810 *)((struct class_1466d3810 *)v17))->ctor(((struct s_1400016d0_33 *)(v6)));
                return (uint64_t)v17;
            }
        }
        v18 = (struct s_142db3cc0_33 *)sub_144e23c00(v2);
        if (v18 == NULL) {
            return 0;
        }
        v19 = v18->f0x48_32;
        if ((uint8_t)sub_144e23d10(v19) == 0) {
            return 0;
        }
        v20 = (struct s_142db3cc0_34 *)sub_1452efd90(v19);
        if (v20 == NULL) {
            return 0;
        }
        if (((uint64_t)(sub_144fdec90(((struct s_14012eab0_0 *)(v20->f0x38_64))))) == v1) {
            return ((uint64_t)(sub_141b93070(v20)));
        }
        v21 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v22 = v21->f0x20_64;
        for (;;) {
            if ((uint32_t)v22 == 0x1fffe) {
                __trap("bp");
            }
            v23 = (uint64_t)(uint32_t)v22 << 2;
            v24 = (*(uint32_u *)(v21->f0x28_64 + v23) & 0x1ffff) | (v22 & 0xffffffff00000000);
            v25 = atomic_cas64((uint64_t)&v21->f0x20_64, v22, v24);
            v26 = v22 == v25;
            if (v22 != v25) {
                v22 = v26 ? v22 : v25;
            } else {
                break;
            }
        }
        v27 = atomic_add32((uint64_t)&v21->f0x10_32, 1);
        v28 = v21->f0x28_64 + v23;
        *(uint32_u *)v28 = *(uint32_u *)v28 | v21->f0x30_32;
        v29 = (void *)v21->f0x0_64;
        if (v29 == NULL) {
            __trap("bp");
        }
        v17 = ((char *)(v29)) + v21->f0x8_32 * (uint32_t)v22;
        if (v21->f0x18_64 != 0) {
            sub_14004c030(v21, v17);
        }
        ((struct class_1463bbf80 *)((struct class_1463bbf80 *)v17))->ctor(0xffffffff, 0, 1, 0);
        return (uint64_t)v17;
    }
    if (v4 == 0) {
        v30 = NULL;
    } else {
        v30 = (struct s_142db3cc0_35 *)sub_141b93180(((struct class_146377630 *)(v4)));
        if (v30 != NULL) {
            v31 = v30->f0x598_64;
            if (!((v31 >> 55) & 1)) {
                v30->f0x598_64 = v31 | 0x80000000000000;
            }
        }
    }
    v32 = (void *)sub_14501ee50(a1);
    if (v32 != NULL) {
        return VCALL(v32, 139)(v32, v30);
    }
    v33 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v34 = v33->f0x20_64;
    for (;;) {
        if ((uint32_t)v34 == 0x1fffe) {
            __trap("bp");
        }
        v35 = (uint64_t)(uint32_t)v34 << 2;
        v36 = (*(uint32_u *)(v33->f0x28_64 + v35) & 0x1ffff) | (v34 & 0xffffffff00000000);
        v37 = atomic_cas64((uint64_t)&v33->f0x20_64, v34, v36);
        v38 = v34 == v37;
        if (v34 != v37) {
            v34 = v38 ? v34 : v37;
        } else {
            break;
        }
    }
    v39 = atomic_add32((uint64_t)&v33->f0x10_32, 1);
    v40 = v33->f0x28_64 + v35;
    *(uint32_u *)v40 = *(uint32_u *)v40 | v33->f0x30_32;
    v41 = (void *)v33->f0x0_64;
    if (v41 == NULL) {
        __trap("bp");
    }
    v17 = ((char *)(v41)) + v33->f0x8_32 * (uint32_t)v34;
    if (v33->f0x18_64 != 0) {
        sub_14004c030(v33, v17);
    }
    ((struct class_146517f10 *)((struct class_146517f10 *)v17))->ctor(((struct s_1400016d0_33 *)(v30)));
    return (uint64_t)v17;
}
