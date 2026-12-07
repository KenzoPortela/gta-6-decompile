#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f8be10.h"
#include "americas/src/sub_story/game/audio/audio_140d30730.h"
#include "americas/src/sub_story/game/system/system_140f31ae0.h"
#include "americas/src/sub_story/game/script/script_14520aef0.h"

void sub_141f8be10(uint32_t a1)
{
    uint64_t v1, v3, v6;
    uint16_t v2;
    void *v4;
    struct s_141f8be10_32 *v5;
    uint32_t v7;

    v1 = *(uint64_u *)&g_14764b578 + (uint64_t)a1 * 8199;
    v2 = *(uint16_u *)(v1 + 5);
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    do {
        v4 = (void *)(v1 + (v3 << 3));
        v5 = (struct s_141f8be10_32 *)sub_14520aef0(*(uint32_u *)(v4 + 7));
        for (;;) {
            v5 = (struct s_141f8be10_32 *)sub_140f32450(v5->f0x108_16);
            if (v5 == NULL) {
                *(uint32_u *)(v4 + 11) = 0x3adb3357;
                break;
            }
            v6 = 0;
            do {
                if (v3 == v6) goto continue_b7;
                v7 = *(uint32_u *)(v1 + (v6 << 3) + 7);
                if (v7 == v5->f0xe0_32) {
                    *(uint32_u *)(v4 + 11) = v7;
                    goto break_b10;
                }
            continue_b7:
                v6 = v6 + 1;
            } while (v2 != v6);
        }
    break_b10:
        v3 = v3 + 1;
    } while (v3 != v2);
    return;
}
