#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd7c20.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9b630.h"
#include "americas/src/sub_story/game/system/system_144e9b640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145546ef0.h"

void sub_145cd7c20(struct s_145cd7c20_0 *a1, struct s_145cd7c20_1 *a2)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)a1 + 512;
    sub_144e9b640(v1);
    if (a1->f0x220_32 == 32) {
        sub_144e9b630(v1); return;
    }
    v2 = a1->f0x218_32;
    a1->f0x218_32 = v2 + 1;
    if (v2 == 31) {
        a1->f0x218_32 = 0;
    }
    *(uint64_u *)((void *)a1 + ((int64_t)(int32_t)a1->f0x218_32 << 4) + 8) = a2->f0x8_64;
    a1->f0x220_32 = a1->f0x220_32 + 1;
    sub_144e9b630(v1);
    sub_145546ef0((void *)a1 + 552); return;
}
