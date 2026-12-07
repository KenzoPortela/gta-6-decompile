#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142aa4630.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/task/ai_1450e54a0.h"

int32_t sub_142aa4630(struct s_142aa4630_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint8_t v2;
    uint32_t v3, v5;
    void *v4;

    v1 = a1->f0x19c_32;
    v2 = a1->f0x218_8;
    if (((v1 < 2) & ((v2 & 2) == 0)) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1450e54a0((uint32_t)v1, v2, 0) == 0) {
        v3 = 0;
    } else {
        v4 = (void *)a1->f0x28_64;
        if (((v4 == NULL) | (a1->f0x30_16 <= a2)) != 0) {
            v3 = 0;
        } else {
            v5 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_140add8c0)(v4 + (uint64_t)a2 * 224, a1->f0x1bc_32, 0);
            if (v5 == 0) {
                v3 = 0;
            } else {
                v3 = v5 - f32_to_i32_trunc(a1->f0x1e0_f32);
            }
        }
    }
    return v3;
}
