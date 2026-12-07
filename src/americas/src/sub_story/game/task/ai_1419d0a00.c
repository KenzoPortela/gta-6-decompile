#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1419d0a00.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"

void sub_1419d0a00(uint64_t a1, struct s_1419d0a00_1 *a2, struct s_1419d0a00_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1419d0a00_32 *v1;

    v1 = (struct s_1419d0a00_32 *)a6;
    if (__builtin_expect(!!(a2->f0xb8_8 != 0), 0)) {
        return;
    }
    sub_1419d0a20(a3->f0x10_64, v1->f0x10_32); return;
}

double sub_1419d0a20(struct s_1419d0a20_0 *a1, uint32_t a2)
{
    double v1;

    a1->f0x50_64 = 0;
    a1->f0x60_64 = 0;
    a1->f0x70_64 = 0;
    a1->f0x78_f64 = (double)(int32_t)((a2 >> 16) & 0xff);
    a1->f0x68_f64 = (double)(int32_t)((a2 >> 8) & 0xff);
    v1 = (double)(int32_t)(a2 & 0xff);
    a1->f0x58_f64 = v1;
    return v1;
}
