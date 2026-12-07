#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bcf780.h"
#include "americas/src/sub_story/game/physics/physics_1413b79e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141b5cb70.h"
#include "americas/src/sub_story/game/animation/animation_144795490.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"

void sub_141bcf780(struct s_141bcf780_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    void *v1;
    uint32_t v2, v6, v7, v9;
    struct s_141bcf780_32 *v3;
    uint8_t v4, v8;
    uint64_t v5;
    struct s_141bcf780_33 *v10;
    uint32_t local_78;
    uint8_t local_74[8];
    uint8_t local_68[17];
    uint8_t local_54[20];

    local_78 = a3;
    if (a3 == 0x8451f94f) {
        v1 = (void *)&g_149e49868;
        *(ptr_u *)a2 = v1;
        return;
    }
    v2 = a1->f0x8_32;
    if (v2 != 0) {
        v3 = *(ptr_u *)(a1->f0x0_64 + ((uint64_t)(a3 % v2) << 3));
        for (; v3 != NULL; v3 = v3->f0x30_64) {
            if (v3->f0x0_32 == a3) {
                v1 = (void *)&g_149e49868;
                *(ptr_u *)a2 = v1;
                return;
            }
        }
    }
    v4 = a6;
    v5 = (uint64_t)a1 + ((uint64_t)(a4 == 0) << 3) + 28;
    v6 = *(uint32_u *)v5;
    *(uint32_u *)v5 = v6 + 1;
    v7 = a1->f0x18_32;
    *(uint8_t *)local_74 = v4;
    *(uint32_u *)&local_74[4] = 1;
    sub_145105bb0(local_74);
    v8 = a5;
    *(ptr_u *)local_68 = (void *)&g_14667a138;
    *(uint32_u *)&local_68[8] = a3;
    *(uint32_u *)&local_68[12] = a4;
    *(uint8_t *)&local_68[16] = v8;
    sub_145105bb0(local_54);
    *(uint32_u *)&local_54[4] = (*(uint32_u *)&local_54[4] & 0xfffffff0) | (*(uint32_u *)&local_74[4] & 0xf);
    sub_145105bc0(local_54, local_74);
    *(uint32_u *)&local_54[12] = v7;
    *(uint32_u *)&local_54[16] = v6;
    sub_144795f20(a1, &local_78, local_68);
    v9 = a1->f0x8_32;
    if (v9 == 0) {
        v1 = NULL;
        *(ptr_u *)a2 = v1;
        return;
    }
    v10 = *(ptr_u *)(a1->f0x0_64 + ((uint64_t)(a3 % v9) << 3));
    if (v10 == NULL) {
        v1 = NULL;
        *(ptr_u *)a2 = v1;
        return;
    }
    while (v10->f0x0_32 != a3) {
        v10 = (struct s_141bcf780_33 *)v10->f0x30_64;
        if (v10 == NULL) {
            v1 = NULL;
            *(ptr_u *)a2 = v1;
            return;
        }
    }
    v1 = (void *)v10 + 8;
    *(ptr_u *)a2 = v1;
    return;
}
