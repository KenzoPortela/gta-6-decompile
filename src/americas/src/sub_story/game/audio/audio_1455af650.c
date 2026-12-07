#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455af650.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14329c020.h"
#include "americas/src/sub_story/game/system/system_144ecbc80.h"

void sub_1455af650(struct s_1455af650_0 *a1, struct s_1455af650_1 *a2)
{
    uint16_t v1, v5;
    uint8_t v2;
    uint64_t v3, v4;

    v1 = a1->f0x2_16;
    if (__builtin_expect(!!(a2->f0x1236e_16 != v1), 0)) {
        a2->f0x1236e_16 = v1;
        a2->f0x12520_64 = ((uint32_t)(a2->f0x123ee_16 != v1) << 20) | (a2->f0x12520_64 & 0xffffffffffefffff);
    }
    v2 = a1->f0x4_8;
    if (a2->f0x1236c_8 != v2) {
        a2->f0x1236c_8 = v2;
        v3 = a2->f0x12520_64;
        if (__builtin_expect(!!(a2->f0x123ec_8 == v2), 0)) {
            v4 = v3 & 0xfffffffffff7ffff;
        } else {
            v4 = v3 | 0x80000;
        }
        a2->f0x12520_64 = v4;
    }
    v5 = a1->f0x0_16;
    if (a2->f0x12378_16 != v5) {
        a2->f0x12378_16 = v5;
        a2->f0x12522_8 = a2->f0x12522_8 | 0x20;
        return;
    }
    return;
}
