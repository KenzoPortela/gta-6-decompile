#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c30490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/peds/peds_1407c38a0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6c4b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6b9a0.h"
#include "americas/src/sub_story/game/audio/audio_140c8c900.h"
#include "americas/src/sub_story/game/scene/scene_144dd2dc0.h"
#include "americas/src/sub_story/game/scene/scene_144dd2e20.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e59620.h"
#include "americas/src/sub_story/game/physics/physics_1453e2880.h"
#include "americas/src/sub_story/game/frontend/frontend_145436770.h"

void sub_140c30490(struct s_140c30490_0 *a1, struct s_144dd2e20_1 *a2, uint32_t a3)
{
    void *v1, *v9, *v13, *v15, *v25, *v28;
    uint64_t v2, v4, v11, v14, v19, v20, v22, v27, v29;
    uint32_t v3, v5, v6, v18, v21;
    int32_t v7;
    struct s_144dd3550_0 *v8;
    struct s_140c30490_33 *v10;
    struct s_144dd2e20_1 *v12;
    struct s_144dd3550_0 *v16;
    struct s_140c6b9a0_0 *v17;
    struct s_144dd2e20_1 *v23;
    struct s_144dd3550_0 *v24;
    struct s_140c30490_32 *v26;
    uint64_t local_f0;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint8_t local_d8[64];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (a1->f0x4_32 == 0) {
        return;
    }
    v1 = (void *)a1 + 8;
    local_f0 = (uint64_t)a2;
    v2 = 0;
    v3 = a3;
    do {
        v4 = (uint64_t)v1 + v2 * 120;
        sub_145436770(v4 + 8, v4 + 48);
        v5 = a1->f0xf08_32;
        if (!((v5 >> ((uint32_t)v2 & 0x1f)) & 1)) goto continue_b9;
        v6 = (uint32_t)1 << ((uint8_t)v2 & 0x1f);
        v7 = *(uint32_u *)v4;
        if (v7 != 16) {
            if (v7 > 270) {
                if (v7 != 291) {
                    if (v7 == 304) {
                        if (v3 != -1) goto continue_b9;
                        a1->f0xf08_32 = ~v6 & v5;
                        *(uint64_u *)local_d8 = 0xffffffffffffffff;
                        *(uint32_u *)&local_d8[8] = 0xffffffff;
                        *(uint8_t *)&local_d8[12] = a1->f0x1418_8;
                        ((void (*)(FD_ANYARGS))sub_140a6c530)(a2, *(uint32_u *)(v4 + 4), local_d8,   &v2);
                        goto continue_b9;
                    }
                    if (v7 != 271) goto continue_b9;
                    v8 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                    v9 = (void *)(v4 + 4);
                    v10 = (struct s_140c30490_33 *)sub_144dd3550(v8, *(uint32_u *)v9, 271);
                    if (v10 == NULL) goto continue_b9;
                    *(uint128_t *)local_d8 = 0;
                    if ((uint8_t)sub_144e59620(v10->f0x10_32, local_d8) == 0) {
                        a2 = (struct s_144dd2e20_1 *)local_f0;
                        goto continue_b9;
                    }
                    v11 = (__clobbered_r8 & 0xffffffffffffff00) | a1->f0x1418_8;
                    v12 = (struct s_144dd2e20_1 *)local_f0;
                    local_78 = *(uint128_t *)local_d8;
                    v13 = (void *)sub_144dd2e20(&local_78, v12, v11);
                    if (v13 == NULL) {
                        a2 = (struct s_144dd2e20_1 *)local_f0;
                        goto continue_b9;
                    }
                    if (v3 != -1) {
                        v14 = (__clobbered_r8 & 0xffffffffffffff00) | a1->f0x1418_8;
                        v15 = (void *)local_f0;
                        local_88 = *(uint128_t *)local_d8;
                        if ((uint32_t)sub_140c8d030(&local_88, v15, v14) != v3) {
                            a2 = (struct s_144dd2e20_1 *)local_f0;
                            goto continue_b9;
                        }
                    }
                    sub_140c30840(a1->f0x1416_16, *(uint32_u *)v9, v13);
                    a1->f0xf08_32 = a1->f0xf08_32 & ~v6;
                    a2 = (struct s_144dd2e20_1 *)local_f0;
                    goto continue_b9;
                }
            } else {
                if (v7 == 262) {
                    if (v3 != -1) goto continue_b9;
                    a1->f0xf08_32 = ~v6 & v5;
                    if (v2 != 0) goto continue_b9;
                    v16 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                    v17 = (struct s_140c6b9a0_0 *)sub_144dd3550(v16, *(uint32_u *)(v4 + 4), 262);
                    if (v17 == NULL) goto continue_b9;
                    *(uint64_u *)&local_d8[16] = 0;
                    local_e4 = v3;
                    *(uint32_u *)&local_d8[24] = 0;
                    sub_140c6b9a0(v17, local_d8);
                    v18 = *(uint32_u *)&local_d8[24];
                    if (v18 != 0) {
                        *(uint64_u *)&local_d8[56] = *(uint64_u *)&local_d8[16];
                        v19 = 0;
                        v20 = (uint64_t)v18 << 2;
                        do {
                            v21 = (v4 & 0xffffffffffffff00) | a1->f0x1418_8;
                            v22 = *(uint32_u *)(*(uint64_u *)&local_d8[56] + v19);
                            sub_144dd3330(v22, &local_dc);
                            v23 = (struct s_144dd2e20_1 *)local_f0;
                            if (sub_144dd2dc0(local_dc, v23, v21) != (uint64_t)v23) {
                                v4 = v21;
                            } else {
                                v4 = (v4 & 0xffffffffffffff00) | a1->f0x1418_8;
                                sub_144dd3330(v22, &local_e0);
                                ((void (*)(FD_ANYARGS))sub_1453e2880)(local_e0, v23, (uint32_t)v4,   &v2,   &a1,   &v20,   &v19);
                            }
                            v19 = v19 + 4;
                        } while (v20 != v19);
                    }
                    v3 = local_e4;
                    a2 = (struct s_144dd2e20_1 *)local_f0;
                    goto continue_b9;
                }
                if (v7 != 17) goto continue_b9;
            }
            if (v3 == -1) {
                a1->f0xf08_32 = ~v6 & v5;
            }
        } else {
            v24 = (struct s_144dd3550_0 *)sub_144ddb100(0);
            v25 = (void *)(v4 + 4);
            v26 = (struct s_140c30490_32 *)sub_144dd3550(v24, *(uint32_u *)v25, 16);
            if (v26 == NULL) goto continue_b9;
            *(uint128_t *)local_d8 = 0;
            if ((uint8_t)sub_144e59620(v26->f0x10_32, local_d8) == 0) goto continue_b9;
            v27 = (__clobbered_r8 & 0xffffffffffffff00) | a1->f0x1418_8;
            local_98 = *(uint128_t *)local_d8;
            v28 = (void *)sub_144dd2e20(&local_98, a2, v27);
            if (v28 == NULL) goto continue_b9;
            if (v3 != -1) {
                v29 = (__clobbered_r8 & 0xffffffffffffff00) | a1->f0x1418_8;
                local_68 = *(uint128_t *)local_d8;
                if ((uint32_t)sub_140c8d030(&local_68, a2, v29) != v3) goto continue_b9;
            }
            sub_140c30840(a1->f0x1416_16, *(uint32_u *)v25, v28);
            a1->f0xf08_32 = a1->f0xf08_32 & ~v6;
        }
    continue_b9:
        v2 = v2 + 1;
    } while (v2 < a1->f0x4_32);
    return;
}

void sub_140c30840(uint64_t a1, uint32_t a2, void *a3)
{
    struct s_140c30840_32 *v1;
    struct s_140c30840_33 *v2;
    uint8_t local_28[34];

    *(uint64_u *)&local_28[24] = 0;
    *(uint32_u *)local_28 = 1;
    *(uint32_u *)&local_28[4] = a2;
    *(uint32_u *)&local_28[12] = 0;
    *(ptr_u *)&local_28[16] = a3;
    *(uint16_u *)&local_28[32] = (uint32_t)a1 & 0x200;
    v1 = (struct s_140c30840_32 *)VCALL(a3, 45)(a3, 0);
    if (v1 != NULL && v1->f0xa4_8 != 0) {
        v2 = (struct s_140c30840_33 *)sub_144dd9c70(VCALL(v1, 44)(v1), 0x461e92af);
        if (v2 != NULL) {
            VCALL(&v2->f0x38a0_64, 15)((void *)v2 + 0x38a0, local_28);
        }
    }
    return;
}
