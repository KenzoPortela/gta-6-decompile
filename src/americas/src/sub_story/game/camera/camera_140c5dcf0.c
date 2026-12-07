#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140c5dcf0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/camera/camera_1407e4b60.h"
#include "americas/src/sub_story/game/audio/audio_140c5e160.h"
#include "americas/src/sub_story/game/task/ai_141fd4be0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/network/network_145324520.h"
#include "americas/src/sub_story/game/camera/camera_1454a3fc0.h"
#include "americas/src/sub_story/game/text/text_1454a4030.h"

void sub_140c5dcf0(struct s_140c5dcf0_0 *a1)
{
    uint64_t v1;

    sub_140004b40(&g_147c30e20);
    sub_1454a3fc0(a1);
    sub_1454a4030(a1);
    sub_140c5dd60(a1);
    a1->f0xa0_8 = a1->f0xa0_8 & 0xfe;
    v1 = sub_140c5dd80(*(uint64_u *)&g_149dc5c30);
    a1->f0xa0_8 = (a1->f0xa0_8 & 0xfd) | ((uint8_t)v1 << 1);
    sub_144d9dab0(&g_147c30e20); return;
}

uint64_t sub_140c5dd60(struct s_140c5de90_0 *a1)
{
    sub_140c5dfe0(a1);
    return sub_140c5de90(a1);
}

int32_t sub_140c5dd80(struct s_140c5dd80_0 *a1)
{
    uint64_t v1, v2, v3;

    if (__builtin_expect(!!((a1->f0xa0_8 & 1) != 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_140c5de00() == 0) {
        return 0;
    }
    v1 = sub_1407e4f00(a1, 0);
    if ((uint32_t)v1 >= (uint32_t)sub_1407e4ef0(0)) {
        return 0;
    }
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144f862f0)(0)   == 0) {
        v2 = *(uint64_u *)&g_14ab56e38;
        if (v2 != 0) {
            if ((uint32_t)sub_145324520(v2) != 0) {
                return 0;
            }
        }
        v3 = sub_140c5e160(*(uint64_u *)&g_14ab739c0, 0, 0);
        return ((uint64_t)(uint32_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 ^ 1);
    }
    return 0;
}

int8_t sub_140c5de00(void)
{
    struct s_140c5de00_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = *(ptr_u *)&g_149dc5c30;
    v2 = 1;
    if (v1->f0xac_32 == v1->f0xb0_32 && v1->f0x38c_32 == v1->f0x390_32 && v1->f0x66c_32 == v1->f0x670_32 && v1->f0x94c_32 == v1->f0x950_32 && v1->f0xc2c_32 == v1->f0xc30_32 && v1->f0xf0c_32 == v1->f0xf10_32) {
        v3 = v1->f0x11ec_32;
        v2 = v3 != v1->f0x11f0_32;
    }
    return v2;
}

uint64_t sub_140c5de90(struct s_140c5de90_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v5, v7, v12;
    int32_t v3, v10;
    void *v4, *v15;
    struct s_140c5de90_32 *v6;
    uint32_t v8, v9, v13, v14;
    int64_t v11;
    struct s_140c5de90_33 *v16, *v17;
    uint8_t local_68[80];

    sub_140004b40(&g_147c30e20);
    v1 = *(uint16_u *)&g_14a9519d4;
    v2 = sub_144fd53c0();
    *(uint32_u *)&local_68[76] = 0;
    v3 = a1->f0x5738_32;
    if (v3 < 1) {
        return sub_144d9dab0(&g_147c30e20);
    }
    v4 = (void *)a1->f0x5730_64;
    v5 = 0;
    for (;;) {
        v6 = *(ptr_u *)(v4 + (v5 << 3));
        if (v6 != NULL) break;
        v5 = v5 + 1;
        if ((uint64_t)v3 == v5) {
            return sub_144d9dab0(&g_147c30e20);
        }
    }
    v7 = 0;
    for (;;) {
        if (v6->f0x4_32 + v1 <= (uint32_t)v2) {
            v8 = v6->f0x0_32;
            *(uint32_u *)&local_68[76] = v7 + 1;
            *(uint32_u *)(local_68 + ((int64_t)(int32_t)v7 << 2) + 44) = v8;
            v9 = *(uint32_u *)&local_68[76];
            if (v9 == 8) {
                v7 = 8;
                break;
            }
            v7 = v9;
        }
        v6 = (struct s_140c5de90_32 *)v6->f0x8_64;
        if (v6 != NULL) goto continue_b14;
        v10 = v5 + 1;
        if (v10 >= v3) goto continue_b14;
        v11 = (int64_t)v10 + 1;
        for (;;) {
            v6 = *(ptr_u *)(v4 + (v11 << 3) - 8);
            if (v6 != NULL) break;
            if (v11 < v3) {
                v11 = v11 + 1;
            } else {
                break;
            }
        }
        v5 = v11 - 1;
    continue_b14:
        if (v6 == NULL) {
            if ((int32_t)v7 > 0) break;
            return sub_144d9dab0(&g_147c30e20);
        }
    }
    v12 = 0;
    do {
        v13 = a1->f0x5738_32;
        if (v13 == 0) goto continue_b24;
        v14 = *(uint32_u *)(local_68 + (v12 << 2) + 44);
        v15 = (void *)(a1->f0x5730_64 + ((uint64_t)(v14 % v13) << 3));
        v16 = *(ptr_u *)v15;
        if (v16 == NULL) goto continue_b24;
        if (__builtin_expect(!!(v14 != v16->f0x0_32), 0)) {
            for (;;) {
                v17 = (struct s_140c5de90_33 *)v16->f0x8_64;
                if (v17 == NULL) goto continue_b24;
                if (v14 == v17->f0x0_32) {
                    v15 = (void *)v16 + 8;
                    v16 = v17;
                    break;
                }
                v16 = v17;
            }
        }
        *(uint64_u *)v15 = v16->f0x8_64;
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 16);
        a1->f0x5740_32 = a1->f0x5740_32 - 1;
    continue_b24:
        v12 = v12 + 1;
    } while (v12 != (uint32_t)v7);
    return sub_144d9dab0(&g_147c30e20);
}

void sub_140c5dfe0(struct s_140c5dfe0_0 *a1)
{
    uint64_t v1, v5, v8, v13;
    uint16_t v2;
    int32_t v3, v11;
    void *v4, *v16;
    struct s_140c5dfe0_32 *v6;
    float v7;
    uint32_t v9, v10, v14, v15;
    int64_t v12;
    struct s_140c5dfe0_33 *v17, *v18;
    uint8_t local_c8[176];

    sub_140004b40(&g_147c30e20);
    v1 = sub_141fd4be0();
    v2 = *(uint16_u *)&g_14a951a3c;
    *(uint32_u *)&local_c8[172] = 0;
    v3 = a1->f0x5708_32;
    if (v3 < 1) {
        sub_144d9dab0(&g_147c30e20); return;
    }
    v4 = (void *)a1->f0x5700_64;
    v5 = 0;
    for (;;) {
        v6 = *(ptr_u *)(v4 + (v5 << 3));
        if (v6 != NULL) break;
        v5 = v5 + 1;
        if ((uint64_t)v3 == v5) {
            sub_144d9dab0(&g_147c30e20); return;
        }
    }
    v7 = (float)(int32_t)(uint32_t)v2;
    v8 = 0;
    for (;;) {
        if ((uint16_t)((uint16_t)v1 - v6->f0x4_16) > (uint16_t)f32_to_i32_trunc(v7 / v6->f0xc_f32)) {
            *(uint32_u *)&local_c8[172] = v8 + 1;
            v9 = v6->f0x0_32;
            *(uint32_u *)(local_c8 + ((int64_t)(int32_t)v8 << 2) + 44) = v9;
            v10 = *(uint32_u *)&local_c8[172];
            if (v10 == 32) {
                v8 = 32;
                break;
            }
            v8 = v10;
        }
        v6 = (struct s_140c5dfe0_32 *)v6->f0x10_64;
        if (v6 != NULL) goto continue_b14;
        v11 = v5 + 1;
        if (v11 >= v3) goto continue_b14;
        v12 = (int64_t)v11 + 1;
        for (;;) {
            v6 = *(ptr_u *)(v4 + (v12 << 3) - 8);
            if (v6 != NULL) break;
            if (v12 < v3) {
                v12 = v12 + 1;
            } else {
                break;
            }
        }
        v5 = v12 - 1;
    continue_b14:
        if (v6 == NULL) {
            if ((int32_t)v8 > 0) break;
            sub_144d9dab0(&g_147c30e20); return;
        }
    }
    v13 = 0;
    do {
        v14 = a1->f0x5708_32;
        if (v14 == 0) goto continue_b24;
        v15 = *(uint32_u *)(local_c8 + (v13 << 2) + 44);
        v16 = (void *)(a1->f0x5700_64 + ((uint64_t)(v15 % v14) << 3));
        v17 = *(ptr_u *)v16;
        if (v17 == NULL) goto continue_b24;
        if (__builtin_expect(!!(v15 != v17->f0x0_32), 0)) {
            for (;;) {
                v18 = (struct s_140c5dfe0_33 *)v17->f0x10_64;
                if (v18 == NULL) goto continue_b24;
                if (v15 == v18->f0x0_32) {
                    v16 = (void *)v17 + 16;
                    v17 = v18;
                    break;
                }
                v17 = v18;
            }
        }
        *(uint64_u *)v16 = v17->f0x10_64;
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v17, 24);
        a1->f0x5710_32 = a1->f0x5710_32 - 1;
    continue_b24:
        v13 = v13 + 1;
    } while (v13 != (uint32_t)v8);
    sub_144d9dab0(&g_147c30e20); return;
}
