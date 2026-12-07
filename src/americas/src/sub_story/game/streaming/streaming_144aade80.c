#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144aade80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_141079700.h"
#include "americas/src/sub_story/game/audio/audio_14194d230.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd3ae0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

void sub_144aade80(struct s_144aade80_0 *a1, struct s_141079700_0 *a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v4, v5;
    void *v2;
    struct s_144aade80_33 *v3;
    struct s_144aade80_32 *v6;
    uint8_t local_34[22];
    uint32_t local_1c;

    if (a1 == NULL) {
        return;
    }
    v1 = sub_1450ab0d0(a1->f0x9c_32);
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(v1 + 400);
    *(uint32_u *)local_34 = 0;
    *(uint8_t *)&local_34[4] = 1;
    *(uint64_u *)&local_34[6] = 0;
    *(uint64_u *)&local_34[13] = 0;
    *(uint8_t *)&local_34[21] = 1;
    *(uint8_t *)&local_34[10] = 1;
    *(uint8_t *)&local_34[5] = a4;
    if (a3 == 0) {
        v3 = (struct s_144aade80_33 *)sub_14194d230(v2, local_34);
        v4 = v3->f0x0_64;
        v5 = v3->f0x8_64;
        if (((v4 != 0) & (v5 != 0)) == 0) {
            return;
        }
    } else {
        local_1c = a3;
        v6 = (struct s_144aade80_32 *)sub_141bd3c00(v2, &local_1c, local_34);
        v4 = v6->f0x0_64;
        v5 = v6->f0x8_64;
        if (((v5 != 0) & (v4 != 0)) != 1) {
            return;
        }
    }
    sub_141079700(a2, v4, v5);
    return;
}
