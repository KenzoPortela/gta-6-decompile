#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145264c40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1406104c0.h"
#include "americas/src/sub_story/game/animation/animation_145264d00.h"

void *sub_145264c40(struct s_145264d00_0 *a1, int32_t a2)
{
    uint64_t v1, v3, v10;
    struct s_145264c40_32 *v2;
    uint32_t v4, v5, v6, v7;
    uint8_t v8;
    bool v9;
    void *v11;

    v1 = sub_145264d00(a1);
    if (a2 < 0 || (int32_t)v1 <= a2) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = 32;
    v4 = 0;
    do {
        v5 = *(uint32_u *)((void *)a1 + v3);
        if (v5 == 0x1ffff) goto continue_b8;
        v6 = v5 & 0x1ffff;
        v7 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v6 << 2));
        v8 = ((v7 & 0x7fe0000) == (v5 & 0xfffe0000)) & ((~v7 & v2->f0x30_32) == 0);
        v9 = v8 == 0;
        if (__builtin_expect(!!(!v9 || v8 == 1), 1)) {
            v10 = v2->f0x0_64;
            if (v10 == 0) goto continue_b8;
            if (v4 == (uint32_t)a2) {
                v11 = (void *)(v10 + v6 * v2->f0x8_32);
                if (v9 && v8 != 1) break;
                return v11;
            }
            v4 = v4 + 1;
        }
    continue_b8:
        v3 = v3 + 192;
    } while (v3 != 3680);
    return NULL;
}
