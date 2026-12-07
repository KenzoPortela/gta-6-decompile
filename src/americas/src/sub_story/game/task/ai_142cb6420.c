#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cb6420.h"
#include "americas/src/sub_story/game/audio/audio_1418c0fd0.h"

void sub_142cb6420(struct s_142cb6420_0 *a1)
{
    uint32_t v1;
    int32_t v2;

    a1->f0x68_64 = 0;
    if (__builtin_expect(!!((int32_t)a1->f0x1f8_32 > 0), 0)) {
        v1 = 0;
        for (;;) {
            *(uint32_u *)sub_142cb6470((void *)a1 + 504, v1) = 0x1ffff;
            v2 = v1 + 1;
            if (v2 >= (int32_t)a1->f0x1f8_32) break;
            v1 = v2;
        }
    }
    return;
}

uint64_t sub_142cb6470(struct s_142cb6480_0 *a1, uint32_t a2)
{
    return sub_142cb6480(a1, a2);
}

void *sub_142cb6480(struct s_142cb6480_0 *a1, uint32_t a2)
{
    int32_t v1, v2;

    v1 = a1->f0x4_32 - a1->f0x0_32;
    v2 = (v1 > -1 ? v1 : v1 + 5) + a2;
    return (void *)a1 + ((v2 - ((uint32_t)mulhi_u64((uint64_t)v2, 0xcccccccccccccccd) >> 2) * 5) << 2) + 8;
}
