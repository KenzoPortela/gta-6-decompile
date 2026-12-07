#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14037e0f0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_140690f20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/system/system_144e3af40.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/network/network_145117050.h"

float sub_14037e0f0(void *a1, void *a2, void *a3, struct s_14037e570_0 *a4, uint64_t a5)
{
    struct s_14037e570_0 *v1;
    uint64_t v2, v3, v20;
    uint32_t v4, v5, v7, v8, v19, v22, v23;
    void *v6;
    v256_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    bool v21;
    uint32_t local_314;
    uint32_t local_310;
    uint32_t local_30c;
    uint8_t local_308[16];
    uint8_t local_2f0[4];
    uint8_t local_2ec[4];
    uint8_t local_2e8[16];
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint8_t local_298[496];
    uint8_t local_a8[20];
    uint128_t local_80;

    v1 = (struct s_14037e570_0 *)a5;
    local_30c = 0xffffffff;
    local_310 = 0xffffffff;
    local_2a8 = *(uint128_t *)a1;
    v2 = sub_14037e570(a4, &local_2a8, &local_30c);
    local_2b8 = *(uint128_t *)a2;
    v3 = sub_14037e570(v1, &local_2b8, &local_310);
    if ((v2 | v3) == 0) {
        *(uint32_u *)a3 = 0xbf800000;
        if ((uint8_t)sub_140254dd0() == 0) {
            return 1.0f;
        }
        *(uint128_t *)local_308 = 0;
        local_2c8 = *(uint128_t *)a2;
        sub_145117050(&g_149edb9c0, &local_2c8, local_308);
        v4 = *(uint32_u *)&local_308[4];
        *(uint32_u *)local_298 = 10;
        if (v4 == 0) {
            v5 = 0;
        } else {
            v6 = *(ptr_u *)&local_308[8];
            v7 = v4 - 1;
            v8 = v7 < 10 ? v7 : 10;
            v5 = v8 + 1;
            v9 = *(v256_u *)(v6 + 16);
            *(v256_u *)&local_298[16] = *(v256_u *)v6;
            *(v256_u *)&local_298[32] = v9;
            if (v4 != 1) {
                v10 = *(v256_u *)(v6 + 48);
                *(v256_u *)&local_298[80] = *(v256_u *)(v6 + 64);
                *(v256_u *)&local_298[64] = v10;
                if (v4 != 2) {
                    v11 = *(v256_u *)(v6 + 96);
                    *(v256_u *)&local_298[128] = *(v256_u *)(v6 + 112);
                    *(v256_u *)&local_298[112] = v11;
                    if (v4 != 3) {
                        v12 = *(v256_u *)(v6 + 144);
                        *(v256_u *)&local_298[176] = *(v256_u *)(v6 + 160);
                        *(v256_u *)&local_298[160] = v12;
                        if (v4 != 4) {
                            v13 = *(v256_u *)(v6 + 192);
                            *(v256_u *)&local_298[224] = *(v256_u *)(v6 + 208);
                            *(v256_u *)&local_298[208] = v13;
                            if (v4 != 5) {
                                v14 = *(v256_u *)(v6 + 240);
                                *(v256_u *)&local_298[272] = *(v256_u *)(v6 + 256);
                                *(v256_u *)&local_298[256] = v14;
                                if (v4 != 6) {
                                    v15 = *(v256_u *)(v6 + 288);
                                    *(v256_u *)&local_298[320] = *(v256_u *)(v6 + 304);
                                    *(v256_u *)&local_298[304] = v15;
                                    if (v4 != 7) {
                                        v16 = *(v256_u *)(v6 + 336);
                                        *(v256_u *)&local_298[368] = *(v256_u *)(v6 + 352);
                                        *(v256_u *)&local_298[352] = v16;
                                        if (v4 != 8) {
                                            v17 = *(v256_u *)(v6 + 384);
                                            *(v256_u *)&local_298[416] = *(v256_u *)(v6 + 400);
                                            *(v256_u *)&local_298[400] = v17;
                                            if (v4 != 9) {
                                                v18 = *(v256_u *)(v6 + 432);
                                                *(v256_u *)&local_298[464] = *(v256_u *)(v6 + 448);
                                                *(v256_u *)&local_298[448] = v18;
                                                v5 = v4 == 10 ? v4 : v8;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        *(uint32_u *)&local_298[4] = v5;
        sub_140259790(local_298, 0.0f);
        if ((uint8_t)sub_140254f10() == 0) {
            v19 = 0x3f800000;
        } else {
            local_2d8 = *(uint128_t *)a1;
            sub_14510eb80(local_a8, &local_2d8);
            v19 = as_u32(1.0f - *(float_u *)&local_a8[16]);
        }
        v20 = *(uint64_u *)&local_308[8];
        if (v20 == 0) {
            return as_f32(v19);
        }
        sub_144d9c130(v20);
        return as_f32(v19);
    }
    if ((void *)a4 == v1) {
        return 1.0f;
    }
    *(uint64_u *)&local_298[64] = 0xfffcffff00000000;
    *(uint64_u *)&local_298[72] = 0x10000000000;
    *(v256_u *)&local_298[32] = v256(0, 0, 0, 0);
    sub_144e3af40(&local_298[68]);
    *(uint64_u *)&local_298[160] = 0xfffcffff00000000;
    *(uint64_u *)&local_298[168] = 0x10000000000;
    *(v256_u *)&local_298[128] = v256(0, 0, 0, 0);
    sub_144e3af40(&local_298[164]);
    v21 = v2 == 0;
    if (v21) {
        v22 = 0;
    } else {
        v22 = local_30c;
    }
    *(uint128_t *)local_298 = *(uint128_t *)a1;
    *(uint64_u *)&local_298[16] = v2;
    *(uint32_u *)&local_298[80] = v22;
    *(uint128_t *)&local_298[96] = *(uint128_t *)a2;
    *(uint64_u *)&local_298[112] = v3;
    if (v3 == 0) {
        v23 = 0;
    } else {
        v23 = local_310;
    }
    *(uint32_u *)&local_298[176] = v23;
    local_314 = 0;
    *(uint32_u *)&local_298[192] = 3;
    local_80 = 0;
    if ((uint8_t)sub_140257580(local_298, local_a8, local_308, a3, local_2ec, &local_314, local_2f0, v21, local_2e8) == 0) {
        v19 = 0x3f800000;
    } else {
        v19 = as_u32(1.0f - as_f32(local_314));
    }
    sub_140690f20(&local_80);
    return as_f32(v19);
}

uint64_t sub_14037e570(struct s_14037e570_0 *a1, void *a2, void *a3)
{
    uint32_t local_2c;
    uint128_t local_28;

    if (a1 == NULL) {
        local_28 = *(uint128_t *)a2;
        return sub_140221a40(&local_28, a3, 1);
    }
    sub_144d9d8a0(a1->f0x2_16, &local_2c);
    *(uint32_u *)a3 = local_2c;
    return sub_144f57850(a1->f0x0_32);
}
