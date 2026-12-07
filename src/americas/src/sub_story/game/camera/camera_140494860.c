#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140494860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_144e72cf0.h"
#include "americas/src/sub_story/game/audio/audio_144f205d0.h"
#include "americas/src/sub_story/game/scene/scene_144f54ee0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/scene/scene_1452a9540.h"
#include "americas/src/sub_story/game/task/ai_1452efd70.h"

int32_t sub_140494860(struct s_140494860_0 *a1, struct s_140494860_1 *a2, uint8_t a3)
{
    uint8_t v1, v3;
    uint32_t v2, v4, v8;
    bool v5;
    uint64_t v6, v9;
    struct s_140494860_33 *v7;
    struct s_140494860_35 *v10;

    if (a3 == 0) {
        if (((uint64_t)a1 | (uint64_t)a2) == 0) {
            return 0;
        }
        if (a1 == NULL) {
            v1 = 0;
        } else {
            v2 = a1->f0x30_32;
            v1 = ((uint32_t)28 >> (v2 & 0x1f)) & 1;
        }
        if (a2 == NULL) {
            v3 = 0;
        } else {
            v4 = a2->f0x30_32;
            v3 = ((uint32_t)28 >> (v4 & 0x1f)) & 1;
        }
        if ((v1 | v3) != 1) {
            return 0;
        }
    }
    v5 = a1 == NULL;
    if (!v5 && a2 != NULL) {
        if (a1->f0x30_8 == 2 && a2->f0x30_8 == 2) {
            if ((uint8_t)sub_1404949a0(a1->f0x9c_32, a2) != 0) {
                return 0;
            }
            if ((uint8_t)sub_1404949a0(a2->f0x9c_32, a1) != 0) {
                return 0;
            }
        }
    }
    if ((uint8_t)sub_1452a9540(a1, a2) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1452a9540(a2, a1) != 0) {
        return 0;
    }
    if (!v5 && a1->f0x30_8 == 3) {
        v6 = sub_144f54fa0(*(uint32_u *)(a1->f0x20_64 + 648));
        if (v6 != 0) {
            v7 = (struct s_140494860_33 *)sub_144f205d0(*(uint32_u *)v6);
            if (v7 != NULL && v7->f0x10_8 != 1) {
                return 0;
            }
        }
    }
    v8 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if (a2 == NULL || a2->f0x30_8 != 3) {
        return v8;
    }
    v9 = sub_144f54fa0(*(uint32_u *)(a2->f0x20_64 + 648));
    if (v9 == 0) {
        return v8;
    }
    v10 = (struct s_140494860_35 *)sub_144f205d0(*(uint32_u *)v9);
    if (v10 == NULL || v10->f0x10_8 == 1) {
        return v8;
    }
    return 0;
}

int8_t sub_1404949a0(uint32_t a1, struct s_1404949a0_1 *a2)
{
    struct s_1404949a0_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4;

    if ((uint8_t)sub_1452efd70(a1) == 0) {
        return 0;
    }
    if (sub_144e72cf0(a1) != (uint64_t)a2) {
        return 0;
    }
    v1 = (struct s_1404949a0_32 *)sub_144fe37f0(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x38_64;
        v3 = (uint32_t)sub_14519e820(v1->f0x30_32, v2, *(uint32_u *)(*(uint64_u *)&g_146c425d8 + 104));
        if (v3 != -1) {
            v4 = v3 & 0xf;
            if (*(uint64_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(v2 + (uint64_t)(v3 >> 4) * 144 + (v4 << 3) + 20) << 3)) != 0) {
                return 1;
            }
        }
    }
    return 0;
}
