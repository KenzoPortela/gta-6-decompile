#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1431939b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5ac0.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad3c60.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65370.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"

uint64_t sub_1431939b0(uint32_t a1)
{
    struct s_1431939b0_32 *v1;
    uint32_t v2, v3;
    uint64_t v4, v5, v6, v7, v8;
    uint64_t local_10;
    uint64_t local_8;

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return 0;
    }
    if ((v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return 0;
    }
    v4 = v1->f0x0_64;
    local_8 = v2 * v1->f0x8_32 + v4;
    if (v4 != 0) {
        v5 = ((uint64_t)(sub_143193a80(&local_8)));
        v6 = *(uint64_u *)&g_14abce178;
        local_10 = v5;
        if (((v6 + 0x1fffff >= v5) & (v6 <= v5)) != 1) {
            return v5;
        }
        v7 = *(uint64_u *)&g_14abce1e8;
        v8 = (uint64_t)&local_10 - v7;
        if (((v8 > 0xffffff) | ((uint64_t)&local_10 < v7)) != 0) {
            return v5;
        }
        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
        return local_10;
    }
    return 0;
}

void *sub_143193a80(void *a1)
{
    void *v1;
    uint64_t v2;
    uint64_t local_20;

    sub_1402a5ca0(&local_20, ((struct s_1400bd5f0_0 *)(&g_149099880)));
    v1 = (void *)local_20;
    if (v1 == NULL) {
        ((struct class_14651fa80 *)((struct class_14651fa80 *)8))->ctor(((struct s_14000a690_32 *)(*(uint64_u *)a1)));
    } else {
        v2 = sub_145171ec0(((uint64_t)(v1)));
        ((struct class_14651fa80 *)((struct class_14651fa80 *)((uint64_t)v1 + 8)))->ctor(((struct s_14000a690_32 *)(*(uint64_u *)a1)));
        sub_145171ef0((uint32_t)v2);
    }
    return v1;
}
