#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1416fe3c0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/peds/peds_1414a7de0.h"
#include "americas/src/sub_story/game/peds/peds_1414a7e40.h"
#include "americas/src/sub_story/game/peds/peds_1416fe550.h"
#include "americas/src/sub_story/game/physics/physics_1435fc050.h"

int8_t class_146472740::vf1(uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    struct s_1416fe3c0_32 *v1;
    int32_t v2, v7, v11;
    void *v3;
    uint32_t v4, v9, v10;
    uint64_t v5, v6, v8;
    uint128_t local_38;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_149dc5c20));
    if (sub_14041b490(((void *)(v1->f0x0_64)), v1->f0x8_32, a2) == 0) {
        return 0;
    }
    sub_1416fe4d0(((struct s_14007c4d0_32 *)(&local_38)), a2, a3, a4, a5);
    v2 = this->f0xb8_32;
    v3 = ((char *)((void *)this)) + 16;
    if (v2 < 1) {
        v4 = v2;
    } else {
        v5 = this->f0xb4_32 + 1;
        v6 = 0;
        do {
            v7 = v5 + v6;
            v8 = (int64_t)v7 * 1717986919;
            if (*(uint32_u *)(((char *)(v3)) + ((int64_t)(int32_t)(v7 - ((uint32_t)((int64_t)v8 >> 34) + (uint32_t)(v8 >> 63)) * 10) << 4)) == a2) {
                return 0;
            }
            v9 = (uint32_t)v6 + 1;
            v6 = v9;
        } while ((uint32_t)v2 != v9);
        if (v2 == 10) {
            if ((uint8_t)this->sub_1435fcc60(a3) == 0) {
                return 0;
            }
            v4 = this->f0xb8_32;
        } else {
            v4 = v2;
        }
    }
    v10 = this->f0xb0_32;
    v11 = v10 != 9 ? v10 + 1 : 0;
    this->f0xb0_32 = v11;
    this->f0xb8_32 = v4 + 1;
    *(uint128_u *)(((char *)(v3)) + ((int64_t)v11 << 4)) = local_38;
    sub_1416fe4f0(this->f0x8_32, a2);
    return 1;
}

struct s_1416fe4d0_0 *sub_1416fe4d0(struct s_1416fe4d0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    a1->f0x0_32 = a2;
    a1->f0x4_32 = a3;
    a1->f0x8_32 = a4;
    a1->f0xc_32 = v1;
    return a1;
}

void sub_1416fe4f0(uint32_t a1, uint32_t a2)
{
    struct s_1416fe4f0_32 *v1;
    struct s_1416fe4f0_33 *v2;
    struct s_1416fe4f0_34 *v3;

    if (a1 != 0) {
        v1 = ((struct s_1414a7de0_32 *)(*(ptr_u *)&g_14a9e8908));
        if ((uint8_t)sub_1414a7e40(((void *)(v1->f0x498_64)), v1->f0x4a0_32, a1) != 0) {
            v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_149dc5c20));
            sub_1416fe550(((void *)(v2->f0x0_64)), v2->f0x8_32, a2); return;
        }
    }
    v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_149dc5c20));
    sub_1435fc930(((void *)(v3->f0x0_64)), v3->f0x8_32, a2); return;
}
