#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1457c2f00.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/animation/animation_140e143b0.h"
#include "americas/src/sub_story/game/weapons/weapons_1417bbfc0.h"

void sub_1457c2f00(struct s_1457c2f00_0 *a1)
{
    uint16_t v1;
    void *v2;
    struct s_1417bbfc0_0 *v3;
    struct s_1457c2f00_32 *v4;
    uint64_t v5;

    v1 = a1->f0x140_16;
    v2 = (void *)a1->f0x138_64;
    v3 = (struct s_1417bbfc0_0 *)sub_140e14650(v2, v1);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1457c2f00_32 *)sub_140a09cc0(v2, v1);
    if (v4 == NULL) {
        return;
    }
    if ((v4->f0xb4_32 & 0x3e) == 50) {
        v5 = a1->f0x518_64;
        if ((int32_t)v5 <= -1) {
            a1->f0x518_64 = v5 & 0xffffffff7fffffff;
        }
        sub_1417bbfc0(v3, 0); return;
    }
    return;
}
