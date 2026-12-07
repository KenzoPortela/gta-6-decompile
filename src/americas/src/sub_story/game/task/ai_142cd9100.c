#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cd9100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"

void sub_142cd9100(struct s_142cd9100_0 *a1)
{
    struct s_142cd9100_32 *v1;
    uint64_t v2, v4, v5;
    uint32_t v3, v7, v8, v10;
    struct s_142cd9100_33 *v6;
    float v9;
    uint8_t local_38[37];

    v1 = *(ptr_u *)&g_14abbe8c8;
    v2 = sub_144e24670(*(uint32_u *)(v1->f0x0_64 + (a1->f0x0_32 & 0x1ffff) * v1->f0x8_32 + 156));
    if (v2 == 0) {
        return;
    }
    sub_14051f9f0(local_38);
    v3 = a1->f0x4_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        v5 = 0;
    } else {
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v7 = v6->f0x30_32;
            v8 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
            v5 = (((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v6->f0x8_32 * (uint32_t)v4 + v6->f0x0_64 : 0;
        }
    }
    *(uint64_u *)local_38 = v5;
    *(uint32_u *)&local_38[12] = 1;
    *(uint8_t *)&local_38[9] = *(uint8_t *)&local_38[9] | 0x10;
    *(uint8_t *)&local_38[16] = 0;
    *(uint8_t *)&local_38[36] = 1;
    *(uint8_t *)&local_38[21] = 1;
    *(uint32_u *)&local_38[17] = 0x1010101;
    v9 = a1->f0x8_f32;
    if (!(v9 > 0.0f)) {
        *(uint32_u *)&local_38[32] = a1->f0xc_32;
        v10 = 2;
    } else {
        *(float_u *)&local_38[28] = v9;
        v10 = 3;
    }
    *(uint32_u *)&local_38[24] = v10;
    sub_14051fcb0(v2 + 7856, local_38, 0);
    return;
}
