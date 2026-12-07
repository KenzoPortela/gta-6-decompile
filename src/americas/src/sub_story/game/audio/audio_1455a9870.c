#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455a9870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ae60.h"
#include "americas/src/sub_story/game/audio/audio_14013f4b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1455a9870(struct s_1455a9870_0 *a1, void *a2, uint8_t a3)
{
    uint16_t v1, v3;
    uint64_t v2;
    struct s_1455a9870_32 *v4;
    struct s_1455a9870_33 *v5;
    void *v6;
    uint8_t v7, v9;
    struct s_1455a9870_34 *v8;

    if (a1->f0x30_16 == 0) {
        return;
    }
    sub_140004b40(&g_147c17c70);
    v1 = a1->f0x30_16;
    if (v1 == 0) {
        sub_144d9dab0(&g_147c17c70); return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)(a1->f0x28_64 + (v2 << 3));
        if (v4->f0x18_8 != a3) goto continue_b10;
        v5 = (struct s_1455a9870_33 *)v4->f0x0_64;
        if (v5 == NULL) goto continue_b10;
        v6 = (void *)v5->f0x8_64;
        v7 = *(uint8_t *)(v6 + (*(int8_t *)a2 + (uint64_t)*(uint8_t *)&g_149e40e88 * 6) + 25);
        if (v7 == 30) goto continue_b10;
        v8 = *(ptr_u *)(v6 + ((uint64_t)v7 << 3) + 160);
        if (v8 == NULL) goto continue_b10;
        v9 = v8->f0x1c6_8 - 1;
        if (v9 <= 2) {
            sub_140004330(v8, v9);
            v3 = a1->f0x30_16;
        }
    continue_b10:
        v2 = v2 + 1;
    } while (v2 < v3);
    sub_144d9dab0(&g_147c17c70); return;
}
