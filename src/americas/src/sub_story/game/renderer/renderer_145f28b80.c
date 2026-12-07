#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145f28b80.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/frontend/frontend_1418f5950.h"
#include "americas/src/sub_story/game/network/network_141951ae0.h"

int8_t sub_145f28b80(struct class_146663950 *a1, uint8_t a2)
{
    uint64_t rax;

    if ((int8_t)a1->f0x1c2_8 >= 0) {
        return 0;
    }
    if (a2 == 0) {
        rax = sub_1411d14d0(a1->f0x140_32);
        if (rax != 0) {
            rax = sub_141951ae0(a1);
            if ((uint8_t)rax == 0) {
                return 0;
            }
        }
    }
    if ((a1->f0x1b9_8 & 8) == 0 || (a1->f0x1bc_8 & 0x10) == 0) {
        rax = sub_1418f59d0(a1);
        if ((uint8_t)rax == 0) {
            return 0;
        }
    }
    return 1;
}
