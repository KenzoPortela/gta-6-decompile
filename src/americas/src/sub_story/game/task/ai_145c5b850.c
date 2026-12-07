#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c5b850.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/network/network_141b83c60.h"
#include "americas/src/sub_story/game/streaming/streaming_141c9a7c0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d214e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d49650.h"
#include "americas/src/sub_story/game/system/system_141e819b0.h"
#include "americas/src/sub_story/game/system/system_141e81f50.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/peds/peds_145927220.h"

void sub_145c5b850(struct s_145c5b850_0 *a1, uint64_t a2)
{
    void *v1, *v3, *v6, *v9;
    uint16_t v2;
    uint64_t v4, v5;
    struct s_14056eb30_0 *v7;
    struct s_14056eb30_0 *v8;
    struct s_14056eb30_0 *v10;
    struct s_14056eb30_0 *v11;
    struct s_14056eb30_0 *v12;
    struct s_14056eb30_0 *v13;
    uint64_t local_3d8;
    uint8_t local_3d0[20];
    uint8_t local_3b8[20];
    uint8_t local_3a0[20];
    uint8_t local_388[20];
    uint8_t local_370[20];
    uint8_t local_358[20];
    uint8_t local_340[20];
    uint8_t local_328[20];
    uint8_t local_310[20];
    uint8_t local_2f8[20];
    uint8_t local_2e0[20];
    uint8_t local_2c8[20];
    uint8_t local_2b0[20];
    uint8_t local_298[20];
    uint8_t local_280[20];
    uint8_t local_268[20];
    uint8_t local_250[20];
    uint8_t local_238[20];
    uint8_t local_220[20];
    uint8_t local_208[20];
    uint8_t local_1f0[20];
    uint8_t local_1d8[20];
    uint8_t local_1c0[20];
    uint8_t local_1a8[20];
    uint8_t local_190[68];
    uint8_t local_148[264];

    v1 = (void *)sub_144fb5bf0(a2, 0xffffffff);
    local_3d8 = (uint64_t)v1;
    v2 = a1->f0x290_16;
    if (v2 != 0) {
        v3 = (void *)a1->f0x288_64;
        v4 = (uint32_t)v2 << 3;
        v5 = 0;
        for (;;) {
            v6 = *(ptr_u *)(v3 + v5);
            if (v6 == v1) {
                sub_144fb0750(v1);
                return;
            }
            if (((v6 == NULL) | (v1 == NULL)) == 0) {
                if ((uint32_t)strcmp(v6, v1) == 0) {
                    sub_144fb0750(v1);
                    return;
                }
            }
            v5 = v5 + 8;
            if (v4 == v5) break;
        }
    }
    sub_141b83c60((void *)a1 + 648, &local_3d8);
    *(uint64_u *)&local_3d0[8] = 0;
    *(uint32_u *)&local_3d0[16] = 0;
    *(uint8_t *)local_3d0 = 1;
    *(uint64_u *)&local_3b8[8] = 0;
    *(uint32_u *)&local_3b8[16] = 0;
    *(uint8_t *)local_3b8 = 1;
    *(uint64_u *)&local_3a0[8] = 0;
    *(uint32_u *)&local_3a0[16] = 0;
    *(uint8_t *)local_3a0 = 1;
    *(uint64_u *)&local_388[8] = 0;
    *(uint32_u *)&local_388[16] = 0;
    *(uint8_t *)local_388 = 1;
    *(uint64_u *)&local_370[8] = 0;
    *(uint32_u *)&local_370[16] = 0;
    *(uint8_t *)local_370 = 1;
    *(uint64_u *)&local_358[8] = 0;
    *(uint32_u *)&local_358[16] = 0;
    *(uint8_t *)local_358 = 1;
    *(uint64_u *)&local_340[8] = 0;
    *(uint32_u *)&local_340[16] = 0;
    *(uint8_t *)local_340 = 1;
    *(uint64_u *)&local_328[8] = 0;
    *(uint32_u *)&local_328[16] = 0;
    *(uint8_t *)local_328 = 1;
    *(uint64_u *)&local_310[8] = 0;
    *(uint32_u *)&local_310[16] = 0;
    *(uint8_t *)local_310 = 1;
    *(uint64_u *)&local_2f8[8] = 0;
    *(uint32_u *)&local_2f8[16] = 0;
    *(uint8_t *)local_2f8 = 1;
    *(uint64_u *)&local_2e0[8] = 0;
    *(uint32_u *)&local_2e0[16] = 0;
    *(uint8_t *)local_2e0 = 1;
    *(uint64_u *)&local_2c8[8] = 0;
    *(uint32_u *)&local_2c8[16] = 0;
    *(uint8_t *)local_2c8 = 1;
    *(uint64_u *)&local_2b0[8] = 0;
    *(uint32_u *)&local_2b0[16] = 0;
    *(uint8_t *)local_2b0 = 1;
    *(uint64_u *)&local_298[8] = 0;
    *(uint32_u *)&local_298[16] = 0;
    *(uint8_t *)local_298 = 1;
    *(uint64_u *)&local_280[8] = 0;
    *(uint32_u *)&local_280[16] = 0;
    *(uint8_t *)local_280 = 1;
    *(uint64_u *)&local_268[8] = 0;
    *(uint32_u *)&local_268[16] = 0;
    *(uint8_t *)local_268 = 1;
    *(uint64_u *)&local_250[8] = 0;
    *(uint32_u *)&local_250[16] = 0;
    *(uint8_t *)local_250 = 1;
    *(uint64_u *)&local_238[8] = 0;
    *(uint32_u *)&local_238[16] = 0;
    *(uint8_t *)local_238 = 1;
    *(uint64_u *)&local_220[8] = 0;
    *(uint32_u *)&local_220[16] = 0;
    *(uint8_t *)local_220 = 1;
    *(uint64_u *)&local_208[8] = 0;
    *(uint32_u *)&local_208[16] = 0;
    *(uint8_t *)local_208 = 1;
    *(uint64_u *)&local_1f0[8] = 0;
    *(uint32_u *)&local_1f0[16] = 0;
    *(uint8_t *)local_1f0 = 1;
    *(uint64_u *)&local_1d8[8] = 0;
    *(uint32_u *)&local_1d8[16] = 0;
    *(uint8_t *)local_1d8 = 1;
    *(uint64_u *)&local_1c0[8] = 0;
    *(uint32_u *)&local_1c0[16] = 0;
    *(uint8_t *)local_1c0 = 1;
    *(uint64_u *)&local_1a8[8] = 0;
    *(uint32_u *)&local_1a8[16] = 0;
    *(uint8_t *)local_1a8 = 1;
    *(uint64_u *)&local_190[8] = 0;
    *(uint32_u *)&local_190[16] = 0;
    *(uint8_t *)local_190 = 1;
    *(uint64_u *)&local_190[32] = 0;
    *(uint32_u *)&local_190[40] = 0;
    *(uint8_t *)&local_190[24] = 1;
    *(uint64_u *)&local_190[56] = 0;
    *(uint32_u *)&local_190[64] = 0;
    *(uint8_t *)&local_190[48] = 1;
    memset(local_148, 0, 260);
    if (strchr(a2, 46) != 0) {
        sub_140643cd0();
        sub_141d49b50(local_148, 260, a2);
        a2 = (uint64_t)local_148;
    }
    v7 = (struct s_14056eb30_0 *)sub_140643cd0();
    if ((uint8_t)sub_14056eb10(v7, a2, "zmt") == 0) {
        v8 = (struct s_14056eb30_0 *)sub_140643cd0();
        if ((uint8_t)sub_14056eb10(v8, a2, "meta") != 0) {
            v9 = (void *)"meta";
        } else {
            v10 = (struct s_14056eb30_0 *)sub_140643cd0();
            if ((uint8_t)sub_14056eb10(v10, a2, "pso.meta") != 0) {
                v9 = (void *)"pso.meta";
            } else {
                v11 = (struct s_14056eb30_0 *)sub_140643cd0();
                if ((uint8_t)sub_14056eb10(v11, a2, "xml") != 0) {
                    v9 = (void *)"xml";
                } else {
                    v12 = (struct s_14056eb30_0 *)sub_140643cd0();
                    if ((uint8_t)sub_14056eb10(v12, a2, "json") != 0) {
                        v9 = (void *)"json";
                    } else {
                        v13 = (struct s_14056eb30_0 *)sub_140643cd0();
                        if ((uint8_t)sub_14056eb10(v13, a2, &g_14678d1bb) == 0) {
                            sub_141e81f50(local_3d0);
                            v1 = (void *)local_3d8;
                            sub_144fb0750(v1);
                            return;
                        }
                        v9 = (void *)&g_14678d1bb;
                    }
                }
            }
        }
    } else {
        v9 = (void *)"zmt";
    }
    if ((uint8_t)sub_145c5be80(a2, v9, local_3d0) == 0) {
        sub_141e81f50(local_3d0);
        v1 = (void *)local_3d8;
        sub_144fb0750(v1);
        return;
    }
    sub_141c9a7c0(a1, local_3d0);
    sub_141c9a7c0((void *)a1 + 24, local_3b8);
    sub_141c9a7c0((void *)a1 + 48, local_3a0);
    sub_141c9a7c0((void *)a1 + 72, local_388);
    sub_141c9a7c0((void *)a1 + 96, local_370);
    sub_141c9a7c0((void *)a1 + 120, local_358);
    sub_141c9a7c0((void *)a1 + 144, local_340);
    sub_141c9a7c0((void *)a1 + 168, local_328);
    sub_141c9a7c0((void *)a1 + 192, local_310);
    sub_141c9a7c0((void *)a1 + 216, local_2f8);
    sub_141c9a7c0((void *)a1 + 240, local_2e0);
    sub_141c9a7c0((void *)a1 + 264, local_2c8);
    sub_141c9a7c0((void *)a1 + 288, local_2b0);
    sub_141c9a7c0((void *)a1 + 312, local_298);
    sub_141c9a7c0((void *)a1 + 336, local_280);
    sub_141c9a7c0((void *)a1 + 360, local_268);
    sub_141c9a7c0((void *)a1 + 384, local_250);
    sub_141d21c70((void *)a1 + 408, local_238, 0);
    sub_141c9a7c0((void *)a1 + 432, local_220);
    sub_141c9a7c0((void *)a1 + 456, local_208);
    sub_141c9a7c0((void *)a1 + 480, local_1f0);
    sub_141d21c70((void *)a1 + 504, local_1d8, 0);
    sub_141c9a7c0((void *)a1 + 528, local_1c0);
    sub_141e819b0((void *)a1 + 552, local_1a8);
    sub_141c9a7c0((void *)a1 + 576, local_190);
    sub_141e81f50(local_3d0);
    v1 = (void *)local_3d8;
    sub_144fb0750(v1);
    return;
}

int8_t sub_145c5be80(void *a1, void *a2, uint64_t a3)
{
    uint8_t local_b8[9];
    uint8_t local_a0[127];

    sub_145c5bee0(local_b8);
    *(uint8_t *)&local_b8[8] = *(uint8_t *)&local_b8[8] | 1;
    *(uint64_u *)local_a0 = a3;
    *(uint64_u *)&local_a0[8] = 0;
    *(uint32_u *)&local_a0[120] = 0;
    *(uint32_u *)&local_a0[123] = 0;
    return sub_141621a70(local_b8, a1, a2, local_a0);
}

void sub_145c5bee0(struct s_145c5bee0_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_1469dee40;
    return;
}
