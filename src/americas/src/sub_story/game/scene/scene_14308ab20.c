#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14308ab20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"

int8_t sub_14308ab20(void *a1, uint16_t a2, uint32_t a3)
{
    struct s_14308ab20_32 *v1;
    uint64_t v2, v3;
    uint32_t v4, v5, v6, v7;
    void *v8;

    if (a2 == 0) {
        return 0;
    }
    v2 = (uint32_t)a2 << 4;
    v1 = *(ptr_u *)&g_14a9b3f48;
    v3 = 0;
    do {
        v4 = *(uint32_u *)(a1 + v3);
        if (v4 == 0x1ffff) goto continue_14308ab7c;
        v5 = v4 & 0x1ffff;
        v6 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2));
        if ((v4 ^ v6) > 0x1ffff || (v7 = v1->f0x30_32, (v6 & v7) != v7)) goto continue_14308ab7c;
        v8 = (void *)v1->f0x0_64;
        if (v8 != NULL && *(uint32_u *)(v8 + v5 * v1->f0x8_32 + 36) == a3) {
            return 1;
        }
    continue_14308ab7c:
        v3 = v3 + 16;
    } while (v2 != v3);
    return 0;
}
