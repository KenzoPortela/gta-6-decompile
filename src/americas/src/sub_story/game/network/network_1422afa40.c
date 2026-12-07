#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1422afa40.h"
#include "americas/src/sub_story/game/text/text_1403df190.h"
#include "americas/src/sub_story/game/text/text_14195f950.h"
#include "americas/src/sub_story/game/system/system_14220eeb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422b4260.h"
#include "americas/src/sub_story/game/network/network_144037ae0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca0b10.h"
#include "americas/src/sub_story/game/network/network_145ca0f70.h"
#include "americas/src/sub_story/game/streaming/streaming_145de0fe0.h"

void sub_1422afa40(void *a1)
{
    uint64_t v1;
    void *v2;
    uint32_t local_20;
    uint32_t local_1c;

    sub_14195fac0(&local_20);
    sub_1403df4b0(&local_1c, local_20);
    v1 = sub_145ca0b10();
    sub_145de0fe0(a1 + 0x85d30, local_1c, (uint32_t)v1);
    v2 = a1 + 0x850c8;
    if ((uint8_t)sub_144039680(v2, local_1c)   != 0) {
        sub_144039850(v2);
        sub_145ca0f70();
    }
    sub_1422b4260(a1);
    sub_14220efc0();
    return;
}
