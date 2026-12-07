#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145315b40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_145299ca0.h"

int8_t sub_145315b40(struct s_145315b40_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v2;

    if (__builtin_expect(!!((uint8_t)sub_14529a9c0(a1->f0x48_32, a2) != 0), 0)) {
        v1 = a2 - 3;
        if (((uint32_t)485 >> (v1 & 0x1f)) & 1) {
            v2 = *(uint32_u *)((void *)a1 + *(uint64_u *)(g_1461ce070 + ((uint64_t)v1 << 3)));
            *(uint32_u *)a3 = v2;
            return 1;
        }
    }
    return 0;
}
