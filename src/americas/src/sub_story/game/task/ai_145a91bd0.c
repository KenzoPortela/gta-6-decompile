#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a91bd0.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/system/system_141661c00.h"
#include "americas/src/sub_story/game/system/system_141d109a0.h"
#include "americas/src/sub_story/game/audio/audio_141d109b0.h"
#include "americas/src/sub_story/game/system/system_141d109e0.h"
#include "americas/src/sub_story/game/task/ai_141d10a30.h"
#include "americas/src/sub_story/game/system/system_142213c90.h"
#include "americas/src/sub_story/game/system/system_142217460.h"
#include "americas/src/sub_story/game/system/system_14221b0f0.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145a91bd0(uint64_t a1)
{
    struct s_14221edc0_1 *v1;
    uint32_t v2;
    uint64_t v3;

    if ((int32_t)sub_1455dcf74() < 0) {
        __trap("bp");
    }
    sub_145a91c30();
    *(uint64_u *)&g_1475e7018 = a1;
    v1 = *(ptr_u *)__p___argv();
    v2 = *(uint32_u *)__p___argc();
    v3 = sub_141d109b0(v2, v1, sub_140004810);
    sub_141d109a0();
    sub_1455dcf80();
    return v3;
}

void sub_145a91c30(void)
{
    sub_145a91c40(); return;
}

void sub_145a91c40(void)
{
    *(uint64_u *)&g_1471b9050 = sub_141662430(0);
    *(uint64_u *)&g_1471b9058 = sub_141662430(0);
    *(uint64_u *)&g_1471b9070 = sub_141662430(0);
    *(uint64_u *)&g_1471b9078 = sub_141662430(0);
    *(uint64_u *)&g_1471b9080 = sub_141662430(0);
    *(uint64_u *)&g_1471b9088 = sub_141662430(0);
    sub_141d109e0(&g_1471b9090, 1, 1);
    sub_141d10a30(); return;
}
