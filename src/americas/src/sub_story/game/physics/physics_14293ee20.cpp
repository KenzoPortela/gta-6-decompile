#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14293ee20.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140059e60.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/frontend/frontend_140787e30.h"
#include "americas/src/sub_story/game/network/network_1407dd420.h"
#include "americas/src/sub_story/game/physics/physics_1409df920.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f4000.h"
#include "americas/src/sub_story/game/audio/audio_141cc2890.h"
#include "americas/src/sub_story/game/animation/animation_141d5ec00.h"
#include "americas/src/sub_story/game/script/script_1429273f0.h"
#include "americas/src/sub_story/game/script/script_142927e30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1459e72e0.h"
#include "americas/src/sub_story/game/physics/physics_1459fea40.h"
#include "americas/src/sub_story/game/renderer/renderer_145a3f200.h"
#include "americas/src/sub_story/game/task/ai_145c601d0.h"

void class_146195668::sub_14293ee20()
{
    void *v1, *v3, *v4;
    uint64_t v2, v6, v7, v8;
    uint8_t v5;
    uint64_t local_50;
    uint8_t local_48[32];

    local_50 = 0;
    v1 = *(ptr_u *)&g_14abcd240;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696;
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        v3 = ((char *)(v1)) + 104;
        v4 = NULL;
    } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v4 = v3;
    } else {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
        v4 = v3;
    }
    *(uint128_u *)&local_48[8] = *(uint128_u *)(((char *)(v3)) + 8);
    *(ptr_u *)local_48 = (void *)&g_14667d140;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint64_u *)&local_48[24] = *(uint64_u *)v2;
        if (v5 == 0) {
            sub_1455db994();
        }
    } else {
        *(ptr_u *)&local_48[24] = v4;
    }
    v6 = *(uint64_u *)&g_147bb4f48;
    *(uint16_u *)&local_48[18] = *(uint16_u *)&local_48[18] | 0x404;
    *(ptr_u *)v2 = local_48;
    v7 = sub_14293efb0(((void *)(*(int8_t *)&g_147bb4f57 < 0 ? (uint64_t)&g_147bb4f48 : (v6 != 0 ? v6 : (uint64_t)&g_14678d1bb))), &local_50);
    this->sub_145a3f200(local_50, (uint8_t)v7);
    *(ptr_u *)local_48 = (void *)&g_14667d140;
    v8 = *(uint64_u *)&local_48[24];
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v2 = v8;
    return;
}

int32_t sub_14293efb0(void *a1, void *a2)
{
    void *v1;
    struct s_14056eb30_0 *v2;
    struct s_140788ba0_0 *v3;
    struct s_145c601d0_0 *v4;
    uint32_t local_124;
    uint64_t local_120;
    uint8_t local_118[256];

    local_120 = (uint64_t)"dat";
    strcpy(local_118, a1);
    v1 = (void *)strrchr(local_118, 46);
    if (v1 != NULL) {
        if ((uint32_t)_stricmp(((char *)(v1)) + 1, ((void *)("dat"))) == 0) goto L_14293f02f;
    }
    sub_1419f4000(local_118, ((void *)(&g_146789c21)), 256);
    sub_145352540(local_118, &local_120, 256);
L_14293f02f:
    v2 = (struct s_14056eb30_0 *)sub_140643cd0();
    if ((uint8_t)sub_14056eb10(v2, local_118, ((void *)(&g_14678d1bb))) == 0) {
        return 0;
    }
    local_124 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_124 = 0;
    }
    v3 = (struct s_140788ba0_0 *)sub_1459fea40(local_118, 1, &local_124, 0);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_145c601d0_0 *)sub_144f97130(112);
    if (v4 != NULL) {
        sub_1459e72e0(v4);
    }
    if ((uint8_t)sub_14293f130(v3, v4) == 0) {
        sub_145c601d0(v4);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 112);
        v4 = NULL;
    }
    sub_140788ba0(v3);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 240);
    if (v4 != NULL) {
        *(ptr_u *)a2 = v4;
        return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

int32_t sub_14293f130(void *a1, void *a2)
{
    sub_14293f160(((uint64_t)(a2)));
    return sub_14293f180(a1, ((uint64_t)(a2)));
}

void sub_14293f160(uint64_t a1)
{
    sub_1411b37f0(sub_142927e30(), ((void *)(a1))); return;
}

int32_t sub_14293f180(void *a1, uint64_t a2)
{
    return sub_141cc2890(a1, sub_142927e30(), a2);
}
