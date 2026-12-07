#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1426ec1d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1403e32e0.h"
#include "americas/src/sub_story/game/task/ai_1403e3370.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"

struct class_146216a20 *class_146216a20::ctor(uint64_t a2)
{
    uint32_t v1, v3;
    struct s_1426ec1d0_32 *v2;

    ((struct class_14620ae90 *)((struct class_14620ae90 *)this))->ctor();
    this->vt = ((struct class_146216a20_vtbl *)((void *)&g_146216a20));
    this->f0xb8_32 = 0x1ffff;
    if (a2 == 0) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = (uint32_t)((a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    this->f0xb8_32 = v1;
    this->f0x10_32 = 689;
    return this;
}

int32_t class_146216a20__vf3(void)
{
    return 342;
}

int8_t class_146216a20::vf40(struct s_140001440_32 *a2, struct s_1403e32e0_2 *a3)
{
    if (a3->f0x40_32 != 125) {
        return sub_1403e3370(((struct class_146209ce0 *)(this)), a2, a3);
    }
    return 1;
}

struct class_146216a20 *class_146216a20::vf140()
{
    struct class_146216a20 *v1;
    uint32_t v2, v4, v5;
    struct s_1426ec270_32 *v3;
    uint64_t v6;

    v1 = (struct class_146216a20 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xb8_32;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) == 0) {
            if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
                v6 = v4 * v3->f0x8_32 + v3->f0x0_64;
                ((struct class_146216a20 *)(v1))->ctor(v6);
                return v1;
            }
        }
    }
    v6 = 0;
    ((struct class_146216a20 *)(v1))->ctor(v6);
    return v1;
}
