#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14200e050.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140e4b120.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1b40.h"

int8_t class_1463ddd70::vf17()
{
    struct s_14200e050_32 *v1;
    void *v2;
    struct s_14200e050_33 *v3;
    uint32_t v4;
    uint8_t v5;
    uint64_t v6;
    uint8_t local_28[24];

    v1 = ((struct s_14200e050_32 *)(*(ptr_u *)&g_148fdc520));
    v2 = ((char *)((void *)this)) + 32;
    v3 = (struct s_14200e050_33 *)v1->f0x8_64;
    v4 = ((uint32_t)v1->f0x12_8 >> 1) & 0xf;
    *(uint64_u *)local_28 = 0;
    *(uint128_u *)&local_28[8] = v_shuffle64x2(v_sitof32x4(v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)v3->f0x38_32, (uint64_t)v4), u128(0x1000100010001, 0x1000100010001)))), 0x3f80000000000000, 0, 2);
    sub_1451d1b40(((struct s_140031a00_35 *)(v2)), ((struct s_140001830_35 *)(local_28)));
    memcpy(((char *)((void *)this)) + 1984, v2, 1840);
    v5 = *(uint8_t *)&g_146ade5a8;
    v6 = *(uint64_u *)&g_148fdc520;
    *(uint8_t *)&g_146ba7cd0 = v5;
    *(uint64_u *)&g_148527bb8 = v6;
    return v5;
}
