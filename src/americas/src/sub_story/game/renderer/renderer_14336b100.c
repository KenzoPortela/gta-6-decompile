#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14336b100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a5d0.h"
#include "americas/src/sub_story/game/physics/physics_140cf03f0.h"
#include "americas/src/sub_story/game/physics/physics_141435d30.h"
#include "americas/src/sub_story/game/renderer/renderer_142015ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439f1830.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/physics/physics_144fc6950.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14336b100(struct s_14336b100_0 *a1, struct s_14336b100_1 *a2)
{
    void *v1;
    uint64_t v2, v9;
    struct s_14336b100_37 *v3;
    struct s_14336b100_35 *v4, *v6, *v7;
    struct s_144fc6950_2 *v5;
    struct s_14336b100_41 *v8;
    uint8_t local_98[8];
    uint8_t local_81[89];

    sub_1439f2b90(a1, a2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    sub_1452d22e0(*(uint64_u *)v2, 26);
    *(ptr_u *)&local_81[65] = (void *)sub_142015ee0;
    *(ptr_u *)&local_81[73] = (void *)sub_140004380;
    *(ptr_u *)&local_81[81] = (void *)sub_140004380;
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(128, 128);
    }
    if (a1 != NULL) {
        v3 = (struct s_14336b100_37 *)a1->f0x8_64;
        if ((uint16_t)(v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v4 = *(ptr_u *)v2;
            *(uint16_u *)&local_98[4] = a1->f0x1c_16;
            *(uint32_u *)local_98 = a1->f0x18_32;
            v4->f0x121a4_8 = 1;
            sub_144dbce00(v4, 0, v3, local_98, 259);
        }
    }
    v5 = *(ptr_u *)&g_149188b78;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(ptr_u *)v2;
    *(ptr_u *)local_98 = a2;
    sub_140cf03f0(v6, a2 != NULL, local_98, v5, 0, 0, 1);
    sub_141435d30(0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = *(ptr_u *)v2;
    if (v7->f0x1237c_8 == 1) {
        v7->f0x1237c_8 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = *(ptr_u *)v2;
    }
    if (a2 != NULL) {
        v8 = (struct s_14336b100_41 *)a2->f0x8_64;
        if ((uint16_t)(v8->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_98[4] = a2->f0x1c_16;
            *(uint32_u *)local_98 = a2->f0x18_32;
            v7->f0x121a4_8 = 1;
            sub_144dbce00(v7, 0, v8, local_98, 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(*(uint64_u *)v2);
    v9 = *(uint64_u *)&local_81[81];
    if (v9 != 0) {
        ((fn_t)v9)((uint64_t)local_81 & 0xfffffffffffffff0);
    }
    return;
}
