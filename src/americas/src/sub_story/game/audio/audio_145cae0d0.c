#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145cae0d0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"

float sub_145cae0d0(struct s_145cae0d0_0 *a1, struct s_145cae0d0_1 *a2)
{
    float v1;
    uint32_t v2;

    if (a2 != NULL) {
        v1 = a2->f0x54_f32;
        if (v1 > 0.0f) {
            return v1;
        }
    }
    if (__builtin_expect(!!(a1 == NULL || a1->f0x54_32 == 0), 1)) {
        v2 = *(uint32_u *)(sub_140579090() + 8);
        return as_f32(v2);
    }
    return -1.0f;
}
