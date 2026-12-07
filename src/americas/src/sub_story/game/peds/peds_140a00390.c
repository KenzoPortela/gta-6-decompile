#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140a00390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/task/ai_143410d60.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/audio/audio_1451dbd20.h"

int8_t sub_140a00390(struct s_140a003e0_0 *a1)
{
    if (a1 != NULL) {
        sub_140a003c0(a1);
    }
    return a1 != NULL;
}

void sub_140a003c0(struct s_140a003e0_0 *a1)
{
    sub_140a003e0(a1);
    sub_140a00460(a1); return;
}

void sub_140a003e0(struct s_140a003e0_0 *a1)
{
    struct s_140a003e0_32 *v1;
    void *v2, *v4;
    uint32_t v3;

    v1 = (struct s_140a003e0_32 *)a1->f0x1210_64;
    if (v1 != NULL) {
        v2 = (void *)a1 + 4616;
        sub_143410d60(a1, v1->f0x9c_32);
        sub_144fdb1c0(v2, 0);
    }
    v3 = a1->f0x1220_32;
    if (v3 != -1) {
        v4 = (void *)a1 + (uint32_t)sub_1451dbd20(v3) * 144;
        if ((uint8_t)sub_140afba50(*(uint32_u *)(v4 + 100), *(uint32_u *)(v4 + 104)) == 0) {
            sub_140afb970(a1, 1); return;
        }
    }
    return;
}
