#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14369ce80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/camera/camera_1426fe0f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14369baa0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

void sub_14369ce80(struct s_14369ce80_0 *a1)
{
    uint32_t v1, v5, v6;
    uint64_t v2;
    struct s_144ef3fe0_0 *v3;
    struct s_14369ce80_32 *v4;
    struct class_1462b03e0 *v7;
    uint8_t local_158[16];
    uint8_t local_148[296];

    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 16)), local_158);
    v1 = a1->f0x38_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_144ef3fe0_0 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    ((struct class_146237db0 *)((struct class_146237db0 *)local_148))->ctor(a1->f0x0_32, a1->f0x4_8, v3, ((uint64_t)(local_158)), a1->f0x50_32, a1->f0x54_32, a1->f0x58_32, a1->f0x5c_32, a1->f0x60_32, a1->f0x64_32);
    v7 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v7->vt->vf1(v7, local_148, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_148))->dtor();
    return;
}
