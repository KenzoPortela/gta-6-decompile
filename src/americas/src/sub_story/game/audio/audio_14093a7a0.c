#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14093a7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdce0.h"
#include "americas/src/sub_story/game/audio/audio_1409996b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ef6cc0.h"

void sub_14093a7a0(struct s_14093a7a0_0 *a1, uint16_t a2)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = a1->f0x1414_32;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)v1 << 1;
    v3 = 0;
    while (*(uint16_u *)((void *)a1 + v3 + 5144) != a2) {
        v3 = v3 + 2;
        if (v2 == v3) {
            return;
        }
    }
    sub_1409996b0(a1, sub_144ef6cc0(a2)); return;
}
