#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14308c5d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"

void sub_14308c5d0(void *a1, uint16_t a2)
{
    struct s_14308c5d0_32 *v1;
    uint64_t v2, v3, v9;
    uint32_t v4, v5, v6, v7;
    void *v8;

    if (a2 == 0) {
        return;
    }
    v2 = (uint32_t)a2 << 2;
    v1 = *(ptr_u *)&g_14ab83d70;
    v3 = 0;
    do {
        v4 = *(uint32_u *)(a1 + v3);
        if (v4 == 0x1ffff) goto continue_14308c640;
        v5 = v4 & 0x1ffff;
        v6 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2));
        if ((v4 ^ v6) > 0x1ffff || (v7 = v1->f0x30_32, (v6 & v7) != v7)) goto continue_14308c640;
        v8 = (void *)v1->f0x0_64;
        if (v8 != NULL) {
            v9 = (uint64_t)v8 + v5 * v1->f0x8_32 + 520;
            *(uint64_u *)v9 = (*(uint64_u *)v9 & 0xffffffffffffff9f) | 0x20;
        }
    continue_14308c640:
        v3 = v3 + 4;
    } while (v2 != v3);
    return;
}
