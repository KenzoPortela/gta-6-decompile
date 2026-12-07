#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a2bcd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/script/script_1400c71d0.h"
#include "americas/src/sub_story/game/task/ai_140253310.h"
#include "americas/src/sub_story/game/text/text_140e9e6b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141091ad0.h"
#include "americas/src/sub_story/game/audio/audio_141150440.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/audio/audio_141a2be10.h"
#include "americas/src/sub_story/game/audio/audio_14339eae0.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"

void class_1463358d0::vf6(struct s_140014c60_34 *a2, struct s_140057c80_38 *a3)
{
    uint32_t v1;
    uint64_t v2, v3, v5, v6;
    void *v4;
    struct s_141a2bcd0_32 *v7;
    uint128_t v8;
    uint64_t local_f0;
    uint8_t local_e8[24];
    uint8_t local_c8[136];

    v1 = a3->f0x1c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)v1 * 120;
    v3 = 0;
    do {
        v4 = ((char *)((void *)a3)) + v3;
        v5 = *(uint64_u *)(((char *)(v4)) + 88);
        v6 = v5 == 0 ? (uint64_t)&g_14a9b1b90 : ((*(uint8_t *)(((char *)(v4)) + 144) & 1) != 0 ? v5 : (uint64_t)&g_14a9b1b90);
        if ((uint8_t)sub_1400c71d0(*(uint8_t *)(v6 + 5616)) == 0 || (*(uint8_t *)(v6 + 1712) & 2) == 0) {
            v7 = NULL;
        } else {
            v7 = (struct s_141a2bcd0_32 *)(v6 + 64);
        }
        if ((v7->f0x80_8 & 1) == 0) goto continue_b7;
        if ((uint8_t)sub_141a2be10(v7, sub_1452f7180(v7->f0x194_32)) != 0) goto continue_b7;
        sub_1414046b0(v7, ((struct s_14128f0b0_3 *)(v6 + 1376)), ((void *)(v6 + 1536)));
        if ((v7->f0x81_8 & 0x20) == 0) goto continue_b7;
        v8 = *(uint128_t *)(((char *)((void *)v7)) + 464);
        local_f0 = a2->f0x18_64;
        *(uint128_t *)local_e8 = v8;
        sub_1411505b0(((struct s_1411505b0_0 *)(local_c8)));
        sub_141402580(v7->f0x194_32, v7->f0x234_32, local_c8);
        *(ptr_u *)&local_e8[16] = local_c8;
        sub_14339eae0(((struct s_14339eae0_0 *)(local_e8)));
        if ((v7->f0x230_8 & 0x10) != 0) {
            sub_1443e0d20(v7->f0x3a0_64, ((struct s_1400016d0_33 *)(local_f0)));
        }
    continue_b7:
        v3 = v3 + 120;
    } while (v2 != v3);
    return;
}
