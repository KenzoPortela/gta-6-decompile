#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455be6f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1404f7c50.h"

int32_t sub_1455be6f0(void *a1)
{
    uint32_t v1, v3, v5;
    uint64_t v2;
    struct s_1455be6f0_32 *v4;
    void *v6;

    v1 = *(uint32_u *)(a1 + 72);
    if (v1 == 0) {
        return 1;
    }
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)(a1 + (v2 << 2) + 40);
        if ((v3 & 0x3f8000) == 0x8000) break;
        v2 = v2 + 1;
        if (v1 == v2) {
            return 1;
        }
    }
    v4 = *(ptr_u *)&g_14ab7f698;
    v5 = v3 & 0x7fff;
    if ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) == 0) {
        v6 = (void *)v4->f0x0_64;
        if (v6 != NULL) {
            return *(uint32_u *)(v6 + v5 * v4->f0x8_32);
        }
    }
    return 1;
}
