#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/trailmapPropGrassFlatten.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/system/system_1405181c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/renderer_140a744f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/renderer/renderer_1411bc610.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a0fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f0d80.h"
#include "americas/src/sub_story/game/renderer/renderer_141819250.h"
#include "americas/src/sub_story/game/renderer/renderer_1419011b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f4000.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_142032b10.h"
#include "americas/src/sub_story/game/renderer/renderer_1435b8e30.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1457db5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8c840.h"
#include "americas/src/sub_story/game/renderer/renderer_145bfb8c0.h"

void sub_140ccb860(void)
{
    uint16_t v1, v16, v20, v22;
    struct s_1452dfd90_0 *v2;
    uint128_t v3, v4, v5;
    uint32_t v6, v7, v8;
    struct s_140715f40_0 *v9;
    uint64_t v10, v12, v13, v14, v17, v30, v31;
    uint8_t v11, v21, v23, v24, v25, v26, v27, v28;
    struct s_140ccb860_33 *v15;
    struct s_140ccb860_34 *v18;
    bool v19;
    struct s_1406eb740_0 *v29;
    uint8_t local_d8[80];
    uint8_t local_88[16];
    uint8_t local_78[68];

    *(uint64_u *)&g_149588b68 = 0;
    *(v256_u *)&g_149588b48 = v256(0, 0, 0, 0);
    memset(&g_149588c38, 0, 320);
    memset(&g_149588db8, 0, 320);
    v1 = *(uint16_u *)&g_1487a0148;
    *(v256_u *)&g_149588fa8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149588f88 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149588fb8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149589048 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149589060 = v256(0, 0, 0, 0);
    *(uint128_u *)&g_149589098 = 0;
    if (v1 <= 1055) {
        sub_142032b10(1056, *(uint16_u *)&g_1487a0140);
    }
    sub_145bfb8c0();
    sub_1457db5e0();
    *(uint64_u *)&g_14958910c = 0;
    *(uint32_u *)&g_1497df854 = 0;
    sub_1419011b0(1);
    *(v256_u *)&g_14877e470 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14877e450 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14877e410 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14877e430 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_1497df2e0 = 0x7f7fffff7f7fffff;
    *(uint64_u *)((void *)&g_1497df2e0 + 8) = 0x7f7fffff7f7fffff;
    *(uint32_u *)&g_1497df84c = 0;
    *(uint8_t *)&g_1497df850 = 0;
    if (*(uint64_u *)&g_149589170 != 0) {
        sub_140004b40(&g_14abbf350);
        v2 = *(ptr_u *)&g_149589170;
        if (v2 != NULL) {
            sub_1452dfd90(v2, &g_149589170);
        }
        *(uint64_u *)&g_149589170 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    *(ptr_u *)local_88 = "trailmapSurface";
    *(uint64_u *)&g_1497df858 = 0x3f0000003d4ccccd;
    *(uint32_u *)&g_1497df860 = 0x3f428f5c;
    *(uint32_u *)&g_1497df834 = 0;
    *(uint64_u *)&g_14877df20 = 0x3f8000003f800000;
    *(uint64_u *)((void *)&g_14877df20 + 8) = 0x3f8000003f800000;
    v3 = *(uint128_t *)&g_14877df20;
    *(uint64_u *)&g_14877df40 = 0x3f8000003f800000;
    *(uint64_u *)((void *)&g_14877df40 + 8) = 0x3f8000003f800000;
    v4 = *(uint128_t *)&g_14877df40;
    *(uint64_u *)&g_14877df30 = 0x3f8000003f800000;
    *(uint64_u *)((void *)&g_14877df30 + 8) = 0x3f8000003f800000;
    v5 = *(uint128_t *)&g_14877df30;
    *(uint128_t *)&g_14877def0 = v3;
    *(uint128_t *)&g_14877df10 = v4;
    *(uint128_t *)&g_14877df00 = v5;
    sub_144dac8f0(local_78, local_88, 64);
    sub_1419f4000(local_78, "_draw", 64);
    v6 = (uint8_t)sub_1415f2230(local_78);
    *(ptr_u *)local_88 = "trailmapDeformData";
    *(uint32_u *)&g_149589120 = v6;
    sub_144dac8f0(local_78, local_88, 64);
    sub_1419f4000(local_78, "_draw", 64);
    v7 = (uint8_t)sub_1415f2230(local_78);
    *(ptr_u *)local_88 = "trailmapPropGrassFlatten";
    *(uint32_u *)&g_149589124 = v7;
    sub_144dac8f0(local_78, local_88, 64);
    sub_1419f4000(local_78, "_draw", 64);
    v8 = (uint8_t)sub_1415f2230(local_78);
    *(ptr_u *)local_88 = "trailmapPropDeepSurfaceFlatten";
    *(uint32_u *)&g_14958912c = v8;
    sub_144dac8f0(local_78, local_88, 64);
    sub_1419f4000(local_78, "_draw", 64);
    *(uint32_u *)&g_149589130 = (uint8_t)sub_1415f2230(local_78);
    v9 = (struct s_140715f40_0 *)sub_140643cd0();
    *(uint64_u *)local_78 = 0xdce0dcd2dfcbd5d8;
    *(uint64_u *)&local_78[8] = 0xe9dbd9d5dbe5a0aa;
    *(uint64_u *)&local_78[13] = 0x7cadf0a8ebe9dbd9;
    *(uint8_t *)&local_78[21] = 1;
    v10 = 0;
    v11 = 152;
    do {
        v12 = (uint64_t)local_d8 + v10;
        *(uint8_t *)(v12 + 118) = *(uint8_t *)(v12 + 96) + v11;
        v10 = v10 + 1;
        v11 = v11 - 1;
    } while (v10 != 21);
    sub_140715f40(v9, &local_78[22]);
    if (*(uint8_t *)&local_78[21] == 1) {
        v13 = 0xffffffffffffffeb;
        do {
            *(uint8_t *)(local_d8 + v13 + 139) = 0;
            v13 = v13 + 1;
        } while (v13 != 0);
    }
    *(uint64_u *)&g_1487a0150 = sub_140b5a4f0(0xa0062d75);
    *(uint64_u *)&g_1487a0160 = sub_140b5a4f0(0xcf1931ca);
    v14 = sub_141adcbd0("trailmaprender");
    v15 = *(ptr_u *)&g_1487a0150;
    *(uint64_u *)&g_149589118 = v14;
    v16 = v15->f0xcf8_16;
    *(uint8_t *)&g_149589134 = (uint8_t)sub_144f28cd0(v15->f0xc80_64, v16, 0x27b2ac71);
    *(uint8_t *)&g_149589136 = (uint8_t)sub_144f28cd0(v15->f0xc80_64, v16, 0xc6304d1b);
    *(uint8_t *)&g_149589137 = (uint8_t)sub_144f28cd0(v15->f0xc80_64, v16, 0xdf94e909);
    *(uint8_t *)&g_149589138 = (uint8_t)sub_144f28cd0(v15->f0xc80_64, v16, 0x32b5d806);
    *(uint8_t *)&g_149589139 = (uint8_t)sub_144f28cd0(v15->f0xc80_64, v16, 0x8d72bb64);
    *(uint8_t *)&g_14958913a = (uint8_t)sub_144f28cd0(v15->f0xc80_64, v16, 0x38ccb076);
    *(uint16_u *)&g_14958913c = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0x212469a4, 0, 118);
    *(uint16_u *)&g_14958913e = (uint16_t)sub_1408e8930(0x63031fb5, 0);
    *(uint16_u *)&g_149589140 = (uint16_t)sub_1408e8930(0xbaa4570a, 0);
    *(uint64_u *)&g_149589148 = sub_1450cd090(0xe3d023a4);
    *(uint64_u *)&g_149589150 = sub_1450cd090(0x50f3c7a3);
    *(uint64_u *)&g_149589158 = sub_1450cd090(0x6b2ecd83);
    v17 = sub_144f28cd0(v15->f0xc80_64, v16, 0x21935abd);
    v18 = *(ptr_u *)&g_1487a0160;
    *(uint8_t *)&g_146b4e14c = v17;
    v19 = v18 == NULL;
    if (!v19) {
        *(uint8_t *)&g_146b4e14d = (uint8_t)sub_144f28cd0(v18->f0xc80_64, v18->f0xcf8_16, 0x21935abd);
    }
    *(uint16_u *)&g_1487a0168 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0xee480b1c, 0, 189);
    *(uint16_u *)&g_1487a016a = (uint16_t)sub_1408e8930(0x26fd29b6, 0);
    *(uint16_u *)&g_1487a016c = (uint16_t)sub_1408e8930(0xd0490540, 0);
    *(uint16_u *)&g_1487a016e = (uint16_t)sub_1408e8930(0xaa67740b, 3);
    *(uint16_u *)&g_1487a0170 = (uint16_t)sub_1408e8930(0x3e1a2806, 0);
    *(uint16_u *)&g_1487a0172 = (uint16_t)sub_1408e8930(0xaa180a53, 1);
    *(uint16_u *)&g_1487a0174 = (uint16_t)sub_1408e8930(0xedc9be77, 0);
    *(uint16_u *)&g_1487a0176 = (uint16_t)sub_1408e8930(0xb9485a8e, 1);
    *(uint16_u *)&g_1487a0178 = (uint16_t)sub_1408e8930(0x721b8c8, 0);
    *(uint16_u *)&g_1487a017a = (uint16_t)sub_1408e8930(0xbde3b98f, 0);
    *(uint16_u *)&g_1487a017c = (uint16_t)sub_1408e8930(0xa41f13f9, 0);
    if (!v19) {
        *(uint16_u *)&g_1487a017e = (uint16_t)sub_1408e8930(0xb533236d, 1);
        *(uint16_u *)&g_1487a0180 = (uint16_t)sub_1408e8930(0xb1ae565e, 1);
        *(uint16_u *)&g_1487a0182 = (uint16_t)sub_1408e8930(0x81171b31, 1);
        *(uint16_u *)&g_1487a0184 = (uint16_t)sub_1408e8930(0xfcc4005b, 1);
        *(uint16_u *)&g_1487a0186 = (uint16_t)sub_1408e8930(0x2959250e, 1);
    }
    *(uint16_u *)&g_1487a0188 = (uint16_t)sub_1408e8930(0x675bde6a, 1);
    *(uint16_u *)&g_1487a018a = (uint16_t)sub_1408e8930(0x485d0734, 1);
    *(uint16_u *)&g_1487a018c = (uint16_t)sub_1408e8930(0x2c55750e, 1);
    *(uint16_u *)&g_1487a018e = (uint16_t)sub_1408e8930(0x70d0a3fd, 1);
    *(uint8_t *)&g_149589160 = (uint8_t)sub_1415f2230("deepsurface_uav_draw");
    *(uint8_t *)&g_149589161 = (uint8_t)sub_1415f2230("deepsurface_grassflatten_uav_draw");
    *(uint8_t *)&g_149589162 = (uint8_t)sub_1415f2230("deepsurface_pxm_uav_draw");
    v20 = v15->f0xcf8_16;
    v21 = (uint8_t)sub_144f28cd0(v15->f0xc80_64, v20, *(uint32_u *)&g_149588bf8);
    *(uint8_t *)&g_149588c14 = v21;
    if (v21 == 255) {
        v22 = v20;
    } else {
        *(uint32_u *)sub_1413a1080(&g_149588c14) = 0;
        v15 = *(ptr_u *)&g_1487a0150;
        v22 = v15->f0xcf8_16;
    }
    v23 = (uint8_t)sub_144f28cd0(v15->f0xc80_64, v22, *(uint32_u *)&g_149588bfc);
    *(uint8_t *)&g_149588c15 = v23;
    if (v23 != 255) {
        *(uint32_u *)sub_1413a1080(&g_149588c15) = 1;
        v15 = *(ptr_u *)&g_1487a0150;
        v22 = v15->f0xcf8_16;
    }
    v24 = (uint8_t)sub_144f28cd0(v15->f0xc80_64, v22, *(uint32_u *)&g_149588c00);
    *(uint8_t *)&g_149588c16 = v24;
    if (v24 != 255) {
        *(uint32_u *)sub_1413a1080(&g_149588c16) = 2;
        v15 = *(ptr_u *)&g_1487a0150;
        v22 = v15->f0xcf8_16;
    }
    v25 = (uint8_t)sub_144f28cd0(v15->f0xc80_64, v22, *(uint32_u *)&g_149588c04);
    *(uint8_t *)&g_149588c17 = v25;
    if (v25 != 255) {
        *(uint32_u *)sub_1413a1080(&g_149588c17) = 3;
        v15 = *(ptr_u *)&g_1487a0150;
        v22 = v15->f0xcf8_16;
    }
    v26 = (uint8_t)sub_144f28cd0(v15->f0xc80_64, v22, *(uint32_u *)&g_149588c08);
    *(uint8_t *)&g_149588c18 = v26;
    if (v26 != 255) {
        *(uint32_u *)sub_1413a1080(&g_149588c18) = 4;
        v15 = *(ptr_u *)&g_1487a0150;
        v22 = v15->f0xcf8_16;
    }
    v27 = (uint8_t)sub_144f28cd0(v15->f0xc80_64, v22, *(uint32_u *)&g_149588c0c);
    *(uint8_t *)&g_149588c19 = v27;
    if (v27 != 255) {
        *(uint32_u *)sub_1413a1080(&g_149588c19) = 5;
        v15 = *(ptr_u *)&g_1487a0150;
        v22 = v15->f0xcf8_16;
    }
    v28 = (uint8_t)sub_144f28cd0(v15->f0xc80_64, v22, *(uint32_u *)&g_149588c10);
    *(uint8_t *)&g_149588c1a = v28;
    if (v28 != 255) {
        *(uint32_u *)sub_1413a1080(&g_149588c1a) = 6;
    }
    sub_140704900(sub_140643cd0());
    *(uint64_u *)&g_149588f38 = sub_1406ebaa0(16, 4, 1, 0, 144, 0, 255, 42, *(uint64_u *)&g_149588f38);
    *(uint64_u *)&g_149588f40 = sub_1406ebaa0(4096, 4, 1, 0, 136, 0, 255, 42, *(uint64_u *)&g_149588f40);
    *(uint64_u *)&g_149588f48 = sub_1406ebaa0(4096, 4, 1, 0, 136, 0, 255, 42, *(uint64_u *)&g_149588f48);
    v29 = *(ptr_u *)&g_149588f38;
    *(uint64_u *)local_78 = 0xffffffff00000000;
    *(uint32_u *)&local_78[8] = 0;
    *(uint64_u *)&g_149588f50 = sub_1406eb740(v29, local_78, 0);
    *(uint64_u *)local_78 = 0xffffffff00000000;
    *(uint32_u *)&local_78[8] = 0;
    *(uint64_u *)&g_149588f58 = sub_1406eb740(*(uint64_u *)&g_149588f40, local_78, 0);
    *(uint64_u *)local_78 = 0xffffffff00000000;
    *(uint32_u *)&local_78[8] = 0;
    *(uint64_u *)&g_149588f60 = sub_1406eb740(*(uint64_u *)&g_149588f48, local_78, 0);
    *(uint16_u *)&g_149588f78 = (uint16_t)sub_1408e8930(0x6f0f338, 1);
    *(uint16_u *)&g_149588f7a = (uint16_t)sub_1408e8930(0x617ca619, 1);
    *(uint16_u *)&g_149588f7c = (uint16_t)sub_1408e8930(0xb95be350, 1);
    *(uint64_u *)local_78 = 0xffffffff00000000;
    *(uint32_u *)&local_78[8] = 0;
    *(uint64_u *)&g_149588f68 = sub_145a8c840(*(uint64_u *)&g_149588f40, local_78, 0);
    *(uint64_u *)local_78 = 0xffffffff00000000;
    *(uint32_u *)&local_78[8] = 0;
    *(uint64_u *)&g_149588f70 = sub_145a8c840(*(uint64_u *)&g_149588f48, local_78, 0);
    *(uint16_u *)&g_149588f7e = (uint16_t)sub_1408e8930(0x90f7481e, 0);
    *(uint16_u *)&g_149588f80 = (uint16_t)sub_1408e8930(0xf2325962, 0);
    *(uint64_u *)local_78 = 0x502020100000000;
    *(uint64_u *)&local_78[43] = 0x10102010102000f;
    *(uint64_u *)&local_78[51] = 0x10102010102000f;
    *(uint64_u *)&local_78[59] = 0x10102010102000f;
    *(uint8_t *)&local_78[67] = 15;
    *(v256_u *)&local_78[11] = v256(0x10102010102000f, 0x10102010102000f, 0x10102010102000f, 0x10102010102000f);
    *(uint16_u *)&local_78[8] = 258;
    *(uint8_t *)&local_78[10] = 1;
    v30 = sub_141819250(local_78);
    *(uint8_t *)&local_78[11] = 1;
    *(uint16_u *)&g_149589164 = v30;
    *(uint32_u *)&local_78[4] = 0x4020201;
    v31 = sub_141819250(local_78);
    *(uint8_t *)&local_78[11] = 3;
    *(uint16_u *)&g_149589166 = v31;
    *(uint32_u *)&local_78[4] = 0x1060501;
    *(uint16_u *)&g_149589168 = (uint16_t)sub_141819250(local_78);
    *(uint16_u *)local_88 = 259;
    *(uint8_t *)&local_88[2] = 1;
    *(uint8_t *)&local_88[11] = 0;
    *(uint64_u *)&local_88[3] = 0;
    *(uint32_u *)&local_88[12] = 0x2000101;
    *(uint8_t *)&g_14958916a = (uint8_t)sub_1411bc650(local_88);
    *(uint16_u *)&g_1497df282 = (uint16_t)sub_1408e8930(0xf89b64af, 0);
    *(uint16_u *)&g_1497df280 = (uint16_t)sub_1408e8930(0xf265e4a0, 0);
    *(uint16_u *)&g_1497df284 = (uint16_t)sub_1408e8930(0x792007ea, 0);
    if (*(int32_u *)&g_1487a019c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1487a019c);
        if (*(uint32_u *)&g_1487a019c == -1) {
            *(uint64_u *)&g_1487a0190 = 0x7001050700000500;
            *(uint32_u *)&g_1487a0198 = 0x60020e06;
            sub_1455db934(&g_1487a019c);
        }
    }
    *(uint64_u *)&g_149588b10 = sub_140b5afd0(&g_1487a0190, 3, 0, 0);
    sub_1435b8e50();
    return;
}
