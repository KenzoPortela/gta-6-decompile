#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140128ea0.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"

void sub_140128ea0(struct s_140128ea0_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;

    v1 = a1->f0x218_32;
    v2 = ((uint32_t)((uint8_t)v1 ^ (a1->f0x21c_8 != 0)) & 1) ^ v1;
    a1->f0x218_32 = v2;
    v3 = ((-(int32_t)(a1->f0x21d_8 != 0) ^ v1) & 2) ^ v2;
    a1->f0x218_32 = v3;
    v4 = ((-(int32_t)(a1->f0x21e_8 != 0) ^ v1) & 4) ^ v3;
    a1->f0x218_32 = v4;
    v5 = ((-(int32_t)(a1->f0x21f_8 != 0) ^ v1) & 8) ^ v4;
    a1->f0x218_32 = v5;
    v6 = ((-(int32_t)(a1->f0x220_8 != 0) ^ v1) & 0x10) ^ v5;
    a1->f0x218_32 = v6;
    v7 = ((-(int32_t)(a1->f0x221_8 != 0) ^ v1) & 0x20) ^ v6;
    a1->f0x218_32 = v7;
    v8 = ((-(int32_t)(a1->f0x222_8 != 0) ^ v1) & 0x40) ^ v7;
    a1->f0x218_32 = v8;
    v9 = ((-(int32_t)(a1->f0x223_8 != 0) ^ v1) & 0x80) ^ v8;
    a1->f0x218_32 = v9;
    v10 = ((-(int32_t)(a1->f0x224_8 != 0) ^ v1) & 0x100) ^ v9;
    a1->f0x218_32 = v10;
    v11 = ((-(int32_t)(a1->f0x225_8 != 0) ^ v1) & 0x200) ^ v10;
    a1->f0x218_32 = v11;
    v12 = ((-(int32_t)(a1->f0x226_8 != 0) ^ v1) & 0x400) ^ v11;
    a1->f0x218_32 = v12;
    v13 = ((-(int32_t)(a1->f0x227_8 != 0) ^ v1) & 0x800) ^ v12;
    a1->f0x218_32 = v13;
    v14 = ((-(int32_t)(a1->f0x228_8 != 0) ^ v1) & 0x1000) ^ v13;
    a1->f0x218_32 = v14;
    a1->f0x218_32 = ((-(int32_t)(a1->f0x229_8 != 0) ^ v1) & 0x2000) ^ v14;
    a1->f0x23f_8 = 0;
    return;
}
