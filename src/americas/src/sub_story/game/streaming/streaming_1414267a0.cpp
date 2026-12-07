#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1414267a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/script/script_140194750.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/renderer/renderer_140209670.h"

uint64_t class_1461d7240::vf29()
{
    this->f0x9c_32 = 0;
    return sub_1414267b0(this);
}

uint64_t sub_1414267b0(struct class_1461d7240 *a1)
{
    struct s_1414267b0_32 *v1;
    struct s_1414267b0_33 *v2;
    uint32_t v3;

    v1 = (struct s_1414267b0_32 *)a1->f0x48_64;
    v2 = (struct s_1414267b0_33 *)v1->f0x10_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v3 = a1->f0x9c_32;
    if (((uint8_t)v3 & 1) != 0) {
        v1 = (struct s_1414267b0_32 *)(uint64_t)v3;
    } else {
        sub_141426820(a1, v2->f0xc_32);
        v1 = (struct s_1414267b0_32 *)(uint64_t)a1->f0x9c_32;
    }
    if (((uint8_t)(uint64_t)v1 & 2) == 0) {
        sub_141426840(a1, v2->f0x10_32);
        v1 = (struct s_1414267b0_32 *)(uint64_t)a1->f0x9c_32;
    }
    if (((uint8_t)(uint64_t)v1 & 4) == 0) {
        return sub_140209670(a1, v2->f0x14_32, 0);
    }
    return (uint64_t)v1;
}

void sub_141426820(struct class_1461d7240 *a1, float a2)
{
    a1->f0x68_f32 = a2 * a2;
    a1->f0x9c_8 = a1->f0x9c_8 & 0xfe;
    return;
}

void sub_141426840(struct class_1461d7240 *a1, float a2)
{
    a1->f0x90_f32 = a2 * 0.017453292f;
    a1->f0x9c_8 = a1->f0x9c_8 & 0xfd;
    return;
}
