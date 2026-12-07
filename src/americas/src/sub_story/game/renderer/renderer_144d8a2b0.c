#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144d8a2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fded0.h"
#include "americas/src/sub_story/game/scene/scene_1400fe2b0.h"

uint64_t sub_144d8a2b0(struct s_144d8a2b0_0 *a1)
{
    sub_1400fe170(a1, 216);
    if (a1->f0x60_64 != 0) {
        sub_1400fe460(a1, 0);
    }
    if (a1->f0x68_64 != 0) {
        sub_1400fe460(a1, 1);
    }
    if (a1->f0x70_64 != 0) {
        sub_1400fe460(a1, 2);
    }
    if (a1->f0x78_64 != 0) {
        sub_1400fe460(a1, 3);
    }
    if (a1->f0x101_8 != 0) {
        return sub_1400fe170(a1, 217);
    }
    if (a1->f0x80_64 != 0) {
        sub_1400fdf90(a1, 0, 0);
    }
    if (a1->f0xa0_64 != 0) {
        sub_1400fdf90(a1, 0, 1);
    }
    if (a1->f0x88_64 != 0) {
        sub_1400fdf90(a1, 1, 0);
    }
    if (a1->f0xa8_64 != 0) {
        sub_1400fdf90(a1, 1, 1);
    }
    if (a1->f0x90_64 != 0) {
        sub_1400fdf90(a1, 2, 0);
    }
    if (a1->f0xb0_64 != 0) {
        sub_1400fdf90(a1, 2, 1);
    }
    if (a1->f0x98_64 != 0) {
        sub_1400fdf90(a1, 3, 0);
    }
    if (a1->f0xb8_64 != 0) {
        sub_1400fdf90(a1, 3, 1);
    }
    return sub_1400fe170(a1, 217);
}
