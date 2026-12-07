#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c4430.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1438a2e80.h"

int32_t sub_1435c4430(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t rbx;
    uint64_t v1, v2;
    struct s_1435c4430_32 *v3;

    if (a1 == 0) {
        rbx = 0;
        return rbx;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a2 + v2);
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if (v3->f0x0_32 == a3) {
            return rbx;
        }
        if ((uint8_t)sub_1438a42c0(v3, a3)   != 0) {
            return rbx;
        }
        v2 = v2 + 8;
    } while (v1 != v2);
    rbx = 0;
    return rbx;
}
