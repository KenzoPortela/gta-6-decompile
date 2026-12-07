#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14054ba30.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140110880.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/audio/audio_1404a4f40.h"
#include "americas/src/sub_story/game/scene/scene_140951cc0.h"
#include "americas/src/sub_story/game/task/ai_140f160e0.h"
#include "americas/src/sub_story/game/peds/peds_14143a640.h"
#include "americas/src/sub_story/game/audio/audio_141a9b620.h"
#include "americas/src/sub_story/game/camera/camera_1421055b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffdb10.h"
#include "americas/src/sub_story/game/scene/scene_145046910.h"

void sub_14054ba30(void *a1, struct s_145046be0_0 *a2, void *a3, uint32_t a4)
{
    struct s_14054ba30_33 *v1;
    struct s_144dd3390_0 *v2;
    struct s_140951cc0_0 *v3, *v4;
    struct s_14054ba30_35 *v5;
    uint16_t v6;
    void *v7, *v8, *v9;
    uint128_t local_48;
    uint8_t local_38[9];

    if (a3 == NULL) {
        return;
    }
    sub_140004b40(&g_149e38b68);
    v1 = (struct s_14054ba30_33 *)sub_14143a640(a1);
    v1->f0x0_8 = v1->f0x0_8 | (uint8_t)((uint32_t)1 << ((uint8_t)a4 & 7));
    local_48 = 0;
    v2 = (struct s_144dd3390_0 *)sub_144ddb100(1);
    if ((uint8_t)sub_144ffdf80(v2, *(uint32_u *)a3, &local_48) != 0) {
        v3 = (struct s_140951cc0_0 *)v1->f0x8_64;
        if (v3 != NULL) {
            sub_140951cc0(v3, a2, &local_48);
        } else {
            v4 = (struct s_140951cc0_0 *)sub_140f160e0(&local_48);
            v1->f0x8_64 = (uint64_t)v4;
            if (v4 != NULL) {
                sub_140951cc0(v4, a2, &local_48);
            }
        }
    }
    if (a4 != 0) {
        sub_144d9dab0(&g_149e38b68);
        return;
    }
    sub_141a9b770(local_38, &g_14764b4d8, *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1964) ^ 1);
    v5 = (struct s_14054ba30_35 *)sub_145046be0(a2);
    v6 = v5->f0xd6_16;
    if (v6 != 0xffff) {
        v7 = *(ptr_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v5->f0x7e_8 * 0x8ad0 + 0x8ac0);
        if (v7 != NULL) {
            v8 = v7 + v6 * *(uint32_u *)&g_14ab73a8c;
            if ((*(uint8_t *)(v8 + 1594) & 0x20) == 0) {
                v9 = *(ptr_u *)(v8 + 800);
                if (v9 != NULL) {
                    sub_1421055b0(v9, (void *)a2 + 256);
                }
            }
        }
    }
    if (*(uint8_t *)&local_38[8] == 1) {
        sub_1402c59f0(*(uint64_u *)local_38);
    }
    sub_144d9dab0(&g_149e38b68);
    return;
}
