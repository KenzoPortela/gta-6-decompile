#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1459727e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400763f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b57090.h"
#include "americas/src/sub_story/game/control/currentTarget.h"

uint64_t sub_1459727e0(uint64_t a1, struct s_1459727e0_1 *a2, struct s_1459727e0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1459727e0_35 *v1;
    struct s_1459727e0_32 *v2;
    void *v3, *v4;
    struct s_1459727e0_33 *v5;
    uint32_t v6;

    v1 = (struct s_1459727e0_35 *)a6;
    v2 = (struct s_1459727e0_32 *)v1->f0x10_64;
    if (__builtin_expect(!!(((v2 == NULL) & ((v1->f0x0_32 & 0x1f) == 12)) == 1), 0)) {
        v3 = *(ptr_u *)(a2->f0x10_64 + 536);
        v2 = v3 + 128;
        v4 = v3 + 152;
    } else {
        v4 = (void *)v2 + 24;
    }
    v5 = (struct s_1459727e0_33 *)a3->f0x10_64;
    *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
    if (a2->f0xb8_8 == 0) {
        v4 = (void *)sub_145972860(v5->f0x88_64, v2->f0x0_64);
        a2 = (struct s_1459727e0_1 *)__clobbered_rdx;
    }
    v6 = v2->f0x18_32;
    v2->f0x18_32 = v6 - 1;
    if (__builtin_expect(!!(v6 == 1), 0)) {
        return sub_140d0a190(v2, a2);
    }
    return (uint64_t)v4;
}

uint64_t sub_145972860(void *a1, void *a2)
{
    uint64_t v1;

    v1 = sub_145972890(a2);
    return VCALL(a1, 17)(a1, (uint32_t)v1);
}

int32_t sub_145972890(void *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!((uint32_t)strcmp(a1, "normal") == 0), 1)) {
        v1 = 1;
    } else {
        if (__builtin_expect(!!((uint32_t)strcmp(a1, "add") == 0), 0)) {
            return 8;
        }
        if ((uint32_t)strcmp(a1, "alpha") == 0) {
            v1 = 11;
        } else if ((uint32_t)strcmp(a1, "multiply") == 0) {
            v1 = 3;
        } else if ((uint32_t)strcmp(a1, "subtract") == 0) {
            v1 = 9;
        } else if ((uint32_t)strcmp(a1, "layer") == 0) {
            v1 = 2;
        } else if ((uint32_t)strcmp(a1, "screen") == 0) {
            v1 = 4;
        } else if ((uint32_t)strcmp(a1, "lighten") == 0) {
            v1 = 5;
        } else if ((uint32_t)strcmp(a1, "darken") == 0) {
            v1 = 6;
        } else if ((uint32_t)strcmp(a1, "difference") == 0) {
            v1 = 7;
        } else if ((uint32_t)strcmp(a1, "invert") == 0) {
            v1 = 10;
        } else if ((uint32_t)strcmp(a1, "erase") == 0) {
            v1 = 12;
        } else if ((uint32_t)strcmp(a1, "overlay") == 0) {
            v1 = 13;
        } else {
            v1 = (uint32_t)strcmp(a1, "hardlight") != 0 ? (uint32_t)0 : 14;
        }
    }
    return v1;
}
