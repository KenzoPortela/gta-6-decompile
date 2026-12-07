#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4550.h"
#include "americas/src/sub_story/game/peds/peds_1401395a0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"

uint64_t class_146681970::vf7()
{
    struct s_1409519a0_0 *v1;

    sub_144ff4660(this);
    v1 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 368)));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1409519a0(v1, 1, 0x7585d45d);
    }
    this->sub_144ff45a0();
    return this->sub_144ff45e0();
}

void class_146681970::sub_144ff45a0()
{
    struct s_1409519a0_0 *v1;

    v1 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 400)));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1409519a0(v1, 1, 0x7585d45d);
    }
    this->f0x1a0_8 = 0;
    return;
}

uint64_t class_146681970::sub_144ff45e0()
{
    uint8_t v1, v3, v4;
    uint64_t v2;

    if (__builtin_expect(!!(sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 368))) == 0), 0)) {
        if (this->f0x1ff_8 == 1) {
            this->f0x1ff_8 = 0;
            v1 = *(uint8_t *)&g_149e50da0;
            if (v1 != 0) {
                *(uint8_t *)&g_149e50da0 = v1 - 1;
            }
        }
    }
    v2 = sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 400)));
    if (__builtin_expect(!!(v2 == 0), 0)) {
        if (this->f0x1a0_8 == 1) {
            this->f0x1a0_8 = 0;
            v3 = *(uint8_t *)&g_149e50da0;
            if (v3 == 0) {
                v2 = (v2 & 0xffffffffffffff00) | v3;
            } else {
                v4 = v3 - 1;
                *(uint8_t *)&g_149e50da0 = v4;
                v2 = (v2 & 0xffffffffffffff00) | v4;
            }
        }
    }
    return v2;
}

void sub_144ff4660(struct s_144ff4660_0 *a1)
{
    struct s_1409519a0_0 *v1;
    struct s_1409519a0_0 *v2;
    struct s_1409519a0_0 *v3;
    uint64_t local_10;

    local_10 = a1->f0x30_64;
    v1 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&local_10)));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1409519a0(v1, 1, 0x7585d45d);
    }
    local_10 = a1->f0x38_64;
    v2 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&local_10)));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_1409519a0(v2, 1, 0x7585d45d);
    }
    local_10 = a1->f0x40_64;
    v3 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&local_10)));
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_1409519a0(v3, 1, 0x7585d45d); return;
    }
    return;
}
