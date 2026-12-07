#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144055940.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/camera/camera_140a4db30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144055940(uint64_t a1, struct s_144055950_0 *a2)
{
    sub_144055950(a2); return;
}

void sub_144055950(struct s_144055950_0 *a1)
{
    uint16_t v1, v5;
    uint64_t v2, v3, v4;
    struct s_1403c9020_0 *v6;

    v1 = a1->f0x10_16;
    if (v1 == 0) {
        if (a1->f0x12_16 != 0) {
            v2 = a1->f0x8_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 8;
    v4 = 0;
    v5 = v1;
    do {
        v6 = *(ptr_u *)(a1->f0x8_64 + v3);
        if (v6 != NULL) {
            sub_1403c9020((void *)v6 + 32);
            sub_1403c9020((void *)v6 + 16);
            sub_1403c9020(v6);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 48);
            v5 = a1->f0x10_16;
        }
        v4 = v4 + 1;
        v3 = v3 + 16;
    } while (v4 < v5);
    if (a1->f0x12_16 != 0) {
        v2 = a1->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
