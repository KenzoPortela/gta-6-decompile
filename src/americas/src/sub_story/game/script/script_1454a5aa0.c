#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1454a5aa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/network/network_140283c10.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147e20.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1454a5aa0(void)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_1454a5aa0_32 *v1;
    uint32_t v2, v4, v8, v11, v12, v13, v14;
    uint64_t v3, v6, v9, v15;
    void *v5;
    struct s_1454a5aa0_33 *v7;
    struct s_1454a5aa0_34 *v10;
    uint8_t local_58[24];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = *(ptr_u *)&g_147f0a490;
    *(uint32_u *)&local_58[4] = 0;
    v2 = v1->f0x5164_32;
    v3 = (((uint64_t)v2 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    *(ptr_u *)&local_58[8] = (void *)local_58 - v3;
    *(uint32_u *)local_58 = v2;
    sub_144f12a60(local_58);
    v4 = *(uint32_u *)&local_58[4];
    if (v4 == 0) {
        return;
    }
    v5 = *(ptr_u *)&local_58[8];
    v6 = 0;
    do {
        v7 = *(ptr_u *)(v5 + (v6 << 3));
        if (v7 == NULL) goto continue_b12;
        v8 = v7->f0x18_32;
        v9 = (uint64_t)v8 & 0x1ffff;
        if (v9 == 0x1ffff) goto continue_b12;
        v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
        if (v10 == NULL) goto continue_b12;
        v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
        v12 = (v11 >> 17) & 0x3ff;
        if (v12 != v8 >> 22) goto continue_b12;
        v13 = v10->f0x30_32;
        v14 = v11 & v13;
        if (v14 != v13 || v10->f0x0_64 == 0) goto continue_b12;
        v15 = *(uint64_u *)(v7->f0x0_64 + 24);
        if (v15 != (uint64_t)class_1463cbb20__vf3) {
            if (v15 != (uint64_t)sub_141148520) {
                *(ptr_u *)&local_58[16] = v7;
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)v15))(*(uint64_u *)&local_58[16], v10, v14, v12)   == 0) goto continue_b12;
                v7 = *(ptr_u *)&local_58[16];
            } else if (v7->f0x138_8 != 1) goto continue_b12;
        } else if ((v7->f0x7fc_8 & 1) == 0) goto continue_b12;
        if (v7->f0x137_8 != 1) goto continue_b12;
        if ((v7->f0x24_32 | v7->f0xac_32) != 0) {
            VCALL(v7, 7)(v7);
        }
    continue_b12:
        v6 = v6 + 1;
    } while (v4 != v6);
    return;
}
