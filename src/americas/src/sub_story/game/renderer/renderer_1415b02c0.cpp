#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b02c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a41a0.h"
#include "americas/src/sub_story/game/system/system_140518660.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b0340.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/animation/animation_144f66340.h"

uint64_t class_14631faf0::vf3()
{
    struct s_1415b02c0_32 *v1;
    int32_t v2;
    uint64_t v3, v4;
    uint32_t v5;

    sub_1415b0340(this);
    v1 = (struct s_1415b02c0_32 *)this->f0x20_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x298_32;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v3 = (int64_t)v2 << 2;
    v4 = 0;
    while (*(uint32_u *)(((char *)((void *)v1)) + v4 + 648) != 0xdef18325) {
        v4 = v4 + 4;
        if (v3 == v4) {
            return (uint64_t)v1;
        }
    }
    v1 = (struct s_1415b02c0_32 *)this->vt->vf1(this);
    if (v1 != NULL) {
        v5 = *(uint32_u *)(((char *)((void *)v1)) + 156);
        v1 = (struct s_1415b02c0_32 *)sub_144da28f0(v5);
        if ((uint8_t)(uint64_t)v1 != 0) {
            v1 = (struct s_1415b02c0_32 *)sub_144f664d0(v5);
            if (v1 != NULL) {
                *(uint8_t *)(((char *)((void *)v1)) + 24) = *(uint8_t *)(((char *)((void *)v1)) + 24) | 0x10;
            }
        }
    }
    return (uint64_t)v1;
}
