#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/audio/audio_140279ff0.h"
#include "americas/src/sub_story/game/audio/audio_1411b0bc0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/camera/camera_1451cca70.h"

void sub_140127220(struct s_140127220_0 *a1)
{
    uint16_t v1;

    v1 = a1->f0x50_16;
    if ((uint8_t)sub_144ddb170(v1) == 0) {
        sub_140127320(a1, 3); return;
    }
    if ((uint8_t)sub_1451cca70(v1) == 0) {
        if ((uint8_t)sub_140279ff0(a1->f0x50_16) != 0) {
            sub_140127320(a1, 3); return;
        }
    }
    VCALL(a1, 9)(a1);
    if ((uint8_t)sub_1451cca70(a1->f0x50_16) == 0 || a1->f0x54_32 == 6) {
        return;
    }
    VCALL(a1, 4)(a1);
    a1->f0x14_32 = f32_to_i64_trunc((float)(int64_t)(uint64_t)*(uint32_u *)(*(uint64_u *)&g_14a924088 + 5448) * 5.3333335f);
    a1->f0x2c_32 = *(uint32_u *)(g_14aa31a7c + ((uint64_t)a1->f0x5c_32 << 5));
    a1->f0x44_32 = *(uint32_u *)&g_14abbef40;
    sub_1411b0bc0(a1, 5);
    VCALL(a1, 3)(a1, 5); return;
}
