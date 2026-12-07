#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203c40.h"
#include "americas/src/sub_story/game/physics/physics_140657410.h"
#include "americas/src/sub_story/game/system/system_140b18a70.h"
#include "americas/src/sub_story/game/audio/audio_1410d5ce0.h"
#include "americas/src/sub_story/game/script/script_14330f720.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/camera/camera_1450c9710.h"
#include "americas/src/sub_story/game/system/system_14523c810.h"

int8_t sub_140203d10(struct class_1463f0940 *a1)
{
    uint8_t v1;
    struct s_140203d10_32 *v2;

    if (__builtin_expect(!!((uint8_t)sub_140203e30() == 0), 0)) {
        v1 = 0;
    } else {
        v2 = (struct s_140203d10_32 *)sub_1450c9710(a1->f0x8_8);
        v1 = v2->f0x110_8;
    }
    return v1;
}

int8_t class_1463f0cc0::vf5()
{
    uint8_t v1;

    v1 = *(uint8_t *)(((char *)(sub_1450c9710(this->f0x8_8))) + 285);
    return v1;
}

void sub_140203d60(struct s_140203db0_0 *a1, uint32_t a2)
{
    if ((uint8_t)sub_140203db0(a1) == 0) {
        return;
    }
    sub_140203d90(a1, a2); return;
}

void sub_140203d90(struct s_140657410_1 *a1, uint32_t a2)
{
    sub_140657410(((struct class_1463f1b30 *)(*(uint64_u *)&g_14a922f98)), a1, a2); return;
}

int32_t sub_140203db0(struct s_140203db0_0 *a1)
{
    uint64_t rdi;
    uint32_t v1, v2, v3;

    v1 = *(uint32_u *)(sub_140203e00() + 120);
    v2 = a1->f0xc_32;
    v3 = (rdi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(((v2 == -1) | (v2 == v1)) == 0), 0)) {
        if ((uint8_t)sub_140b18a70(a1) == 0) {
            v3 = 0;
        } else {
            a1->f0xc_32 = v1;
        }
    }
    return v3;
}

uint64_t sub_140203e00(void)
{
    struct class_1463f1b30 *v1;
    void *v2;

    v1 = ((struct class_1463f1b30 *)(*(ptr_u *)&g_14a922f98));
    v2 = (void *)v1->vt->vf8(v1);
    return VCALL(v2, 21)(v2);
}

uint64_t sub_140203e30(void)
{
    uint64_t rsi;
    uint32_t v1, v2;
    uint64_t v3;

    if (*(uint8_t *)&g_1485684e8 != 1) {
        return 0;
    }
    v1 = *(uint32_u *)&g_148568a30;
    if (__builtin_expect(!!(v1 == 2), 1)) {
        return 0;
    }
    if (v1 != 1) {
        v2 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_1410d5ce0() == 0 || *(uint8_t *)&g_1485688f1 != 0) {
            return v2;
        }
        return sub_14330f720();
    }
    if ((uint8_t)sub_14523c910() == 0) {
        v3 = sub_14523c900();
        return (uint32_t)(((uint64_t)(uint32_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 ^ 1));
    }
    return 0;
}

int8_t class_1463f0e00::vf5()
{
    uint8_t v1;

    v1 = *(uint8_t *)(((char *)(sub_1450c9710(this->f0x8_8))) + 287);
    return v1;
}

int32_t class_1463f0940::vf6()
{
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            return sub_140203d10(this);
        }
    }
    return 0;
}
