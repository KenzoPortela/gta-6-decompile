#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6b450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/peds/peds_1407c38a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6c4b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c30490.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6b9a0.h"
#include "americas/src/sub_story/game/audio/audio_140c8c900.h"
#include "americas/src/sub_story/game/scene/scene_144dd2dc0.h"
#include "americas/src/sub_story/game/scene/scene_144dd2e20.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e59620.h"
#include "americas/src/sub_story/game/streaming/streaming_145414e80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140c6b450(struct s_140c6b450_0 *a1, struct s_144dd2e20_1 *a2, uint32_t a3)
{
    void *v1, *v6, *v8, *v12, *v16, *v18, *v30, *v33;
    uint64_t v2, v9, v10, v14, v17, v22, v23, v24, v26, v32, v34;
    uint32_t v3, v4, v5, v21, v25, v28, v35;
    int32_t v7;
    struct s_144dd3550_0 *v11;
    struct s_140c6b450_35 *v13;
    struct s_144dd2e20_1 *v15;
    struct s_144dd3550_0 *v19;
    struct s_140c6b9a0_0 *v20;
    struct s_144dd2e20_1 *v27;
    struct s_144dd3550_0 *v29;
    struct s_140c6b450_33 *v31;
    uint64_t local_100;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint8_t local_e8[64];
    uint8_t local_a4[11];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (a1->f0x4_32 == 0) {
        return;
    }
    v1 = (void *)a1 + 8;
    local_100 = (uint64_t)a2;
    v2 = 0;
    v3 = a3;
    do {
        v4 = a1->f0xf08_32;
        if ((v4 >> ((uint32_t)v2 & 0x1f)) & 1) goto continue_b10;
        v5 = (uint32_t)1 << ((uint8_t)v2 & 0x1f);
        v6 = v1 + v2 * 120;
        v7 = *(uint32_u *)v6;
        if (v7 != 16) {
            if (v7 > 270) {
                if (v7 != 291) {
                    if (v7 == 304) {
                        *(uint32_u *)&local_a4[4] = 0xffffffff;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        *(uint8_t *)&local_a4[10] = 0;
                        *(uint8_t *)&local_a4[8] = 0;
                        *(uint32_u *)local_a4 = 0xffffffff;
                        *(uint8_t *)&local_a4[9] = a1->f0x1418_8;
                        v8 = v6 + 4;
                        v9 = ((uint64_t (*)(FD_ANYARGS))sub_140c8ca40)(a2, *(uint32_u *)v8, local_a4,   &v10);
                        if ((uint32_t)v9 == -1) {
                            a1->f0xf08_32 = a1->f0xf08_32 | (uint32_t)v10;
                            goto continue_b10;
                        }
                        *(uint32_u *)local_e8 = 0xffffffff;
                        *(uint32_u *)&local_e8[8] = 0xffffffff;
                        *(uint8_t *)&local_e8[12] = a1->f0x1418_8;
                        *(uint32_u *)&local_e8[4] = v9;
                        ((void (*)(FD_ANYARGS))sub_140a6c530)(a2, *(uint32_u *)v8, local_e8,   &v2);
                        goto continue_b10;
                    }
                    if (v7 != 271) goto continue_b10;
                    v11 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                    v12 = v6 + 4;
                    v13 = (struct s_140c6b450_35 *)sub_144dd3550(v11, *(uint32_u *)v12, 271);
                    if (v13 == NULL) goto continue_b10;
                    *(uint128_t *)local_e8 = 0;
                    if ((uint8_t)sub_144e59620(v13->f0x10_32, local_e8) == 0) {
                        a2 = (struct s_144dd2e20_1 *)local_100;
                        goto continue_b10;
                    }
                    v14 = (__clobbered_r8 & 0xffffffffffffff00) | a1->f0x1418_8;
                    v15 = (struct s_144dd2e20_1 *)local_100;
                    local_78 = *(uint128_t *)local_e8;
                    v16 = (void *)sub_144dd2e20(&local_78, v15, v14);
                    if (v16 == NULL) {
                        a2 = (struct s_144dd2e20_1 *)local_100;
                        goto continue_b10;
                    }
                    if (v3 != -1) {
                        v17 = (__clobbered_r8 & 0xffffffffffffff00) | a1->f0x1418_8;
                        v18 = (void *)local_100;
                        local_88 = *(uint128_t *)local_e8;
                        if ((uint32_t)sub_140c8d030(&local_88, v18, v17) != v3) {
                            a2 = (struct s_144dd2e20_1 *)local_100;
                            goto continue_b10;
                        }
                    }
                    sub_140c6b830(a1->f0x1416_16, *(uint32_u *)v12, v16);
                    a1->f0xf08_32 = a1->f0xf08_32 | v5;
                    a2 = (struct s_144dd2e20_1 *)local_100;
                    goto continue_b10;
                }
            } else {
                if (v7 == 262) {
                    a1->f0xf08_32 = v4 | v5;
                    if (v2 != 0) goto continue_b10;
                    v19 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                    v20 = (struct s_140c6b9a0_0 *)sub_144dd3550(v19, *(uint32_u *)(v6 + 4), 262);
                    if (v20 == NULL) goto continue_b10;
                    *(uint64_u *)&local_e8[16] = 0;
                    local_f4 = v3;
                    *(uint32_u *)&local_e8[24] = 0;
                    sub_140c6b9a0(v20, local_e8);
                    v21 = *(uint32_u *)&local_e8[24];
                    if (v21 != 0) {
                        *(uint64_u *)&local_e8[56] = *(uint64_u *)&local_e8[16];
                        v22 = v5;
                        v23 = 0;
                        v24 = (uint64_t)v21 << 2;
                        do {
                            v25 = (v22 & 0xffffffffffffff00) | a1->f0x1418_8;
                            v26 = *(uint32_u *)(*(uint64_u *)&local_e8[56] + v23);
                            sub_144dd3330(v26, &local_ec);
                            v27 = (struct s_144dd2e20_1 *)local_100;
                            if (sub_144dd2dc0(local_ec, v27, v25) != (uint64_t)v27) {
                                v22 = v25;
                            } else {
                                v28 = (v22 & 0xffffffffffffff00) | a1->f0x1418_8;
                                sub_144dd3330(v26, &local_f0);
                                ((void (*)(FD_ANYARGS))sub_145414e80)(local_f0, v27, v28,   &v2,   &v22,   &a1,   &v24,   &v23);
                            }
                            v23 = v23 + 4;
                        } while (v24 != v23);
                    }
                    v3 = local_f4;
                    a2 = (struct s_144dd2e20_1 *)local_100;
                    goto continue_b10;
                }
                if (v7 != 17) goto continue_b10;
            }
            a1->f0xf08_32 = v4 | v5;
        } else {
            v29 = (struct s_144dd3550_0 *)sub_144ddb100(0);
            v30 = v6 + 4;
            v31 = (struct s_140c6b450_33 *)sub_144dd3550(v29, *(uint32_u *)v30, 16);
            if (v31 == NULL) goto continue_b10;
            *(uint128_t *)local_e8 = 0;
            if ((uint8_t)sub_144e59620(v31->f0x10_32, local_e8) == 0) goto continue_b10;
            v32 = (__clobbered_r8 & 0xffffffffffffff00) | a1->f0x1418_8;
            local_98 = *(uint128_t *)local_e8;
            v33 = (void *)sub_144dd2e20(&local_98, a2, v32);
            if (v33 == NULL) goto continue_b10;
            if (v3 != -1) {
                v34 = (__clobbered_r8 & 0xffffffffffffff00) | a1->f0x1418_8;
                local_68 = *(uint128_t *)local_e8;
                if ((uint32_t)sub_140c8d030(&local_68, a2, v34) != v3) goto continue_b10;
                sub_140c6b830(a1->f0x1416_16, *(uint32_u *)v30, v33);
                v35 = v5;
            } else {
                sub_140c6b830(a1->f0x1416_16, *(uint32_u *)v30, v33);
                v35 = v5;
            }
            a1->f0xf08_32 = a1->f0xf08_32 | v35;
        }
    continue_b10:
        v2 = v2 + 1;
    } while (v2 < a1->f0x4_32);
    return;
}

void sub_140c6b830(uint64_t a1, uint32_t a2, void *a3)
{
    struct s_140c6b830_32 *v1;
    struct s_140c6b830_33 *v2;
    uint8_t local_28[34];

    *(uint64_u *)&local_28[24] = 0;
    *(uint32_u *)local_28 = 1;
    *(uint32_u *)&local_28[4] = a2;
    *(uint32_u *)&local_28[12] = 0;
    *(ptr_u *)&local_28[16] = a3;
    *(uint16_u *)&local_28[32] = (uint32_t)a1 & 0x200;
    v1 = (struct s_140c6b830_32 *)VCALL(a3, 45)(a3, 0);
    if (v1 != NULL && v1->f0xa4_8 != 0) {
        v2 = (struct s_140c6b830_33 *)sub_144dd9c70(VCALL(v1, 44)(v1), 0x461e92af);
        if (v2 != NULL) {
            VCALL(&v2->f0x38a0_64, 14)((void *)v2 + 0x38a0, local_28);
        }
    }
    return;
}
