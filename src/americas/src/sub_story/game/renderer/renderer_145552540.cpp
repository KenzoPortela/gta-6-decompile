#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145552540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/network/network_141df12e0.h"
#include "americas/src/sub_story/game/network/network_141df13e0.h"
#include "americas/src/sub_story/game/network/network_141df1520.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_1453c62e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14552e6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455448d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145bf6640.h"

void class_146527878::sub_145552540()
{
    struct s_145552540_33 *v1, *v29;
    struct s_145bf6640_0 *v2;
    int32_t v3;
    uint32_t v4, v7, v15, v16, v18, v19, v20, v22, v24, v25, v26, v32, v42;
    uint64_t v5, v8, v9, v12, v13, v14, v17, v27, v35, v36, v40, v43;
    void *v6, *v10, *v21, *v23, *v28, *v31, *v33, *v34, *v37, *v38, *v39, *v41, *v47;
    struct s_145552540_34 *v11;
    uint16_t v30;
    uint128_t v44, v45, v46;
    uint64_t local_e8;
    uint32_t local_dc;
    uint32_t local_d8;
    uint8_t local_d4[60];

    v1 = (struct s_145552540_33 *)this->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    if (this->f0x58a_8 != 0) {
        return;
    }
    this->f0x48_32 = 0;
    v2 = ((struct s_1405a6a00_1 *)(((char *)((void *)this)) + 0x1caa4));
    v3 = this->f0x1caa8_32;
    *(uint64_u *)&local_d4[44] = v3;
    if (v3 < 1) {
        v4 = 0;
    } else {
        *(ptr_u *)&local_d4[12] = v2;
        *(ptr_u *)&local_d4[20] = ((char *)((void *)this)) + 0x1caac;
        *(ptr_u *)&local_d4[28] = ((char *)((void *)this)) + 40;
        v5 = 0;
        do {
            v6 = *(ptr_u *)&local_d4[20];
            *(uint64_u *)&local_d4[36] = v5;
            sub_1453c62e0(((char *)(v6)) + (v5 << 2), local_d4);
            v7 = *(uint32_u *)local_d4;
            if ((~v7 & 0x3fffff) == 0) goto continue_b40;
            v8 = sub_14003b530(((struct class_146306520 *)(&g_14924f850)), v7);
            if (v8 == 0 || *(uint64_u *)v8 == 0) goto continue_b40;
            v9 = sub_14003b530(((struct class_146306520 *)(&g_14924f850)), v7);
            if (v9 == 0) goto continue_b40;
            v10 = *(ptr_u *)v9;
            if (v10 == NULL) goto continue_b40;
            v11 = ((struct s_140040120_33 *)(*(ptr_u *)v10));
            if (v11 == NULL) goto continue_b40;
            if (v11->f0x8_16 == 0) goto continue_b40;
            v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
            local_e8 = (uint64_t)v11;
            *(uint64_u *)&local_d4[4] = v12 + 5192;
            v13 = 0;
            do {
                v14 = v13 * 24 + v11->f0x0_64;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v11 = (struct s_145552540_34 *)local_e8;
                }
                v15 = *(uint32_u *)(v14 + 4);
                v16 = *(uint32_u *)v14;
                v17 = *(uint64_u *)(v14 + 8);
                v18 = *(uint32_u *)(v14 + 16);
                v19 = *(uint32_u *)(*(uint64_u *)&g_14924f8e0 + ((uint64_t)(v15 % *(uint32_u *)&g_14924f8e8) << 2));
                if (v19 == -1) {
                    v20 = 0x3fffff;
                } else {
                    v21 = *(ptr_u *)&g_14924f8d0;
                    v22 = v19;
                    for (;;) {
                        v23 = ((char *)(v21)) + (uint64_t)v22 * 12;
                        if (*(uint32_u *)v23 == v15) break;
                        v24 = *(uint32_u *)(((char *)(v23)) + 8);
                        if (v24 == -1) {
                            v20 = 0x3fffff;
                            goto L_b20;
                        }
                        v22 = v24;
                    }
                    v25 = *(uint32_u *)(((char *)(v23)) + 4);
                    if (v25 == -1) {
                        v20 = 0x3fffff;
                    } else {
                        v20 = ((*(uint32_u *)&g_14924f85c & 0x3f) << 22) | (v25 & 0x3fffff);
                    }
                }
            L_b20:
                v26 = this->f0x2c_32;
                if (v26 == this->f0x28_32) {
                    sub_14552e6d0(((struct s_140058f30_0 *)(*(uint64_u *)&local_d4[28])), (v26 < 2 ? 1 : v26 >> 1) + v26);
                    v27 = this->f0x2c_32;
                    v11 = (struct s_145552540_34 *)local_e8;
                } else {
                    v27 = v26;
                }
                v28 = (void *)this->f0x30_64;
                this->f0x2c_32 = v27 + 1;
                *(uint32_u *)(((char *)(v28)) + ((uint64_t)(uint32_t)v27 << 2)) = v20;
                this->f0x48_32 = this->f0x48_32 + 1;
                v29 = (struct s_145552540_33 *)this->f0x8_64;
                v30 = v29->f0x10_16;
                v31 = (void *)v29->f0x8_64;
                if (v30 == v29->f0x12_16) {
                    *(uint64_u *)&local_d4[52] = v17;
                    local_d8 = v16;
                    v32 = (uint32_t)v30 + 16;
                    local_dc = v32;
                    v33 = (void *)sub_144d9c140(16, v32 << 6);
                    v34 = *(ptr_u *)&local_d4[4];
                    if (v30 != 0) {
                        v35 = (uint32_t)v30 << 6;
                        v36 = 0;
                        do {
                            v37 = ((char *)(v33)) + v36;
                            if (v37 != NULL) {
                                v38 = ((char *)(v31)) + v36;
                                *(uint128_t *)v37 = *(uint128_t *)v38;
                                *(uint128_t *)(((char *)(v37)) + 16) = *(uint128_t *)(((char *)(v38)) + 16);
                                *(uint64_u *)(((char *)(v37)) + 48) = *(uint64_u *)(((char *)(v38)) + 48);
                                *(uint128_t *)(((char *)(v37)) + 32) = *(uint128_t *)(((char *)(v38)) + 32);
                                *(uint32_u *)(((char *)(v37)) + 56) = *(uint32_u *)(((char *)(v38)) + 56);
                            }
                            v36 = v36 + 64;
                        } while (v35 != v36);
                    }
                    v39 = ((char *)(v33)) + ((uint32_t)v30 << 6);
                    v40 = 0;
                    do {
                        v41 = ((char *)(v39)) + v40;
                        if (v41 == NULL) goto continue_b35;
                        *(uint64_u *)v41 = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(((char *)(v41)) + 8) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(((char *)(v41)) + 16) = 0xff7fffffff7fffff;
                        *(uint64_u *)(((char *)(v41)) + 24) = 0xff7fffffff7fffff;
                        *(uint32_u *)(((char *)(v41)) + 32) = 0;
                        *(uint64_u *)(((char *)(v41)) + 40) = 0;
                        *(uint32_u *)(((char *)(v41)) + 52) = 0;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v34 = *(ptr_u *)&local_d4[4];
                        }
                        if (*(uint64_u *)v34 == 0) {
                            *(uint32_u *)(((char *)(v41)) + 56) = 0;
                        }
                    continue_b35:
                        v40 = v40 + 64;
                    } while (v40 != 1024);
                    if (v31 != NULL) {
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v31, 0);
                    }
                    v11 = (struct s_145552540_34 *)local_e8;
                    v42 = local_d8;
                    v17 = *(uint64_u *)&local_d4[52];
                    v29->f0x12_16 = local_dc;
                    v29->f0x8_64 = (uint64_t)v33;
                    v43 = v29->f0x10_16;
                    v31 = v33;
                } else {
                    v43 = v30;
                    v42 = v16;
                }
                v13 = v13 + 1;
                v29->f0x10_16 = v43 + 1;
                v44 = v_sitof32x4(v_shl32x4(insert128((uint128_t)(v18 & 0x1ff), v18 >> 9, 32, 32), 7));
                v45 = v_fadd32x4(v44, u128(0xc6ff0000c6ff0000, 0xc6ff0000c6ff0000));
                v46 = v_shuffle32x4(u128(0xc4d48000c4d48000, 0xc4d48000c4d48000), v_fadd32x4(v44, u128(0xc7000000c7000000, 0xc7000000c7000000)), 4, 5, 2, 3);
                v47 = ((char *)(v31)) + ((uint32_t)(uint16_t)v43 << 6);
                *(uint128_t *)v47 = v_shuffle32x4(v46, v46, 0, 1, 6, 4);
                *(uint128_t *)(((char *)(v47)) + 16) = v_shuffle32x4(v_shuffle32x4(v45, 0x4528c000, 0, 1, 4, 3), v45, 0, 1, 2, 4);
                *(uint32_u *)(((char *)(v47)) + 32) = v42;
                *(uint64_u *)(((char *)(v47)) + 40) = v17;
                *(uint32_u *)(((char *)(v47)) + 48) = v18;
                *(uint64_u *)(((char *)(v47)) + 52) = 0;
            } while (v13 < v11->f0x8_16);
        continue_b40:
            v5 = *(uint64_u *)&local_d4[36] + 1;
        } while (v5 != *(uint64_u *)&local_d4[44]);
        v1 = (struct s_145552540_33 *)this->f0x8_64;
        v4 = this->f0x48_32;
        v2 = ((struct s_1405a6a00_1 *)(*(ptr_u *)&local_d4[12]));
    }
    sub_1455448d0(((struct s_14264e810_0 *)(((char *)((void *)this)) + 56)), v1->f0x10_16 + v4);
    this->sub_141df13e0();
    sub_145bf6640(v2);
    this->f0x58a_8 = 1;
    return;
}
