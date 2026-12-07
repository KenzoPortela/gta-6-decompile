#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88df0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_140a88df0(struct s_140a88df0_0 *a1, void *a2)
{
    if (a2 != NULL) {
        a1->f0x68_8 = a1->f0x68_8 | 1;
        sub_140a88e20(a1, a2);
        *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)(a2 + 208);
    }
    return;
}

void sub_140a88e20(struct s_140a88e20_0 *a1, void *a2)
{
    void *v1;
    struct s_140a88e20_32 *v2;
    struct s_140a88e20_33 *v3;

    if (a2 == NULL) {
        sub_140a88eb0(a1); return;
    }
    v1 = (void *)a1 + 48;
    sub_140004b40(v1);
    v2 = (struct s_140a88e20_32 *)a1->f0x50_64;
    for (;;) {
        if (v2 == NULL) {
            v3 = (struct s_140a88e20_33 *)sub_144f97130(16);
            if (v3 == NULL) break;
            v3->f0x0_64 = (uint64_t)a2;
            v3->f0x8_64 = 0;
            sub_140a88ec0((void *)a1 + 80, v3);
            a1->f0x68_8 = a1->f0x68_8 | 1;
            sub_144d9dab0(v1);
            sub_140a88eb0(a1); return;
        }
        if (v2->f0x0_64 == (uint64_t)a2) break;
        v2 = (struct s_140a88e20_32 *)v2->f0x8_64;
    }
    sub_144d9dab0(v1); return;
}

void sub_140a88eb0(void *a1)
{
    uint32_t v1, v2;
    uint64_t v3, v4;

    v1 = (uint32_t)(((uint64_t)a1 - *(uint64_u *)&g_14ab4e860) >> 4) * 0xb6db6db7;
    v2 = *(uint32_u *)&g_14ab4e880 <= v1 ? 0xffff : v1 & 0xffff;
    v3 = ((uint64_t)(v2 >> 6) << 3) + (uint64_t)g_14ab50930;
    v4 = atomic_or64(v3, (uint64_t)1 << ((uint8_t)v2 & 0x3f));
    return;
}

void sub_140a88ec0(struct s_140a88ec0_0 *a1, struct s_140a88ec0_1 *a2)
{
    struct s_140a88ec0_1 *v1;

    v1 = (struct s_140a88ec0_1 *)a1->f0x8_64;
    a1->f0x8_64 = (uint64_t)a2;
    if (v1 != NULL) {
        v1->f0x8_64 = (uint64_t)a2;
    }
    if (__builtin_expect(!!(a1->f0x0_64 == 0), 0)) {
        a1->f0x0_64 = (uint64_t)a2;
    }
    a1->f0x10_32 = a1->f0x10_32 + 1;
    return;
}
