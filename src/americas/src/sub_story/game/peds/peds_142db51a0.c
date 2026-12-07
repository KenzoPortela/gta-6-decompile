#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142db51a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

void *sub_142db51a0(struct s_142db51a0_0 *a1)
{
    struct s_142db51a0_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_142db51a0_33 *v4;

    v1 = (struct s_142db51a0_32 *)sub_1452cd160(a1, (uint32_t)(int16_t)a1->f0x2d6_16);
    if (v1 != NULL) {
        v2 = v1->f0x18_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 != 0x1ffff) {
            v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
            if (v4 != NULL) {
                v5 = v4->f0x30_32;
                v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                return (void *)((((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0);
            }
        }
    }
    return NULL;
}

void *sub_142db5230(struct s_142db51a0_0 *a1)
{
    struct s_142db5230_32 *v1;

    v1 = (struct s_142db5230_32 *)sub_142db51a0(a1);
    if (v1 == NULL || v1->f0x30_8 != 3) {
        v1 = NULL;
    }
    return (void *)v1;
}
