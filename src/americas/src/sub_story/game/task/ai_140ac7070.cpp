#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ac7070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_1402f08d0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1409e9e00.h"
#include "americas/src/sub_story/game/peds/peds_140c30ba0.h"
#include "americas/src/sub_story/game/peds/peds_14309bfb0.h"
#include "americas/src/sub_story/game/audio/audio_1431f6ad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/physics/physics_1455ba040.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_1463c1d50::vf31()
{
    struct s_140ac7070_32 *v1;
    uint64_t v2, v11;
    void *v3;
    bool v4, v6;
    uint8_t v5;
    struct s_140ac7070_35 *v7;
    struct s_140ac7070_34 *v8;
    uint32_t v9, v10;
    struct s_1402191e0_0 *v12;
    uint8_t local_4f;
    uint8_t local_4e;
    uint8_t local_4d;
    uint8_t local_4c;
    uint8_t local_4b;
    uint8_t local_4a;
    uint8_t local_49;
    uint8_t local_48;
    uint8_t local_47;
    uint8_t local_46;
    uint8_t local_45;
    uint8_t local_44;
    uint8_t local_43;
    uint8_t local_42;
    uint8_t local_41;
    uint8_t local_40[8];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_140ac7070_32 *)this->f0x10_64;
    v2 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
    v3 = (void *)(v2 + 8144);
    v4 = v2 == 0;
    v5 = (uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612));
    if (__builtin_expect(!!((v4 | v5) == 0), 0)) {
        sub_1409e9e00(((struct s_140030170_0 *)(v3)), 0);
    }
    v6 = v5 == 0;
    if (__builtin_expect(!!(!v6), 0)) {
        if ((uint8_t)sub_14527f5c0(v1, 0, 0, 1) != 0) {
            v7 = (struct s_140ac7070_35 *)sub_144da6540(v1->f0x9c_32);
            if (v7 != NULL) {
                if (v7->f0xfa8_8 == 1) {
                    v7->f0xfa8_16 = 256;
                    v7->f0xfb0_8 = 16;
                    v7->f0xfac_32 = 0;
                }
            }
        }
    }
    v8 = (struct s_140ac7070_34 *)this->f0x298_64;
    if (v8 != NULL) {
        v9 = atomic_add32((uint64_t)&v8->f0x30_32, 0xffffffff);
        if (__builtin_expect(!!(v9 == 1), 0)) {
            sub_144e3f350(v8);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 64);
        }
    }
    if (!v4) {
        sub_1409e7ef0(((struct s_140001550_33 *)(local_40)));
        sub_1409e8140(((struct s_1409e7f00_0 *)(v2 + 8152)), *(uint32_u *)local_40, *(uint32_u *)&local_40[4]);
        sub_140ac7550(((struct s_14006a130_0 *)(this->f0x18_64)), v3);
    }
    v10 = v1->f0x9c_32;
    v11 = sub_144e6ea40(v10);
    if (v11 == 0) {
        v12 = NULL;
    } else {
        v12 = (struct s_1402191e0_0 *)sub_144e6e9f0(((void *)(v11)));
    }
    if (v6) {
        if (__builtin_expect(!!((uint8_t)sub_144ed25d0(v10) == 0), 0)) {
            if (v12 != NULL) goto L_b14;
            goto L_b16;
        }
    }
    if (!v4) {
        sub_140ac7530(((struct s_140030170_0 *)(v3)), ((uint64_t)(sub_14309c320)), this);
    }
    if (v12 != NULL) {
        local_41 = 255;
        sub_140ac7480(v12, 0xc137e8bf, ((uint64_t)(sub_14309c330)), v1, ((uint64_t)(&local_41)));
        local_42 = 255;
        sub_140ac7480(v12, 0x7904da7b, ((uint64_t)(sub_14309c330)), v1, ((uint64_t)(&local_42)));
        local_43 = 255;
        sub_140ac7480(v12, 0x455cf28f, ((uint64_t)(sub_14309c330)), v1, ((uint64_t)(&local_43)));
        local_44 = 255;
        sub_140ac7480(v12, 0x3866f11d, ((uint64_t)(sub_14309c330)), v1, ((uint64_t)(&local_44)));
        local_45 = 255;
        sub_140ac7480(v12, 0x96a5cec3, ((uint64_t)(sub_14309c330)), v1, ((uint64_t)(&local_45)));
        local_46 = 255;
        sub_140ac7480(v12, 0x7b39a32c, ((uint64_t)(sub_14309c330)), v1, ((uint64_t)(&local_46)));
        local_47 = 255;
        sub_140ac7480(v12, 0xb58c2e34, ((uint64_t)(sub_14309c410)), this, ((uint64_t)(&local_47)));
        local_48 = 255;
        sub_140ac7480(v12, 0xdbfdaa38, ((uint64_t)(sub_14309c410)), this, ((uint64_t)(&local_48)));
        local_49 = 255;
        sub_140ac7480(v12, 0xd389052c, ((uint64_t)(sub_14309c410)), this, ((uint64_t)(&local_49)));
        local_4a = 255;
        sub_140ac7480(v12, 0x7edde999, ((uint64_t)(sub_14309c410)), this, ((uint64_t)(&local_4a)));
        local_4b = 255;
        sub_140ac7480(v12, 0x81260a56, ((uint64_t)(sub_14309c4e0)), this, ((uint64_t)(&local_4b)));
        local_4c = 255;
        sub_140ac7480(v12, 0x7a73369e, ((uint64_t)(sub_14309c4f0)), v1, ((uint64_t)(&local_4c)));
        *(uint8_t *)local_40 = 0;
        sub_140264ac0(v12, 0x8907318a, local_40, 1);
    L_b14:
        local_4d = 255;
        sub_140ac7480(v12, 0x1fcd7457, ((uint64_t)(sub_14309c530)), v1, ((uint64_t)(&local_4d)));
        local_4e = 255;
        sub_140ac7480(v12, 0x2a6d5c48, ((uint64_t)(sub_14309c530)), v1, ((uint64_t)(&local_4e)));
        local_4f = 255;
        sub_140ac7480(v12, 0x7e05492b, ((uint64_t)(sub_14309c530)), v1, ((uint64_t)(&local_4f)));
        if ((uint8_t)sub_144e72530(v1->f0x9c_32) != 0) {
            *(uint8_t *)local_40 = 0;
            sub_140264ac0(v12, 0x1815f125c, local_40, 1);
        }
        sub_1409e5f10(v12);
    }
L_b16:
    sub_140ac7620(((struct s_140ac7070_32 *)(this->f0x10_64)));
    this->f0x320_8 = 0;
    sub_140c30d20(((struct class_14632f570 *)(this)));
    return ((uint64_t)(sub_144ecf9b0()));
}

uint64_t sub_140ac7480(struct s_1455ba040_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    void *v1;
    struct s_140ac7480_34 *v2;
    uint8_t local_2a;
    uint8_t local_29;

    v1 = (void *)a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a2 = (uint32_t)a2;
        v2 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_2a = 1;
        if (v2->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        local_2a = 1;
    }
    local_29 = *(uint8_t *)v1;
    return sub_14098f180(a1, a2, a3, a4, ((uint64_t)(&local_2a)), ((uint64_t)(&local_29)));
}

uint64_t sub_140ac7530(struct s_140ac7530_0 *a1, uint64_t a2, void *a3)
{
    return sub_1431f6af0(((struct s_1431f6af0_0 *)(((char *)((void *)a1)) + 0x4440)), a2, ((uint64_t)(a3)), a1->f0x4480_8);
}

void sub_140ac7550(struct s_140ac7590_0 *a1, void *a2)
{
    uint8_t local_18[8];

    sub_140ac7590(a1);
    sub_1402f08d0(((struct s_140001550_33 *)(local_18)));
    sub_1409e8140(((struct s_1409e7f00_0 *)(((char *)(a2)) + 8)), *(uint32_u *)local_18, *(uint32_u *)&local_18[4]); return;
}

void sub_140ac7590(struct s_140ac7590_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0xd0_32;
    if (__builtin_expect(!!((v1 & 0x7ff) == 267), 1)) {
        sub_140ac75c0(((struct s_140ac75c0_0 *)(a1))); return;
    }
    if ((int32_t)(v1 << 21) >> 21 == 268) {
        sub_140ac76e0(((struct s_140ac76e0_0 *)(a1))); return;
    }
    return;
}

void sub_140ac75c0(struct s_140ac75c0_0 *a1)
{
    uint8_t v1;
    struct s_140ac75c0_32 *v2;
    uint32_t v3;

    v1 = a1->f0x378_8;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    a1->f0x378_8 = v1 - 1;
    if (v1 != 1) {
        return;
    }
    v2 = (struct s_140ac75c0_32 *)a1->f0x370_64;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x30_32, 0xffffffff);
        if (v3 == 1) {
            sub_144e3f350(v2);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 64);
        }
        a1->f0x370_64 = 0;
    }
    return;
}

void sub_140ac7620(struct s_140ac7620_0 *a1)
{
    uint64_t v1, v3;
    struct s_1455ba040_0 *v2;
    uint8_t local_1a;
    uint8_t local_19;

    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) == 0) {
        v1 = sub_144e6ea40(a1->f0x9c_32);
        if (v1 != 0) {
            v2 = (struct s_1455ba040_0 *)sub_144e6e9f0(((void *)(v1)));
            local_19 = 255;
            sub_140ac7480(v2, 0xe5e5b06e, ((uint64_t)(sub_14309c660)), a1, ((uint64_t)(&local_19)));
            local_1a = 255;
            sub_140ac7480(v2, 0xa34321c9, ((uint64_t)(sub_14309c710)), a1, ((uint64_t)(&local_1a)));
            v3 = ((uint64_t)(sub_144d9f7c0(a1->f0x9c_32)));
            if (v3 != 0) {
                sub_140ac7530(((struct s_140030170_0 *)(v3 + 8144)), ((uint64_t)(sub_14309c7c0)), a1); return;
            }
        }
    }
    return;
}

void sub_140ac76e0(struct s_140ac76e0_0 *a1)
{
    uint8_t v1;
    struct s_140ac76e0_32 *v2;
    uint32_t v3;

    v1 = a1->f0x548_8;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    a1->f0x548_8 = v1 - 1;
    if (v1 != 1) {
        return;
    }
    v2 = (struct s_140ac76e0_32 *)a1->f0x540_64;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x30_32, 0xffffffff);
        if (v3 == 1) {
            sub_144e3f350(v2);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 64);
        }
        a1->f0x540_64 = 0;
    }
    return;
}
