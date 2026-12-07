#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140ae9680.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_14546bf30.h"
#include "americas/src/sub_story/game/audio/audio_145eb6370.h"

void sub_140ae9680(struct s_140ae9680_0 *a1, int32_t a2)
{
    uint64_t v1, v2, v3, v4;
    uint8_t local_38[12];

    if (a2 < 0) {
        return;
    }
    sub_140ae9720(local_38, (uint32_t)a2);
    if (__builtin_expect(!!(a1->f0x4_32 == 0), 0)) {
        v1 = sub_145eb6370(a1);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 32) = v256(0, 0, 0, 0);
        sub_14546bf30(a1->f0x8_64, local_38);
    } else {
        v2 = 0;
        v3 = 0;
        do {
            sub_14546bf30(a1->f0x8_64 + v2, local_38);
            v3 = v3 + 1;
            v2 = v2 + 64;
        } while (v3 < a1->f0x4_32);
    }
    if (*(uint16_u *)&local_38[10] != 0) {
        v4 = *(uint64_u *)local_38;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    return;
}

struct s_140ae9720_0 *sub_140ae9720(struct s_140ae9720_0 *a1, uint32_t a2)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_32 = (a1->f0x10_32 & 0xffffff80) + 1;
    a1->f0x14_8 = a1->f0x14_8 & 0xfe;
    sub_140ae9760(a1, a2);
    return a1;
}

void sub_140ae9760(struct s_140ae9760_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = a1->f0x8_16;
    v2 = (void *)a1->f0x0_64;
    if (v1 != a1->f0xa_16) {
        v3 = v1;
        v4 = v2;
    } else {
        v4 = (void *)sub_144d9c140(4, ((uint64_t)v1 << 2) + 64);
        if (__builtin_expect(!!(v1 != 0), 0)) {
            memcpy(v4, v2, (uint32_t)v1 << 2);
        }
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            sub_144d9c130(v2);
        }
        a1->f0xa_16 = v1 + 16;
        a1->f0x0_64 = (uint64_t)v4;
        v3 = a1->f0x8_16;
    }
    a1->f0x8_16 = v3 + 1;
    *(uint32_u *)(v4 + ((uint64_t)(uint16_t)v3 << 2)) = a2;
    return;
}
