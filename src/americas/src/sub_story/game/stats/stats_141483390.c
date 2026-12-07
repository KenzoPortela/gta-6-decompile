#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141483390.h"
#include "americas/src/sub_story/game/peds/peds_140a5c2e0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/stats/stats_141483400.h"

void sub_141483390(uint64_t a1, struct s_141483390_1 *a2, struct s_141483390_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_141483390_32 *v1;

    v1 = (struct s_141483390_32 *)a6;
    if (__builtin_expect(!!(a2->f0xb8_8 != 0), 0)) {
        return;
    }
    sub_1414833b0(a3->f0x10_64, v1->f0x10_32, v1->f0x30_64); return;
}

uint64_t sub_1414833b0(struct s_1414833b0_0 *a1, uint64_t a2, double a3)
{
    sub_141483400(a1, (a2 & 0xffffffffffffff00) | 1);
    return sub_140eab150(a1->f0x40_64, (uint32_t)a2 | ((uint32_t)f64_to_i64_trunc(a3 * 255.0) << 24));
}
