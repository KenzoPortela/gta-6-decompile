#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1419b16d0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/peds/peds_1404b24e0.h"
#include "americas/src/sub_story/game/task/ai_1405e5f00.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/script/script_14093dff0.h"
#include "americas/src/sub_story/game/camera/camera_140a53010.h"
#include "americas/src/sub_story/game/peds/peds_140b9d1d0.h"
#include "americas/src/sub_story/game/audio/audio_140e0cdc0.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/peds/peds_1412d64c0.h"
#include "americas/src/sub_story/game/camera/camera_142bcbfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_143b0f2a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/peds/peds_1450712c0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/peds/peds_1450e0910.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"
#include "americas/src/sub_story/game/system/system_1454e2570.h"

int8_t sub_1419b16d0(struct s_1419b16d0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint8_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0xb4_8;
    if (a1->f0xb5_8 != v1 || a1->f0xb6_8 == 1) {
        v2 = (void *)a1->f0x20_64;
        if (v2 == NULL || *(uint32_u *)v2 == 0) {
            a1->f0xb5_8 = v1;
            a1->f0xb6_8 = 0;
            sub_143b0f2a0(a1, v1);
        } else {
            v3 = sub_1419b1750(a1, v1, a3, a4);
            if ((uint8_t)v3 == 0) {
                return 1;
            }
            a1->f0xb5_8 = a1->f0xb4_8;
            a1->f0xb6_8 = 0;
        }
    }
    return 0;
}

int32_t sub_1419b1750(struct s_1419b1750_0 *a1, uint8_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t rbp;
    struct s_1419b1750_32 *v1, *v20;
    void *v2, *v6, *v8, *v9, *v12, *v23, *v25, *v27;
    uint32_t v3, v15;
    uint64_t v4, v7, v11, v14, v19, v21;
    struct s_1419b1750_35 *v5;
    uint128_t v10, v13, v22;
    struct s_14025cea0_0 *v16;
    struct s_1419b1750_33 *v17;
    struct s_1403854c0_0 *v18;
    struct s_144e4e3b0_3 *v24;
    struct s_144e4e3b0_3 *v26;
    struct s_144e4e3b0_3 *v28;
    struct s_1419b1750_34 *v29;
    uint8_t local_c1;
    uint64_t local_c0;
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];

    v1 = (struct s_1419b1750_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        v2 = (void *)a1 + 40;
        sub_1450e0910(v2);
        sub_140b9dc30(v2);
        sub_144d9c190((void *)a1 + 160);
        v3 = (rbp & 0xffffffffffffff00) | 1;
        v4 = a1->f0x8_64 & 0xfffffffffffffff0;
        if (v4 != 0) {
            v5 = (struct s_1419b1750_35 *)sub_1405e5f00(*(uint32_u *)(v4 + 156));
            if (v5 != NULL) {
                v5->f0x1d0_32 = 0;
            }
        }
    } else {
        v6 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        if (v6 == NULL) {
            return 0;
        }
        v7 = a1->f0xa0_64;
        local_c1 = a2;
        if ((uint8_t)sub_144d9db40(v7) == 0) {
            v3 = (rbp & 0xffffffffffffff00) | 1;
            sub_1402d9100((void *)a1 + 160, v1->f0x0_32, 1, (a4 & 0xffffffffffffff00) | 1, 0xffff);
            if ((uint8_t)sub_144d9db40(a1->f0xa0_64) == 0) {
                return v3;
            }
        }
        v8 = v6 + 156;
        if ((uint8_t)sub_1450712c0(*(uint32_u *)v8) == 0) {
            sub_1412160d0(v6, 1, 1);
        }
        v9 = (void *)a1 + 40;
        if ((uint8_t)sub_1450903f0(a1->f0x30_32) == 0) {
            sub_1408e2260(v9, &g_146528f50);
        }
        if ((uint8_t)sub_1402130b0(v9) != 0) {
            if (a1->f0x78_64 == 0) {
                sub_1404b27c0(v9, v6, 0);
                local_c0 = (uint64_t)sub_143b0f4b0;
                sub_144dd57c0(local_b8, a1, 0, &local_c0, 8);
                *(ptr_u *)&local_b8[24] = (void *)sub_1403b4dc0;
                v10 = *(uint128_u *)local_b8;
                v11 = *(uint64_u *)&local_b8[24];
                v12 = (void *)a1 + 136;
                *(uint64_u *)&local_78[16] = *(uint64_u *)&local_b8[16];
                *(uint64_u *)&local_78[24] = v11;
                *(uint128_u *)local_78 = v10;
                sub_140a53010(a1->f0x78_64, v12, 0x3f8d937b, local_78, 0);
                local_c0 = (uint64_t)sub_143b0f4c0;
                sub_144dd57c0(local_b8, a1, 0, &local_c0, 8);
                *(ptr_u *)&local_b8[24] = (void *)sub_1403b4dc0;
                v13 = *(uint128_u *)local_b8;
                v14 = *(uint64_u *)&local_b8[24];
                *(uint64_u *)&local_98[16] = *(uint64_u *)&local_b8[16];
                *(uint64_u *)&local_98[24] = v14;
                *(uint128_u *)local_98 = v13;
                sub_140a53010(a1->f0x78_64, v12, 0x7ec7964, local_98, 0);
            }
        }
        if ((uint8_t)sub_14526ac00(a1->f0xa0_64) == 0) {
            return 0;
        }
        v15 = *(uint32_u *)v8;
        if ((uint8_t)sub_1450712c0(v15) == 0) {
            return 0;
        }
        v16 = (struct s_14025cea0_0 *)a1->f0x78_64;
        if (v16 == NULL) {
            return 0;
        }
        v17 = (struct s_1419b1750_33 *)sub_1454e2570(v15);
        if (v17->f0x2c0_64 != (uint64_t)v16 && v17->f0x2c8_64 != (uint64_t)v16) {
            sub_1412d64c0(v17, v16, 0.0, 0);
        }
        v18 = (struct s_1403854c0_0 *)sub_14093dff0(a1->f0xa0_64);
        if (v18 == NULL) {
            v19 = v15;
        } else {
            v20 = (struct s_1419b1750_32 *)a1->f0x20_64;
            if (v20 == NULL) {
                v19 = v15;
            } else {
                v19 = v20->f0x30_64;
                if (v19 != 0) {
                    v21 = sub_143b0f490(a1->f0x8_64);
                    v22 = VCALL(v19, 1)(v19, (uint32_t)v21);
                    v23 = *(ptr_u *)(a1->f0x20_64 + 8);
                    if (v23 != NULL) {
                        v24 = (struct s_144e4e3b0_3 *)sub_1403854c0(v18, VCALL(v23, 1)(v23));
                        if (v24 != NULL) {
                            *(uint32_u *)local_b8 = 0xb18082d7;
                            sub_142bcbfc0(v9, local_b8, v24);
                        }
                    }
                    v25 = *(ptr_u *)(a1->f0x20_64 + 16);
                    if (v25 != NULL) {
                        v26 = (struct s_144e4e3b0_3 *)sub_1403854c0(v18, VCALL(v25, 1)(v25, v22));
                        if (v26 != NULL) {
                            *(uint32_u *)local_b8 = 0x4c633d07;
                            sub_142bcbfc0(v9, local_b8, v26);
                        }
                    }
                    v27 = *(ptr_u *)(a1->f0x20_64 + 24);
                    if (v27 != NULL) {
                        v28 = (struct s_144e4e3b0_3 *)sub_1403854c0(v18, VCALL(v27, 1)(v27, v22));
                        if (v28 != NULL) {
                            *(uint32_u *)local_b8 = 0x728e4b44;
                            sub_142bcbfc0(v9, local_b8, v28);
                        }
                    }
                }
            }
        }
        sub_14025cea0(a1->f0x78_64, 0xf4f08729, local_c1);
        v29 = (struct s_1419b1750_34 *)sub_1405e5f00(*(uint32_u *)v8);
        if (v29 != NULL) {
            v29->f0x1d0_32 = 0x447a0000;
        }
        v3 = (v19 & 0xffffffffffffff00) | 1;
        if (v17->f0x2c0_64 == (uint64_t)v16 || v17->f0x2c8_64 == (uint64_t)v16) {
            return v3;
        }
        v3 = 0;
    }
    return v3;
}
