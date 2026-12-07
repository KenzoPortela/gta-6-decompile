#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b1aae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ecc50.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/renderer/renderer_141785aa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d52090.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad71f0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

uint64_t class_146325680::vf1(void *a2)
{
    struct s_145b1aae0_32 *v1, *v2;
    uint32_t v3;
    struct s_145b1aae0_33 *v4;

    v1 = ((struct s_145b1aae0_32 *)(*(ptr_u *)a2));
    v2 = (struct s_145b1aae0_32 *)sub_141785aa0(this->f0x8_8, ((struct s_1400010f0_32 *)(v1)));
    if ((uint8_t)(uint64_t)v2 != 0) {
        return (uint64_t)v2;
    }
    if (this->f0x10_8 != 1) {
        return (uint64_t)v2;
    }
    if ((this->f0x14_8 & 1) == 0) {
        v3 = 0;
    } else {
        v4 = (struct s_145b1aae0_33 *)sub_1406ecc50(v1->f0x10_32);
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v3 = v4->f0x14_32;
            sub_145b1ab60(v4, 0, 0, 1, 1, 1, 0, 0);
        }
    }
    sub_141d52090(v3);
    v2 = ((struct s_145b1aae0_32 *)(*(ptr_u *)a2));
    v2->f0x14e_8 = 1;
    return (uint64_t)v2;
}

void sub_145b1ab60(struct s_145302dc0_1 *a1, uint8_t a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8)
{
    uint64_t r13;
    uint8_t v1, v2, v3, v5;
    uint32_t v4;
    struct s_1450cb0e0_0 *v6;
    uint8_t local_98[79];

    v1 = a8;
    v2 = a6;
    v3 = a5;
    v4 = (r13 & 0xffffffffffffff00) | a7;
    v5 = a3 ^ 1;
    *(uint128_t *)&local_98[32] = 0;
    *(uint64_u *)&local_98[48] = 0;
    *(uint32_u *)&local_98[57] = 0;
    *(uint16_u *)&local_98[61] = 0;
    *(uint8_t *)&local_98[63] = 1;
    *(uint32_u *)&local_98[64] = 0;
    *(uint8_t *)&local_98[68] = 0;
    *(uint32_u *)&local_98[69] = 0x1010101;
    *(uint16_u *)&local_98[73] = 257;
    *(uint32_u *)&local_98[75] = 0;
    *(uint8_t *)&local_98[56] = v5;
    ((void (*)(FD_ANYARGS))sub_145302dc0)(&local_98[40], a1, v5);
    *(uint32_u *)&local_98[48] = 3;
    *(uint8_t *)&local_98[66] = 1;
    *(uint32_u *)&local_98[68] = insert128(insert128(insert128((uint128_t)v4, 1, 8, 8), a2 ^ 1, 16, 8), a4, 24, 8);
    *(uint8_t *)&local_98[72] = v3;
    *(uint8_t *)&local_98[73] = v2;
    *(uint8_t *)&local_98[74] = v1 ^ 1;
    sub_1409aa770(((struct s_1409aa530_1 *)(local_98)));
    v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_98[40]));
    if (v6 != NULL) {
        sub_1450cb0e0(v6, &local_98[40]);
    }
    return;
}
