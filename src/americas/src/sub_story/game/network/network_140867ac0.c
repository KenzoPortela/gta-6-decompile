#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140867ac0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/camera/camera_1453fb730.h"

void sub_140867ac0(struct s_140867ac0_0 *a1)
{
    uint32_t v1;
    struct s_140867ac0_32 *v2;
    uint64_t v3;
    int32_t v4;

    if (a1->f0x60_16 == 0) {
        return;
    }
    v1 = 0;
    v2 = (void *)a1 + 80;
    do {
        v3 = v2->f0x8_64 + (uint64_t)v1 * 104;
        *(uint64_u *)(v3 + 8) = sub_1453fb730(a1->f0x8_64, a1->f0x10_16, *(uint32_u *)(v3 + 20));
        v4 = v1 + 1;
        if (v4 < v2->f0x10_16) {
            v1 = v4;
        } else {
            v1 = 0;
            v2 = NULL;
        }
    } while (((v2 != NULL) | (v1 != 0)) != 0);
    return;
}
