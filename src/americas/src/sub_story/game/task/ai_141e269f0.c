#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141e269f0.h"
#include "americas/src/sub_story/game/physics/physics_1413b79e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141b5cb70.h"
#include "americas/src/sub_story/game/animation/animation_144795490.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"

void sub_141e269f0(struct s_141e269f0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v4, v5, v6;
    struct s_141e269f0_32 *v2;
    void *v3;
    struct s_141e269f0_33 *v7;
    uint32_t local_68;
    uint8_t local_64[8];
    uint8_t local_58[17];
    uint8_t local_44[20];

    local_68 = 0x4f74f9c8;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = *(ptr_u *)(a1->f0x0_64 + ((0x4f74f9c8 % (uint64_t)v1) << 3));
        for (; v2 != NULL; v2 = v2->f0x30_64) {
            if (v2->f0x0_32 == 0x4f74f9c8) {
                v3 = (void *)&g_149e49890;
                *(ptr_u *)a2 = v3;
                return;
            }
        }
    }
    v4 = a1->f0x1c_32;
    a1->f0x1c_32 = v4 + 1;
    v5 = a1->f0x18_32;
    *(uint32_u *)local_64 = *(uint32_u *)a3;
    *(uint32_u *)&local_64[4] = 3;
    sub_145105bb0(local_64);
    *(ptr_u *)local_58 = (void *)&g_14667a138;
    *(uint64_u *)&local_58[8] = 0x14f74f9c8;
    *(uint8_t *)&local_58[16] = 0;
    sub_145105bb0(local_44);
    *(uint32_u *)&local_44[4] = (*(uint32_u *)&local_44[4] & 0xfffffff0) | (*(uint32_u *)&local_64[4] & 0xf);
    sub_145105bc0(local_44, local_64);
    *(uint32_u *)&local_44[12] = v5;
    *(uint32_u *)&local_44[16] = v4;
    sub_144795f20(a1, &local_68, local_58);
    v6 = a1->f0x8_32;
    if (v6 == 0) {
        v3 = NULL;
        *(ptr_u *)a2 = v3;
        return;
    }
    v7 = *(ptr_u *)(a1->f0x0_64 + ((0x4f74f9c8 % (uint64_t)v6) << 3));
    if (v7 == NULL) {
        v3 = NULL;
        *(ptr_u *)a2 = v3;
        return;
    }
    while (v7->f0x0_32 != 0x4f74f9c8) {
        v7 = (struct s_141e269f0_33 *)v7->f0x30_64;
        if (v7 == NULL) {
            v3 = NULL;
            *(ptr_u *)a2 = v3;
            return;
        }
    }
    v3 = (void *)v7 + 8;
    *(ptr_u *)a2 = v3;
    return;
}
