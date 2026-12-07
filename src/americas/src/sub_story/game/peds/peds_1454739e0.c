#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1454739e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_145299ca0.h"

int8_t sub_1454739e0(struct s_1454739e0_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;

    if (__builtin_expect(!!((uint8_t)sub_14529a9c0(a1->f0x48_32, a2) != 0), 0)) {
        v1 = a2 - 1;
        if (((uint32_t)0x5806b >> (v1 & 0x1f)) & 1) {
            v2 = *(uint64_u *)(g_1461ce0b8 + ((uint64_t)v1 << 3));
            *(uint32_u *)a3 = *(uint32_u *)((void *)a1 + v2);
            return 1;
        }
    }
    return 0;
}
