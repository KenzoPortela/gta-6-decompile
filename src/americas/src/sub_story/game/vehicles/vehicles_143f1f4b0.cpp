#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1f4b0.h"
#include "americas/src/sub_story/game/audio/audio_140126df0.h"
#include "americas/src/sub_story/game/task/ai_1401516f0.h"
#include "americas/src/sub_story/game/system/system_143b0bd60.h"
#include "americas/src/sub_story/game/system/system_143b0bea0.h"

struct s_143b0bea0_16 *sub_143f1f4b0(struct s_143f1f4b0_0 *a1, struct s_143f1f4b0_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct s_143b0bea0_16 *v4;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2);
            v2 = ((char *)(v2)) + 16;
        } while ((uint64_t)v2 != v3);
    }
    v4 = (struct s_143b0bea0_16 *)((struct class_146528df0 *)((struct class_146528df0 *)a2))->vf2();
    a2->f0x8_64 = 0;
    return v4;
}
