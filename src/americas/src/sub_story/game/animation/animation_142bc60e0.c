#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bc60e0.h"
#include "americas/src/sub_story/game/system/system_140abe2f0.h"
#include "americas/src/sub_story/game/script/script_1421b6520.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

void sub_142bc60e0(uint32_t a1)
{
    uint32_t v1;
    void *v2;
    struct s_142bc60e0_32 *v3, *v4;
    struct s_142bc60e0_33 *v5;

    v1 = *(uint32_u *)&g_14abcd9f8;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(*(uint64_u *)&g_14abcd9f0 + ((uint64_t)(a1 % v1) << 3));
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x0_32 != a1) {
        for (;;) {
            v4 = (struct s_142bc60e0_32 *)v3->f0x10_64;
            if (v4 == NULL) {
                return;
            }
            if (v4->f0x0_32 != a1) {
                v3 = v4;
            } else {
                break;
            }
        }
        v2 = (void *)v3 + 16;
        v3 = v4;
    }
    *(uint64_u *)v2 = v3->f0x10_64;
    v5 = *(ptr_u *)&g_14abcda08;
    if (v5 != NULL) {
        sub_144fefc30((void *)v3 + 4);
        v3->f0x0_64 = v5->f0x10_64;
        v5->f0x10_64 = (uint64_t)v3;
        v5->f0x8_32 = v5->f0x8_32 - 1;
    }
    *(uint32_u *)&g_14abcda00 = *(uint32_u *)&g_14abcda00 - 1;
    return;
}
