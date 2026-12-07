#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143740fd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369600.h"
#include "americas/src/sub_story/game/task/ai_1403ac810.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"
#include "americas/src/sub_story/game/peds/peds_14526d8a0.h"

int8_t class_1465eee40::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143740fd0_32 *v1;
    uint16_t v2, v13;
    struct s_143740fd0_33 *v3;
    uint32_t v4, v5, v10, v12, v15;
    void *v6, *v7, *v14;
    struct s_143740fd0_34 *v8;
    struct s_143740fd0_35 *v9;
    uint64_t v11, v16;

    v1 = (struct s_143740fd0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = this->f0x18_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_143740fd0_33 *)sub_144fbf8e0(v1->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x1c_32;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v6 = (void *)v3->f0x20_64;
        v7 = ((char *)(v6)) + ((uint64_t)v4 << 3);
        v8 = NULL;
        v5 = 0;
        do {
            v9 = ((struct class_146400770 *)(*(ptr_u *)v6));
            if ((v9->f0xfc_8 & 1) == 0) {
                v3 = (struct s_143740fd0_33 *)sub_14526dfb0(v9);
                if ((uint8_t)(uint64_t)v3 == 0) goto continue_b20;
            }
            v3 = (struct s_143740fd0_33 *)v9->f0xe8_64;
            if (v3 == NULL || (v3->f0x0_8 & 1) == 0) goto continue_b20;
            v3 = (struct s_143740fd0_33 *)this->f0x10_64;
            v10 = *(uint32_u *)v9->f0x10_64;
            v11 = 1;
            do {
                v12 = *(uint32_u *)(((char *)((void *)v3)) + (v11 << 2) - 4);
                if (v11 >= v2) break;
                v11 = v11 + 1;
            } while (v12 != v10);
            if (v12 != v10) goto continue_b20;
            if (v8 == NULL) {
                v8 = (struct s_143740fd0_34 *)sub_143741100(((struct s_143741100_0 *)(a2)));
                if (v8 == NULL) {
                    return 0;
                }
            }
            v13 = v8->f0xc8_16;
            if (v13 != 0) {
                v14 = (void *)v8->f0xc0_64;
                v15 = *(uint32_u *)v9->f0x10_64;
                v16 = 0;
                do {
                    if (v15 == *(uint32_u *)*(uint64_u *)(((char *)(v14)) + (v16 << 3))) {
                        return 0;
                    }
                    v16 = v16 + 1;
                } while (v13 != v16);
            }
            v5 = v5 + 1;
            v3 = (struct s_143740fd0_33 *)(uint64_t)v13;
        continue_b20:
            v6 = ((char *)(v6)) + 8;
        } while (v6 != v7);
    }
    if (v5 == v2) {
        return 1;
    }
    return 0;
}

void *sub_143741100(struct s_143741100_0 *a1)
{
    struct s_143741100_32 *v1;
    struct s_143741100_34 *v2;
    struct s_140d6b8e0_0 *v3;
    struct s_143741100_33 *v4;
    uint32_t v5;

    v1 = (struct s_143741100_32 *)a1->f0x58_64;
    if (v1 == NULL || (v1->f0xd0_32 & 0x7ff) != 114) {
        v2 = (struct s_143741100_34 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a1)), 0);
        if (v2 == NULL) {
            return NULL;
        }
        v3 = (struct s_140d6b8e0_0 *)sub_144e23bb0(v2->f0x9c_32);
        if (v3 != NULL) {
            return sub_140d6b8e0(v3);
        }
    } else {
        v4 = (struct s_143741100_33 *)v1->f0x4c8_64;
        if (v4 != NULL) {
            v5 = v1->f0x5b0_32;
            if (v5 < v4->f0x10_16) {
                return *(ptr_u *)(v4->f0x8_64 + ((uint64_t)v5 << 3));
            }
        }
    }
    return NULL;
}
