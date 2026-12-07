#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455a97b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_14013f4b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa60.h"

void sub_1455a97b0(struct s_1455a97b0_0 *a1, struct s_1455a97b0_1 *a2, uint8_t a3)
{
    uint16_t v1, v3;
    uint64_t v2, v8;
    struct s_1455a97b0_32 *v4;
    struct s_1455a97b0_33 *v5;
    void *v6, *v7;
    uint8_t v9;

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
        if (v4->f0x18_8 != a3) goto continue_b8;
        v5 = (struct s_1455a97b0_33 *)v4->f0x0_64;
        if (v5 == NULL) goto continue_b8;
        v6 = (void *)sub_144d9fa60(*(uint32_u *)(*(uint64_u *)v5->f0x8_64 + 156));
        if (v6 != NULL) {
            v7 = (void *)a2->f0x0_64;
            v8 = VCALL(v6, 20)(v6, a2->f0x8_8);
            v9 = *(uint8_t *)v7;
            *(uint8_t *)v7 = v9 > (uint8_t)v8 ? (uint32_t)v9 : (uint32_t)(uint8_t)v8;
            v3 = a1->f0x30_16;
        }
    continue_b8:
        v2 = v2 + 1;
    } while (v2 < v3);
    sub_144d9dab0(&g_147c17c70); return;
}
