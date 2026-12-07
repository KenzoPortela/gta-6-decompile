#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a24d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t class_146400f50::sub_1402a24d0(void *a2)
{
    uint16_t v1;
    uint64_t v2, v5, v6, v7;
    void *v3, *v8;
    uint32_t v4, v9;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14875ebe0)));
    v1 = this->f0x18_16;
    if (v1 == 0) {
        v2 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14875ebe0)));
        return v2;
    }
    v3 = (void *)this->f0x10_64;
    v4 = *(uint32_u *)a2;
    v5 = v1;
    v6 = (uint64_t)v3;
    do {
        v7 = v5 >> 1;
        v8 = (void *)(v6 + v7 * 40);
        v9 = *(uint32_u *)v8;
        v5 = v9 >= v4 ? v7 : ~v7 + v5;
        v6 = v9 < v4 ? (uint64_t)v8 + 40 : v6;
    } while ((int64_t)v5 > 0);
    if (v6 != (uint64_t)v3 + (uint64_t)v1 * 40 && *(uint32_u *)v6 == v4) {
        v2 = v6 + 8;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14875ebe0)));
        return v2;
    }
    v2 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14875ebe0)));
    return v2;
}
