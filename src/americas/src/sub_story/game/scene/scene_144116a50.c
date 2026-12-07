#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144116a50.h"
#include "americas/src/sub_story/game/script/script_140196dc0.h"

void sub_144116a50(struct s_144116a50_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v8;
    uint16_t v6;
    void *v7;

    v1 = a2 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = (a2 >> 17) & 0x1f;
    v3 = (uint64_t)v2 * 24;
    v4 = a1->f0xa8_64 + v3;
    v5 = (uint64_t)v1 << 1;
    v6 = *(uint16_u *)(*(uint64_u *)(v4 + 8) + v5);
    if (v6 != 0xffff) {
        if (v2 < a1->f0xa4_32) {
            v7 = (void *)(v4 + 20);
            *(uint32_u *)v7 = *(uint32_u *)v7 - 1;
        }
        a1->f0xb8_32 = a1->f0xb8_32 - 1;
        v8 = a1->f0x48_64 + ((uint64_t)v6 << 2);
        *(uint32_u *)v8 = *(uint32_u *)v8 | 0x1ffff;
        *(uint16_u *)(*(uint64_u *)(a1->f0xa8_64 + v3 + 8) + v5) = 0xffff;
    }
    return;
}
