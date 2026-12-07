#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145b4b060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/script/script_140748680.h"
#include "americas/src/sub_story/game/system/system_140b19020.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137480.h"
#include "americas/src/sub_story/game/peds/peds_141303e60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a84900.h"
#include "americas/src/sub_story/game/system/system_141b9a130.h"
#include "americas/src/sub_story/game/scene/scene_142524630.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/network/network_145097680.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1450e1570.h"

int8_t sub_145b4b060(struct s_145b4b060_0 *a1, struct s_145b4b060_1 *a2)
{
    uint32_t v1, v9, v18;
    uint64_t v2, v10, v11, v12, v13, v14, v15, v21, v22, v23, v24;
    struct s_145b4b060_32 *v3, *v16, *v19, *v20;
    void *v4, *v5, *v7;
    struct s_145b4b060_33 *v6;
    uint128_t v8, v17;
    uint8_t local_269;
    uint8_t local_268[16];
    uint128_t local_258;
    uint128_t local_248;
    uint8_t local_230[424];

    if ((a1->f0x2c_8 & 1) != 0) {
        return a1->f0x2c_8 & 1;
    }
    if ((uint8_t)sub_145b4b4e0(a1, a2) == 0) {
        return a1->f0x2c_8 & 1;
    }
    v1 = a2->f0x9c_32;
    v2 = sub_144f3a1d0(v1);
    v3 = (struct s_145b4b060_32 *)sub_1450e1520(v1);
    if (v3 == NULL) {
        return a1->f0x2c_8 & 1;
    }
    v4 = (void *)v3 + 16;
    *(uint128_t *)local_268 = *(uint128_u *)a1;
    if (*(uint64_u *)local_268 == 0 || *(uint64_u *)&local_268[8] == 0) {
        *(uint64_u *)local_230 = 0x300000002;
        *(uint8_t *)&local_230[12] = 0;
        *(uint32_u *)&local_230[8] = 0;
        *(uint16_u *)&local_230[13] = 257;
        *(uint32_u *)&local_230[15] = 0;
        *(uint16_u *)&local_230[19] = 0;
        *(uint128_u *)&local_230[24] = 0;
        *(uint64_u *)&local_230[40] = 0;
        sub_141a84900(v4, 0, local_230);
    } else {
        *(uint64_u *)local_230 = 0x300000002;
        *(uint8_t *)&local_230[12] = 0;
        *(uint32_u *)&local_230[8] = 0;
        *(uint16_u *)&local_230[13] = 257;
        *(uint32_u *)&local_230[15] = 0;
        *(uint16_u *)&local_230[19] = 0;
        *(uint128_u *)&local_230[24] = 0;
        *(uint64_u *)&local_230[40] = 0;
        sub_140532b80(v4, local_268, 0, local_230);
    }
    *(uint128_t *)local_268 = *(uint128_u *)((void *)a1 + 16);
    if (*(uint64_u *)local_268 == 0 || *(uint64_u *)&local_268[8] == 0) {
        *(uint64_u *)local_230 = 0x300000002;
        *(uint8_t *)&local_230[12] = 0;
        *(uint32_u *)&local_230[8] = 0;
        *(uint16_u *)&local_230[13] = 257;
        *(uint32_u *)&local_230[15] = 0;
        *(uint16_u *)&local_230[19] = 0;
        *(uint128_u *)&local_230[24] = 0;
        *(uint64_u *)&local_230[40] = 0;
        sub_141a84900(v4, 1, local_230);
    } else {
        *(uint64_u *)local_230 = 0x300000002;
        *(uint8_t *)&local_230[12] = 0;
        *(uint32_u *)&local_230[8] = 0;
        *(uint16_u *)&local_230[13] = 257;
        *(uint32_u *)&local_230[15] = 0;
        *(uint16_u *)&local_230[19] = 0;
        *(uint128_u *)&local_230[24] = 0;
        *(uint64_u *)&local_230[40] = 0;
        sub_140532b80(v4, local_268, 1, local_230);
    }
    if ((uint8_t)sub_141303f80(a2) != 0) {
        return a1->f0x2c_8 & 1;
    }
    v5 = (void *)(v2 + 5136);
    v6 = (struct s_145b4b060_33 *)sub_145097680(v5, 0);
    if (v6 != NULL) {
        v7 = (void *)v6 + 8;
        v8 = *(uint128_u *)v7;
        v9 = *(uint32_u *)(v6->f0x0_64 + 156);
        local_248 = v8;
        if ((uint8_t)sub_140533930(v9, &local_248) == 0) {
            if ((uint32_t)sub_142525480(*(uint32_u *)((v3->f0x8_64 & 0xfffffffffffffff0) + 156), (uint64_t)v8, (uint64_t)(v8 >> 64), 0) == -1) {
                v10 = v6->f0x20_64;
                v11 = v6->f0x70_64;
                if ((v10 | v11) != 0) {
                    sub_1450e1570(local_230, v10 != 0 ? v10 : v11, a2);
                    v12 = sub_141138050(local_230);
                    *(uint32_u *)&local_230[412] = 0;
                    local_269 = v12;
                    v13 = *(uint64_u *)&local_230[416];
                    if (v13 != 0) {
                        sub_144d9c130(v13);
                    }
                    *(uint32_u *)&local_230[408] = 0;
                    *(uint64_u *)&local_230[416] = 0;
                    *(uint32_u *)&local_230[380] = 0;
                    v14 = *(uint64_u *)&local_230[384];
                    if (v14 != 0) {
                        sub_144d9c130(v14);
                    }
                    if (local_269 != 0) {
                        v15 = v6->f0x2c_32;
                        *(uint64_u *)local_230 = 0x300000002;
                        *(uint8_t *)&local_230[12] = 0;
                        *(uint32_u *)&local_230[8] = 0;
                        *(uint16_u *)&local_230[13] = 257;
                        *(uint32_u *)&local_230[15] = 0;
                        *(uint16_u *)&local_230[19] = 0;
                        *(uint128_u *)&local_230[24] = 0;
                        *(uint64_u *)&local_230[40] = 0;
                        sub_140532b80(v4, v7, v15, local_230);
                    }
                }
            }
        }
    }
    v16 = (struct s_145b4b060_32 *)sub_145097680(v5, 1);
    if (v16 == NULL) {
        return a1->f0x2c_8 & 1;
    }
    v17 = *(uint128_u *)&v16->f0x8_64;
    v18 = *(uint32_u *)(v16->f0x0_64 + 156);
    local_258 = v17;
    if ((uint8_t)sub_140533930(v18, &local_258) != 0) {
        return a1->f0x2c_8 & 1;
    }
    if ((uint32_t)sub_142525480(*(uint32_u *)((v3->f0x8_64 & 0xfffffffffffffff0) + 156), (uint64_t)v17, (uint64_t)(v17 >> 64), 0) != -1) {
        return a1->f0x2c_8 & 1;
    }
    v19 = (struct s_145b4b060_32 *)v16->f0x20_64;
    v20 = (struct s_145b4b060_32 *)v16->f0x70_64;
    if (((uint64_t)v19 | (uint64_t)v20) == 0) {
        return a1->f0x2c_8 & 1;
    }
    sub_1450e1570(local_230, v19 != NULL ? (uint64_t)v19 : (uint64_t)v20, a2);
    v21 = sub_141138050(local_230);
    *(uint32_u *)&local_230[412] = 0;
    v22 = *(uint64_u *)&local_230[416];
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    *(uint32_u *)&local_230[408] = 0;
    *(uint64_u *)&local_230[416] = 0;
    *(uint32_u *)&local_230[380] = 0;
    v23 = *(uint64_u *)&local_230[384];
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    if ((uint8_t)v21 != 0) {
        v24 = v16->f0x2c_32;
        *(uint64_u *)local_230 = 0x300000002;
        *(uint8_t *)&local_230[12] = 0;
        *(uint32_u *)&local_230[8] = 0;
        *(uint16_u *)&local_230[13] = 257;
        *(uint32_u *)&local_230[15] = 0;
        *(uint16_u *)&local_230[19] = 0;
        *(uint128_u *)&local_230[24] = 0;
        *(uint64_u *)&local_230[40] = 0;
        sub_140532b80(v4, (void *)v16 + 8, v24, local_230);
    }
    return a1->f0x2c_8 & 1;
}

int8_t sub_145b4b4e0(struct s_145b4b4e0_0 *a1, struct s_145b4b4e0_1 *a2)
{
    uint32_t v1, v4;
    struct s_145b4b4e0_32 *v2;
    struct s_145b4b4e0_33 *v3;
    struct s_145b4b4e0_34 *v5;
    struct s_145b4b4e0_35 *v6;
    struct s_145b4b4e0_36 *v7, *v9;
    uint64_t v8, v10, v11, v12, v16, v18, v19, v20;
    uint8_t v13;
    struct s_145b4b4e0_37 *v14;
    struct s_145b4b4e0_38 *v15, *v17;

    v1 = a2->f0x9c_32;
    v2 = (struct s_145b4b4e0_32 *)sub_144f3a1d0(v1);
    v3 = (struct s_145b4b4e0_33 *)sub_1450e1520(v1);
    if (v3 == NULL) {
        return 0;
    }
    v4 = a1->f0x20_32;
    if (v4 != -1) {
        return v4 != v2->f0x14c0_32;
    }
    v5 = (struct s_145b4b4e0_34 *)sub_140b19220(v1);
    v6 = (struct s_145b4b4e0_35 *)sub_141b9a130(a1, v1);
    if (v6 != NULL) {
        v7 = (struct s_145b4b4e0_36 *)v3->f0x90_64;
        v8 = v6->f0x28_64;
        v9 = v7 != NULL ? v7 : (struct s_145b4b4e0_36 *)&g_14abb6900;
        v10 = v6->f0x20_64;
        v11 = v9->f0x0_64;
        v12 = v9->f0x8_64;
        if (v8 != v12 || v10 != v11) {
            v13 = 1;
            if (((v12 != 0) & (v11 != 0)) != 0 || v8 != v5->f0x8_64) {
                return v13;
            }
            if (v10 != v5->f0x0_64) {
                return v13;
            }
        }
    }
    v14 = (struct s_145b4b4e0_37 *)sub_141b9a130((void *)a1 + 16, a2->f0x9c_32);
    if (v14 == NULL) {
        return 0;
    }
    v15 = (struct s_145b4b4e0_38 *)v3->f0xb8_64;
    v16 = v14->f0x28_64;
    v17 = v15 != NULL ? v15 : (struct s_145b4b4e0_38 *)&g_14abb6900;
    v18 = v14->f0x20_64;
    v19 = v17->f0x0_64;
    v20 = v17->f0x8_64;
    if (v16 == v20 && v18 == v19) {
        return 0;
    }
    v13 = 1;
    if (((v20 != 0) & (v19 != 0)) != 0 || v16 != v5->f0x8_64) {
        return v13;
    }
    if (v18 != v5->f0x0_64) {
        return v13;
    }
    return 0;
}
