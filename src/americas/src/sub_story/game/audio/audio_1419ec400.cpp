#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1419ec400.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_141079dd0.h"
#include "americas/src/sub_story/game/audio/audio_14364d7e0.h"
#include "americas/src/sub_story/game/system/system_1454f1130.h"

void class_14647cb10::vf12(uint64_t a2, struct s_1400095e0_32 *a3)
{
    uint32_t v1;
    struct s_1419ec440_0 *v2;
    uint64_t v3;

    ((struct class_1465d8f10 *)((struct class_1465d8f10 *)this))->vf12(__noarg, a3);
    v1 = this->f0x54_32;
    if (v1 != 0) {
        v2 = (struct s_1419ec440_0 *)this->f0x58_64;
        v3 = (uint64_t)v1 * 56;
        do {
            sub_1419ec440(v2, a3);
            v2 = ((struct s_1419ec440_0 *)(((char *)((void *)v2)) + 56));
            v3 = v3 - 56;
        } while (v3 != 0);
    }
    return;
}

void sub_1419ec440(struct s_1419ec440_0 *a1, struct s_1419ec440_1 *a2)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 16;
    if (a1->f0x18_64 == 0) {
        sub_14364d7e0(((struct s_14364d7e0_0 *)(v1)), a1->f0x8_32, a2->f0x4_32, ((void *)(a2->f0x8_64))); return;
    }
    sub_1454f1130(((struct s_14364d7e0_0 *)(v1)), a2); return;
}
