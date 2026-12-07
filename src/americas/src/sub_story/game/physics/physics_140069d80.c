#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140069d80.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140008ce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_1455aa4a0.h"
#include "americas/src/sub_story/game/audio/audio_1455aa4c0.h"
#include "americas/src/sub_story/game/audio/audio_1455aa500.h"
#include "americas/src/sub_story/game/audio/audio_1455aa530.h"
#include "americas/src/sub_story/game/system/system_1455aa580.h"

uint64_t sub_140069d80(struct class_146187fe0 *a1, uint64_t a2, void *a3)
{
    void *v1, *v2, *v18, *v30, *v35, *v36;
    uint64_t v3, v4, v5, v7, v8, v11, v12, v14, v17, v22, v23, v24, v25, v27, v32, v34, v38, v40;
    bool v6;
    int32_t v9;
    uint8_t v10;
    uint32_t v13, v15, v16, v19, v20, v21, v26, v28, v29, v39;
    struct s_140069d80_32 *v31;
    uint128_t v33;
    struct s_140069d80_33 *v37;

    v1 = (void *)a1 + 4704;
    sub_140004b40(v1);
    v2 = (void *)((uint64_t)a3 < 17 ? 16 : (uint64_t)a3);
    v3 = (a2 > 16 ? a2 : 16) + 15;
    v4 = v3 & 0xfffffffffffffff0;
    if (v4 > a1->f0x1240_64) {
        v5 = 0;
        sub_144d9dab0(v1);
        return v5;
    }
    v6 = v3 > 4095;
    if (v6) {
        v7 = 0;
    } else {
        v8 = (uint32_t)(v3 >> 4);
        for (;;) {
            v7 = sub_1455aa530(a1, (uint32_t)v8, v4, v2);
            if (v7 != 0) break;
            if ((int32_t)v8 >= 255) break;
            v8 = (uint32_t)(v8 + 1);
        }
    }
    v9 = v6 ? 319 - (uint32_t)clz64(v4) : (uint32_t)(v3 >> 4);
    v10 = v7 == 0;
    if (v7 == 0) {
        if (v9 <= 287) {
            v11 = (uint32_t)v9;
            for (;;) {
                v7 = sub_1455aa580(a1, (uint32_t)v11, v4, v2);
                v10 = v7 == 0;
                if (v7 != 0) break;
                if ((int32_t)v11 < 287) {
                    v11 = (uint32_t)(v11 + 1);
                } else {
                    break;
                }
            }
        }
    }
    if (v10 != 0) {
        v5 = 0;
        sub_144d9dab0(v1);
        return v5;
    }
    v12 = v7 + 14;
    v13 = (uint32_t)*(uint16_u *)v12 | 0x400;
    *(uint16_u *)v12 = v13;
    *(uint16_u *)v12 = (v13 & 0xfffffe00) | ((uint32_t)a1->f0x1258_16 & 0x1ff);
    v14 = v7 + 4;
    v15 = *(uint32_u *)v14;
    v16 = 287 - clz32(v15);
    ((void (*)(FD_ANYARGS))sub_1455aa4c0)(a1, v7, v15 > 4095 ? v16 : v15 >> 4, (uint8_t)v16);
    v17 = v7 + 16;
    v18 = v2 - 1;
    if (((uint64_t)v18 & v17) == 0) {
        v19 = *(uint32_u *)v14;
    } else {
        v20 = *(uint32_u *)(v7 + 8);
        v21 = *(uint32_u *)v14;
        v22 = -(uint64_t)v2 & ((uint64_t)v18 + v7 + 16);
        v23 = v22 - v17;
        v24 = v7 - v20;
        v25 = v20 != 0 ? v24 : (uint64_t)v20;
        if (v23 != 16 || v25 == 0) {
            v26 = (uint32_t)v23 - 16;
            *(uint32_u *)v14 = v26;
            *(uint16_u *)v12 = *(uint16_u *)v12 & 0xfa00;
            ((void (*)(FD_ANYARGS))sub_1455aa500)(a1, v7, v26 > 4095 ? 287 - clz32(v26) : v26 >> 4, __noarg);
            v24 = v7;
        } else {
            v27 = v25 + 4;
            v28 = atomic_add32(v27, 17);
        }
        v7 = v22 - 16;
        v29 = v21 + ((uint32_t)v17 - (uint32_t)v22);
        *(uint32_u *)v7 = v7;
        *(uint32_u *)(v22 - 12) = v29;
        *(uint32_u *)(v22 - 8) = (uint32_t)v7 - (uint32_t)v24;
        v30 = (void *)(v22 - 2);
        *(uint16_u *)v30 = ((uint32_t)a1->f0x1258_16 & 0x1ff) + (uint64_t)((uint32_t)*(uint16_u *)v30 & 0xfffff800) + 1024;
        v31 = (struct s_140069d80_32 *)sub_1455aa4a0(a1->f0x20_64, a1->f0x1230_64, v7);
        if (v31 != NULL) {
            v31->f0x8_32 = (uint32_t)(uint64_t)v31 - (uint32_t)v7;
        }
        *(uint128_u *)&a1->f0x1238_64 = v_add64x2(*(uint128_u *)&a1->f0x1238_64, u128(0xfffffffffffffff0, 0x10));
        v19 = v29;
    }
    v32 = v19;
    if (v4 + 16 >= v32) {
        v33 = *(uint128_u *)&a1->f0x1238_64;
    } else {
        v34 = v7 + v4;
        v35 = (void *)(v34 + 16);
        *(uint32_u *)v35 = (uint32_t)(uint64_t)v35;
        v36 = (void *)(v34 + 20);
        *(uint32_u *)v36 = v19 - (uint32_t)v4 - 16;
        *(uint32_u *)(v34 + 24) = (uint32_t)(uint64_t)v35 - (uint32_t)v7;
        *(uint16_u *)(v34 + 30) = 0;
        v37 = (struct s_140069d80_33 *)sub_1455aa4a0(a1->f0x20_64, a1->f0x1230_64, v35);
        if (v37 != NULL) {
            v37->f0x8_32 = (uint32_t)(uint64_t)v37 - (uint32_t)(uint64_t)v35;
        }
        v38 = v7 + 4;
        *(uint32_u *)v38 = v4;
        v39 = *(uint32_u *)v36;
        sub_1455aa500(a1, v35, v39 > 4095 ? 287 - clz32(v39) : v39 >> 4);
        v33 = v_add64x2(*(uint128_u *)&a1->f0x1238_64, u128(0xfffffffffffffff0, 0x10));
        v32 = *(uint32_u *)v38;
    }
    a1->f0x1238_64 = (uint64_t)v33 + v32;
    v40 = (uint64_t)(v33 >> 64) - v32;
    a1->f0x1240_64 = v40;
    if (v40 < a1->f0x1248_64) {
        a1->f0x1248_64 = v40;
    }
    v5 = v7 + 16;
    sub_144d9dab0(v1);
    return v5;
}
