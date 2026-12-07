#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1410142c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

uint64_t sub_1410142c0(struct s_1410142c0_0 *a1)
{
    struct s_1410143a0_0 *rax;

    if (a1 != NULL) {
        rax = (struct s_1410143a0_0 *)sub_1450da490(a1->f0x9c_32);
        if (__builtin_expect(!!(rax != NULL), 0)) {
            return ((uint64_t (*)(FD_ANYARGS))sub_1410143a0)(rax, 0);
        }
    }
    return   (uint64_t)rax;
}

void sub_1410142f0(struct s_1410142f0_0 *a1)
{
    uint32_t v1, v3, v5;
    struct s_141014380_0 *v2;
    struct s_1410142f0_32 *v4;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_141014380_0 *)sub_1450da490(v1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_141014380(v2, 0);
        v3 = a1->f0x9c_32;
    } else {
        v3 = v1;
    }
    v4 = (struct s_1410142f0_32 *)sub_140a0aa60(v3);
    if (v4 != NULL) {
        v5 = v4->f0x180_32;
        if ((v5 >> 19) & 1) {
            v4->f0x180_32 = v5 & 0xfff7ffff;
            if ((v4->f0x198_64 | v4->f0x188_64) != 0) {
                ((fn_t)v4->f0x1a0_64)((void *)v4 + 392, 19); return;
            }
        }
    }
    return;
}

void sub_141014380(struct s_141014380_0 *a1, uint8_t a2)
{
    if (__builtin_expect(!!(a2 != 0), 0)) {
        a1->f0xa18_32 = 0xbf800000;
        return;
    }
    a1->f0x59_8 = a1->f0x59_8 | 0x20;
    return;
}

void sub_1410143a0(struct s_1410143a0_0 *a1, uint8_t a2)
{
    if (a2 == 0) {
        a1->f0x59_8 = a1->f0x59_8 | 0x40;
        return;
    }
    a1->f0xa1c_32 = 0xbf800000;
    return;
}
