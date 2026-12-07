#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d75370.h"
#include "americas/src/sub_story/game/animation/animation_14044b180.h"

uint64_t class_14653f5f0::vf8()
{
    int32_t v1;

    v1 = (uint32_t)this->sub_142d753a0();
    return v1 > -1 ? (uint64_t)this + (uint64_t)(uint32_t)v1 * 96 + 48 : 0;
}

int32_t class_14653f5f0::sub_142d753a0()
{
    uint32_t v1, v4, v7;
    void *v2;
    float v3, v6;
    uint64_t v5;

    v1 = this->f0x24_32;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = ((char *)((void *)this)) + 112;
    v3 = -3.4028235e38f;
    v4 = 0xffffffff;
    v5 = 0;
    do {
        v6 = *(float_u *)v2;
        v7 = v6 > v3 ? (uint32_t)v5 : v4;
        v5 = v5 + 1;
        v2 = ((char *)(v2)) + 96;
        v3 = f32_max_x86(v6, v3);
        v4 = v7;
    } while (v1 != v5);
    return v7;
}
