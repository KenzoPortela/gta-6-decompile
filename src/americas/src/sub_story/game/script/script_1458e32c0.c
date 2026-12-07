#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1458e32c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140803cf0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1410eaa40.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/network/network_1419bac20.h"
#include "americas/src/sub_story/game/frontend/frontend_141a91a00.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/renderer/renderer_1458e3390.h"

void sub_1458e32c0(struct class_146663950 *a1)
{
    struct s_1458e32c0_32 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (struct s_1458e32c0_32 *)a1->f0x10_64;
    if ((uint8_t)sub_141a91a00(a1) != 0) {
        if (sub_1411d14d0(a1->f0x140_32) == 0) {
            if ((*(uint8_t *)(sub_144dd7540(v1->f0x9c_32) + 1376) & 0x20) == 0) goto L_1458e32d6;
        }
        sub_1419bac20((void *)a1 + 968, sub_1410eaa40(a1, 1));
        a1->f0xca_8 = a1->f0xca_8 | 2;
        v2 = 43;
        sub_140ecd880(a1, v2); return;
    }
L_1458e32d6:
    a1->f0xca_8 = a1->f0xca_8 | 2;
    if ((int8_t)a1->f0x1c2_8 < 0) {
        v2 = 45;
        sub_140ecd880(a1, v2); return;
    }
    if ((uint8_t)sub_1458e3390(v1) != 0) {
        v3 = a1->f0x310_32;
        if ((uint8_t)sub_140803cf0(sub_1411d14d0(a1->f0x140_32), v3, 47) == 0) {
            v2 = 56;
            sub_140ecd880(a1, v2); return;
        }
    }
    v2 = 46;
    sub_140ecd880(a1, v2); return;
}
