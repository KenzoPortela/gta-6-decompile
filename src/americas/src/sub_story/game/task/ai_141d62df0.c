#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141d62df0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6450.h"
#include "americas/src/sub_story/game/peds/peds_1401a2360.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/frontend/frontend_140b89e60.h"
#include "americas/src/sub_story/game/physics/physics_140c00fc0.h"
#include "americas/src/sub_story/game/script/script_140c9b1c0.h"
#include "americas/src/sub_story/game/vfx/vfx_140f08770.h"
#include "americas/src/sub_story/game/frontend/frontend_14104efe0.h"
#include "americas/src/sub_story/game/network/network_141d63060.h"
#include "americas/src/sub_story/game/task/ai_141e32360.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145b38d50.h"

void sub_141d62df0(void)
{
    uint64_t v1;
    void *v2;

    *(uint64_u *)&g_14aa553c0 = 256;
    *(uint64_u *)&g_14aa557d4 = 256;
    *(uint64_u *)&g_14aa55be8 = 256;
    *(uint64_u *)&g_14aa55ffc = 256;
    *(v256_u *)&g_14aa56418 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_14aa56438 = 0;
    *(uint64_u *)&g_14aa56440 = 0x1e0000001e;
    *(uint8_t *)&g_14aa56448 = 0;
    *(ptr_u *)&g_14aa56410 = (void *)&g_1461dda40;
    *(uint128_t *)&g_14aa56450 = 0;
    sub_144f86dc0(&g_14aa56460);
    sub_144f86dc0(&g_14aa56498);
    sub_144f86dc0(&g_14aa564d0);
    sub_144f86dc0(&g_14aa56508);
    *(uint64_u *)&g_14aa56568 = 0;
    *(v256_u *)&g_14aa56548 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_14aa56570 = 0x1e0000001e;
    *(uint8_t *)&g_14aa56578 = 0;
    *(ptr_u *)&g_14aa56540 = (void *)&g_1461dd9d0;
    *(ptr_u *)&g_14aa56580 = (void *)&g_1461ddb68;
    *(ptr_u *)&g_14aa56588 = (void *)&g_1461ddb70;
    *(ptr_u *)&g_14aa56590 = (void *)&g_1461ddb78;
    *(ptr_u *)&g_14aa56598 = (void *)&g_1461ddb80;
    *(ptr_u *)&g_14aa565a0 = (void *)&g_1461ddb88;
    *(ptr_u *)&g_14aa565a8 = (void *)&g_1461ddb90;
    *(ptr_u *)&g_14aa565b0 = (void *)&g_1461ddb98;
    *(ptr_u *)&g_14aa565b8 = (void *)&g_1461ddba0;
    *(uint64_u *)&g_14aa565c0 = 11;
    *(v256_u *)&g_14aa56628 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_14aa56648 = 0;
    *(uint64_u *)&g_14aa56650 = 0x1e0000001e;
    *(uint8_t *)&g_14aa56658 = 0;
    *(ptr_u *)&g_14aa56620 = (void *)&g_1461ddbb0;
    v1 = 0;
    do {
        v2 = (void *)g_14aa56660 + v1;
        *(uint32_u *)v2 = 0xffffffff;
        *(uint128_t *)(g_14aa56670 + v1) = 0;
        sub_141d63060(v2, 0xffffffff);
        v1 = v1 + 48;
    } while (v1 != 1728);
    *(uint32_u *)&g_14aa56d20 = 0;
    *(uint64_u *)&g_14aa56d28 = 0;
    *(uint32_u *)&g_14aa56d30 = 0;
    sub_145b39060(&g_14aa56d40);
    sub_145b39060(&g_14aa56f10);
    *(uint128_u *)&g_14aa570e8 = 0;
    sub_141e32360(&g_14aa57100, 3000);
    *(uint64_u *)&g_14aa57350 = 0x41f00000;
    sub_145b39060(&g_14aa57360);
    sub_145b39060(&g_14aa57530);
    sub_144f86dc0(&g_14aa57750);
    sub_144f86dc0(&g_14aa57788);
    sub_144f86dc0(&g_14aa577c0);
    *(uint128_u *)&g_14aa577f8 = 0;
    *(uint64_u *)&g_14aa57810 = 32;
    return;
}
