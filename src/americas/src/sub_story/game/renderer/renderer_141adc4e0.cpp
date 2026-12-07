#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc4e0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140037de0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/physics/physics_140c13960.h"
#include "americas/src/sub_story/game/task/ai_1416792d0.h"
#include "americas/src/sub_story/game/renderer/renderer_142ad7ec0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t class_14632da10::vf1(void *a2)
{
    uint16_t v1;
    uint64_t v2, v4;
    struct s_141adc520_1 *v3;

    v1 = this->f0x10_16;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = (struct s_141adc520_1 *)this->f0x8_64;
        v4 = (uint64_t)((uint32_t)v1 << 2) * 3;
        do {
            v2 = sub_141adc520(((struct s_141679b70_0 *)(*(uint64_u *)a2)), v3);
            v3 = ((struct s_141adc520_1 *)(((char *)((void *)v3)) + 12));
            v4 = v4 - 12;
        } while (v4 != 0);
    }
    return v2;
}

uint64_t sub_141adc520(struct s_141adc520_0 *a1, struct s_141adc520_1 *a2)
{
    struct s_141adc520_32 *v1;
    uint16_t v2;
    uint64_t v3, v5;
    void *v4, *v6;

    v1 = (struct s_141adc520_32 *)sub_141adc590(a2->f0x0_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (a2->f0x4_32 == 0) {
        v1->f0x5_8 = a2->f0x8_8 ^ 1;
    }
    v2 = a1->f0x60_16;
    if (v2 != a1->f0x62_16) {
        v3 = v2;
    } else {
        sub_142ad7ec0(((struct s_140145b90_0 *)(((char *)((void *)a1)) + 88)), (uint64_t)v2 + 16, v2);
        v3 = a1->f0x60_16;
    }
    v4 = (void *)a1->f0x58_64;
    v5 = (uint16_t)v3;
    a1->f0x60_16 = v3 + 1;
    v6 = ((char *)(v4)) + v5 * 12;
    *(uint32_u *)(((char *)(v6)) + 8) = a2->f0x8_32;
    *(uint64_u *)v6 = a2->f0x0_64;
    return v5 * 3;
}

void *sub_141adc590(uint32_t a1)
{
    uint32_t v1, v4, v6, v7, v10, v12, v13, v14, v15;
    void *v2, *v3, *v8, *v11;
    uint128_t v5, v9;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14928d860)));
    v1 = *(uint32_u *)&g_14928d850;
    if (v1 == 0) {
        v2 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14928d860)));
        return v2;
    }
    v3 = *(ptr_u *)&g_14928d858;
    v4 = v1 - 1;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = a1 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (v13 << 4)) != a1) goto continue_141adc60c;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    v2 = NULL;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14928d860)));
                    return v2;
                }
                v2 = *(ptr_u *)(((char *)(v3)) + (uint64_t)(v14 >> 4) * 272 + ((v13 & 0xf) << 4) + 24);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14928d860)));
                return v2;
            continue_141adc60c:
                v15 = (v12 - 1) & v12;
                v12 = v15;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v2 = NULL;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14928d860)));
            return v2;
        }
        v6 = v7 + 1;
    }
}
