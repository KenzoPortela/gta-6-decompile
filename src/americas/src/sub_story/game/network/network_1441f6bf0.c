#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441f6bf0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/network/network_1403db4c0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/system/system_142210390.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

void sub_1441f6bf0(struct s_1441f6bf0_0 *a1)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4;

    if (a1->f0x10_64 != 0) {
        v1 = (struct s_1457d1ec0_0 *)&g_146cb4af0;
        v2 = 1;
        v3 = 126;
        v4 = 0xc0d96f7a;
    } else {
        a1->f0x8_64 = 0x100000001;
        if ((int32_t)sub_1455dd794(1, 1)   >= 0) {
            return;
        }
        v1 = (struct s_1457d1ec0_0 *)&g_146cb4af0;
        v2 = 1;
        v3 = 140;
        v4 = 0x8afd55b5;
    }
    sub_1457d1ec0(v1, v2, v3, v4);
    sub_142212c90(a1); return;
}
