#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/GENERAL.h"
#include "americas/src/sub_story/game/audio/audio_141d02bb0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/network/network_145373ee0.h"
#include "americas/src/sub_story/game/script/script_1454aaa40.h"
#include "americas/src/sub_story/game/script/script_1457f9bc0.h"

void sub_145bfd990(void)
{
    uint8_t local_28[32];

    sub_145373ee0(local_28, "AMB_SEQUENCED_%02u", 0);
    if ((uint8_t)sub_145bfdaf0(local_28) == 0) {
        sub_1457f9bc0(&g_149e8d958, 0x21ca1820, 0);
        return;
    }
    sub_145373ee0(local_28, "AMB_SEQUENCED_%02u", 1);
    if ((uint8_t)sub_145bfdaf0(local_28) == 0) {
        sub_1457f9bc0(&g_149e8d958, 0x21ca1820, 0);
        return;
    }
    sub_145373ee0(local_28, "AMB_SEQUENCED_%02u", 2);
    if ((uint8_t)sub_145bfdaf0(local_28) == 0) {
        sub_1457f9bc0(&g_149e8d958, 0x21ca1820, 0);
        return;
    }
    sub_145373ee0(local_28, "AMB_SEQUENCED_%02u", 3);
    if ((uint8_t)sub_145bfdaf0(local_28) == 0) {
        sub_1457f9bc0(&g_149e8d958, 0x21ca1820, 0);
        return;
    }
    sub_145373ee0(local_28, "AMB_SEQUENCED_%02u", 4);
    if ((uint8_t)sub_145bfdaf0(local_28) != 0) {
        sub_145373ee0(local_28, "AMB_SEQUENCED_%02u", 5);
        if ((uint8_t)sub_145bfdaf0(local_28) != 0) {
            sub_145373ee0(local_28, "AMB_SEQUENCED_%02u", 6);
            if ((uint8_t)sub_145bfdaf0(local_28) != 0) {
                sub_145373ee0(local_28, "AMB_SEQUENCED_%02u", 7);
                sub_145bfdaf0(local_28);
            }
        }
    }
    sub_1457f9bc0(&g_149e8d958, 0x21ca1820, 0);
    return;
}

int32_t sub_145bfdaf0(void *a1)
{
    uint64_t v1, v2;

    v1 = sub_144fc21d0(a1, 0);
    v2 = sub_144fc21d0("GENERAL", 0);
    return sub_1454aaa40(&g_149e8d958, (uint32_t)v1, (uint32_t)v2, 0);
}
