#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14144dcc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_140844110.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1463a1520::vf4(struct s_140151410_33 *a2)
{
    void *v1;
    struct s_14144dcc0_32 *v2, *v3;
    uint8_t v4;

    v1 = (void *)a2->f0xd8_64;
    if (v1 != NULL) {
        v2 = (struct s_14144dcc0_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
        if (v2 != NULL) {
            v3 = (struct s_14144dcc0_32 *)sub_140844110(((struct s_140844120_0 *)(*(uint64_u *)v1)));
            if (v3 != NULL) {
                v2 = (struct s_14144dcc0_32 *)sub_14144dd20(v3->f0x18_32, v2->f0x9c_32);
                v4 = 1;
                return (uint8_t)(uint64_t)v2 & v4;
            }
            v2 = v3;
        }
        v4 = 0;
        return (uint8_t)(uint64_t)v2 & v4;
    }
    return 0;
}

int8_t sub_14144dd20(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v6;
    struct s_14144dd20_32 *v2;
    uint8_t v5;
    uint64_t v7, v8, v9;

    v1 = (uint32_t)a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return 0 & (uint8_t)a1;
    }
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)(((uint32_t)a1 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return 0 & (uint8_t)a1;
    }
    v3 = (uint32_t)a1 >> 22;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v4 >> 17) & 0x3ff) != v3) {
        v5 = 0;
        a1 = v3;
        return v5 & (uint8_t)a1;
    }
    v6 = v2->f0x30_32;
    if ((v4 & v6) != v6) {
        v5 = 0;
        a1 = v6;
        return v5 & (uint8_t)a1;
    }
    v7 = v2->f0x0_64;
    if (v7 == 0) {
        v5 = 0;
        a1 = v6;
        return v5 & (uint8_t)a1;
    }
    v8 = v7 + v1 * v2->f0x8_32;
    v9 = sub_144e58980(a2);
    v5 = 1;
    a1 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(v8 == v9);
    return v5 & (uint8_t)a1;
}
