#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454e7c90.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/network/network_1402898c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141032af0.h"

void sub_1454e7c90(void)
{
    uint32_t v1, v5, v6, v8, v10, v12, v14;
    uint32_t v2, v3, v4, v7, v13;
    uint128_t v9;
    uint64_t v11;
    float v15, v16;

    v1 = *(uint32_u *)&g_14abbef4c;
    v2 = *(uint32_u *)&g_14a4a7778;
    if (v2 != 16) {
        if (v2 >= 16) {
            v3 = v2;
            goto L_b3;
        }
        v4 = v2;
    } else {
        v5 = *(uint32_u *)&g_14a4a7774;
        *(uint32_u *)&g_14a4a7774 = v5 != 15 ? v5 + 1 : 0;
        v4 = 15;
    }
    v6 = *(uint32_u *)&g_14a4a7770;
    v7 = v6 != 15 ? v6 + 1 : 0;
    *(uint32_u *)(g_14a4a7730 + ((int64_t)v7 << 2)) = v1;
    v8 = v4 + 1;
    *(uint32_u *)&g_14a4a7770 = v7;
    *(uint32_u *)&g_14a4a7778 = v8;
    if (v4 < 0) {
        v3 = v8;
        v9 = 0;
        goto L_b5;
    }
    v3 = v8;
L_b3:
    v10 = *(uint32_u *)&g_14a4a7774 + 1;
    v11 = 0;
    v9 = 0;
    do {
        v12 = v11 + 1;
        v13 = v10 + (uint32_t)v11;
        v9 = insert128(v9, as_u32(as_f32((uint32_t)v9) + *(float_u *)(g_14a4a7730 + ((int64_t)(int32_t)(v13 - ((v13 > -1 ? (uint32_t)v13 : (uint32_t)(v10 + v11 + 15)) & 0xfffffff0)) << 2))), 0, 32);
        v11 = v12;
    } while ((uint32_t)v3 != v12);
L_b5:
    v14 = *(uint32_u *)&g_146a36b9c;
    v15 = as_f32((uint32_t)v9) / (float)v3;
    *(float_u *)&g_14a4a777c = v15;
    v16 = v15 * (float)(int32_t)((uint32_t)(~*(uint32_u *)&g_14a4a779c + *(uint32_u *)&g_14a4a7798 + ((uint64_t)v14 << 1)) / v14);
    *(uint32_u *)&g_14a4a77a0 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v16 < 0.8f), 0, 32), u128(0x3f4ccccd3f4ccccd, 0x3f4ccccd3f4ccccd), insert128(0x3fcccccd, as_u32(f32_min_x86(1.6f, v16)), 0, 32));
    return;
}
