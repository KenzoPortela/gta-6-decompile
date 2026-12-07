#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14031a840.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14013c6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14504c250.h"

int8_t sub_14031a840(uint64_t a1, void *a2, void *a3)
{
    uint64_t v1, v2;
    uint32_t v3, v4;
    int32_t v5, v6, v7, v8, v9;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    v1 = sub_14504c7d0(a1);
    v2 = sub_14031a8f0((uint32_t)v1);
    if (v2 != 0) {
        sub_14031a920(&local_44, &local_48, &local_4c, &local_50);
        v3 = local_44;
        v4 = local_4c;
        v5 = local_48 - v3;
        v6 = local_50 - v4;
        v7 = (int32_t)a1 / v5;
        v8 = v7 < 0 ? 0 : (v7 < v6 ? v7 : v6);
        v9 = (uint32_t)a1 - v8 * v5;
        *(uint32_u *)a2 = (v9 < 0 ? 0 : (v9 < v5 ? v9 : v5)) + v3;
        *(uint32_u *)a3 = v8 + v4;
    }
    return v2 != 0;
}

void *sub_14031a8f0(uint32_t a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_14031a8f0_32 *v5;

    v1 = *(uint32_u *)&g_14927f8ec;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14927f8f0;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v2 + v4);
            if (v5->f0x70_32 == a1) {
                return (void *)v5;
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    return NULL;
}

void sub_14031a920(void *a1, void *a2, void *a3, void *a4)
{
    *(uint32_u *)a1 = 0xfffffc00;
    *(uint32_u *)a2 = 1024;
    *(uint32_u *)a3 = 0xfffffc00;
    *(uint32_u *)a4 = 1024;
    return;
}
