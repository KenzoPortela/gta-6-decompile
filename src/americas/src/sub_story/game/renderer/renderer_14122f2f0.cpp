#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14122f2f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/scene/scene_1400ea610.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140137420.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/task/ai_14062aa60.h"
#include "americas/src/sub_story/game/renderer/renderer_1406c8910.h"
#include "americas/src/sub_story/game/script/script_14089d000.h"
#include "americas/src/sub_story/game/network/network_141df72c0.h"
#include "americas/src/sub_story/game/physics/physics_141fb57a0.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/renderer/renderer_142913630.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/peds/peds_144da1210.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/network/network_144f50d60.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acc0.h"
#include "americas/src/sub_story/game/physics/physics_14525c1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b60f0.h"
#include "americas/src/sub_story/game/audio/audio_1454a4610.h"
#include "americas/src/sub_story/game/streaming/streaming_145505ef0.h"
#include "americas/src/sub_story/game/audio/audio_145505f80.h"
#include "americas/src/sub_story/game/renderer/renderer_145569550.h"
#include "americas/src/sub_story/game/renderer/renderer_1455698e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455b2b20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/stats/stats_145ebe9e0.h"

void class_1463008d0::vf16(uint8_t a2, struct s_14005bce0_43 *a3)
{
    struct s_14122f2f0_34 *v1;
    struct s_14122f2f0_35 *v2;
    struct s_14122f2f0_36 *v3;
    struct s_14122f2f0_37 *v4;
    void *v5, *v6, *v7, *v12, *v13;
    uint64_t v8, v10, v14;
    uint32_t v9, v11;
    uint8_t local_b0[6];
    uint128_t local_a8;
    uint8_t local_98[96];

    sub_14089d3b0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_147b9a6f0));
    if (v1 != NULL) {
        v2 = (struct s_14122f2f0_35 *)v1->f0x8_64;
        if ((uint16_t)(v2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v3 = ((struct s_1400313f0_36 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            *(uint16_u *)&local_b0[4] = v1->f0x16_16;
            v4 = (struct s_14122f2f0_37 *)v3->f0x12a8_64;
            *(uint32_u *)local_b0 = v1->f0x12_32;
            v4->f0x121a4_8 = 1;
            sub_144dbce00(v4, 1, v2, ((struct s_140037f30_1 *)(local_b0)), 261);
            v1 = ((struct s_1401218b0_32 *)(*(ptr_u *)&g_147b9a6f0));
        }
    }
    sub_14122f4b0(v1);
    local_a8 = 0;
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_98[64] = v256(0, 0, 0, 0);
    sub_14089d7a0(local_98, 0, 0, 0, ((uint64_t)(&local_a8)), 0);
    this->sub_14122f7a0(((char *)((void *)this)) + 248, a3);
    if (this->f0x4c_32 != 0) {
        v5 = ((char *)((void *)this)) + 168;
        v6 = ((char *)((void *)this)) + 8;
        v7 = *(ptr_u *)(*(uint64_u *)&g_1492db3b0 + 0xc158);
        v8 = sub_14122f4a0();
        sub_14122f580((uint8_t)v8, ((struct s_141fb57a0_0 *)(v6)), v7, ((struct s_14122f580_3 *)(v5)), ((uint64_t)(a3)));
    }
    if (a2 != 0) {
        v9 = this->f0x44_32;
        if (v9 != 0) {
            v10 = a3->f0x30_64;
            v11 = this->f0x40_32;
            v12 = ((char *)((void *)this)) + 8;
            v13 = *(ptr_u *)(*(uint64_u *)&g_1492db3b0 + 0xc158);
            v14 = sub_14122f4a0();
            sub_14089d570((uint8_t)v14, 2, ((struct s_140050480_35 *)(v12)), v13, v11, v9, v10);
        }
    }
    sub_14089d3d0(); return;
}

int8_t sub_14122f4a0(void)
{
    return *(uint8_t *)&g_147b9a273;
}

void sub_14122f4b0(struct s_14122f4b0_0 *a1)
{
    struct s_14122f4b0_35 *v1;
    struct s_14122f4b0_36 *v2;
    uint16_t v3;
    uint64_t v4;
    uint8_t local_18[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    if (a1 != NULL) {
        v2 = (struct s_14122f4b0_36 *)a1->f0x8_64;
        if ((uint16_t)(v2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_18[4] = a1->f0x16_16;
            *(uint32_u *)local_18 = a1->f0x12_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 1, v2, ((struct s_140037f30_1 *)(local_18)), 261);
        }
    }
    v3 = *(uint16_u *)&g_147b9a2cc;
    if (v3 != 0) {
        v4 = (uint64_t)v1 + ((uint64_t)((uint32_t)v3 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v4 != (uint64_t)a1) {
            *(ptr_u *)v4 = a1;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v3 & 3));
        }
    }
    return;
}

void sub_14122f580(uint8_t a1, struct s_141fb57a0_0 *a2, void *a3, struct s_14122f580_3 *a4, uint64_t a5)
{
    void *v1, *v12;
    struct s_14122f580_35 *v2;
    struct s_14122f580_37 *v3;
    struct s_14122f580_38 *v4;
    uint16_t v5;
    uint64_t v6, v7, v11;
    struct s_14122f580_39 *v8;
    struct s_14122f580_40 *v9;
    uint8_t v10;
    uint8_t local_40[6];
    uint8_t local_38[6];

    v1 = (void *)a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = ((struct s_140004430_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776)));
    sub_141fb57a0(a2, a3);
    v3 = ((struct s_1401218b0_32 *)(*(ptr_u *)(a4->f0x8_64 + 40)));
    if (v3 != NULL) {
        v4 = (struct s_14122f580_38 *)v3->f0x8_64;
        if ((uint16_t)(v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_40[4] = v3->f0x16_16;
            *(uint32_u *)local_40 = v3->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 1, v4, ((struct s_140037f30_1 *)(local_40)), 259);
            v3 = ((struct s_1401218b0_32 *)(*(ptr_u *)(a4->f0x8_64 + 40)));
        }
    }
    v5 = *(uint16_u *)&g_147b9a2b2;
    if (v5 != 0) {
        v6 = (uint32_t)v5 >> 2;
        v7 = (uint64_t)v2 + (v6 << 3) + 64;
        if (*(uint64_u *)v7 != (uint64_t)v3) {
            *(ptr_u *)v7 = v3;
            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v5 & 3));
            sub_144d9dcb0(v2, v5, 0);
            *(uint16_u *)(((char *)((void *)v2)) + (v6 << 1) + 0x6200) = 0;
        }
    }
    v8 = (struct s_14122f580_39 *)a4->f0x30_64;
    if (v8 != NULL) {
        v9 = (struct s_14122f580_40 *)v8->f0x8_64;
        if ((uint16_t)(v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_38[4] = v8->f0x16_16;
            *(uint32_u *)local_38 = v8->f0x12_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 1, v9, ((struct s_140037f30_1 *)(local_38)), 262);
        }
    }
    v10 = a4->f0x48_8;
    if (v1 == NULL) {
        v11 = 0;
    } else {
        v11 = *(uint64_u *)(((char *)(v1)) + ((uint64_t)v10 << 3));
    }
    sub_145569550(v2, ((struct s_1414a06d0_50 *)(*(uint64_u *)&g_147b9a268)), a1, v10, v11);
    if (v2->f0x1237d_8 != 5) {
        v2->f0x1237d_8 = 5;
        v2->f0x12520_64 = ((uint32_t)(v2->f0x123fd_8 != 5) << 18) | (v2->f0x12520_64 & 0xfffffffffffbffff);
    }
    sub_14248d000(v2, ((struct s_140094360_1 *)(a4->f0x28_64)), 0, __noarg);
    if ((*(uint32_u *)v2->f0x12198_64 & 0xc000000) != 0) {
        sub_1455b2b20(v2, v11); return;
    }
    if ((uint8_t)sub_144e88f60(v2) == 0) {
        sub_1455b2b20(v2, v11); return;
    }
    v12 = (void *)v2->f0x12198_64;
    while ((*(uint32_u *)v12 & 0xe000000) != 0x2000000) {
        sub_140037a50(v12, 0, 1);
    }
    sub_140056cb0(v2, __noarg, __noarg);
    sub_1455b2b20(v2, v11); return;
}

void class_1463008d0::sub_14122f7a0(void *a2, void *a3)
{
    void *v1;
    v256_t v2, v3;
    uint64_t v4, v5, v6, v7, v8, v12, v13;
    struct s_14122f7a0_36 *v9, *v11;
    struct s_1453b60f0_3 *v10;
    struct s_1453b60f0_3 *v14;
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[64];
    uint8_t local_98[64];
    uint8_t local_58[32];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792);
    v2 = *(v256_u *)(((char *)(v1)) + 1472);
    *(v256_u *)&local_98[32] = *(v256_u *)(((char *)(v1)) + 1504);
    *(v256_u *)local_98 = v2;
    v3 = *(v256_u *)(((char *)(v1)) + 1536);
    *(v256_u *)&local_d8[32] = *(v256_u *)(((char *)(v1)) + 1568);
    *(v256_u *)local_d8 = v3;
    v4 = *(uint32_u *)(sub_144f50d60() + 12);
    v5 = (int64_t)*(int32_u *)&g_14a210d14 * 1352 + (uint64_t)g_1497dfe58;
    *(v256_u *)local_58 = *(v256_u *)(((char *)(a3)) + 16);
    v6 = *(uint64_u *)(v5 + v4 * 24 + 528) + 1152;
    v7 = sub_14122f4a0();
    sub_14089db90((uint8_t)v7, 3, 5, ((uint64_t)(sub_140004870)), ((uint64_t)(a2)), 1, 1, ((uint64_t)(local_98)), ((uint64_t)(local_d8)), 1, ((uint64_t)(local_58)));
    if (this->f0x2120_32 + this->f0x2938_32 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v9 = ((struct s_140004430_0 *)(*(ptr_u *)v8));
    if (v9->f0x1237c_8 == 1) {
        v9->f0x1237c_8 = 0;
    }
    *(uint64_u *)local_e8 = sub_14122fac0();
    *(uint64_u *)&local_e8[8] = sub_14122fad0();
    v10 = (struct s_1453b60f0_3 *)sub_1406c89a0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v9 = ((struct s_140004430_0 *)(*(ptr_u *)v8));
    }
    sub_1453b60f0(v9, 2, local_e8, v10, 1, 1, 0);
    sub_14122faf0(this, v6, ((uint64_t)(local_98)), ((uint64_t)(local_d8)), ((uint64_t)(((char *)(a3)) + 56)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = ((struct s_140004430_0 *)(*(ptr_u *)v8));
    if (v11->f0x1237c_8 == 1) {
        v11->f0x1237c_8 = 0;
    }
    v12 = sub_14122fae0();
    v13 = *(uint64_u *)&g_149188b60;
    *(uint64_u *)local_f8 = v12;
    *(uint64_u *)&local_f8[8] = v13;
    v14 = (struct s_1453b60f0_3 *)sub_14525c1e0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v11 = ((struct s_140004430_0 *)(*(ptr_u *)v8));
    }
    sub_1453b60f0(v11, 2, local_f8, v14, 0, 0, 0);
    if (this->f0x2120_32 != 0) {
        this->sub_1429223e0(v6, ((uint64_t)(local_98)), ((uint64_t)(local_d8)), ((uint64_t)(((char *)(a3)) + 120)));
    }
    return;
}

uint64_t sub_14122fac0(void)
{
    return *(uint64_u *)&g_1476af3d0;
}

uint64_t sub_14122fad0(void)
{
    return *(uint64_u *)&g_1476af3d8;
}

uint64_t sub_14122fae0(void)
{
    return *(uint64_u *)&g_1476af398;
}

void sub_14122faf0(struct s_14122faf0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v3, v6, v7, v8, v10, v11, v15, v17, v21, v22, v24, v25, v26, v28, v30, v34, v35, v36,
        v38, v39, v43, v45, v49, v50, v52, v54, v57, v59;
    struct s_14122faf0_35 *v2;
    uint32_t v4, v9, v14, v37, v42;
    void *v5, *v13, *v18, *v29, *v32, *v33, *v41, *v46, *v55;
    struct s_14122faf0_36 *v12;
    struct s_14122faf0_38 *v16;
    struct s_14122faf0_39 *v19;
    struct s_14122faf0_40 *v20, *v27;
    struct s_1455698e0_0 *v23;
    struct s_14122faf0_44 *v31;
    struct s_14122faf0_45 *v40;
    struct s_14122faf0_47 *v44;
    struct s_14122faf0_48 *v47;
    struct s_14122faf0_49 *v48, *v53;
    struct s_1455698e0_0 *v51;
    uint16_t v56;
    struct s_14122faf0_54 *v58;
    uint8_t local_4288[84];
    uint8_t local_4234[76];
    uint128_t local_41e8;
    uint128_t local_41d8;
    uint128_t local_41c8;
    uint128_t local_41b8;
    uint128_t local_41a8;
    uint128_t local_4198;
    uint128_t local_4188;
    uint128_t local_4178;
    uint8_t local_4168[64];
    uint8_t local_4128[64];
    uint8_t local_40e8[64];
    uint8_t local_40a8[16408];

    __chkstk();
    *(uint64_u *)&local_4234[52] = a4;
    *(uint64_u *)&local_4234[44] = a3;
    *(uint64_u *)&local_4234[20] = a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = ((struct s_140004430_0 *)(*(ptr_u *)v1));
    *(uint64_u *)&local_4234[36] = v1;
    v3 = ((uint64_t)(sub_141df72c0()));
    v4 = a1->f0x2120_32;
    *(uint64_u *)&local_4234[60] = v3;
    *(ptr_u *)&local_4234[68] = a1;
    if (v4 != 0) {
        v5 = ((char *)((void *)v2)) + 0x12538;
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
        *(ptr_u *)&local_4234[4] = ((char *)((void *)v2)) + 0x12420;
        *(uint64_u *)&local_4234[12] = v6 + 4792;
        v7 = 0;
        do {
            v8 = v7 << 2;
            v9 = *(int16_u *)(a1->f0x2118_64 + v8 + 2);
            v10 = 0;
            do {
                v11 = (uint64_t)local_4288 + v10;
                *(v256_u *)(v11 + 497) = v256(0, 0, 0, 0);
                *(v256_u *)(v11 + 480) = v256(0, 0, 0, 0);
                v10 = v10 + 64;
            } while (v10 != 0x4000);
            v12 = ((struct s_1400095a0_32 *)(*(ptr_u *)&local_4234[20]));
            *(uint32_u *)&local_40a8[16384] = 0;
            sub_1454a4610(((struct s_1454a4610_0 *)(local_40a8)), ((void *)(v12->f0x28_64)), v9, 1, *(uint64_u *)&local_4234[44], *(uint64_u *)&local_4234[52], 0);
            v13 = *(ptr_u *)&local_40a8[16400];
            VCALL(v13, 22)(v13, local_4168);
            VCALL(v13, 23)(v13, local_40e8);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_144e3d470(((struct s_140031a00_35 *)(*(uint64_u *)*(uint64_u *)&local_4234[12])), local_4168, local_40e8);
            v14 = *(uint32_u *)&local_40a8[16384];
            *(uint64_u *)&local_4234[28] = v14;
            if (v14 == 0) goto continue_b32;
            v15 = 0;
            do {
                v16 = ((struct s_14122faf0_38 *)(*(ptr_u *)(local_4288 + (v15 << 6) + 488)));
                v17 = sub_144d9db40(((void *)(v16->f0x40_64)));
                if (v2->f0x12638_64 != 0) {
                    v2->f0x12638_64 = 0;
                    v2->f0x12523_8 = v2->f0x12523_8 | 1;
                }
                if (v2->f0x12530_32 != 0) {
                    v18 = *(ptr_u *)&local_4234[4];
                    *(v256_t *)(((char *)(v18)) + 224) = v256(0, 0, 0, 0);
                    *(v256_t *)(((char *)(v18)) + 192) = v256(0, 0, 0, 0);
                    *(v256_t *)(((char *)(v18)) + 160) = v256(0, 0, 0, 0);
                    *(v256_t *)(((char *)(v18)) + 128) = v256(0, 0, 0, 0);
                    *(v256_t *)(((char *)(v18)) + 96) = v256(0, 0, 0, 0);
                    *(v256_t *)(((char *)(v18)) + 64) = v256(0, 0, 0, 0);
                    *(v256_t *)(((char *)(v18)) + 32) = v256(0, 0, 0, 0);
                    *(v256_t *)v18 = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v2)) + 0x12618) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v2)) + 0x125f8) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v2)) + 0x125d8) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v2)) + 0x125b8) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v2)) + 0x12598) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v2)) + 0x12578) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v2)) + 0x12558) = v256(0, 0, 0, 0);
                    *(v256_u *)v5 = v256(0, 0, 0, 0);
                    v2->f0x12523_8 = v2->f0x12523_8 | 0x20;
                }
                v2->f0x12530_32 = 0;
                if (v2->f0x1237d_8 != 4) {
                    v2->f0x1237d_8 = 4;
                    v2->f0x12520_64 = ((uint32_t)(v2->f0x123fd_8 != 4) << 18) | (v2->f0x12520_64 & 0xfffffffffffbffff);
                }
                v19 = (struct s_14122faf0_39 *)v16->f0x8_64;
                sub_145505ef0(local_4128);
                sub_145505f80(((struct s_145505f80_0 *)(local_4128)), ((struct s_145505f80_1 *)(v19->f0x40_64)));
                if ((uint8_t)v17 == 0) {
                    v20 = ((struct s_14122faf0_40 *)(((char *)((void *)v16)) + 16));
                } else {
                    v20 = (struct s_14122faf0_40 *)v16->f0x40_64;
                }
                v21 = v19->f0x28_64;
                v22 = *(uint64_u *)(v20->f0x0_64 + 40);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v23 = ((struct s_140004430_0 *)(*(ptr_u *)*(uint64_u *)&local_4234[36]));
                local_4198 = u128(0x3f800000, 0x0);
                local_4188 = 0x3f80000000000000;
                local_4178 = 0x3f800000;
                local_41a8 = 0;
                sub_1455698e0(v23, v21, ((struct s_145505f80_0 *)(local_4128)), v22, (uint8_t)v17, 0, ((uint64_t)(&local_4178)), ((uint64_t)(&local_4188)), ((uint64_t)(&local_4198)), ((uint64_t)(&local_41a8)));
                v24 = (uint64_t)(uint8_t)v17 << 3;
                v25 = *(uint64_u *)(a5 + v24);
                v26 = sub_145ebe9e0();
                sub_145569550(v2, ((struct s_1414a06d0_50 *)(*(uint64_u *)&local_4234[60])), (uint8_t)v26, (uint8_t)v17, v25);
                a1 = ((struct class_1463008d0 *)(*(ptr_u *)&local_4234[68]));
                *(uint32_u *)local_4234 = *(int16_u *)(a1->f0x2118_64 + v8);
                sub_144da1210(((struct s_14005d3e0_34 *)(v2)), ((struct s_140121c70_1 *)(local_4234)), 1, 0);
                v27 = (struct s_14122faf0_40 *)v16->f0x40_64;
                if (v27 == NULL) {
                    v28 = *(uint32_u *)(v16->f0x10_64 + 8);
                } else {
                    v28 = (v27->f0xa_32 & 0x7fffff) * 3;
                }
                sub_14517acc0(v2, v28, 0);
                if ((*(uint32_u *)v2->f0x12198_64 & 0xc000000) != 0) goto continue_14122ff83;
                if ((uint8_t)sub_144e88f60(v2) == 0) goto continue_14122ff83;
                v29 = (void *)v2->f0x12198_64;
                while ((*(uint32_u *)v29 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v29, 0, 1);
                }
                sub_140056cb0(v2, __noarg, __noarg);
            continue_14122ff83:
                sub_1455b2b20(v2, *(uint64_u *)(a5 + v24));
                v15 = v15 + 1;
            } while (v15 != *(uint64_u *)&local_4234[28]);
        continue_b32:
            v7 = v7 + 1;
        } while (v7 < a1->f0x2120_32);
    }
    if (a1->f0x2938_32 != 0) {
        v30 = (int64_t)*(int32_u *)&g_14a210d14 * 1352 + (uint64_t)g_1497dfe58;
        v31 = (struct s_14122faf0_44 *)sub_144f50d60();
        v32 = (void *)*(uint64_t __seg_gs *)0x58;
        v33 = ((char *)((void *)v2)) + 0x12538;
        *(uint64_u *)&local_4234[12] = *(uint64_u *)(v30 + (uint64_t)v31->f0xc_32 * 24 + 528);
        v34 = *(uint64_u *)v32;
        *(ptr_u *)&local_4234[20] = ((char *)((void *)v2)) + 0x12420;
        *(uint64_u *)&local_4234[4] = v34 + 4792;
        v35 = 0;
        do {
            v36 = v35 << 2;
            v37 = *(int16_u *)(a1->f0x2930_64 + v36 + 2);
            v38 = 0;
            do {
                v39 = (uint64_t)local_4288 + v38;
                *(v256_u *)(v39 + 497) = v256(0, 0, 0, 0);
                *(v256_u *)(v39 + 480) = v256(0, 0, 0, 0);
                v38 = v38 + 64;
            } while (v38 != 0x4000);
            v40 = ((struct s_14122faf0_45 *)(*(ptr_u *)&local_4234[12]));
            *(uint32_u *)&local_40a8[16384] = 0;
            sub_1454a4610(((struct s_1454a4610_0 *)(local_40a8)), ((void *)(v40->f0x4d8_64)), v37, 1, *(uint64_u *)&local_4234[44], *(uint64_u *)&local_4234[52], 1);
            v41 = *(ptr_u *)&local_40a8[16400];
            VCALL(v41, 22)(v41, local_4168);
            VCALL(v41, 23)(v41, local_40e8);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_144e3d470(((struct s_140031a00_35 *)(*(uint64_u *)*(uint64_u *)&local_4234[4])), local_4168, local_40e8);
            v42 = *(uint32_u *)&local_40a8[16384];
            *(uint64_u *)&local_4234[28] = v42;
            if (v42 == 0) goto continue_b63;
            v43 = 0;
            do {
                v44 = ((struct s_14122faf0_47 *)(*(ptr_u *)(local_4288 + (v43 << 6) + 488)));
                v45 = sub_144d9db40(((void *)(v44->f0x40_64)));
                if (v2->f0x12638_64 != 0) {
                    v2->f0x12638_64 = 0;
                    v2->f0x12523_8 = v2->f0x12523_8 | 1;
                }
                if (v2->f0x12530_32 != 0) {
                    v46 = *(ptr_u *)&local_4234[20];
                    *(v256_t *)(((char *)(v46)) + 224) = v256(0, 0, 0, 0);
                    *(v256_t *)(((char *)(v46)) + 192) = v256(0, 0, 0, 0);
                    *(v256_t *)(((char *)(v46)) + 160) = v256(0, 0, 0, 0);
                    *(v256_t *)(((char *)(v46)) + 128) = v256(0, 0, 0, 0);
                    *(v256_t *)(((char *)(v46)) + 96) = v256(0, 0, 0, 0);
                    *(v256_t *)(((char *)(v46)) + 64) = v256(0, 0, 0, 0);
                    *(v256_t *)(((char *)(v46)) + 32) = v256(0, 0, 0, 0);
                    *(v256_t *)v46 = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v2)) + 0x12618) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v2)) + 0x125f8) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v2)) + 0x125d8) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v2)) + 0x125b8) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v2)) + 0x12598) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v2)) + 0x12578) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v2)) + 0x12558) = v256(0, 0, 0, 0);
                    *(v256_u *)v33 = v256(0, 0, 0, 0);
                    v2->f0x12523_8 = v2->f0x12523_8 | 0x20;
                }
                v2->f0x12530_32 = 0;
                if (v2->f0x1237d_8 != 4) {
                    v2->f0x1237d_8 = 4;
                    v2->f0x12520_64 = ((uint32_t)(v2->f0x123fd_8 != 4) << 18) | (v2->f0x12520_64 & 0xfffffffffffbffff);
                }
                v47 = (struct s_14122faf0_48 *)v44->f0x8_64;
                sub_145505ef0(local_4128);
                sub_145505f80(((struct s_145505f80_0 *)(local_4128)), ((struct s_145505f80_1 *)(v47->f0x40_64)));
                if ((uint8_t)v45 == 0) {
                    v48 = ((struct s_14122faf0_49 *)(((char *)((void *)v44)) + 16));
                } else {
                    v48 = (struct s_14122faf0_49 *)v44->f0x40_64;
                }
                v49 = v47->f0x28_64;
                v50 = *(uint64_u *)(v48->f0x0_64 + 40);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v51 = ((struct s_140004430_0 *)(*(ptr_u *)*(uint64_u *)&local_4234[36]));
                local_41d8 = u128(0x3f800000, 0x0);
                local_41c8 = 0x3f80000000000000;
                local_41b8 = 0x3f800000;
                local_41e8 = 0;
                sub_1455698e0(v51, v49, ((struct s_145505f80_0 *)(local_4128)), v50, (uint8_t)v45, 0, ((uint64_t)(&local_41b8)), ((uint64_t)(&local_41c8)), ((uint64_t)(&local_41d8)), ((uint64_t)(&local_41e8)));
                v52 = sub_142918b30();
                sub_145569550(v2, ((struct s_1414a06d0_50 *)(*(uint64_u *)&local_4234[60])), (uint8_t)v52, (uint8_t)v45, 0);
                a1 = ((struct class_1463008d0 *)(*(ptr_u *)&local_4234[68]));
                *(uint32_u *)local_4234 = *(int16_u *)(a1->f0x2930_64 + v36);
                sub_144da1210(((struct s_14005d3e0_34 *)(v2)), ((struct s_140121c70_1 *)(local_4234)), 1, 0);
                v53 = (struct s_14122faf0_49 *)v44->f0x40_64;
                if (v53 == NULL) {
                    v54 = *(uint32_u *)(v44->f0x10_64 + 8);
                } else {
                    v54 = (v53->f0xa_32 & 0x7fffff) * 3;
                }
                sub_14517acc0(v2, v54, 0);
                if ((*(uint32_u *)v2->f0x12198_64 & 0xc000000) != 0) goto continue_14123040f;
                if ((uint8_t)sub_144e88f60(v2) == 0) goto continue_14123040f;
                v55 = (void *)v2->f0x12198_64;
                while ((*(uint32_u *)v55 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v55, 0, 1);
                }
                sub_140056cb0(v2, __noarg, __noarg);
            continue_14123040f:
                sub_1455b2b20(v2, 0);
                v43 = v43 + 1;
            } while (v43 != *(uint64_u *)&local_4234[28]);
        continue_b63:
            v35 = v35 + 1;
        } while (v35 < a1->f0x2938_32);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v56 = *(uint16_u *)&g_147b9a406;
    if (v56 != 0) {
        v57 = (uint32_t)v56 >> 2;
        v58 = ((struct s_140004430_0 *)(*(ptr_u *)*(uint64_u *)&local_4234[36]));
        v59 = (uint64_t)v58 + (v57 << 3) + 0x5540;
        if (*(uint64_u *)v59 != 0) {
            *(uint64_u *)v59 = 0;
            v58->f0x20_64 = v58->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v56 & 3));
            sub_144da8e20(v58, v56, 0);
            *(uint16_u *)(((char *)((void *)v58)) + (v57 << 1) + 0x70c0) = 0;
        }
    }
    return;
}
