#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b6ef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_1403e2310.h"
#include "americas/src/sub_story/game/network/network_1416ef290.h"
#include "americas/src/sub_story/game/renderer/renderer_14326d970.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/physics/physics_144fd7840.h"
#include "americas/src/sub_story/game/physics/physics_145154160.h"
#include "americas/src/sub_story/game/physics/physics_145154190.h"
#include "americas/src/sub_story/game/physics/physics_14525cb20.h"
#include "americas/src/sub_story/game/audio/audio_145374ff0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_1463def08::sub_1406b6ef0(uint8_t a2)
{
    int8_t v1, v2;
    struct s_144fd8570_0 *v3;
    struct s_14326d970_1 *v4;
    struct s_14326d970_0 *v5;
    struct s_145154190_0 *v6;
    uint32_t v7;
    uint64_t v8;

    v1 = this->f0x1c_8;
    v2 = v1;
    if ((uint8_t)sub_145374ff0(v1) == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = this->f0x1c_8;
    }
    v3 = ((struct s_1416ef290_41 *)(*(ptr_u *)&g_1484d5f40));
    v4 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    if (__builtin_expect(!!(((~v2 | a2 | (v3 == NULL)) & 1) == 0), 0)) {
        if ((uint8_t)sub_144fd8570(v3, 0) == 0) {
            v3 = (struct s_144fd8570_0 *)sub_14525e770();
        }
        sub_145154190(v3, v4, 0, 0, 0);
        v5 = (struct s_14326d970_0 *)sub_14525e770();
    } else {
        v6 = (struct s_145154190_0 *)sub_14525e770();
        v7 = (uint32_t)sub_145154160();
        sub_145154190(v6, v4, 0, 0, v7);
        v5 = (struct s_14326d970_0 *)sub_14525e770();
        if (__builtin_expect(!!((uint8_t)sub_144fd8570(v5, 0) != 0), 1)) {
            sub_1406b7010(); return;
        }
    }
    v8 = sub_145154160();
    sub_14326d970(v5, v4, (uint32_t)v8);
    sub_1406b7010(); return;
}

void sub_1406b7010(void)
{
    struct s_1406b7010_33 *v1;
    uint16_t v2;
    uint64_t v3, v4, v6;
    struct s_1406b7010_36 *v5;

    v1 = ((struct s_140001140_32 *)(*(ptr_u *)&g_1484cea58));
    if (v1 == NULL) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v1 = ((struct s_140001140_32 *)(*(ptr_u *)&g_1484cea58));
    }
    v2 = *(uint16_u *)&g_1484ce86a;
    if (v2 != 0) {
        v3 = (uint32_t)v2 >> 2;
        v4 = *(uint64_u *)v1->f0x8_64;
        v5 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
        v6 = (uint64_t)v5 + (v3 << 3) + 64;
        if (*(uint64_u *)v6 != v4) {
            *(uint64_u *)v6 = v4;
            v5->f0x20_64 = v5->f0x20_64 | ((uint64_t)1 << ((uint8_t)v2 & 3));
            sub_144d9dcb0(v5, v2, 0);
            *(uint16_u *)(((char *)((void *)v5)) + (v3 << 1) + 0x6200) = 0;
        }
    }
    return;
}
