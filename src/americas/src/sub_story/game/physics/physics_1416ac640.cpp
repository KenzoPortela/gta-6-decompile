#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416ac640.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400054d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1406ed5a0.h"
#include "americas/src/sub_story/game/scene/scene_1406ed5e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1406ed890.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1416ac640_0 *sub_1416ac640(struct s_1416ac640_0 *a1)
{
    uint32_t v1;
    void *v2, *v7, *v8;
    uint64_t v3, v5, v9;
    struct s_1416ac640_32 *v4, *v6;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return a1;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 * 5648 + (uint64_t)v2;
    v4 = ((struct s_140003fc0_0 *)(((char *)(v2)) + 352));
    do {
        v5 = 0;
        v6 = v4;
        do {
            v7 = ((char *)(v2)) + v5;
            if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b7;
            *(uint8_t *)v7 = 128;
            v8 = ((char *)((void *)v6)) - 328;
            *(ptr_u *)v8 = (void *)&g_14671ce60;
            sub_1406ed890(v6);
            v9 = v6->f0x8_64;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            v6->f0x0_32 = 0;
            v6->f0x8_64 = 0;
            *(ptr_u *)v8 = (void *)&g_14671ce40;
            ((struct class_14671ce10 *)((struct class_14671ce10 *)((uint64_t)v6 - 272)))->dtor();
        continue_b7:
            v5 = v5 + 1;
            v6 = ((struct s_140003fc0_0 *)(((char *)((void *)v6)) + 352));
        } while (v5 != 16);
        v2 = ((char *)(v2)) + 5648;
        v4 = ((struct s_140003fc0_0 *)(((char *)((void *)v4)) + 5648));
    } while ((uint64_t)v2 != v3);
    a1->f0x4_32 = 0;
    return a1;
}
