#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145952fc0.h"
#include "americas/src/sub_story/game/audio/audio_14129cb10.h"
#include "americas/src/sub_story/game/task/ai_141905900.h"
#include "americas/src/sub_story/game/physics/physics_141c75310.h"
#include "americas/src/sub_story/game/physics/physics_141c75320.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144087060.h"
#include "americas/src/sub_story/game/physics/physics_14409c3a0.h"
#include "americas/src/sub_story/game/physics/physics_14409c880.h"
#include "americas/src/sub_story/game/physics/physics_14409d920.h"
#include "americas/src/sub_story/game/physics/physics_14409de40.h"
#include "americas/src/sub_story/game/physics/physics_14409e390.h"
#include "americas/src/sub_story/game/physics/physics_14409e900.h"
#include "americas/src/sub_story/game/physics/physics_14409ec50.h"
#include "americas/src/sub_story/game/physics/physics_14409f0d0.h"
#include "americas/src/sub_story/game/physics/physics_14409f600.h"
#include "americas/src/sub_story/game/physics/physics_14409fb30.h"
#include "americas/src/sub_story/game/physics/physics_1440a00e0.h"
#include "americas/src/sub_story/game/physics/physics_1440a05a0.h"
#include "americas/src/sub_story/game/physics/physics_1440a08f0.h"
#include "americas/src/sub_story/game/physics/physics_1440a0d30.h"
#include "americas/src/sub_story/game/physics/physics_1440a1180.h"
#include "americas/src/sub_story/game/physics/physics_1440a1680.h"
#include "americas/src/sub_story/game/audio/audio_1440ae940.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145952fc0(void)
{
    uint16_t v1, v4;
    void *v2, *v3;

    if (*(uint8_t *)&g_1499a7730 != 0) {
        return;
    }
    v1 = *(uint16_u *)&g_1499a7748;
    v2 = *(ptr_u *)&g_1499a7738;
    *(uint8_t *)&g_1499a7730 = 1;
    if (v1 > 40) {
        v3 = v2;
    } else {
        v4 = *(uint16_u *)&g_1499a7740;
        v3 = (void *)sub_144d9c140(8, 328);
        memcpy(v3, v2, (uint32_t)v4 << 3);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        *(uint16_u *)&g_1499a7748 = 41;
        *(ptr_u *)&g_1499a7738 = v3;
    }
    *(uint16_u *)&g_1499a7740 = 41;
    memset(v3, 0, 328);
    sub_145953150();
    sub_145953160();
    sub_145953170();
    sub_145953180();
    sub_145953190();
    sub_1459531a0();
    sub_1459531b0();
    sub_1459531c0();
    sub_1459531d0();
    sub_1459531e0();
    sub_145953140();
    sub_1459531f0();
    sub_145953200();
    sub_145953210();
    sub_145953220();
    sub_145953230();
    sub_145953240();
    sub_145953250();
    sub_145953260();
    sub_145953270();
    sub_145953280();
    sub_145953290();
    sub_1459532a0();
    sub_1459532b0();
    sub_1459532c0();
    sub_1459532d0();
    sub_1459532e0();
    sub_1459532f0();
    sub_145953300();
    sub_145953310();
    sub_145953320();
    sub_145953330();
    sub_141c75310();
    sub_145953340();
    sub_145953350();
    sub_145953360();
    sub_145953370();
    sub_141c75320();
    sub_145953380();
    sub_145953390(); return;
}

void sub_145953140(void)
{
    sub_14129cb10(&g_1499a6d48); return;
}

void sub_145953150(void)
{
    sub_14129cb10(&g_1499a7750); return;
}

void sub_145953160(void)
{
    sub_14129cb10(&g_1499a7770); return;
}

void sub_145953170(void)
{
    sub_14129cb10(&g_1499a7790); return;
}

void sub_145953180(void)
{
    sub_14129cb10(&g_1499a77b0); return;
}

void sub_145953190(void)
{
    sub_14129cb10(&g_1499a77d0); return;
}

void sub_1459531a0(void)
{
    sub_14129cb10(&g_1499a77f0); return;
}

void sub_1459531b0(void)
{
    sub_14129cb10(&g_1499a7810); return;
}

void sub_1459531c0(void)
{
    sub_14129cb10(&g_1499a7830); return;
}

void sub_1459531d0(void)
{
    sub_14129cb10(&g_1499a7850); return;
}

void sub_1459531e0(void)
{
    sub_14129cb10(&g_1499a7870); return;
}

void sub_1459531f0(void)
{
    sub_14129cb10(&g_1499a7890); return;
}

void sub_145953200(void)
{
    sub_14129cb10(&g_1499a7950); return;
}

void sub_145953210(void)
{
    sub_14129cb10(&g_1499a7970); return;
}

void sub_145953220(void)
{
    sub_14129cb10(&g_1499a78b0); return;
}

void sub_145953230(void)
{
    sub_14129cb10(&g_1499a78d0); return;
}

void sub_145953240(void)
{
    sub_14129cb10(&g_1499a78f0); return;
}

void sub_145953250(void)
{
    sub_14129cb10(&g_1499a7910); return;
}

void sub_145953260(void)
{
    sub_14129cb10(&g_1499a7930); return;
}

void sub_145953270(void)
{
    sub_14129cb10(&g_1499a7990); return;
}

void sub_145953280(void)
{
    sub_14129cb10(&g_1499a79b0); return;
}

void sub_145953290(void)
{
    sub_14129cb10(&g_1499a79d0); return;
}

void sub_1459532a0(void)
{
    sub_14129cb10(&g_1499a74f0); return;
}

void sub_1459532b0(void)
{
    sub_14129cb10(&g_1499a7510); return;
}

void sub_1459532c0(void)
{
    sub_14129cb10(&g_1499a7530); return;
}

void sub_1459532d0(void)
{
    sub_14129cb10(&g_1499a7550); return;
}

void sub_1459532e0(void)
{
    sub_14129cb10(&g_1499a7570); return;
}

void sub_1459532f0(void)
{
    sub_14129cb10(&g_1499a7590); return;
}

void sub_145953300(void)
{
    sub_14129cb10(&g_1499a75b0); return;
}

void sub_145953310(void)
{
    sub_14129cb10(&g_1499a75d0); return;
}

void sub_145953320(void)
{
    sub_14129cb10(&g_1499a75f0); return;
}

void sub_145953330(void)
{
    sub_14129cb10(&g_1499a7610); return;
}

void sub_145953340(void)
{
    sub_14129cb10(&g_1499a7650); return;
}

void sub_145953350(void)
{
    sub_14129cb10(&g_1499a7670); return;
}

void sub_145953360(void)
{
    sub_14129cb10(&g_1499a7690); return;
}

void sub_145953370(void)
{
    sub_14129cb10(&g_1499a76b0); return;
}

void sub_145953380(void)
{
    sub_14129cb10(&g_1499a76f0); return;
}

void sub_145953390(void)
{
    sub_14129cb10(&g_1499a7710); return;
}
