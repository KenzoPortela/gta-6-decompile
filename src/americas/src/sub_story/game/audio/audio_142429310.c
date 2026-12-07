#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142429310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140013c30.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"

void *sub_142429310(struct s_142429310_0 *a1, uint32_t a2)
{
    uint32_t v1, v5, v6, v7, v8;
    struct s_142429310_32 *v2;
    void *v3, *v9;
    uint64_t v4;

    v1 = a1->f0x707c_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_1499fc910;
    v3 = (void *)a1 + 0x7080;
    v4 = (uint64_t)v1 << 3;
    do {
        v5 = *(uint32_u *)v3;
        if (v5 == 0x1ffff) goto continue_14242937b;
        v6 = v5 & 0x1ffff;
        v7 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v6 << 2));
        if ((v5 ^ v7) > 0x1ffff || (v8 = v2->f0x30_32, (v7 & v8) != v8)) goto continue_14242937b;
        v9 = (void *)v2->f0x0_64;
        if (v9 != NULL && *(uint32_u *)(v9 + v6 * v2->f0x8_32 + 3856) == a2) {
            return v3;
        }
    continue_14242937b:
        v3 = v3 + 8;
        v4 = v4 - 8;
    } while (v4 != 0);
    return NULL;
}
