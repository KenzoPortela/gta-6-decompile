#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1433f3fc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/scene/scene_1400fd510.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/camera/camera_140a11da0.h"
#include "americas/src/sub_story/game/control/control_140a16ad0.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/physics/physics_140c41c40.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/renderer/renderer_141116f00.h"
#include "americas/src/sub_story/game/audio/audio_141b95e00.h"
#include "americas/src/sub_story/game/camera/camera_1433d5b90.h"
#include "americas/src/sub_story/game/physics/physics_1441adc80.h"
#include "americas/src/sub_story/game/network/network_1441aed10.h"
#include "americas/src/sub_story/game/animation/animation_144482280.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/network/network_144f52410.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"

struct s_1433f3fc0_0 *sub_1433f3fc0(struct s_1433f3fc0_0 *a1, struct s_140a11da0_0 *a2, uint16_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    struct s_1433f4040_1 *v2;

    v1 = a5;
    sub_140a16ed0(a1);
    a1->f0x14_64 = 64;
    memset((void *)a1 + 288, 0, 516);
    sub_1441adc80(a1, a2, a3, a4, v1);
    v2 = (struct s_1433f4040_1 *)sub_144f1b9b0(a3);
    if (v2 != NULL) {
        sub_1433f4040(a1, v2, (uint8_t)a4);
    }
    return a1;
}

void sub_1433f4040(struct s_1433f4090_0 *a1, struct s_1433f4040_1 *a2, uint8_t a3)
{
    uint16_t v1, v3;
    uint64_t v2;
    struct s_1433f4090_1 *v4;

    if ((a3 & 8) == 0) {
        return;
    }
    v1 = a2->f0x78_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)(a2->f0x70_64 + (v2 << 3));
        if (v4 != NULL) {
            sub_1433f4090(a1, v4);
            v3 = a2->f0x78_16;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}

void sub_1433f4090(struct s_1433f4090_0 *a1, struct s_1433f4090_1 *a2)
{
    uint16_t v1;
    void *v2, *v16;
    uint64_t v3, v5, v11, v13, v15;
    struct s_1433f4090_32 *v4;
    struct s_1433f4090_33 *v6;
    uint32_t v7, v8, v9, v10, v12, v14, v17, v18;
    uint8_t local_70[8];
    uint32_t local_68;
    uint8_t local_64[36];

    v1 = a2->f0xc8_16;
    *(ptr_u *)&local_64[20] = a2;
    *(uint32_u *)&local_70[4] = v1;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1 + 28;
    *(ptr_u *)&local_64[4] = v2;
    v3 = 0;
    do {
        v4 = *(ptr_u *)&local_64[20];
        *(uint64_u *)&local_64[28] = v3;
        v5 = sub_140e308d0(v4->f0xc0_64, v3);
        v6 = (struct s_1433f4090_33 *)sub_140e308e0((uint32_t)v5);
        if (v6 == NULL) goto continue_b15;
        if (v6->f0x18_16 == 0) goto continue_b15;
        *(ptr_u *)&local_64[12] = v6;
        v7 = 0;
        do {
            sub_144f52410(v6->f0x10_64, &local_68, v7);
            v8 = local_68;
            if ((~v8 & 0x3fffff) == 0) goto continue_b14;
            sub_1451d0a60(local_64, v8, *(uint32_u *)&g_14ab5d128);
            v9 = a1->f0x18_32;
            v10 = *(uint32_u *)local_64 & 0xfffffff;
            if (((v9 == 0) | (v10 == 0xfffffff)) == 0) {
                v11 = 0;
                for (;;) {
                    sub_144f16940(v2, local_70);
                    v12 = *(uint32_u *)local_70 & 0xfffffff;
                    if (((v12 != 0xfffffff) & (v10 == v12)) != 0) break;
                    v13 = a1->f0x18_32;
                    v11 = v11 + 1;
                    if (v11 >= v13) {
                        v2 = *(ptr_u *)&local_64[4];
                        goto L_b11;
                    }
                    v2 = v2 + 4;
                }
                v6 = *(ptr_u *)&local_64[12];
                v2 = *(ptr_u *)&local_64[4];
                goto continue_b14;
            }
            v13 = v9;
        L_b11:
            v6 = *(ptr_u *)&local_64[12];
            if ((int32_t)v13 < (int32_t)a1->f0x14_32) {
                v14 = *(uint32_u *)&g_14ab5d128;
                a1->f0x18_32 = v13 + 1;
                v15 = (uint64_t)(uint32_t)v13 << 2;
                v16 = v2 + v15;
                *(uint32_u *)((void *)a1 + v15 + 28) = 0xfffffff;
                sub_1451d0a60(local_70, v8, v14);
                sub_144fefc40(v16, *(uint32_u *)local_70, (__clobbered_r8 & 0xffffffffffff0000) | 40);
            }
        continue_b14:
            v17 = v7 + 1;
            v7 = v17;
        } while (v7 < v6->f0x18_16);
    continue_b15:
        v18 = (uint32_t)*(uint64_u *)&local_64[28] + 1;
        v3 = v18;
    } while (v18 != *(uint32_u *)&local_70[4]);
    return;
}

void sub_1433f4220(struct s_1433f4220_0 *a1)
{
    int64_t v1;
    void *v2, *v3;
    uint64_t v4, v6;
    uint32_t v5;

    if ((int32_t)a1->f0x320_32 >= 1) {
        v1 = 0;
        do {
            sub_144482280(*(uint64_u *)((void *)a1 + (v1 << 3) + 288));
            v1 = v1 + 1;
        } while (v1 < (int32_t)a1->f0x320_32);
    }
    a1->f0x320_32 = 0;
    if (a1->f0x18_32 == 0) {
        a1->f0x14_64 = 64;
        sub_140c41c40(a1); return;
    }
    v2 = (void *)a1 + 28;
    v3 = v2;
    v4 = 0;
    do {
        sub_144fefc30(v3);
        v5 = a1->f0x18_32;
        v4 = v4 + 1;
        v3 = v3 + 4;
    } while (v4 < v5);
    if (v5 != 0) {
        v6 = (uint64_t)v5 << 2;
        do {
            sub_144fefc30(v2);
            v2 = v2 + 4;
            v6 = v6 - 4;
        } while (v6 != 0);
    }
    a1->f0x14_64 = 64;
    sub_140c41c40(a1); return;
}

int32_t sub_1433f42c0(struct s_1433f42c0_0 *a1)
{
    void *v1;
    uint8_t v2;
    uint64_t v3;
    int64_t v4;
    uint32_t local_2c;

    if (a1->f0x18_32 != 0) {
        v1 = (void *)a1 + 28;
        v2 = 1;
        v3 = 0;
        do {
            sub_144f16940(v1, &local_2c);
            if ((~local_2c & 0xfffffff) != 0) {
                v2 = v2 & (uint8_t)sub_144e7ac10(v1);
            }
            v3 = v3 + 1;
            v1 = v1 + 4;
        } while (v3 < a1->f0x18_32);
        if ((v2 & 1) == 0) {
            return 0;
        }
    }
    if ((int32_t)a1->f0x320_32 >= 1) {
        v4 = 0;
        do {
            if ((uint8_t)sub_141b95e00(*(uint64_u *)((void *)a1 + (v4 << 3) + 288)) == 0) {
                return 0;
            }
            v4 = v4 + 1;
        } while (v4 < (int32_t)a1->f0x320_32);
    }
    return sub_140b90c30(a1->f0x0_32);
}

int32_t sub_1433f4370(struct s_140a11da0_0 *a1, uint16_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v7, v9, v10;
    uint64_t v2, v4;
    void *v3, *v8, *v11;
    struct s_1433f4370_32 *v5;
    struct s_1433f3fc0_0 *v6;

    v1 = *(uint32_u *)&g_14875e924;
    if (v1 == 0) {
        v2 = 0xffffffff;
    } else {
        v3 = *(ptr_u *)&g_14875e928;
        v4 = 0;
        v2 = 0xffffffff;
        do {
            v5 = *(ptr_u *)(v3 + (v4 << 3));
            if (v5 == NULL) {
                v2 = (uint32_t)v2 == -1 ? (uint32_t)v4 : (uint32_t)v2;
            } else {
                if (v5->f0x4_16 != a2 || v5->f0x8_32 != a4 || v5->f0xc_32 != a3) goto continue_b9;
                if (sub_1441aed10(v5->f0x0_32) == (uint64_t)a1) {
                    return (uint64_t)(uint32_t)v4;
                }
            }
        continue_b9:
            v4 = v4 + 1;
        } while (v4 < v1);
    }
    v6 = (struct s_1433f3fc0_0 *)sub_144f97130(808);
    if (v6 != NULL) {
        sub_1433f3fc0(v6, a1, a2, a3, a4);
    }
    if ((uint32_t)v2 != -1) {
        *(ptr_u *)(*(uint64_u *)&g_14875e928 + ((uint64_t)(uint32_t)v2 << 3)) = v6;
        return v2;
    }
    v7 = *(uint32_u *)&g_14875e924;
    if (v7 != *(uint32_u *)&g_14875e920) {
        v2 = v7;
        v8 = *(ptr_u *)&g_14875e928;
    } else {
        v9 = (v7 > 1 ? v7 >> 1 : 1) + v7;
        v8 = (void *)sub_144d9c140(8, (uint64_t)v9 << 3);
        v10 = *(uint32_u *)&g_14875e924;
        v11 = *(ptr_u *)&g_14875e928;
        if (v10 != 0) {
            memcpy(v8, v11, (uint64_t)v10 << 3);
        }
        if (v11 == NULL) {
            v2 = v10;
        } else {
            sub_144d9c130(v11);
            v2 = *(uint32_u *)&g_14875e924;
        }
        *(ptr_u *)&g_14875e928 = v8;
        *(uint32_u *)&g_14875e920 = v9;
    }
    *(uint32_u *)&g_14875e924 = v2 + 1;
    *(ptr_u *)(v8 + ((uint64_t)(uint32_t)v2 << 3)) = v6;
    return v2;
}

void sub_1433f44d0(uint32_t a1)
{
    void *v1;
    uint64_t v2;
    struct s_1433f4220_0 *v3;

    if (*(uint32_u *)&g_14875e924 > a1) {
        v1 = *(ptr_u *)&g_14875e928;
        v2 = (uint64_t)a1 << 3;
        v3 = *(ptr_u *)(v1 + v2);
        if (v3 != NULL) {
            sub_1433f4220(v3);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 40);
            v1 = *(ptr_u *)&g_14875e928;
        }
        *(uint64_u *)(v1 + v2) = 0;
    }
    return;
}
