#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/scene/scene_1405288e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1405f2360.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"

struct s_140318010_0 *class_14631efb0::vf5()
{
    struct s_1409519a0_0 *v1;

    ((struct class_14631ed10 *)((struct class_14631ed10 *)this))->vf5();
    sub_1409518e0(((char *)((void *)this)) + 2824);
    sub_1409518e0(((char *)((void *)this)) + 2880);
    sub_1409518e0(((char *)((void *)this)) + 2936);
    sub_1409518e0(((char *)((void *)this)) + 2992);
    sub_1409518e0(((char *)((void *)this)) + 3048);
    sub_1409518e0(((char *)((void *)this)) + 3104);
    sub_1409518e0(((char *)((void *)this)) + 3160);
    sub_1409518e0(((char *)((void *)this)) + 3216);
    v1 = (struct s_1409519a0_0 *)sub_1409518e0(((char *)((void *)this)) + 3272);
    if (__builtin_expect(!!(this->f0xfa9_8 != 0), 0)) {
        return v1;
    }
    sub_140951940(((struct s_140951940_0 *)(((char *)((void *)this)) + 3328)));
    sub_140951940(((struct s_140951940_0 *)(((char *)((void *)this)) + 3376)));
    sub_140951940(((struct s_140951940_0 *)(((char *)((void *)this)) + 3424)));
    sub_140951940(((struct s_140951940_0 *)(((char *)((void *)this)) + 3472)));
    sub_140951940(((struct s_140951940_0 *)(((char *)((void *)this)) + 3520)));
    sub_140951940(((struct s_140951940_0 *)(((char *)((void *)this)) + 3568)));
    sub_140951940(((struct s_140951940_0 *)(((char *)((void *)this)) + 3616)));
    sub_140951910(((char *)((void *)this)) + 3664);
    sub_140951910(((char *)((void *)this)) + 3704);
    sub_140951910(((char *)((void *)this)) + 3744);
    sub_140951910(((char *)((void *)this)) + 3784);
    sub_140951910(((char *)((void *)this)) + 3824);
    sub_140951910(((char *)((void *)this)) + 3864);
    return sub_140951910(((char *)((void *)this)) + 3904);
}

struct s_1409519a0_0 *sub_1409518e0(void *a1)
{
    struct s_1409519a0_0 *v1;

    v1 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)(a1)) + 32)));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return ((struct s_140318010_0 *)(sub_1409519a0(v1, 1, 0x7585d45d)));
    }
    return v1;
}

struct s_1409519a0_0 *sub_140951910(void *a1)
{
    struct s_1409519a0_0 *v1;

    v1 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)(a1)) + 28)));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return ((struct s_140318010_0 *)(sub_1409519a0(v1, 1, 0x7585d45d)));
    }
    return v1;
}

void sub_140951940(struct s_140951940_0 *a1)
{
    uint32_t v1, v4;
    uint64_t v2, v3;
    struct s_1409519a0_0 *v5;

    v1 = a1->f0x1c_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = 0;
    v3 = 0;
    v4 = v1;
    for (;;) {
        v5 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(a1->f0x20_64 + v2)));
        if (v5 != NULL) {
            sub_1409519a0(v5, 1, 0x7585d45d);
            v4 = a1->f0x1c_32;
        }
        v3 = v3 + 1;
        v2 = v2 + 8;
        if (v3 >= v4) break;
    }
    return;
}

uint64_t sub_1409519a0(struct s_1409519a0_0 *a1, uint8_t a2, uint32_t a3)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v7, v8;
    uint8_t v4, v5, v6;

    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_146cee318 + 24))(&g_146cee318, a1);
    v1 = *(ptr_u *)&g_14ab73aa0;
    v2 = *(uint32_u *)&g_14ab73a8c;
    v3 = *(uint64_u *)(((char *)(v1)) + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ac0) + a1->f0xd4_16 * v2 + 1594;
    v4 = *(uint8_t *)v3;
    v5 = ((v4 >> 3) & a2) << 3;
    v6 = (v4 & 0xf7) | v5;
    *(uint8_t *)v3 = v6;
    v7 = *(uint64_u *)(((char *)(v1)) + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ac0) + a1->f0xd4_16 * v2 + 1594;
    *(uint8_t *)v7 = *(uint8_t *)v7 | 4;
    ((void (*)(FD_ANYARGS))sub_1405f2360)(a1, v6, v5);
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v8 = *(uint64_u *)(((char *)(v1)) + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ac0) + a1->f0xd4_16 * v2 + 1594;
        *(uint8_t *)v8 = *(uint8_t *)v8 | 0x20;
    }
    return sub_140951aa0(((struct s_1405288e0_32 *)(v2 * a1->f0xd4_16 + *(uint64_u *)(((char *)(v1)) + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ac0))), a3);
}

uint64_t sub_140951aa0(struct s_140951aa0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;

    v1 = (uint64_t)*(uint32_u *)&g_14764e82c * 160;
    v2 = (uint64_t)a1 + v1 + 982;
    *(uint16_u *)v2 = *(uint16_u *)v2 | 2;
    a1->f0x5e0_32 = a2;
    return v1;
}

struct s_140318010_0 *class_14631ed10::vf5()
{
    struct s_1409519a0_0 *v1;
    struct s_1409519a0_0 *v2;
    struct s_1409519a0_0 *v3;

    v1 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 456)));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1409519a0(v1, 1, 0x7585d45d);
    }
    v2 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 8)));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_1409519a0(v2, 1, 0x7585d45d);
    }
    v3 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 16)));
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        return ((struct s_140318010_0 *)(sub_1409519a0(v3, 1, 0x7585d45d)));
    }
    return v3;
}
