#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143b22820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14037f360.h"
#include "americas/src/sub_story/game/peds/peds_140432210.h"
#include "americas/src/sub_story/game/scene/scene_1406efc60.h"

int8_t sub_143b22820(void)
{
    int32_t v1;
    void *v2, *v9, *v10;
    uint64_t v3, v5;
    uint32_t v4, v7, v8;
    struct s_143b22820_32 *v6;

    v1 = *(uint32_u *)&g_14a4a0424;
    if (v1 < 1) {
        return 1;
    }
    v2 = *(ptr_u *)&g_14a4a0428;
    v3 = 0;
    do {
        v4 = *(uint32_u *)(v2 + (v3 << 2));
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) goto continue_b8;
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
        if (v6 == NULL) goto continue_b8;
        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        if (((v7 >> 17) & 0x3ff) != v4 >> 22) goto continue_b8;
        v8 = v6->f0x30_32;
        if ((v7 & v8) != v8) goto continue_b8;
        v9 = (void *)v6->f0x0_64;
        if (v9 != NULL) {
            v10 = v9 + (uint32_t)v5 * v6->f0x8_32;
            sub_1406efc60(v10);
            sub_14037f360(v10);
            v2 = *(ptr_u *)&g_14a4a0428;
        }
    continue_b8:
        v3 = v3 + 1;
    } while ((uint64_t)v1 != v3);
    return 1;
}
