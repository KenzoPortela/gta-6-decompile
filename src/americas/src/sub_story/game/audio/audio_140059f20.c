#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140059f20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/system/system_144e3af40.h"
#include "americas/src/sub_story/game/audio/audio_144e95360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t sub_140059f20(struct s_140059fe0_0 *a1)
{
    return sub_140059fe0(a1);
}

void sub_140059f30(struct s_140059f30_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1, v3;
    struct s_140059f30_32 *v2;
    uint8_t local_48[37];

    v1 = a5;
    *(uint128_t *)local_48 = 0;
    *(uint64_u *)&local_48[16] = a2;
    *(uint64_u *)&local_48[24] = a4 * a3;
    *(uint32_u *)&local_48[32] = 0;
    *(uint8_t *)&local_48[36] = 0;
    a1->f0x0_64 = sub_140ad0ad0(a3, (uint16_t)a4, 1, local_48, 8, 0, 45, 0, a1->f0x0_64);
    a1->f0x8_64 = 0;
    sub_1421be5e0(v1, (void *)a1 + 8);
    v2 = (struct s_140059f30_32 *)a1->f0x8_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x28_64;
    }
    a1->f0x10_64 = v3;
    return;
}

void sub_140059fd0(void *a1)
{
    sub_144e3af40(a1 + 28); return;
}

uint64_t sub_140059fe0(struct s_140059fe0_0 *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1475287d0;
    if (v1 != 0) {
        if (a1->f0x198_64 == 0) {
            v1 = ((fn_t)v1)();
            a1->f0x198_64 = v1;
        }
    }
    return v1;
}

uint64_t sub_14005a010(struct s_14005a010_0 *a1)
{
    uint16_t v1;
    struct s_140059f30_0 *v2;

    v1 = a1->f0x180_16;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = NULL;
    } else {
        v2 = (struct s_140059f30_0 *)sub_144f97130(24);
        sub_144e95ce0(v2);
        sub_140059f30(v2, a1->f0x178_64, v1, 16, a1->f0x20_64);
    }
    return (uint64_t)v2;
}
