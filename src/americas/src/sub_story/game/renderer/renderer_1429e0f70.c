#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1429e0f70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5900.h"
#include "americas/src/sub_story/game/peds/peds_141fa7200.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe40.h"

void sub_1429e0f70(struct s_1429e0f70_0 *a1)
{
    uint32_t v1, v2, v3;
    struct s_1429e0f70_32 *v4;
    uint8_t local_18[4];
    uint32_t local_14;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0xb4_32;
    if ((uint8_t)sub_144fbbe40(v1, a1->f0xcc_32) != 0) {
        return;
    }
    v2 = (v1 >> 1) & 0x1f;
    if (v2 > 22) {
        return;
    }
    if (lshr32(0x600012, v2) & 1) {
        sub_140cb5900(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1, 0, 0, 0, 0);
    } else {
        if (v2 != 5) {
            return;
        }
        sub_141fa7200(a1, &local_14);
        v3 = local_14;
        if (v3 != 0) {
            v4 = (struct s_1429e0f70_32 *)sub_144f61f30(v3);
            if (v4 != NULL) {
                if (v4->f0x344_8 != 7) {
                    sub_144f61e80(local_18);
                }
            }
        }
    }
    return;
}
