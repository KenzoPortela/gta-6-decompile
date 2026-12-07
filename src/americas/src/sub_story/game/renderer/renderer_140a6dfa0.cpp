#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6dfa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5220.h"
#include "americas/src/sub_story/game/system/system_1401f15e0.h"
#include "americas/src/sub_story/game/peds/peds_140219020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041cd20.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/vfx/vfx_14525bff0.h"
#include "americas/src/sub_story/game/physics/physics_14525c170.h"
#include "americas/src/sub_story/game/physics/physics_14525c1a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"

int8_t sub_140a6dfa0(void)
{
    uint64_t v1, v8;
    struct s_140a6dfa0_35 *v2, *v5;
    struct s_140a6dfa0_36 *v3;
    struct s_140a6dfa0_37 *v4;
    struct s_140a6dfa0_41 *v6;
    struct s_140a6dfa0_42 *v7;
    struct s_140a6dfa0_44 *v9;
    uint8_t v10;
    uint8_t local_20[6];
    uint8_t local_18[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
    v3 = (struct s_140a6dfa0_36 *)((struct class_1463def08 *)(*(uint64_u *)&g_148fdc570))->sub_14525c170();
    if (v3 != NULL) {
        v4 = (struct s_140a6dfa0_37 *)v3->f0x8_64;
        if ((uint16_t)(v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_20[4] = v3->f0x16_16;
            *(uint32_u *)local_20 = v3->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v4, ((struct s_140037f30_1 *)(local_20)), 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
    v6 = ((struct s_1401218b0_32 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)sub_1450cce60() + 8) + 40)));
    if (v6 != NULL) {
        v7 = (struct s_140a6dfa0_42 *)v6->f0x8_64;
        if ((uint16_t)((uint32_t)v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_18[4] = v6->f0x16_16;
            *(uint32_u *)local_18 = v6->f0x12_32;
            v5->f0x121a4_8 = 1;
            sub_144dbce00(v5, 0, v7, ((struct s_140037f30_1 *)(local_18)), 259);
        }
    }
    sub_140a6e150();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140a6e140(((struct s_140004430_0 *)(*(uint64_u *)v1)));
    v8 = *(int32_u *)&g_148527a90;
    v9 = ((struct s_140219020_34 *)(*(ptr_u *)&g_148d7aad0));
    if (v9 == NULL) {
        v10 = 0;
    } else {
        v10 = v9->f0x108_8;
    }
    return ((*(uint8_t *)(g_1484e2b70 + (v8 ^ 1) * 0x3360) & 4) >> 2) & v10;
}

void sub_140a6e140(struct s_140a6e250_1 *a1)
{
    sub_140a6e250(((struct s_140a6e250_0 *)(*(uint64_u *)&g_148d7aad0)), a1); return;
}

void sub_140a6e150(void)
{
    void *v1, *v3, *v5;
    uint64_t v2, v4;
    uint8_t local_34[6];
    uint8_t local_2e[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)sub_144e6b090(((struct s_140004430_0 *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776))));
    v2 = *(int32_u *)&g_1492acac0;
    *(uint32_u *)local_2e = 0xffffffff;
    *(uint16_u *)&local_2e[4] = 0xffff;
    v3 = *(ptr_u *)(g_1492acaa0 + (v2 << 3));
    VCALL(v1, 80)(v1, *(uint64_u *)(v3 == NULL ? (uint64_t)&g_14a958670 : (uint64_t)v3 + 8), local_2e);
    v4 = *(int32_u *)&g_1492acac0;
    *(uint32_u *)local_34 = 0xffffffff;
    *(uint16_u *)&local_34[4] = 0xffff;
    v5 = *(ptr_u *)(g_1492acab0 + (v4 << 3));
    VCALL(v1, 80)(v1, *(uint64_u *)(v5 == NULL ? (uint64_t)&g_14a958670 : (uint64_t)v5 + 8), local_34);
    VCALL(v1, 84)(v1, *(uint64_u *)&g_148d59c50);
    return;
}

void sub_140a6e250(struct s_140a6e250_0 *a1, struct s_140a6e250_1 *a2)
{
    struct s_140a6e250_33 *v1;
    struct s_140a6e250_34 *v2;
    struct s_140a6e250_35 *v3;
    struct s_140a6e250_36 *v4;
    struct s_140a6e250_37 *v5;
    struct s_140a6e250_38 *v6;
    struct s_140a6e250_39 *v7;
    struct s_140a6e250_45 *v8;
    struct s_140a6e250_47 *v9;
    struct s_140a6e250_40 *v10;
    struct s_140a6e250_41 *v11;
    struct s_140a6e250_42 *v12;
    struct s_140a6e250_43 *v13;
    uint8_t local_28[6];

    v1 = (struct s_140a6e250_33 *)sub_14525c1a0();
    v2 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_1485644d0));
    v3 = (struct s_140a6e250_35 *)a1->f0x28_64;
    if (v3 != NULL) {
        v4 = (struct s_140a6e250_36 *)v3->f0x8_64;
        if ((uint16_t)((uint32_t)v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_28[4] = v3->f0x16_16;
            *(uint32_u *)local_28 = v3->f0x12_32;
            a2->f0x121a4_8 = 1;
            sub_144dbce00(a2, 1, v4, ((struct s_140037f30_1 *)(local_28)), 261);
        }
    }
    if (v1 != NULL) {
        v5 = (struct s_140a6e250_37 *)v1->f0x8_64;
        if ((uint16_t)(v5->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_28[4] = v1->f0x16_16;
            *(uint32_u *)local_28 = v1->f0x12_32;
            a2->f0x121a4_8 = 1;
            sub_144dbce00(a2, 1, v5, ((struct s_140037f30_1 *)(local_28)), 261);
        }
    }
    if (v2 != NULL) {
        v6 = (struct s_140a6e250_38 *)v2->f0x8_64;
        if ((uint16_t)(v6->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_28[4] = v2->f0x16_16;
            *(uint32_u *)local_28 = v2->f0x12_32;
            a2->f0x121a4_8 = 1;
            sub_144dbce00(a2, 1, v6, ((struct s_140037f30_1 *)(local_28)), 261);
        }
    }
    v7 = (struct s_140a6e250_39 *)sub_140a6e470();
    if (v7 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v8 = (struct s_140a6e250_45 *)v7->f0x8_64;
        if ((uint16_t)(v8->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v9 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
            v9->f0x121a4_8 = 1;
            *(uint32_u *)local_28 = 0xffffffff;
            *(uint16_u *)&local_28[4] = 0xffff;
            sub_144dbce00(v9, 0, v8, ((struct s_140037f30_1 *)(local_28)), 259);
        }
    }
    v10 = (struct s_140a6e250_40 *)sub_144e6b070();
    if (v10 != NULL) {
        v11 = (struct s_140a6e250_41 *)v10->f0x8_64;
        if ((uint16_t)(v11->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_28[4] = v10->f0x1c_16;
            *(uint32_u *)local_28 = v10->f0x18_32;
            a2->f0x121a4_8 = 1;
            sub_144dbce00(a2, 0, v11, ((struct s_140037f30_1 *)(local_28)), 257);
        }
    }
    v12 = (struct s_140a6e250_42 *)a1->f0x18_64;
    if (v12 != NULL) {
        v13 = (struct s_140a6e250_43 *)v12->f0x8_64;
        if ((uint16_t)(v13->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_28[4] = v12->f0x16_16;
            *(uint32_u *)local_28 = v12->f0x12_32;
            a2->f0x121a4_8 = 1;
            sub_144dbce00(a2, 1, v13, ((struct s_140037f30_1 *)(local_28)), 262);
        }
    }
    return;
}

uint64_t sub_140a6e470(void)
{
    return ((uint64_t)(sub_14525bff0()));
}
