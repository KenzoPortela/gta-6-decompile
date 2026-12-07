#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c24b70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/physics/physics_141e11a50.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"

int8_t sub_145c24b70(struct class_1462e68f0 *a1, struct s_145c24b70_1 *a2, void *a3)
{
    struct s_145c24b70_32 *v1;
    struct s_145c24b70_33 *v2;
    struct s_145c24b70_34 *v3;
    uint32_t v4, v10, v15, v32;
    void *v5, *v7, *v11, *v13, *v16, *v20, *v28, *v30, *v33;
    uint8_t v6;
    uint64_t v8, v9, v12, v14, v19, v21, v22, v23, v31;
    struct s_145c24b70_35 *v17;
    struct s_145c24b70_36 *v18;
    struct s_145c24b70_37 *v24;
    struct s_145c24b70_38 *v25;
    struct s_145c24b70_39 *v26;
    struct s_145c24b70_40 *v27;
    uint16_t v29;

    v1 = (struct s_145c24b70_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_145c24b70_33 *)v1->f0x8_64;
    if (v2 != NULL) {
        if ((v1->f0x99_8 & 7) != 5) {
            v3 = (struct s_145c24b70_34 *)v2->f0x20_64;
            if (v3 == NULL) {
                return 0;
            }
            if (v3->f0x10_8 != 6) {
                v4 = a2->f0x4_32;
                a2->f0x4_32 = v4 + 1;
                v5 = (void *)a2 + (uint64_t)v4 * 24;
                *(ptr_u *)(v5 + 8) = v3;
                *(uint64_u *)(v5 + 16) = 0;
                *(uint8_t *)(v5 + 24) = 0;
                return 1;
            }
            *(ptr_u *)a3 = v3;
            v6 = 1;
            if (v3->f0x9a_16 == 0) {
                return v6;
            }
            v7 = (void *)a2 + 8;
            v8 = 8;
            v9 = 0;
            v10 = a2->f0x4_32;
            for (;;) {
                v11 = (void *)v3->f0x88_64;
                if (v11 == NULL) {
                    v12 = 0;
                } else {
                    v13 = v11 + v8;
                    v12 = *(uint64_u *)v13 | *(uint64_u *)(v13 - 8);
                }
                v14 = *(uint64_u *)(v3->f0x70_64 + (v9 << 3));
                if (v14 != 0) {
                    v15 = v10 + 1;
                    a2->f0x4_32 = v15;
                    v16 = v7 + (uint64_t)v10 * 24;
                    *(uint64_u *)v16 = v14;
                    *(uint64_u *)(v16 + 8) = v12;
                    *(uint8_t *)(v16 + 16) = !((v12 >> 21) & 1);
                    v3 = *(ptr_u *)a3;
                    v10 = v15;
                }
                v9 = v9 + 1;
                if (v9 >= v3->f0x9a_16) {
                    return v6;
                }
                v8 = v8 + 16;
            }
        }
    }
    v17 = (struct s_145c24b70_35 *)sub_144e4c850(v1->f0x58_32, v1->f0x84_8);
    if (v17 == NULL) {
        return 0;
    }
    v18 = (struct s_145c24b70_36 *)v17->f0x10_64;
    if (v18 == NULL) {
        return 0;
    }
    v19 = v18->f0x20_64;
    *(uint64_u *)a3 = v19;
    if (v17->f0x36_16 == 0) {
        return 1;
    }
    v20 = (void *)a2 + 8;
    v21 = 48;
    v22 = a2->f0x4_32;
    v23 = 0;
    for (;;) {
        v24 = *(ptr_u *)(v17->f0x28_64 + v21);
        v25 = (struct s_145c24b70_38 *)a1->f0x38_64;
        if (v25 != NULL) {
            v26 = (struct s_145c24b70_39 *)v25->f0x8_64;
            if (v26 != NULL) {
                v27 = (struct s_145c24b70_40 *)v26->f0x20_64;
                if (v27 != NULL && v27->f0x10_8 == 6) {
                    v28 = (void *)v27->f0x88_64;
                    if (v28 != NULL) {
                        v29 = (uint16_t)sub_141e11a50(v27, v24->f0x18_32);
                        if (v29 != 0xffff) {
                            v30 = v28 + ((uint32_t)v29 << 4);
                            v31 = *(uint64_u *)(v30 + 8) | *(uint64_u *)v30;
                            goto continue_b24;
                        }
                    }
                }
            }
        }
        v31 = 0;
    continue_b24:
        v32 = v22 + 1;
        a2->f0x4_32 = v32;
        v33 = v20 + (uint64_t)(uint32_t)v22 * 24;
        *(ptr_u *)v33 = v24;
        *(uint64_u *)(v33 + 8) = v31;
        *(uint8_t *)(v33 + 16) = !((v31 >> 21) & 1);
        v23 = v23 + 1;
        v1 = (struct s_145c24b70_32 *)(uint64_t)v17->f0x36_16;
        if (v23 >= (uint64_t)v1) {
            return 1;
        }
        v21 = v21 + 80;
        v22 = v32;
    }
}
