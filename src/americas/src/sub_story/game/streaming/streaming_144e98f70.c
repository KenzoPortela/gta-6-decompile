#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98f70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140086fd0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98fc0.h"

int32_t sub_144e98f70(struct s_144e98f70_0 *a1, uint16_t a2)
{
    struct s_144e98f70_32 *v1;
    void *v2, *v4;
    uint32_t v3;

    v1 = *(ptr_u *)&g_1499f7248;
    if (__builtin_expect(!!((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0), 0)) {
        return 0;
    }
    v2 = (void *)v1->f0x0_64;
    if (v2 != NULL) {
        v3 = a2;
        if (!((*(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + 16) + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1)) {
            v4 = (void *)(*(uint64_u *)(v2 + v3 * v1->f0x8_32 + 8) & 0xfffffffffffffff0);
            if (__builtin_expect(!!(v4 != NULL), 0)) {
                return sub_144e98fc0(v4);
            }
        }
    }
    return 0;
}
