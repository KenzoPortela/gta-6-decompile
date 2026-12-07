#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1454bb7d0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_140155640.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b2900.h"

void sub_1454bb7d0(uint64_t a1, struct s_1454bb7d0_1 *a2)
{
    struct s_1454bb7d0_32 *v1;
    uint32_t v2, v4, v10;
    uint64_t v3, v5, v6, v11;
    int32_t v7;
    void *v8, *v9;

    v1 = *(ptr_u *)&g_1499aaf70;
    a2->f0x800_32 = 0;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return;
    }
    v3 = (uint64_t)v2 - 1;
    v4 = v1->f0x30_32;
    v5 = (v3 < 255 ? v3 : 255) + 1;
    v6 = 0;
    v7 = 0;
    do {
        v8 = (void *)v1->f0x0_64;
        if (((v8 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + (v6 << 2)) & v4) != 0)) != 0) goto continue_b2;
        v9 = v8 + v1->f0x8_32 * (uint32_t)v6;
        if (__builtin_expect(!!(sub_1407b2900(*(uint32_u *)(v9 + 44)) == a1), 0)) {
            v10 = v7 + 1;
            v11 = *(uint64_u *)(v9 + 8) & 0xfffffffffffffff0;
            a2->f0x800_32 = v10;
            *(uint64_u *)((void *)a2 + ((int64_t)v7 << 3)) = v11;
            v7 = v10;
        }
    continue_b2:
        v6 = v6 + 1;
    } while (v5 != v6);
    return;
}
