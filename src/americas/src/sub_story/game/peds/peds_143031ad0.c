#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143031ad0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c96c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141400930.h"
#include "americas/src/sub_story/game/vfx/vfx_141500bb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cdf80.h"
#include "americas/src/sub_story/game/peds/peds_141dfbe60.h"
#include "americas/src/sub_story/game/streaming/streaming_14254ad50.h"
#include "americas/src/sub_story/game/camera/camera_1426532d0.h"

void sub_143031ad0(struct s_143031ad0_0 *a1)
{
    struct s_143031ad0_32 *v1, *v3;
    struct s_1403c96c0_0 *v2;
    uint8_t v4;
    struct s_141500bb0_0 *v5;

    sub_141dfbe60(a1->f0x0_64, 48, 0, 0, 0);
    v1 = (struct s_143031ad0_32 *)a1->f0x0_64;
    if (v1->f0x30_8 == 4) {
        v2 = (struct s_1403c96c0_0 *)sub_140adfb80(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_14031ebd0(v1, 0);
            sub_1403c96c0(v2, 0); return;
        }
    }
    VCALL(v1, 79)(v1);
    sub_141400930(a1->f0x0_64, (__clobbered_rdx & 0xffffffffffffff00) | 1, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    v3 = (struct s_143031ad0_32 *)a1->f0x0_64;
    v4 = v3->f0x30_8;
    if (v4 != 4) {
        if (v4 == 3 && a1->f0x8_8 != 0) {
            sub_142653bb0(v3);
        }
    } else {
        v3->f0x101_8 = v3->f0x101_8 & 0xfe;
    }
    v5 = (struct s_141500bb0_0 *)sub_140a0aa60(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v5 == NULL) {
        return;
    }
    sub_1419cdf80(v5, 1, 1); return;
}
