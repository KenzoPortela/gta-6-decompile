#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140c97500.h"
#include "americas/src/sub_story/game/task/ai_1401516f0.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/script/script_140c97620.h"

uint64_t sub_140c97500(struct s_140c97500_0 *a1, struct s_140c97500_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2);
            v2 = ((char *)(v2)) + 16;
        } while ((uint64_t)v2 != v3);
    }
    v4 = ((struct class_14651f590 *)((struct class_14651f590 *)a2))->vf2();
    a2->f0x8_64 = 0;
    return v4;
}

uint64_t class_14651f590::vf2()
{
    return sub_140c97620(this, 0, 0);
}
