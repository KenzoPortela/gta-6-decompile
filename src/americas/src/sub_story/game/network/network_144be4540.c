#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144be4540.h"
#include "americas/src/sub_story/game/audio/audio_140040510.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/network/network_1417caca0.h"
#include "americas/src/sub_story/game/network/network_1429d5ef0.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"

void sub_144be4540(int32_t a1)
{
    uint32_t v1, v4;
    struct s_144be4540_32 *v2;
    uint8_t v3;
    uint32_t local_14;

    sub_144f61e80(&local_14);
    v1 = local_14;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_144be4540_32 *)sub_144f61f30(v1);
    if (v2 != NULL) {
        v3 = v2->f0x344_8;
        if (a1 >= 1 && v3 != 7) {
            v4 = *(uint8_t *)(sub_144f61f30(local_14) + 945) + (uint32_t)a1;
            sub_144be45a0(v4); return;
        }
    }
    return;
}

void sub_144be45a0(uint32_t a1)
{
    struct s_144be45a0_32 *v1;
    uint32_t v2, v3;
    uint32_t local_1c;

    sub_144f61e80(&local_1c);
    v1 = (struct s_144be45a0_32 *)sub_144f61f30(local_1c);
    if (v1 != NULL) {
        v2 = v1->f0x3b1_8;
        v3 = a1 - v2;
        if (a1 > v2) {
            *(uint32_u *)&g_14a9ec590 = *(uint32_u *)&g_14a9ec590 + v3;
            sub_1417cafa0(v1, a1);
            if ((int32_t)a1 > (int32_t)v2) {
                sub_1429d5ef0(v1); return;
            }
        }
    }
    return;
}
