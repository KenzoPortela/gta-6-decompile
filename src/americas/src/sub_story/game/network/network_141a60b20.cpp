#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a60b20.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb4ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_141cea770.h"
#include "americas/src/sub_story/game/audio/audio_142a99240.h"
#include "americas/src/sub_story/game/renderer/renderer_144c66b10.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145813c00.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb9830.h"

int32_t class_146706290::sub_141a60b20(struct class_1463cd830 *a2, struct s_140cb4cb0_32 *a3)
{
    struct s_140ad9f40_0 *v1, *v7, *v9;
    struct s_141a60b20_32 *v2;
    struct s_145100c20_0 *v3;
    float v4;
    uint128_t v5, v6;
    uint8_t v8;
    uint64_t v10;
    int32_t v11;
    uint32_t v12;
    uint32_t local_54;
    uint64_t local_50;

    v1 = (struct s_140ad9f40_0 *)this->f0xa0_64;
    if (v1 != NULL) {
        v2 = (struct s_141a60b20_32 *)this->f0x8_64;
        if (v2->f0x71_8 == 1) {
            if ((this->f0x88_32 & 0x400004) != 0) {
                local_54 = 0xffffffff;
                if ((uint8_t)sub_142a992f0(v1, &local_54, v2->f0x72_8) != 0) {
                    v3 = (struct s_145100c20_0 *)this->f0x48_64;
                    v4 = f32_fma((float)(int32_t)local_54, 0.001f, -v2->f0x50_f32);
                    v5 = ~insert128(0x3a83126f, (uint32_t)-(int32_t)(v4 < 0.0f), 0, 32) & (uint128_t)as_u32(f32_min_x86(a2->f0x480_f32, v4));
                    v6 = insert128(v5, as_u32(as_f32((uint32_t)v5) + as_f32((uint32_t)sub_145bb9a40(v2->f0x28_32, v3))), 0, 32);
                    sub_145227d40(v3, &local_50);
                    sub_141cea770(a2, v6, *(uint32_u *)(local_50 + 32));
                    v2 = (struct s_141a60b20_32 *)this->f0x8_64;
                }
            }
        }
        if (this->f0xb8_8 == 1 && v2->f0x68_64 != 0) {
            this->sub_144c66b10(a2);
            v2 = (struct s_141a60b20_32 *)this->f0x8_64;
        }
        v7 = (struct s_140ad9f40_0 *)this->f0xa0_64;
        v8 = v2->f0x56_8;
        sub_141a60d80(v7, this, ((uint64_t)((uint8_t)sub_140ad9f40(v7) ^ 1) << 3) + 6, v8);
        if (this->f0xa0_64 != 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v9 = (struct s_140ad9f40_0 *)this->f0xa0_64;
            if (v9 != NULL) {
                sub_1452dfd90(((struct s_1400016d0_33 *)(v9)), ((char *)((void *)this)) + 160);
            }
            this->f0xa0_64 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        }
    }
    if (a3 != NULL) {
        sub_141a60d10(a3, this);
    }
    if (this->f0x98_8 == 1) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14ab43400)));
        v10 = *(uint64_u *)&g_14ab73228 + 428;
        v11 = *(uint32_u *)v10;
        v12 = (v11 > 1 ? v11 : 1) - 1;
        *(uint32_u *)v10 = v12;
        this->f0x98_8 = 0;
        ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_14ab43400, (uint8_t)v12);
    }
    this->f0xb1_64 = 0;
    this->f0xac_64 = 0;
    return 0;
}

void sub_141a60d10(struct s_141a60d10_0 *a1, struct class_146706290 *a2)
{
    void *v1, *v3;
    uint32_t v2;
    uint64_t v4;

    if (a2 == NULL) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 320;
    sub_1400fd6e0(((struct s_1400716e0_0 *)(v1)));
    v2 = a1->f0x134_32;
    if (v2 == 0) {
        sub_140522430(((struct s_1400716e0_0 *)(v1))); return;
    }
    v3 = (void *)a1->f0x138_64;
    v4 = 0;
    while (*(uint64_u *)(((char *)(v3)) + (v4 << 3)) != (uint64_t)a2) {
        v4 = v4 + 1;
        if (v2 == v4) {
            sub_140522430(((struct s_1400716e0_0 *)(v1))); return;
        }
    }
    sub_145813c00(a1, v4);
    sub_140522430(((struct s_1400716e0_0 *)(v1))); return;
}

void sub_141a60d80(struct s_141a60d80_0 *a1, struct class_146706290 *a2, uint32_t a3, uint64_t a4)
{
    void *v1, *v3;
    uint16_t v2, v5;
    uint64_t v4, v6;
    uint8_t v7;
    int32_t v8;

    v1 = ((char *)((void *)a1)) + 168;
    sub_1400fd6e0(((struct s_1400716e0_0 *)(v1)));
    v2 = a1->f0xa0_16;
    if (v2 != 0) {
        v3 = (void *)a1->f0x98_64;
        v4 = 0;
        for (;;) {
            if (*(uint64_u *)(((char *)(v3)) + (v4 << 3)) == (uint64_t)a2) break;
            v4 = v4 + 1;
            if (v2 == v4) goto L_b6;
        }
        v5 = v2 - 1;
        a1->f0xa0_16 = v5;
        *(uint64_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v4 << 3)) = *(uint64_u *)(((char *)(v3)) + ((uint64_t)v5 << 3));
    }
L_b6:
    v6 = a1->f0xf8_64;
    if (v6 == 0) {
        v7 = (uint8_t)a4 ^ 1;
    } else if (v6 == (uint64_t)a2) {
        a1->f0xf8_64 = 0;
        v7 = (uint8_t)a4 ^ 1;
    } else {
        v7 = 0;
    }
    if ((uint8_t)a4 == 0) {
        v7 = 1;
    } else {
        v8 = a1->f0x19c_32;
        if (v8 < 6) {
            v7 = 1;
        } else if (v8 == 7) {
            if ((a1->f0x218_8 & 8) == 0) {
                v7 = 1;
            }
        }
    }
    if (v7 != 0 && a1->f0xa0_16 == 0) {
        sub_140adce30(a1, a3);
    }
    sub_140522430(((struct s_1400716e0_0 *)(v1))); return;
}
