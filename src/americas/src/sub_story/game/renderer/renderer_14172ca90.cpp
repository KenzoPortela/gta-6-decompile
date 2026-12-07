#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14172ca90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/vfx/vfx_140524100.h"
#include "americas/src/sub_story/game/peds/peds_14143e790.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f4850.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"

uint64_t class_14659d690::vf3(struct s_14003aff0_32 *a2, struct class_1462e68f0 *a3)
{
    struct s_14172cb40_0 *v1;
    struct s_14172ca90_32 *v2;
    uint32_t v3, v4, v5;

    this->f0x8_32 = a2->f0x20_32;
    v1 = (struct s_14172cb40_0 *)sub_144e8f430(((void *)(a3->f0x20_64 + 16)), *(uint32_u *)&g_14999ed44);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    sub_14172cb40(v1, this->f0x8_32);
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14999ed30));
    v3 = ((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32;
    v4 = ror32((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0x7f000000) | v3, 24);
    this->f0xc_32 = v4;
    if (this->f0x8_32 == 0) {
        return v4;
    }
    v5 = a3->f0xb0_32;
    if ((v5 >> 24) & 1) {
        v1 = (struct s_14172cb40_0 *)(uint64_t)v4;
    } else {
        v1 = (struct s_14172cb40_0 *)sub_144f40eb0(((struct class_1462e6510 *)(a3)));
        if (__builtin_expect(!!((uint8_t)(uint64_t)v1 != 0), 0)) {
            return ((uint64_t)(sub_14143eab0(a3)));
        }
        a3->f0xb0_32 = v5 | 0x1000000;
    }
    return (uint64_t)v1;
}

void sub_14172cb40(struct s_14172cb40_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;
    uint32_t v5;

    v1 = a1->f0x38_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(a1->f0x30_64 + 16);
    v3 = 0;
    while (*(uint32_u *)v2 != a2) {
        v3 = v3 + 1;
        if (v1 == v3) {
            return;
        }
        v2 = ((char *)(v2)) + 24;
    }
    v4 = a1->f0x58_64 + (v3 << 5) + 20;
    v5 = atomic_add32(v4, 1);
    if (v5 == 0 && a1->f0x80_8 == 1) {
        sub_140524100(((void *)(a1->f0x30_64)), ((void *)(a1->f0x58_64)), v3); return;
    }
    return;
}
