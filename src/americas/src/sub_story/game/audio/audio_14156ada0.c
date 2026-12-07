#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14156ada0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/peds/peds_141a01960.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_1454868d0.h"

void sub_14156ada0(struct s_141a01960_0 *a1, uint32_t a2, uint32_t a3)
{
    sub_14156adb0(a1, a2, a3); return;
}

void sub_14156adb0(struct s_141a01960_0 *a1, uint32_t a2, uint32_t a3)
{
    sub_14156adc0(a1, a3, a2); return;
}

void sub_14156adc0(struct s_141a01960_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    void *v2;
    uint8_t local_1c[4];

    if (a1 == NULL) {
        return;
    }
    v1 = sub_1454868d0(a1, a2);
    if (v1 != 0) {
        sub_140004b40(&g_147663cc0);
        if ((*(uint8_t *)(v1 + 109) & 0x40) != 0) {
            v2 = (void *)(v1 + 111);
            *(uint8_t *)v2 = (*(uint8_t *)v2 & 0x7f) | ((a3 != -1) << 7);
            *(uint8_t *)(v1 + 112) = a3;
            sub_141a01960(a1, 0, 1, 0, 0, local_1c, 0);
        }
        sub_144d9dab0(&g_147663cc0); return;
    }
    return;
}
