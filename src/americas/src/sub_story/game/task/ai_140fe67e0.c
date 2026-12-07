#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140fe67e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/task/ai_14050ce60.h"
#include "americas/src/sub_story/game/task/ai_14050e1d0.h"
#include "americas/src/sub_story/game/task/ai_14050e2b0.h"
#include "americas/src/sub_story/game/system/system_140512e70.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/camera/camera_140e9fca0.h"
#include "americas/src/sub_story/game/camera/camera_140ea1a70.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/audio/audio_1452e7040.h"
#include "americas/src/sub_story/game/audio/audio_14537e370.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140fe67e0(struct s_140fe67e0_0 *a1, struct s_140fe67e0_1 *a2, struct s_140fe67e0_2 *a3, uint32_t a4, uint8_t a5, uint64_t a6)
{
    struct s_140bc8240_1 *v1;
    struct s_140bc9830_2 *v2;
    uint64_t v3, v5, v18, v19;
    uint32_t v4, v7, v8, v12, v15, v17;
    struct s_140fe67e0_35 *v6;
    void *v9;
    uint128_t v10;
    struct s_140fe67e0_36 *v11;
    struct s_140fe67e0_37 *v13;
    struct s_140fe67e0_38 *v14;
    struct s_140fe67e0_39 *v16;
    uint32_t local_2fc;
    uint128_t local_2f8;
    uint8_t local_2e8[48];
    uint8_t local_2b8[88];
    uint8_t local_260[216];
    uint8_t local_179[89];
    uint8_t local_111[89];
    uint8_t local_b8[96];

    local_2fc = a4;
    v1 = (struct s_140bc8240_1 *)a1->f0x8_64;
    if (a3 == NULL) {
        a3 = (struct s_140fe67e0_2 *)sub_144f3e760(v1, 0);
        if (a3 == NULL) {
            return;
        }
    }
    v2 = (struct s_140bc9830_2 *)a3->f0x28_64;
    if (v2 == NULL) {
        return;
    }
    *(uint64_u *)local_2e8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = a6;
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint128_u *)&local_2e8[8] = 0;
    }
    *(uint128_u *)&local_2e8[24] = 0;
    *(uint64_u *)&local_2e8[40] = 0;
    sub_14050e1d0(local_2b8);
    sub_14050e2b0(local_260);
    *(uint64_u *)&local_260[92] = 0x3f8000003f000000;
    *(uint64_u *)&local_260[100] = 0x3e8000003f800000;
    *(uint64_u *)&local_260[108] = 0x3f8000003f800000;
    *(uint64_u *)&local_260[156] = 0;
    *(v256_u *)&local_260[116] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_260[145] = 0;
    *(uint64_u *)&local_260[164] = 0xffffffff;
    *(uint64_u *)&local_260[172] = 0x1ffff0001ffff;
    *(uint64_u *)&local_260[180] = 0x1ffff0001ffff;
    *(uint128_u *)&local_260[192] = 0;
    *(uint64_u *)&local_260[208] = 0;
    *(uint128_u *)&local_179[65] = 0;
    *(uint64_u *)&local_179[81] = 0;
    *(uint128_u *)&local_111[65] = 0;
    *(uint64_u *)&local_111[81] = 0;
    sub_140bc9830(a1, local_2e8, v2, a3, &local_2fc);
    *(uint64_u *)&local_260[208] = v3;
    v4 = a2->f0x60_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 != 0x1ffff) {
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
        if (v6 == NULL) {
            sub_14050cfe0(local_2e8, a2, 0, 0);
        } else {
            v7 = v6->f0x30_32;
            v8 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
            v9 = (void *)((((v4 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v6->f0x8_32 * (uint32_t)v5 + v6->f0x0_64 : 0);
            if (((a5 ^ 1) | (v9 == NULL)) != 0) {
                sub_14050cfe0(local_2e8, a2, 0, 0);
            } else {
                ((__regs_t (*)(FD_ANYARGS))sub_140bc8240)(7, v1, v9, *(uint64_u *)&local_260[200], 0, 0, 0, 0,   &v10);
                *(uint32_u *)&local_2e8[24] = v10;
                local_2f8 = *(uint128_u *)&local_2e8[8];
                sub_140e9fca0(local_b8, v1, v9, &local_2f8, (uint32_t)v10, (uint32_t)v10, local_2e8);
                if ((uint8_t)sub_140ea1a70(local_b8, __noarg, __noarg, __noarg) == 0) {
                    sub_144fdb460(a2);
                } else {
                    v11 = *(ptr_u *)&local_260[208];
                    if (v11 != NULL) {
                        if ((uint32_t)sub_14537e370(v11->f0x18_64, v11->f0x36_8) != 0) {
                            v12 = 0;
                            for (;;) {
                                v13 = *(ptr_u *)&local_260[208];
                                v14 = (struct s_140fe67e0_38 *)sub_1452e7040(v13->f0x18_64, v13->f0x36_8, v12);
                                if (v14 == NULL) goto continue_b20;
                                v15 = v14->f0xe8_32;
                                if (v15 == 0x1ffff) goto continue_b20;
                                if (sub_1450fb340(v15) == 0) goto continue_b20;
                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 0))(v14, 0xbb25f739)   == 0) goto continue_b20;
                                if (sub_1450fb340(v14->f0xe8_32) != (uint64_t)v9) goto continue_b20;
                                if ((v14->f0x1d0_32 == 4 && v14->f0x1ce_16 == 0) || v14->f0x130_32 != 2) goto L_b7;
                                sub_144fdb460(a2);
                                goto L_b7;
                            continue_b20:
                                v16 = *(ptr_u *)&local_260[208];
                                v17 = v12 + 1;
                                if (v17 < (uint32_t)sub_14537e370(v16->f0x18_64, v16->f0x36_8)) {
                                    v12 = v17;
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                }
            }
        }
    } else {
        sub_14050cfe0(local_2e8, a2, 0, 0);
    }
L_b7:
    v18 = *(uint64_u *)&local_111[81];
    if (v18 != 0) {
        ((fn_t)v18)((uint64_t)local_111 & 0xfffffffffffffff0);
    }
    v19 = *(uint64_u *)&local_179[81];
    if (v19 == 0) {
        return;
    }
    ((fn_t)v19)((uint64_t)local_179 & 0xfffffffffffffff0);
    return;
}
