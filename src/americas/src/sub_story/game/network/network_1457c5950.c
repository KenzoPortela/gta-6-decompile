#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1457c5950.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_140d2ac60.h"

void sub_1457c5950(struct s_1457c5950_0 *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2, *v3, *v4, *v5;

    if (a1->f0x564_32 > a2) {
        v1 = (uint64_t)a2 << 3;
        sub_140d2acc0(*(uint64_u *)(a1->f0x568_64 + v1));
        v2 = (void *)a1->f0x568_64;
        v3 = *(ptr_u *)(v2 + v1);
        if (v3 != NULL) {
            VCALL(v3, 0)(v3, 1);
            v2 = (void *)a1->f0x568_64;
        }
        v4 = v2 + v1;
        v5 = v4 + 8;
        memmove(v4, v5, v2 + ((uint64_t)a1->f0x564_32 << 3) - (uint64_t)v5);
        a1->f0x564_32 = a1->f0x564_32 - 1;
    }
    return;
}
