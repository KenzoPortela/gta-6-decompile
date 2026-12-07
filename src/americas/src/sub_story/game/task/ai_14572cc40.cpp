#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14572cc40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_141079dd0.h"
#include "americas/src/sub_story/game/system/system_1454f1130.h"

void class_14647fc90::vf16(struct s_1400095e0_32 *a2)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    ((struct class_14647fac0 *)((struct class_14647fac0 *)this))->vf16(a2);
    v1 = this->f0xfc_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x100_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(((char *)(v2)) + v4);
        if (v5 != NULL) {
            VCALL(v5, 16)(v5, a2);
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}
