#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1ea0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140013900.h"

void sub_144dd1ea0(struct s_144dd1ea0_0 *a1, struct s_144dd1ea0_1 *a2, uint64_t a3, uint32_t a4, uint32_t a5, uint8_t a6, uint32_t a7, uint8_t a8, uint64_t a9, uint64_t a10, uint32_t a11, uint64_t a12, uint64_t a13)
{
    void *v1, *v5;
    uint32_t v2, v4, v6;
    struct s_140013900_0 *v3;
    uint64_t local_38;

    v1 = (void *)a10;
    v2 = *(uint32_u *)v1;
    *(uint32_u *)v1 = v2 + 1;
    v3 = (struct s_140013900_0 *)sub_144dd1fc0(a2->f0x160_64, v2);
    if (v3 != NULL) {
        sub_140013900(v3, (void *)a1 + 544, a1, a7, a11, a12, a13, a4, a5, a6, a8, a3);
    }
    v4 = atomic_add32((uint64_t)&a1->f0x2b0_32, 1);
    if (v4 <= 22) {
        *(ptr_u *)((void *)a1 + ((uint64_t)v4 << 3) + 352) = v3;
    }
    if ((int16_t)a1->f0x14_16 >= 0 || (a1->f0x33c_8 & 4) != 0) {
        v5 = (void *)a9;
        local_38 = a1->f0x8_64;
        v6 = *(uint32_u *)v5;
        *(uint32_u *)v5 = v6 + 1;
        sub_144dd1fd0(a2->f0x158_64, v3, &local_38, v6);
    }
    return;
}

void *sub_144dd1fc0(void *a1, uint32_t a2)
{
    return a1 + (uint64_t)a2 * 168;
}

void sub_144dd1fd0(void *a1, void *a2, void *a3, uint32_t a4)
{
    if (a1 == NULL) {
        return;
    }
    sub_144dd1ff0(a1 + ((uint64_t)a4 << 4), a2, a3); return;
}

struct s_144dd1ff0_0 *sub_144dd1ff0(struct s_144dd1ff0_0 *a1, uint64_t a2, void *a3)
{
    a1->f0x0_64 = a2;
    a1->f0x8_64 = *(uint64_u *)a3;
    return a1;
}
