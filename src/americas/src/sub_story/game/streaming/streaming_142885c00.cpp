#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142885c00.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_140438bd0.h"
#include "americas/src/sub_story/game/network/network_1428723e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142885b80.h"

uint64_t class_1462fbd30::vf1()
{
    return sub_142885c90(((struct s_140438bd0_0 *)(((char *)((void *)this)) + 8)));
}

int32_t class_1462fbd30::vf2()
{
    return sub_142885c30(((struct s_140438bd0_0 *)(((char *)((void *)this)) + 8)));
}

struct class_14659e650 *class_1462fbd30__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146934ae8));
}

int32_t sub_142885c30(struct s_142885c30_0 *a1)
{
    uint32_t v1, v3, v8;
    uint64_t v2, v4, v5, v7;
    void *v6;

    *(uint32_u *)&g_1478cdb80 = 0;
    v1 = a1->f0x400_32;
    v2 = 0;
    v3 = 0;
    do {
        v4 = v2 << 3;
        v5 = v4 + (uint64_t)g_1478cce70;
        *(uint64_u *)v5 = 0;
        if (v2 >= v1) goto continue_b4;
        v6 = ((char *)((void *)a1)) + v4;
        if (*(uint32_u *)v6 != 0) {
            v7 = *(uint64_u *)v6;
            v8 = v3 + 1;
            *(uint32_u *)&g_1478cdb80 = v8;
            *(uint64_u *)v5 = v7;
            v3 = v8;
        }
    continue_b4:
        v2 = v2 + 1;
    } while (v2 != 128);
    return v1;
}

uint64_t sub_142885c90(struct s_142885c90_0 *a1)
{
    uint64_t v1, v3;
    int32_t v2;

    a1->f0x400_32 = 0;
    v1 = 0;
    for (;;) {
        v2 = a1->f0x400_32;
        a1->f0x400_32 = v2 + 1;
        v3 = v1 + 8;
        *(uint64_u *)(((char *)((void *)a1)) + ((int64_t)v2 << 3)) = *(uint64_u *)(g_1478cce70 + v1);
        if (v1 != 1016) {
            v1 = v3;
        } else {
            break;
        }
    }
    return v3;
}
