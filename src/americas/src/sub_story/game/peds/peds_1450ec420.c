#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450ec420.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/peds/peds_1402298c0.h"
#include "americas/src/sub_story/game/audio/audio_144dab470.h"

int8_t sub_1450ec420(struct s_1450ec420_0 *a1)
{
    struct s_1450ec420_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_1450ec420_33 *v3;
    uint64_t local_10;

    v1 = (struct s_1450ec420_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_1450ec420_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_1450ec420_32 *)a1->f0x0_64;
            v3 = (struct s_1450ec420_33 *)local_10;
        }
    }
    v6 = sub_1450ec4c0(v3->f0x10_32, v1->f0x8_32, v1->f0x10_32, v1->f0x18_32, v1->f0x20_32);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_1450ec4c0(uint32_t a1, uint32_t a2, uint128_t a3, uint128_t a4, uint32_t a5)
{
    uint32_t v1, v4, v6;
    struct s_1450ec4c0_32 *v2, *v5;
    uint8_t v3;

    v1 = a5;
    v2 = (struct s_1450ec4c0_32 *)sub_1402298c0(a1);
    if (v2 == NULL) {
        v3 = __clobbered_rcx;
    } else {
        for (;;) {
            v4 = atomic_cas32((uint64_t)&v2->f0x20_32, 0, 0xffffffff);
            if (-v4 == 0) break;
            pause();
        }
        v5 = (struct s_1450ec4c0_32 *)sub_144dab470(v2, a2, 0);
        v3 = v5 != NULL;
        if (v5 != NULL) {
            *(uint128_t *)&v5->f0x20_32 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(a3, a4, 0, 4, 2, 3), (uint128_t)v1, 0, 1, 4, 3), a3, 0, 1, 2, 4);
        }
        v6 = atomic_add32((uint64_t)&v2->f0x20_32, 1);
    }
    return (v2 != NULL) & v3;
}
