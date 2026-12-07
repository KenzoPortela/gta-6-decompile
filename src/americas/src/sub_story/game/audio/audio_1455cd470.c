#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455cd470.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"

int32_t sub_1455cd470(uint8_t a1, uint16_t a2)
{
    void *v1, *v3;
    uint32_t v2;
    struct s_1455cd470_32 *v4;

    if (a2 == 0xffff) {
        return 0xffffffff;
    }
    v1 = *(ptr_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1 * 0x8ad0 + 0x8ac0);
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        v3 = v1 + a2 * *(uint32_u *)&g_14ab73a8c;
        if ((*(uint8_t *)(v3 + 1594) & 0x20) != 0) {
            v2 = 0xffffffff;
        } else {
            v4 = *(ptr_u *)(v3 + 800);
            if (v4 == NULL) {
                v2 = 0xffffffff;
            } else {
                v2 = v4->f0xa8_32;
            }
        }
    }
    return v2;
}
