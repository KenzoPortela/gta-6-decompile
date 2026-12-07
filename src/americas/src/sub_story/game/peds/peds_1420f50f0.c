#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420f50f0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

int8_t sub_1420f50f0(uint32_t a1, uint32_t a2)
{
    struct s_1420f50f0_32 *v1, *v2, *v3;
    uint32_t v4;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return 0 >= a2;
    }
    v2 = (struct s_1420f50f0_32 *)sub_144da6540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0 >= a2;
    }
    v3 = (struct s_1420f50f0_32 *)v2->f0x1078_64;
    if (v3 == NULL) {
        return 0 >= a2;
    }
    if (__builtin_expect(!!((a1 & 3) != 1), 0)) {
        v4 = 0;
    } else {
        v4 = v3->f0x1c0_32;
    }
    if (__builtin_expect(!!((a1 & 0x30) == 16), 0)) {
        v4 = v4 + v3->f0x1e0_32;
    }
    if ((a1 & 0xc) == 4) {
        v4 = v4 + v3->f0x1a0_32 + v3->f0x1ac_32 - (v3->f0x1c0_32 + v3->f0x1e0_32);
    }
    return v4 >= a2;
}
