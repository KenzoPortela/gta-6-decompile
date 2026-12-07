#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140c3df80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e90.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1404ddea0.h"
#include "americas/src/sub_story/game/renderer/renderer_14093bc40.h"
#include "americas/src/sub_story/game/task/ai_140c3e0b0.h"
#include "americas/src/sub_story/game/audio/audio_140c3e170.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8210.h"

void sub_140c3df80(struct class_1465cf1b0 *a1)
{
    struct s_140c3df80_32 *v1;
    void *v2, *v4, *v5;
    struct s_140c3df80_33 *v3;
    uint8_t local_58[25];
    uint8_t local_38[24];

    v1 = (struct s_140c3df80_32 *)sub_144db7a60(a1->f0x10_64);
    if (a1->f0x34_32 != 1) {
        v2 = (void *)a1 + 32;
        sub_140c3e170(v2, 0x7e2ebc56, v1);
        v3 = (struct s_140c3df80_33 *)sub_144ecfea0(sub_144d9f7c0(v1->f0x9c_32));
        *(uint128_t *)local_58 = *(uint128_t *)v3;
        *(uint64_u *)&local_58[16] = v3->f0x10_64;
        *(uint8_t *)&local_58[24] = v3->f0x18_8;
        sub_144fb8210(local_58, local_38, 0);
        ((uint64_t (*)(FD_ANYARGS))sub_1404ddea0)(v2, local_38, 0);
    }
    if (a1->f0x64_32 != 1) {
        v4 = (void *)a1 + 80;
        sub_140c3e0b0(v4, 0xdb546a5e, v1);
        *(uint64_u *)local_58 = 0;
        *(uint64_u *)&local_58[8] = 0xc0490fdb;
        sub_14125bc70(v4, local_58);
    }
    if (a1->f0x4c_32 != 1) {
        v5 = (void *)a1 + 56;
        sub_140c3e0b0(v5, 0xac06b78c, v1);
        *(uint64_u *)local_58 = 0;
        *(uint64_u *)&local_58[8] = 0x40490fdb;
        sub_14125bc70(v5, local_58);
    }
    if (a1->f0x94_32 != 1) {
        sub_14004cf50((void *)a1 + 128, 0x17adb7b, v1); return;
    }
    return;
}
