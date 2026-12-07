#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1409f4590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140798ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_140867e40.h"
#include "americas/src/sub_story/game/system/system_144dacd70.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e5f6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/peds/peds_1451b40d0.h"

int32_t class_1463de4f0::vf17()
{
    uint64_t v1, v4, v9, v14, v15, v16;
    uint8_t v2, v5, v7, v10, v13;
    uint128_t v3;
    uint32_t v6;
    int32_t v8, v17;
    void *v11;
    uint8_t v12;

    *(uint128_t *)(((char *)((void *)this)) + 2736) = *(uint128_t *)(((char *)((void *)this)) + 2832);
    this->f0xac0_32 = 0x3c23d70a;
    this->f0xac4_32 = *(uint32_u *)&g_146add84c;
    this->f0xac8_32 = this->f0xb20_32;
    this->f0xad0_8 = this->f0xb00_8;
    this->f0xaf0_32 = *(uint32_u *)&g_148551640;
    this->f0xacc_32 = *(uint32_u *)&g_14855162c;
    v1 = sub_144e6bf20();
    v2 = (this->f0xaf5_8 & 0xfe) | (uint8_t)v1;
    this->f0xaf5_8 = v2;
    ((int32_t (*)(FD_ANYARGS))sub_1409f4750)(v2,   &v3);
    this->f0xaec_32 = v3;
    v4 = sub_1409f4770();
    v5 = ((uint8_t)v4 << 1) | (this->f0xaf5_8 & 0xe1) | 0x14;
    v6 = (v4 & 0xffffffffffffff00) | v5;
    this->f0xaf5_8 = v5;
    if (__builtin_expect(!!(*(uint8_t *)&g_14ab7ed18 == 1), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_144dacd70() == 0), 0)) {
            v7 = (*(uint8_t *)&g_14855a244 ^ 1) << 5;
        } else {
            v7 = 0;
        }
        v6 = v6;
    } else {
        v7 = 0;
    }
    v8 = this->f0xb44_32;
    this->f0xaf5_8 = ((uint8_t)v6 & 0xd7) | v7;
    this->f0xaf4_8 = 0;
    if (__builtin_expect(!!(v8 == 0), 1)) {
        *(uint8_t *)&g_14855a244 = 0;
        return v8;
    }
    v9 = 0;
    v10 = 0;
    for (;;) {
        v11 = ((char *)((void *)this)) + (v9 << 1);
        v12 = *(uint8_t *)(((char *)(v11)) + 2852);
        v13 = *(uint8_t *)(((char *)(v11)) + 2853);
        if (((v13 != 255) & (v12 != -1)) == 1) {
            v14 = v10;
            if (v10 != 0) {
                v15 = 0;
                do {
                    if (*(uint8_t *)(((char *)((void *)this)) + v15 + 2769) == (uint8_t)v12) goto L_b13;
                    v15 = v15 + 1;
                } while (v14 != v15);
            }
            *(uint8_t *)(((char *)((void *)this)) + v14 + 2769) = v12;
            *(uint8_t *)(((char *)((void *)this)) + this->f0xaf4_8 + 2773) = v13;
            v16 = this->f0xaf4_8;
            *(uint32_u *)(((char *)((void *)this)) + (v16 << 2) + 2780) = *(uint32_u *)(g_148551660 + (uint64_t)(uint32_t)v12 * 192);
            v10 = v16 + 1;
            this->f0xaf4_8 = v10;
        }
    L_b13:
        v17 = v8 < 4 ? v8 : 4;
        v9 = v9 + 1;
        if (v9 == v17 + (uint32_t)(v17 == 0)) break;
    }
    *(uint8_t *)&g_14855a244 = 0;
    return v8;
}

int32_t sub_1409f4750(void)
{
    uint64_t v1;

    v1 = sub_144e5ffe0();
    return v1;
}

int8_t sub_1409f4770(void)
{
    struct s_1409f4770_32 *v1;
    struct s_1409f4770_33 *v2;
    struct s_1409f4770_34 *v3;
    uint8_t v4;

    if (__builtin_expect(!!((uint8_t)sub_1451b40d0() == 0), 1)) {
        return 0;
    }
    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1409f4770_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1409f4770_34 *)v2->f0x898_64;
    if (v3 != NULL && (int16_t)v2->f0xab0_16 >= 2) {
        v4 = 1;
        if ((*(uint8_t *)(v3->f0x20_64 + 1038) & 4) != 0) {
            return v4;
        }
    }
    return 0;
}
