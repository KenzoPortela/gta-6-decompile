#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455a4c70.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/system/system_140070d00.h"
#include "americas/src/sub_story/game/audio/audio_140397460.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/audio/audio_144acf8d0.h"
#include "americas/src/sub_story/game/task/ai_144ed1440.h"

void sub_1455a4c70(struct s_1455a4c70_0 *a1, struct s_144ed1b50_1 *a2)
{
    uint8_t v1, v2, v4, v5, v7;
    void *v3, *v6;
    v256_t v8;
    uint64_t v9, v10;
    uint8_t local_38[32];

    a1->f0x2c0_16 = 0;
    a1->f0x2c2_8 = 0;
    a1->f0xc57_8 = 0;
    if (a1->f0x2c3_8 == 3) {
        return;
    }
    if ((*(uint64_u *)&g_14a942cd0 | *(uint64_u *)&g_14a942cc0) == 0) {
        a1->f0x2c0_8 = (uint8_t)sub_144ed1b50(a1, a2, 1);
        sub_144ed19a0(a1);
        v1 = a1->f0x2c0_8;
        v2 = v1;
        if ((uint32_t)((uint64_t)v1 - 1) > 1) {
            if (v1 == 0) {
                return;
            }
        } else {
            if (*(uint8_t *)(a1->f0x0_64 + 136) != 1) goto L_b18;
            sub_140397460(a1);
            v2 = a1->f0x2c0_8;
        }
        if (v2 == 3) {
            v3 = (void *)a1->f0x0_64;
            a1->f0x2c1_8 = *(uint8_t *)(v3 + 143) ^ 1;
            a1->f0x2c2_8 = *(uint8_t *)(v3 + 142) ^ 1;
            v4 = *(uint8_t *)(v3 + 141);
            v5 = v4 ^ 1;
            goto L_b21;
        }
    L_b18:
        if ((uint8_t)(v2 - 1) > 1) {
            a1->f0x2c1_16 = 0;
            v5 = 0;
        } else {
            v6 = (void *)a1->f0x0_64;
            a1->f0x2c1_8 = *(uint8_t *)(v6 + 139) ^ 1;
            a1->f0x2c2_8 = *(uint8_t *)(v6 + 138) ^ 1;
            v7 = *(uint8_t *)(v6 + 137);
            v5 = v7 ^ 1;
        }
    L_b21:
        a1->f0xc57_8 = v5;
        if (a1->f0x2c3_8 != 1) {
            a1->f0x2c2_8 = 0;
        }
    } else {
        v8 = *(v256_u *)&g_14a942cc0;
        *(v256_u *)local_38 = v8;
        v9 = *(uint64_u *)&local_38[24];
        if (v9 != (uint64_t)sub_144ed1440) {
            ((fn_t)v9)(local_38, a1);
        } else {
            v10 = *(uint64_u *)local_38;
            if (v10 == (uint64_t)sub_140070d00) {
                ((uint64_t (*)(FD_ANYARGS))sub_140070d00)(a1, 0);
            } else if (v10 == (uint64_t)sub_144ed1490) {
                ((void (*)(FD_ANYARGS))sub_144ed1490)(a1, 144);
            } else if (v10 != (uint64_t)sub_144ed16a0) {
                ((fn_t)v10)(trunc128_256(v8), sub_144ed16a0, v9);
            } else {
                ((void (*)(FD_ANYARGS))sub_144ed16a0)(a1, 160);
            }
        }
    }
    return;
}
