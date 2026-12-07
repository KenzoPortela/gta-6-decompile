#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145d9d6f0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/peds/peds_1402d9de0.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/camera/camera_140a53010.h"
#include "americas/src/sub_story/game/camera/camera_140a53050.h"
#include "americas/src/sub_story/game/peds/peds_143a4e7e0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dd040.h"
#include "americas/src/sub_story/game/frontend/frontend_1458055e0.h"
#include "americas/src/sub_story/game/peds/peds_145ef7160.h"
#include "americas/src/sub_story/game/peds/peds_145ef7170.h"
#include "americas/src/sub_story/game/peds/peds_145ef7180.h"

void sub_145d9d6f0(struct class_146523ca0 *a1)
{
    struct class_14633ab50 *v1;
    uint128_t v2, v4, v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v34, v36, v38,
        v40, v42, v44;
    uint64_t v3, v5, v7, v9, v11, v13, v15, v17, v19, v21, v23, v25, v27, v29, v31, v33, v35, v37, v39,
        v41, v43, v45;
    uint64_t local_320;
    uint8_t local_318[32];
    uint8_t local_2f8[32];
    uint8_t local_2d8[32];
    uint8_t local_2b8[32];
    uint8_t local_298[32];
    uint8_t local_278[32];
    uint8_t local_258[32];
    uint8_t local_238[32];
    uint8_t local_218[32];
    uint8_t local_1f8[32];
    uint8_t local_1d8[32];
    uint8_t local_1b8[32];
    uint8_t local_198[32];
    uint8_t local_178[32];
    uint8_t local_158[32];
    uint8_t local_138[32];
    uint8_t local_118[32];
    uint8_t local_f8[32];
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[32];

    v1 = (struct class_14633ab50 *)a1->f0x6b8_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144da28f0(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
            local_320 = (uint64_t)sub_143a55a60;
            sub_144dd57c0(local_318, a1, 0, &local_320, 8);
            *(ptr_u *)&local_318[24] = (void *)sub_1403b4dc0;
            v2 = *(uint128_u *)local_318;
            v3 = *(uint64_u *)&local_318[24];
            *(uint64_u *)&local_58[16] = *(uint64_u *)&local_318[16];
            *(uint64_u *)&local_58[24] = v3;
            *(uint128_u *)local_58 = v2;
            sub_140a53050(v1->f0x50_64, (void *)a1 + 584, 0xe34a0cb0, local_58, 1, 0);
        }
        local_320 = (uint64_t)sub_1457dd040;
        sub_144dd57c0(local_318, a1, 0, &local_320, 8);
        *(ptr_u *)&local_318[24] = (void *)sub_1403b4dc0;
        v4 = *(uint128_u *)local_318;
        v5 = *(uint64_u *)&local_318[24];
        *(uint64_u *)&local_78[16] = *(uint64_u *)&local_318[16];
        *(uint64_u *)&local_78[24] = v5;
        *(uint128_u *)local_78 = v4;
        sub_140a53010(v1->f0x50_64, (void *)a1 + 608, 0x3aef2dc1, local_78, 1);
        a1->f0x96f_8 = a1->f0x96f_8 & 0x7f;
        local_320 = (uint64_t)sub_145ef7160;
        sub_144dd57c0(local_318, a1, 0, &local_320, 8);
        *(ptr_u *)&local_318[24] = (void *)sub_1403b4dc0;
        v6 = *(uint128_u *)local_318;
        v7 = *(uint64_u *)&local_318[24];
        *(uint64_u *)&local_98[16] = *(uint64_u *)&local_318[16];
        *(uint64_u *)&local_98[24] = v7;
        *(uint128_u *)local_98 = v6;
        sub_140a53010(v1->f0x50_64, (void *)a1 + 680, 0x17714d32, local_98, 1);
        a1->f0x96f_8 = a1->f0x96f_8 & 0xdf;
        local_320 = (uint64_t)sub_1403be710;
        sub_144dd57c0(local_318, a1, 0, &local_320, 8);
        *(ptr_u *)&local_318[24] = (void *)sub_1403b4dc0;
        v8 = *(uint128_u *)local_318;
        v9 = *(uint64_u *)&local_318[24];
        *(uint64_u *)&local_b8[16] = *(uint64_u *)&local_318[16];
        *(uint64_u *)&local_b8[24] = v9;
        *(uint128_u *)local_b8 = v8;
        sub_140a53010(v1->f0x50_64, (void *)a1 + 704, 0xa9356413, local_b8, 1);
        a1->f0x96d_8 = a1->f0x96d_8 & 0xef;
        local_320 = (uint64_t)sub_143a55a80;
        sub_144dd57c0(local_318, a1, 0, &local_320, 8);
        *(ptr_u *)&local_318[24] = (void *)sub_1403b4dc0;
        v10 = *(uint128_u *)local_318;
        v11 = *(uint64_u *)&local_318[24];
        *(uint64_u *)&local_d8[16] = *(uint64_u *)&local_318[16];
        *(uint64_u *)&local_d8[24] = v11;
        *(uint128_u *)local_d8 = v10;
        sub_140a53010(v1->f0x50_64, (void *)a1 + 728, 0x35512e55, local_d8, 1);
        a1->f0x96c_8 = a1->f0x96c_8 & 0xef;
        local_320 = (uint64_t)sub_143a55a90;
        sub_144dd57c0(local_318, a1, 0, &local_320, 8);
        *(ptr_u *)&local_318[24] = (void *)sub_1403b4dc0;
        v12 = *(uint128_u *)local_318;
        v13 = *(uint64_u *)&local_318[24];
        *(uint64_u *)&local_f8[16] = *(uint64_u *)&local_318[16];
        *(uint64_u *)&local_f8[24] = v13;
        *(uint128_u *)local_f8 = v12;
        sub_140a53010(v1->f0x50_64, (void *)a1 + 752, 0xd900d9c2, local_f8, 1);
        a1->f0x970_8 = a1->f0x970_8 & 0xfb;
        local_320 = (uint64_t)sub_143a55aa0;
        sub_144dd57c0(local_318, a1, 0, &local_320, 8);
        *(ptr_u *)&local_318[24] = (void *)sub_1403b4dc0;
        v14 = *(uint128_u *)local_318;
        v15 = *(uint64_u *)&local_318[24];
        *(uint64_u *)&local_118[16] = *(uint64_u *)&local_318[16];
        *(uint64_u *)&local_118[24] = v15;
        *(uint128_u *)local_118 = v14;
        sub_140a53010(v1->f0x50_64, (void *)a1 + 824, 0x2d3a9156, local_118, 1);
        a1->f0x970_8 = a1->f0x970_8 & 0xf7;
        local_320 = (uint64_t)sub_143a55ab0;
        sub_144dd57c0(local_318, a1, 0, &local_320, 8);
        *(ptr_u *)&local_318[24] = (void *)sub_1403b4dc0;
        v16 = *(uint128_u *)local_318;
        v17 = *(uint64_u *)&local_318[24];
        *(uint64_u *)&local_138[16] = *(uint64_u *)&local_318[16];
        *(uint64_u *)&local_138[24] = v17;
        *(uint128_u *)local_138 = v16;
        sub_140a53010(v1->f0x50_64, (void *)a1 + 848, 0xe9890234, local_138, 1);
        a1->f0x970_8 = a1->f0x970_8 & 0xfe;
        local_320 = (uint64_t)sub_143a55ac0;
        sub_144dd57c0(local_318, a1, 0, &local_320, 8);
        *(ptr_u *)&local_318[24] = (void *)sub_1403b4dc0;
        v18 = *(uint128_u *)local_318;
        v19 = *(uint64_u *)&local_318[24];
        *(uint64_u *)&local_158[16] = *(uint64_u *)&local_318[16];
        *(uint64_u *)&local_158[24] = v19;
        *(uint128_u *)local_158 = v18;
        sub_140a53010(v1->f0x50_64, (void *)a1 + 776, 0xa4c88900, local_158, 1);
        a1->f0x970_8 = a1->f0x970_8 & 0xfd;
        local_320 = (uint64_t)sub_143a55ad0;
        sub_144dd57c0(local_318, a1, 0, &local_320, 8);
        *(ptr_u *)&local_318[24] = (void *)sub_1403b4dc0;
        v20 = *(uint128_u *)local_318;
        v21 = *(uint64_u *)&local_318[24];
        *(uint64_u *)&local_178[16] = *(uint64_u *)&local_318[16];
        *(uint64_u *)&local_178[24] = v21;
        *(uint128_u *)local_178 = v20;
        sub_140a53010(v1->f0x50_64, (void *)a1 + 800, 0x32c03464, local_178, 1);
        a1->f0x970_8 = a1->f0x970_8 & 0xef;
        local_320 = (uint64_t)sub_143a55ae0;
        sub_144dd57c0(local_318, a1, 0, &local_320, 8);
        *(ptr_u *)&local_318[24] = (void *)sub_1403b4dc0;
        v22 = *(uint128_u *)local_318;
        v23 = *(uint64_u *)&local_318[24];
        *(uint64_u *)&local_198[16] = *(uint64_u *)&local_318[16];
        *(uint64_u *)&local_198[24] = v23;
        *(uint128_u *)local_198 = v22;
        sub_140a53010(v1->f0x50_64, (void *)a1 + 872, 0x7513cad2, local_198, 1);
        a1->f0x970_8 = a1->f0x970_8 & 0xdf;
        local_320 = (uint64_t)sub_143a55af0;
        sub_144dd57c0(local_318, a1, 0, &local_320, 8);
        *(ptr_u *)&local_318[24] = (void *)sub_1403b4dc0;
        v24 = *(uint128_u *)local_318;
        v25 = *(uint64_u *)&local_318[24];
        *(uint64_u *)&local_1b8[16] = *(uint64_u *)&local_318[16];
        *(uint64_u *)&local_1b8[24] = v25;
        *(uint128_u *)local_1b8 = v24;
        sub_140a53010(v1->f0x50_64, (void *)a1 + 896, 0x52319bfc, local_1b8, 1);
        a1->f0x970_8 = a1->f0x970_8 & 0xbf;
        local_320 = (uint64_t)sub_143a55b00;
        sub_144dd57c0(local_318, a1, 0, &local_320, 8);
        *(ptr_u *)&local_318[24] = (void *)sub_1403b4dc0;
        v26 = *(uint128_u *)local_318;
        v27 = *(uint64_u *)&local_318[24];
        *(uint64_u *)&local_1d8[16] = *(uint64_u *)&local_318[16];
        *(uint64_u *)&local_1d8[24] = v27;
        *(uint128_u *)local_1d8 = v26;
        sub_140a53010(v1->f0x50_64, (void *)a1 + 920, 0x2e0668af, local_1d8, 1);
        a1->f0x970_8 = a1->f0x970_8 & 0x7f;
        local_320 = (uint64_t)sub_145ef7170;
        sub_144dd57c0(local_318, a1, 0, &local_320, 8);
        *(ptr_u *)&local_318[24] = (void *)sub_1403b4dc0;
        v28 = *(uint128_u *)local_318;
        v29 = *(uint64_u *)&local_318[24];
        *(uint64_u *)&local_1f8[16] = *(uint64_u *)&local_318[16];
        *(uint64_u *)&local_1f8[24] = v29;
        *(uint128_u *)local_1f8 = v28;
        sub_140a53010(v1->f0x50_64, (void *)a1 + 944, 0xac6dd384, local_1f8, 1);
        a1->f0x971_8 = a1->f0x971_8 & 0xfe;
        local_320 = (uint64_t)sub_143a55b10;
        sub_144dd57c0(local_318, a1, 0, &local_320, 8);
        *(ptr_u *)&local_318[24] = (void *)sub_1403b4dc0;
        v30 = *(uint128_u *)local_318;
        v31 = *(uint64_u *)&local_318[24];
        *(uint64_u *)&local_218[16] = *(uint64_u *)&local_318[16];
        *(uint64_u *)&local_218[24] = v31;
        *(uint128_u *)local_218 = v30;
        sub_140a53010(v1->f0x50_64, (void *)a1 + 968, 0x83011d7b, local_218, 1);
        a1->f0x971_8 = a1->f0x971_8 & 0xfd;
        local_320 = (uint64_t)sub_143a55b20;
        sub_144dd57c0(local_318, a1, 0, &local_320, 8);
        *(ptr_u *)&local_318[24] = (void *)sub_1403b4dc0;
        v32 = *(uint128_u *)local_318;
        v33 = *(uint64_u *)&local_318[24];
        *(uint64_u *)&local_238[16] = *(uint64_u *)&local_318[16];
        *(uint64_u *)&local_238[24] = v33;
        *(uint128_u *)local_238 = v32;
        sub_140a53010(v1->f0x50_64, (void *)a1 + 992, 0xb127e0b3, local_238, 1);
        a1->f0x971_8 = a1->f0x971_8 & 0xfb;
        local_320 = (uint64_t)sub_1403c0510;
        sub_144dd57c0(local_318, a1, 0, &local_320, 8);
        *(ptr_u *)&local_318[24] = (void *)sub_1403b4dc0;
        v34 = *(uint128_u *)local_318;
        v35 = *(uint64_u *)&local_318[24];
        *(uint64_u *)&local_258[16] = *(uint64_u *)&local_318[16];
        *(uint64_u *)&local_258[24] = v35;
        *(uint128_u *)local_258 = v34;
        sub_140a53010(v1->f0x50_64, (void *)a1 + 1016, 0x9de9fb3, local_258, 1);
        a1->f0x971_8 = a1->f0x971_8 & 0xf7;
        local_320 = (uint64_t)sub_145ef7180;
        sub_144dd57c0(local_318, a1, 0, &local_320, 8);
        *(ptr_u *)&local_318[24] = (void *)sub_1403b4dc0;
        v36 = *(uint128_u *)local_318;
        v37 = *(uint64_u *)&local_318[24];
        *(uint64_u *)&local_278[16] = *(uint64_u *)&local_318[16];
        *(uint64_u *)&local_278[24] = v37;
        *(uint128_u *)local_278 = v36;
        sub_140a53010(v1->f0x50_64, (void *)a1 + 1040, 0xcd8b6b03, local_278, 1);
        local_320 = (uint64_t)sub_1458055e0;
        sub_144dd57c0(local_318, a1, 0, &local_320, 8);
        *(ptr_u *)&local_318[24] = (void *)sub_1403b4dc0;
        v38 = *(uint128_u *)local_318;
        v39 = *(uint64_u *)&local_318[24];
        *(uint64_u *)&local_298[16] = *(uint64_u *)&local_318[16];
        *(uint64_u *)&local_298[24] = v39;
        *(uint128_u *)local_298 = v38;
        sub_140a53010(v1->f0x50_64, (void *)a1 + 1064, 0xcc60dd73, local_298, 1);
        local_320 = (uint64_t)sub_143a55b30;
        sub_144dd57c0(local_318, a1, 0, &local_320, 8);
        *(ptr_u *)&local_318[24] = (void *)sub_1403b4dc0;
        v40 = *(uint128_u *)local_318;
        v41 = *(uint64_u *)&local_318[24];
        *(uint64_u *)&local_2b8[16] = *(uint64_u *)&local_318[16];
        *(uint64_u *)&local_2b8[24] = v41;
        *(uint128_u *)local_2b8 = v40;
        sub_140a53010(v1->f0x50_64, (void *)a1 + 1088, 0x5589eab0, local_2b8, 1);
        local_320 = (uint64_t)sub_1458055e0;
        sub_144dd57c0(local_318, a1, 0, &local_320, 8);
        *(ptr_u *)&local_318[24] = (void *)sub_1403b4dc0;
        v42 = *(uint128_u *)local_318;
        v43 = *(uint64_u *)&local_318[24];
        *(uint64_u *)&local_2d8[16] = *(uint64_u *)&local_318[16];
        *(uint64_u *)&local_2d8[24] = v43;
        *(uint128_u *)local_2d8 = v42;
        sub_140a53010(v1->f0x50_64, (void *)a1 + 1112, 0xb44d698e, local_2d8, 1);
        local_320 = (uint64_t)sub_1403befd0;
        sub_144dd57c0(local_318, a1, 0, &local_320, 8);
        *(ptr_u *)&local_318[24] = (void *)sub_1403b4dc0;
        v44 = *(uint128_u *)local_318;
        v45 = *(uint64_u *)&local_318[24];
        *(uint64_u *)&local_2f8[16] = *(uint64_u *)&local_318[16];
        *(uint64_u *)&local_2f8[24] = v45;
        *(uint128_u *)local_2f8 = v44;
        sub_140a53010(v1->f0x50_64, (void *)a1 + 1136, 0xd0546556, local_2f8, 1);
    }
    return;
}
