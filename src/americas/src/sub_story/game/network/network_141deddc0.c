#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141deddc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/network/network_140dcb910.h"
#include "americas/src/sub_story/game/script/script_142928fd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_1459a07f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b678c0.h"
#include "americas/src/sub_story/game/network/network_145b6c4c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc36e0.h"

void sub_141deddc0(struct s_141deddc0_0 *a1, uint32_t a2, struct s_141deddc0_2 *a3, struct s_141deddc0_3 *a4, uint64_t a5)
{
    struct class_146301060 *v1;
    uint32_t v2, v7, v8;
    void *v3, *v10, *v12, *v13;
    uint64_t v4, v5, v9, v11, v15, v16, v18;
    struct s_141deddc0_32 *v6;
    struct s_142929870_0 *v14;
    struct s_141deddc0_33 *v17;
    uint8_t local_78[32];
    uint128_t local_58;
    uint64_t local_40;

    v1 = (struct class_146301060 *)a5;
    sub_140004b40(a1);
    v2 = a1->f0x6c_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x70_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v3 + v5);
            if (v6->f0x18_32 != a2 || v6->f0x0_8 == 0) goto continue_141dede09;
            v7 = v6->f0xc_32;
            if (v7 == v6->f0x8_32) {
                v8 = v7 >> 1;
                ((void (*)(FD_ANYARGS))sub_145b6c4c0)((void *)v6 + 8, (v7 > 1 ? v8 : 1) + v7, (uint8_t)v8);
                v9 = v6->f0xc_32;
            } else {
                v9 = v7;
            }
            v10 = (void *)v6->f0x10_64;
            v6->f0xc_32 = v9 + 1;
            if (v10 == NULL) goto L_b22;
            v11 = a4->f0x58_64;
            v12 = v10 + (uint64_t)(uint32_t)v9 * 104;
            if (v11 != 0) {
                ((fn_t)v11)(((uint64_t)v12 + 15) & 0xfffffffffffffff0, ((uint64_t)a4 + 15) & 0xfffffffffffffff0);
            }
            *(uint64_u *)(v12 + 80) = a4->f0x50_64;
            *(uint64_u *)(v12 + 88) = v11;
            *(uint64_u *)(v12 + 96) = a4->f0x60_64;
            goto L_b22;
        continue_141dede09:
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    v13 = (void *)a1 + 104;
    v14 = (struct s_142929870_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v14 != NULL) {
        v15 = a4->f0x50_64;
        if (v15 != 0) {
            v16 = a4->f0x60_64;
            if (v16 != 0) {
                *(uint64_u *)local_78 = ((uint64_t)a4 + 15) & 0xfffffffffffffff0;
                *(uint64_u *)&local_78[8] = v15;
                *(uint64_u *)&local_78[16] = a4->f0x58_64;
                *(uint64_u *)&local_78[24] = v16;
            } else {
                *(uint64_u *)local_78 = 0;
                *(uint64_u *)&local_78[8] = *(uint64_u *)(((uint64_t)a4 + 15) & 0xfffffffffffffff0);
                *(uint128_u *)&local_78[16] = 0;
            }
        } else {
            *(v256_u *)local_78 = v256(0, 0, 0, 0);
        }
        if ((int8_t)a3->f0xf_8 > -1) {
            sub_1401bd1f0(&local_58, a3->f0x0_64, a3->f0x8_16);
        } else {
            local_58 = *(uint128_u *)a3;
        }
        sub_142929870(v14, a2, &local_58, 0, local_78);
    }
    local_40 = (uint64_t)v14;
    sub_145bc36e0(v13, &local_40);
    sub_1459a07f0(local_40);
    v17 = *(ptr_u *)(a1->f0x70_64 + ((uint64_t)(a1->f0x6c_32 - 1) << 3));
    v17->f0x50_64 = (uint64_t)v1;
    v17->f0x48_64 = (uint64_t)sub_1429299a0;
    sub_145b678c0(v17);
L_b22:
    sub_144d9dab0(a1);
    v18 = a4->f0x60_64;
    if (v18 == 0) {
        return;
    }
    ((fn_t)v18)(((uint64_t)a4 + 15) & 0xfffffffffffffff0); return;
}
