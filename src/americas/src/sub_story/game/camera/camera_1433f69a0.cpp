#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1433f69a0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d56910.h"
#include "americas/src/sub_story/game/animation/animation_1433f4e20.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void *class_146400f10::sub_1433f69a0(void *a2)
{
    uint16_t v1;
    void *v2, *v3, *v6;
    uint32_t v4;
    uint64_t v5, v8;
    int64_t v7;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14875eb30)));
    v1 = this->f0x18_16;
    if (v1 == 0) {
        v2 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14875eb30)));
        return v2;
    }
    v3 = (void *)this->f0x10_64;
    v4 = *(uint32_u *)a2;
    v5 = v1;
    v6 = v3;
    v7 = v1;
    do {
        v5 = v5 >> 1;
        v8 = v5 * 1116;
        if (*(uint32_u *)(((char *)(v6)) + v8) < v4) {
            v5 = ~v5 + v7;
            v6 = ((char *)(v6)) + 1116 + v8;
        }
        v7 = v5;
    } while (v7 > 0);
    if ((uint64_t)v6 != (uint64_t)v3 + (uint64_t)v1 * 1116 && *(uint32_u *)v6 == v4) {
        v2 = ((char *)(v6)) + 4;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14875eb30)));
        return v2;
    }
    v2 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14875eb30)));
    return v2;
}
