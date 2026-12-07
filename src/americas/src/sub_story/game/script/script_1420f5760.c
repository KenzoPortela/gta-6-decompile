#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1420f5760.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/system/system_1401f45a0.h"
#include "americas/src/sub_story/game/script/script_14068bf70.h"
#include "americas/src/sub_story/game/audio/audio_1417b5120.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffdb10.h"
#include "americas/src/sub_story/game/script/script_145171e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145761eb0.h"

int32_t sub_1420f5760(struct class_146627bd0 *a1, struct s_1420f5760_1 *a2, struct s_1420f5760_2 *a3)
{
    uint32_t v1, v8, v10, v12, v14, v16;
    void *v2, *v6, *v13, *v20, *v22, *v25;
    uint64_t v3, v4, v5, v7, v17, v18, v19, v23, v27, v28;
    struct s_1420f5760_32 *v9;
    struct s_1420f5760_33 *v11;
    struct s_1420f5760_34 *v15;
    struct s_144dd33e0_1 *v21;
    struct s_144dd3390_0 *v24;
    struct s_144dd33e0_1 *v26;
    uint64_t local_a0;
    uint32_t local_98;
    uint8_t local_94[12];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint32_t local_5c;

    v1 = a3->f0x4_32;
    local_a0 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = (void *)a3->f0x8_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        for (;;) {
            if (*(uint64_u *)(v2 + v4) == (uint64_t)a2) {
                return ((uint64_t)a2 & 0xffffffffffffff00) | 1;
            }
            v4 = v4 + 8;
            if (v3 == v4) break;
        }
    }
    if (a2->f0x24_16 == 0) {
        v5 = v1;
    } else {
        v6 = (void *)a2 + 48;
        v7 = 0;
        do {
            if (*(uint8_t *)(v6 - 4) != 2) goto continue_b4;
            sub_144dd3330(*(uint32_u *)v6, local_94);
            v8 = *(uint32_u *)local_94;
            v9 = (struct s_1420f5760_32 *)sub_144dd3550(sub_144ddb100(2), v8, 107);
            if (v9 == NULL) goto continue_b4;
            sub_144dd3330(v9->f0x9_32, &local_98);
            v10 = local_98;
            v11 = (struct s_1420f5760_33 *)sub_144dd3550(sub_144ddb100(2), v10, 108);
            if (v11 == NULL) goto continue_b4;
            if (v11->f0x5_8 == 0) {
                *(uint32_u *)local_78 = 0;
                sub_14068d1c0(local_88, v9->f0x5_32, local_78, 0, 0, 1);
                v12 = *(uint32_u *)local_88;
                *(uint32_u *)(local_a0 + 1488) = v12;
                return ((uint64_t)local_88 & 0xffffffffffffff00) | ((*(uint32_u *)local_78 == 1) & (v12 < 0xfffffffe));
            }
        continue_b4:
            v7 = v7 + 1;
            v6 = v6 + 12;
        } while (v7 < a2->f0x24_16);
        v5 = a3->f0x4_32;
    }
    if ((uint32_t)v5 == a3->f0x0_32) {
        sub_145761eb0(a3, ((uint32_t)v5 > 1 ? (uint32_t)v5 >> 1 : 1) + (uint32_t)v5);
        v5 = a3->f0x4_32;
    }
    v13 = (void *)a3->f0x8_64;
    a3->f0x4_32 = v5 + 1;
    *(ptr_u *)(v13 + ((uint64_t)(uint32_t)v5 << 3)) = a2;
    sub_144dd3330(a2->f0x14_32, &local_5c);
    v14 = local_5c;
    v15 = (struct s_1420f5760_34 *)sub_144dd3550(sub_144ddb100(2), v14, 109);
    v16 = ((uint64_t)v14 & 0xffffffffffffff00) | 1;
    if (v15 == NULL) {
        return v16;
    }
    if (v15->f0xc_8 == 0) {
        return v16;
    }
    *(ptr_u *)&local_94[4] = (void *)v15 + 16;
    v17 = 0;
    do {
        *(uint128_t *)local_78 = 0;
        v18 = sub_144ddb100(2);
        v19 = v17 * 12;
        if ((uint8_t)sub_145171e80(v18, *(uint32_u *)(*(uint64_u *)&local_94[4] + v19), local_78) == 0) goto continue_b29;
        v20 = *(ptr_u *)local_78;
        v21 = *(ptr_u *)&local_78[8];
        if ((uint8_t)sub_144dd33e0(v20, v21, 2, 2) != 0) {
            if ((uint8_t)sub_144dd33e0(v20, v21, 2, 2) == 0 || v20 == NULL) goto continue_b29;
            v22 = v20 + 8;
            if (*(uint32_u *)v22 == 0 || (uint8_t)(*(uint8_t *)(*(uint64_u *)&local_94[4] + v19 + 4) - 7) > 1) goto continue_b29;
            v23 = 0;
            do {
                *(uint128_t *)local_88 = 0;
                v24 = (struct s_144dd3390_0 *)sub_144ddb100(2);
                sub_144ffdf80(v24, *(uint32_u *)(v20 + (v23 << 2) + 12), local_88);
                v25 = *(ptr_u *)local_88;
                v26 = *(ptr_u *)&local_88[8];
                if ((uint8_t)sub_144dd33e0(v25, v26, 104, 2) != 0) {
                    v27 = sub_144dd33e0(v25, v26, 104, 2);
                    if ((uint8_t)sub_1420f5760(local_a0, (uint8_t)v27 == 0 ? 0 : (uint64_t)v25, a3)   == 0) {
                        return 0;
                    }
                }
                v23 = v23 + 1;
            } while (v23 < *(uint32_u *)v22);
            goto continue_b29;
        }
        if ((uint8_t)sub_144dd33e0(v20, v21, 104, 2) == 0) goto continue_b29;
        v28 = sub_144dd33e0(v20, v21, 104, 2);
        if ((uint8_t)sub_1420f5760(local_a0, (uint8_t)v28 == 0 ? 0 : (uint64_t)v20, a3)   != 0) goto continue_b29;
        return 0;
    continue_b29:
        v17 = v17 + 1;
    } while (v17 < v15->f0xc_8);
    return v16;
}
