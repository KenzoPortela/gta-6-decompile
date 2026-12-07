#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14506fda0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409662a0.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/physics/physics_144f56f90.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"

void sub_14506fda0(struct s_14506fda0_0 *a1, uint128_t a2, uint8_t a3, struct s_14506fe10_0 *a4)
{
    void *v1;

    if (a1->f0x41_8 != 0) {
        return;
    }
    a1->f0x41_8 = a3;
    a1->f0xb4_32 = a2;
    if (__builtin_expect(!!(a4 == NULL), 1)) {
        v1 = *(ptr_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 40);
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            return;
        }
        a4 = (struct s_14506fe10_0 *)sub_144f56f90(v1);
        if (a4 == NULL) {
            return;
        }
    }
    sub_14506fe10(a4, a2); return;
}

__regs_t sub_14506fe10(struct s_14506fe10_0 *a1, float a2)
{
    uint64_t rax;
    float v1;

    v1 = a1->f0x334_f32;
    if (v1 != a2) {
        a1->f0x334_f32 = a2;
        return __tailcall(sub_1450b6bd0(a1));
    }
    return __regs(  rax,   (uint128_t)as_u32(v1));
}
