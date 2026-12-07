#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144678b30.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"

int8_t sub_144678b30(struct class_14665a4f0 *a1)
{
    uint32_t v1, v10;
    uint32_t v2, v7;
    uint64_t v3, v4, v5, v8, v9;
    struct s_144678b30_32 *v6;
    uint8_t local_128[296];

    v1 = a1->f0x9f4_32 & 0x400400;
    if (__builtin_expect(!!(v1 != 1024), 1)) {
        return 0;
    }
    v2 = a1->f0x68_32;
    if (v2 < 1) {
        v3 = v1;
        return 1;
    }
    v4 = (int64_t)v2 + 1;
    v3 = 0;
    do {
        v5 = *(uint64_u *)((void *)a1 + (v4 << 3) + 16);
        if (v5 != 0) {
            *(uint64_u *)(local_128 + ((int64_t)(int32_t)v3 << 3) + 32) = v5;
            v3 = (uint32_t)v3 + 1;
        }
        v4 = v4 - 1;
    } while (v4 > 1);
    if ((uint32_t)v3 == 0) {
        return 1;
    }
    for (;;) {
        v6 = *(ptr_u *)(local_128 + ((int64_t)(int32_t)v3 << 3) + 24);
        if ((v6->f0xd0_32 & 0x7ff) == 343) break;
        v7 = v6->f0x68_32;
        v3 = (uint32_t)v3 - 1;
        if (v7 < 1) goto continue_b16;
        v8 = (int64_t)v7 + 1;
        do {
            v9 = *(uint64_u *)((void *)v6 + (v8 << 3) + 16);
            if (v9 != 0) {
                *(uint64_u *)(local_128 + ((int64_t)(int32_t)v3 << 3) + 32) = v9;
                v3 = (uint32_t)v3 + 1;
            }
            v8 = v8 - 1;
        } while (v8 > 1);
    continue_b16:
        if ((uint32_t)v3 == 0) {
            return 1;
        }
    }
    v10 = v6->f0x6d0_32;
    if (v10 != 0) {
        v3 = sub_144dc06c0(v10);
        if ((uint32_t)v3 < *(uint32_u *)&g_14a950b90) {
            return 0;
        }
    }
    return 1;
}
