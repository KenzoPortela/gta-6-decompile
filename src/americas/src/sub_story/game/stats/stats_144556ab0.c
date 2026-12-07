#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_144556ab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/stats/stats_1404ed500.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/network/network_145b2a800.h"

struct s_1404eed40_0 *sub_144556ab0(struct s_144556ab0_0 *a1)
{
    uint32_t v1, v6, v7;
    uint64_t v2, v3;
    void *v4;
    struct s_144556ab0_32 *v5;
    struct s_1404eed40_0 *v8;

    v1 = a1->f0x4_32;
    v2 = a1->f0x8_32;
    v3 = (uint64_t)v1 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v5 != NULL) {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            v4 = (void *)((((v1 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0);
        } else {
            v4 = NULL;
        }
    }
    v8 = (struct s_1404eed40_0 *)sub_145b2a800(v4, v2);
    if (v8 == NULL) {
        return v8;
    }
    sub_1404f08f0(v8, 1, 1);
    sub_1404f08f0(v8, 3, 1);
    return ((struct class_14662f420 * (*)(FD_ANYARGS))sub_1404eed40)(v8, 3.0f);
}
