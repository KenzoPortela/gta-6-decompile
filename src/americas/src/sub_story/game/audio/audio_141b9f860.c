#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141b9f860.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_141b9f860(struct s_141b9f860_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    void *v3, *v6;

    v1 = a1->f0xcc_32;
    if (v1 != a1->f0xc8_32) {
        v2 = v1;
        v3 = (void *)a1->f0xd0_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        if (v4 < 13) {
            v5 = v1;
            v3 = (void *)a1 + 216;
        } else {
            v3 = (void *)sub_144d9c140(4, (uint64_t)v4 << 2);
            v5 = a1->f0xcc_32;
        }
        if (v5 != 0) {
            memcpy(v3, a1->f0xd0_64, (uint64_t)v5 << 2);
        }
        v6 = (void *)a1->f0xd0_64;
        if (((v6 == NULL) | ((uint64_t)a1 + 216 == (uint64_t)v6)) == 0) {
            sub_144d9c130(v6);
        }
        a1->f0xd0_64 = (uint64_t)v3;
        a1->f0xc8_32 = v4;
        v2 = a1->f0xcc_32;
    }
    a1->f0xcc_32 = v2 + 1;
    *(uint32_u *)(v3 + ((uint64_t)(uint32_t)v2 << 2)) = a2;
    return v2;
}
