#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1410d5b60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/physics/physics_140057af0.h"
#include "americas/src/sub_story/game/script/script_1400c70c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_1410d5ce0.h"
#include "americas/src/sub_story/game/physics/physics_1416d3420.h"
#include "americas/src/sub_story/game/system/system_143314760.h"
#include "americas/src/sub_story/game/streaming/streaming_143336130.h"
#include "americas/src/sub_story/game/peds/peds_144fde830.h"
#include "americas/src/sub_story/game/system/system_1454f4ff0.h"

void sub_1410d5b60(struct s_1410d5b60_0 *a1)
{
    uint32_t v1, v6, v7, v10, v11, v13;
    struct s_1410d5b60_32 *v2;
    uint64_t v3;
    struct s_1410d5b60_33 *v4;
    struct s_1410d5b60_34 *v5;
    void *v8, *v12;
    struct s_1410d5b60_35 *v9;
    uint8_t local_4d;
    uint32_t local_4c;
    uint8_t local_48[16];
    uint8_t local_38[32];

    if ((uint8_t)sub_1410d5ce0() == 0) {
        return;
    }
    sub_1416d34a0(&local_4c);
    v1 = local_4c;
    if (v1 != 0) {
        sub_143314760(v1);
    }
    local_4d = 0;
    v2 = (struct s_1410d5b60_32 *)a1->f0x20_64;
    if (v2 != NULL) {
        local_4d = 1;
        v3 = v2->f0x60_64;
        v4 = (struct s_1410d5b60_33 *)sub_140203e00();
        *(uint64_u *)local_48 = v3;
        *(ptr_u *)local_38 = local_48;
        *(ptr_u *)&local_48[8] = &local_4d;
        *(ptr_u *)&local_38[8] = (void *)sub_143336130;
        *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_1454f4ff0(v4->f0x3f0_32, v4->f0x3f8_64, local_38);
    }
    v5 = *(ptr_u *)&g_1492e0468;
    if (v5 == NULL) {
        return;
    }
    v6 = v5->f0x3c_32;
    if (v6 == 0) {
        return;
    }
    v7 = 0;
    do {
        v8 = (void *)v5->f0x40_64;
        v9 = (struct s_1410d5b60_35 *)sub_144fdebb0(v5->f0x3c_32, v8, v7);
        if (v9 == NULL) goto continue_b14;
        v10 = v9->f0x10_32;
        if (!((v10 >> 29) & 1)) {
            if (local_4d == 1) {
                v11 = v10 | 0x10;
            } else {
                v11 = v10 & 0xdfffffef;
            }
            v9->f0x10_32 = v11;
        }
        v12 = (void *)v9->f0x8_64;
        if (v12 != NULL) {
            VCALL(v12, 37)(v12, v8, v7);
            v5 = *(ptr_u *)&g_1492e0468;
        }
    continue_b14:
        v13 = v7 + 1;
        v7 = v13;
    } while (v6 != v7);
    return;
}
