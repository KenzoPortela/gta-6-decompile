#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14506cc70.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/audio/audio_140d30730.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_14506cc70(uint8_t a1, uint32_t a2)
{
    uint64_t rdi;
    uint8_t v1;
    uint32_t v2;
    struct s_14506cc70_32 *v3;
    int32_t v4;
    void *v5;

    sub_140004b40(&g_14aa283a0);
    if (a1 > 15) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)&g_14764b5b0 > a2;
    }
    v2 = (rdi & 0xffffffffffff0000) | 0xffff;
    if (v1 == 0) {
        sub_144d9dab0(&g_14aa283a0);
        return v2;
    }
    v3 = *(ptr_u *)&g_149c60e30;
    v4 = a1;
    if ((int32_t)v3->f0x18_32 > v4) {
        if ((*(uint32_u *)v3->f0x40_64 >> ((uint32_t)v4 & 0x1f)) & 1) {
            v5 = (void *)v3->f0x10_64;
            if (v5 != NULL) {
                v2 = *(uint16_u *)(*(uint64_u *)(v5 + a1 * v3->f0x28_64 + 16) + ((int64_t)(int32_t)a2 << 1));
            }
        }
    }
    sub_144d9dab0(&g_14aa283a0);
    return v2;
}
