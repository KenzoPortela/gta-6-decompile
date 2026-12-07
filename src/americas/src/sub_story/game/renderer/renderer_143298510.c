#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143298510.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/renderer/renderer_145003ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/renderer/renderer_145338c90.h"
#include "americas/src/sub_story/game/renderer/renderer_145b68e80.h"

void *sub_143298510(void *a1, uint64_t a2)
{
    struct s_143298510_32 *v1;
    uint16_t v2;
    uint32_t v3, v6;
    float v4;
    struct s_143298510_34 *v5;
    uint8_t local_20[8];

    *(uint64_u *)a1 = a2;
    sub_145003ee0(sub_140b6aec0(), __noarg);
    v1 = (struct s_143298510_32 *)sub_145b68e80();
    v2 = *(uint16_u *)(v1->f0x8_64 + 58);
    v3 = (uint32_t)v2 >> ((v1->f0x12_8 >> 1) & 0xf);
    v4 = (float)(int32_t)(v3 + (v3 == 0));
    v5 = (struct s_143298510_34 *)((void * (*)(FD_ANYARGS))sub_145b68e80)((uint8_t)v2);
    v6 = (uint32_t)*(uint16_u *)(v5->f0x8_64 + 56) >> ((v5->f0x12_8 >> 1) & 0xf);
    *(float_u *)local_20 = (float)(int32_t)(v6 + (v6 == 0));
    *(float_u *)&local_20[4] = v4;
    sub_145004770(local_20);
    sub_145338c90();
    sub_145338ef0(1, 255);
    return a1;
}
