#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1428fc470.h"
#include "americas/src/sub_story/game/renderer/renderer_1428fc3d0.h"

int8_t sub_1428fc470(struct s_1428fc470_0 *a1)
{
    uint64_t rax;

    if (a1 == NULL) {
        rax = 0;
        return rax;
    }
    if (a1->f0xa4_32 == 3) {
        rax = (rax & 0xffffffffffffff00) | 1;
        if (a1->f0x4_f32 > 0.0f) {
            return rax;
        }
    }
    if (a1->f0x1b4_32 == 3) {
        rax = (rax & 0xffffffffffffff00) | 1;
        if (a1->f0x114_f32 > 0.0f) {
            return rax;
        }
    }
    if (a1->f0x2c4_32 == 3) {
        rax = (rax & 0xffffffffffffff00) | 1;
        if (a1->f0x224_f32 > 0.0f) {
            return rax;
        }
    }
    if (a1->f0x3d4_32 == 3) {
        rax = (rax & 0xffffffffffffff00) | 1;
        if (a1->f0x334_f32 > 0.0f) {
            return rax;
        }
    }
    if (a1->f0x4e4_32 == 3) {
        if (a1->f0x444_f32 > 0.0f) {
            rax = (rax & 0xffffffffffffff00) | 1;
            return rax;
        }
    }
    rax = 0;
    return rax;
}
