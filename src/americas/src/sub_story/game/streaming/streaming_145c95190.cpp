#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145c95190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_140fe4630.h"
#include "americas/src/sub_story/game/renderer/renderer_14154a0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14176b020.h"
#include "americas/src/sub_story/game/audio/audio_14184e3d0.h"
#include "americas/src/sub_story/game/script/script_14196bc10.h"
#include "americas/src/sub_story/game/weapons/weapons_141f68d70.h"
#include "americas/src/sub_story/game/weapons/weapons_141f68da0.h"
#include "americas/src/sub_story/game/control/control_14224a940.h"
#include "americas/src/sub_story/game/control/control_14224a950.h"
#include "americas/src/sub_story/game/control/control_14224b060.h"
#include "americas/src/sub_story/game/control/control_14224b280.h"
#include "americas/src/sub_story/game/script/script_14224b2f0.h"
#include "americas/src/sub_story/game/control/control_14224b520.h"
#include "americas/src/sub_story/game/control/control_14224b530.h"
#include "americas/src/sub_story/game/weapons/weapons_14224b550.h"
#include "americas/src/sub_story/game/control/control_14224b880.h"
#include "americas/src/sub_story/game/control/control_14224b890.h"
#include "americas/src/sub_story/game/task/ai_14224b8a0.h"
#include "americas/src/sub_story/game/control/control_14224b980.h"
#include "americas/src/sub_story/game/control/control_14224b9f0.h"
#include "americas/src/sub_story/game/control/control_14224c090.h"
#include "americas/src/sub_story/game/control/control_14224c0a0.h"
#include "americas/src/sub_story/game/control/control_14224c0b0.h"
#include "americas/src/sub_story/game/control/control_14224c120.h"
#include "americas/src/sub_story/game/physics/physics_14224c130.h"
#include "americas/src/sub_story/game/script/script_14224c1e0.h"
#include "americas/src/sub_story/game/script/script_14224c1f0.h"
#include "americas/src/sub_story/game/control/control_14224c200.h"
#include "americas/src/sub_story/game/control/control_14224cc10.h"
#include "americas/src/sub_story/game/control/control_14224cc60.h"
#include "americas/src/sub_story/game/control/control_14224cf00.h"
#include "americas/src/sub_story/game/control/control_14224d790.h"
#include "americas/src/sub_story/game/control/control_14224d7a0.h"
#include "americas/src/sub_story/game/control/control_14224d810.h"
#include "americas/src/sub_story/game/audio/audio_14224de00.h"
#include "americas/src/sub_story/game/audio/audio_14224de30.h"
#include "americas/src/sub_story/game/audio/audio_14224df20.h"
#include "americas/src/sub_story/game/audio/audio_14224df30.h"
#include "americas/src/sub_story/game/audio/awarenessDotVisible.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1458a9940.h"
#include "americas/src/sub_story/game/peds/peds_1458a99a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c96b90.h"
#include "americas/src/sub_story/game/streaming/streaming_145c96be0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c96c40.h"
#include "americas/src/sub_story/game/streaming/streaming_145c96c70.h"
#include "americas/src/sub_story/game/streaming/streaming_145c96ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c96f80.h"
#include "americas/src/sub_story/game/streaming/streaming_145c97000.h"

void sub_145c95190(void)
{
    uint32_t v1, v2;

    if (*(int32_u *)&g_147455674 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147455674);
        if (*(uint32_u *)&g_147455674 == -1) {
            sub_14184e3d0();
            v1 = atomic_add32((uint64_t)&g_147bc7cf8, 1);
            v2 = v1 + 1;
            *(uint32_u *)&g_147455670 = v2;
            sub_1455db934(&g_147455674); return;
        }
    }
    return;
}

uint64_t sub_145c95200(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14684b868));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14684b868)), ((uint64_t)(sub_14224df20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145c97000)), ((uint64_t)(sub_14224df30)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14154a0a0());
    }
    return (uint64_t)v1;
}

void sub_145c95260(void)
{
    uint32_t v1, v2;

    if (*(int32_u *)&g_14745567c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14745567c);
        if (*(uint32_u *)&g_14745567c == -1) {
            sub_14184e3d0();
            v1 = atomic_add32((uint64_t)&g_147bc7cf8, 1);
            v2 = v1 + 1;
            *(uint32_u *)&g_147455678 = v2;
            sub_1455db934(&g_14745567c); return;
        }
    }
    return;
}

void sub_145c952d0(void)
{
    uint32_t v1, v2;

    if (*(int32_u *)&g_147455684 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147455684);
        if (*(uint32_u *)&g_147455684 == -1) {
            sub_14184e3d0();
            v1 = atomic_add32((uint64_t)&g_147bc7cf8, 1);
            v2 = v1 + 1;
            *(uint32_u *)&g_147455680 = v2;
            sub_1455db934(&g_147455684); return;
        }
    }
    return;
}

uint64_t sub_145c95340(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14684b9c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14684b9c0)), ((uint64_t)(sub_140fe4630)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145c96f80)), ((uint64_t)(sub_14224de00)), ((uint64_t)(sub_14224b2c0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458a9940());
    }
    return (uint64_t)v1;
}

void sub_145c953a0(void)
{
    uint32_t v1, v2;

    if (*(int32_u *)&g_14745568c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14745568c);
        if (*(uint32_u *)&g_14745568c == -1) {
            sub_14184e3d0();
            v1 = atomic_add32((uint64_t)&g_147bc7cf8, 1);
            v2 = v1 + 1;
            *(uint32_u *)&g_147455688 = v2;
            sub_1455db934(&g_14745568c); return;
        }
    }
    return;
}

void sub_145c95410(void)
{
    uint32_t v1, v2;

    if (*(int32_u *)&g_147455694 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147455694);
        if (*(uint32_u *)&g_147455694 == -1) {
            sub_14184e3d0();
            v1 = atomic_add32((uint64_t)&g_147bc7cf8, 1);
            v2 = v1 + 1;
            *(uint32_u *)&g_147455690 = v2;
            sub_1455db934(&g_147455694); return;
        }
    }
    return;
}

uint64_t sub_145c95480(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14684bb78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14684bb78)), ((uint64_t)(class_14619a320__vf16)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14224d7a0)), ((uint64_t)(sub_14224d7e0)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458a99a0());
    }
    return (uint64_t)v1;
}

void sub_145c954e0(void)
{
    uint32_t v1, v2;

    if (*(int32_u *)&g_14745569c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14745569c);
        if (*(uint32_u *)&g_14745569c == -1) {
            sub_14184e3d0();
            v1 = atomic_add32((uint64_t)&g_147bc7cf8, 1);
            v2 = v1 + 1;
            *(uint32_u *)&g_147455698 = v2;
            sub_1455db934(&g_14745569c); return;
        }
    }
    return;
}

uint64_t sub_145c95550(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14684bbc8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14684bbc8)), ((uint64_t)(class_14619a3f0__vf16)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f68da0)), ((uint64_t)(sub_14224d6e0)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458a99a0());
    }
    return (uint64_t)v1;
}

void sub_145c955b0(void)
{
    uint32_t v1, v2;

    if (*(int32_u *)&g_1474556a4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1474556a4);
        if (*(uint32_u *)&g_1474556a4 == -1) {
            sub_14184e3d0();
            v1 = atomic_add32((uint64_t)&g_147bc7cf8, 1);
            v2 = v1 + 1;
            *(uint32_u *)&g_1474556a0 = v2;
            sub_1455db934(&g_1474556a4); return;
        }
    }
    return;
}

uint64_t sub_145c95620(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14684bbe8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14684bbe8)), ((uint64_t)(class_14619a4c0__vf16)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14176b020)), ((uint64_t)(sub_14224d4b0)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458a9940());
    }
    return (uint64_t)v1;
}

void sub_145c95680(void)
{
    uint32_t v1, v2;

    if (*(int32_u *)&g_1474556ac > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1474556ac);
        if (*(uint32_u *)&g_1474556ac == -1) {
            sub_14184e3d0();
            v1 = atomic_add32((uint64_t)&g_147bc7cf8, 1);
            v2 = v1 + 1;
            *(uint32_u *)&g_1474556a8 = v2;
            sub_1455db934(&g_1474556ac); return;
        }
    }
    return;
}

void sub_145c956f0(void)
{
    uint32_t v1, v2;

    if (*(int32_u *)&g_1474556b4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1474556b4);
        if (*(uint32_u *)&g_1474556b4 == -1) {
            sub_14184e3d0();
            v1 = atomic_add32((uint64_t)&g_147bc7cf8, 1);
            v2 = v1 + 1;
            *(uint32_u *)&g_1474556b0 = v2;
            sub_1455db934(&g_1474556b4); return;
        }
    }
    return;
}

uint64_t sub_145c95760(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14684be58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14684be58)), ((uint64_t)(sub_140fe4630)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14224cc10)), ((uint64_t)(sub_14224cc40)), ((uint64_t)(sub_14224b2c0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14154a0a0());
    }
    return (uint64_t)v1;
}

void sub_145c957c0(void)
{
    uint32_t v1, v2;

    if (*(int32_u *)&g_1474556bc > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1474556bc);
        if (*(uint32_u *)&g_1474556bc == -1) {
            sub_14184e3d0();
            v1 = atomic_add32((uint64_t)&g_147bc7cf8, 1);
            v2 = v1 + 1;
            *(uint32_u *)&g_1474556b8 = v2;
            sub_1455db934(&g_1474556bc); return;
        }
    }
    return;
}

void sub_145c95830(void)
{
    uint32_t v1, v2;

    if (*(int32_u *)&g_1474556c4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1474556c4);
        if (*(uint32_u *)&g_1474556c4 == -1) {
            sub_14184e3d0();
            v1 = atomic_add32((uint64_t)&g_147bc7cf8, 1);
            v2 = v1 + 1;
            *(uint32_u *)&g_1474556c0 = v2;
            sub_1455db934(&g_1474556c4); return;
        }
    }
    return;
}

uint64_t sub_145c958a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14684bf28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14684bf28)), ((uint64_t)(class_146196af0__vf16)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14196bc10)), ((uint64_t)(sub_14224c1f0)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14154a0a0());
    }
    return (uint64_t)v1;
}

void sub_145c95900(void)
{
    uint32_t v1, v2;

    if (*(int32_u *)&g_1474556cc > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1474556cc);
        if (*(uint32_u *)&g_1474556cc == -1) {
            sub_14184e3d0();
            v1 = atomic_add32((uint64_t)&g_147bc7cf8, 1);
            v2 = v1 + 1;
            *(uint32_u *)&g_1474556c8 = v2;
            sub_1455db934(&g_1474556cc); return;
        }
    }
    return;
}

uint64_t sub_145c95970(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14684bf50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14684bf50)), ((uint64_t)(sub_140fe4630)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145c96ca0)), ((uint64_t)(sub_14224c120)), ((uint64_t)(sub_14224b2c0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14154a0a0());
    }
    return (uint64_t)v1;
}

void sub_145c959d0(void)
{
    uint32_t v1, v2;

    if (*(int32_u *)&g_1474556d4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1474556d4);
        if (*(uint32_u *)&g_1474556d4 == -1) {
            sub_14184e3d0();
            v1 = atomic_add32((uint64_t)&g_147bc7cf8, 1);
            v2 = v1 + 1;
            *(uint32_u *)&g_1474556d0 = v2;
            sub_1455db934(&g_1474556d4); return;
        }
    }
    return;
}

uint64_t sub_145c95a40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14684bfa8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14684bfa8)), ((uint64_t)(class_14619a890__vf16)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f68d70)), ((uint64_t)(sub_14224c0a0)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14154a0a0());
    }
    return (uint64_t)v1;
}

void sub_145c95aa0(void)
{
    uint32_t v1, v2;

    if (*(int32_u *)&g_1474556dc > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1474556dc);
        if (*(uint32_u *)&g_1474556dc == -1) {
            sub_14184e3d0();
            v1 = atomic_add32((uint64_t)&g_147bc7cf8, 1);
            v2 = v1 + 1;
            *(uint32_u *)&g_1474556d8 = v2;
            sub_1455db934(&g_1474556dc); return;
        }
    }
    return;
}

uint64_t sub_145c95b10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14684bff8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14684bff8)), ((uint64_t)(sub_140fe4630)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145c96c70)), ((uint64_t)(sub_14224b980)), ((uint64_t)(sub_14224b2c0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14154a0a0());
    }
    return (uint64_t)v1;
}

void sub_145c95b70(void)
{
    uint32_t v1, v2;

    if (*(int32_u *)&g_1474556e4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1474556e4);
        if (*(uint32_u *)&g_1474556e4 == -1) {
            sub_14184e3d0();
            v1 = atomic_add32((uint64_t)&g_147bc7cf8, 1);
            v2 = v1 + 1;
            *(uint32_u *)&g_1474556e0 = v2;
            sub_1455db934(&g_1474556e4); return;
        }
    }
    return;
}

uint64_t sub_145c95be0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14684c018));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14684c018)), ((uint64_t)(sub_14224b880)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145c96c40)), ((uint64_t)(sub_14224b890)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14154a0a0());
    }
    return (uint64_t)v1;
}

void sub_145c95c40(void)
{
    uint32_t v1, v2;

    if (*(int32_u *)&g_1474556ec > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1474556ec);
        if (*(uint32_u *)&g_1474556ec == -1) {
            sub_14184e3d0();
            v1 = atomic_add32((uint64_t)&g_147bc7cf8, 1);
            v2 = v1 + 1;
            *(uint32_u *)&g_1474556e8 = v2;
            sub_1455db934(&g_1474556ec); return;
        }
    }
    return;
}

uint64_t sub_145c95cb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14684c0b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14684c0b0)), ((uint64_t)(sub_14224b520)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145c96be0)), ((uint64_t)(sub_14224b530)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14154a0a0());
    }
    return (uint64_t)v1;
}

void sub_145c95d10(void)
{
    uint32_t v1, v2;

    if (*(int32_u *)&g_1474556f4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1474556f4);
        if (*(uint32_u *)&g_1474556f4 == -1) {
            sub_14184e3d0();
            v1 = atomic_add32((uint64_t)&g_147bc7cf8, 1);
            v2 = v1 + 1;
            *(uint32_u *)&g_1474556f0 = v2;
            sub_1455db934(&g_1474556f4); return;
        }
    }
    return;
}

uint64_t sub_145c95d80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14684c130));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14684c130)), ((uint64_t)(sub_140fe4630)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14224b280)), ((uint64_t)(sub_14224b2b0)), ((uint64_t)(sub_14224b2c0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14154a0a0());
    }
    return (uint64_t)v1;
}

void sub_145c95de0(void)
{
    uint32_t v1, v2;

    if (*(int32_u *)&g_1474556fc > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1474556fc);
        if (*(uint32_u *)&g_1474556fc == -1) {
            sub_14184e3d0();
            v1 = atomic_add32((uint64_t)&g_147bc7cf8, 1);
            v2 = v1 + 1;
            *(uint32_u *)&g_1474556f8 = v2;
            sub_1455db934(&g_1474556fc); return;
        }
    }
    return;
}

uint64_t sub_145c95e50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14684c540));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14684c540)), ((uint64_t)(sub_14224a940)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145c96b90)), ((uint64_t)(sub_14224a950)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14154a0a0());
    }
    return (uint64_t)v1;
}

void sub_145c95eb0(void)
{
    uint32_t v1, v2;

    if (*(int32_u *)&g_147455704 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147455704);
        if (*(uint32_u *)&g_147455704 == -1) {
            sub_14184e3d0();
            v1 = atomic_add32((uint64_t)&g_147bc7cf8, 1);
            v2 = v1 + 1;
            *(uint32_u *)&g_147455700 = v2;
            sub_1455db934(&g_147455704); return;
        }
    }
    return;
}
