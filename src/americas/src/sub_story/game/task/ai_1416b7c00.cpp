#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1416b7c00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/weapons/weapons_1400ea0c0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/audio/audio_14010feb0.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/task/ai_1401516f0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/system/system_14077ae70.h"
#include "americas/src/sub_story/game/network/network_1407e05f0.h"
#include "americas/src/sub_story/game/task/ai_140826460.h"
#include "americas/src/sub_story/game/task/ai_140860980.h"
#include "americas/src/sub_story/game/frontend/frontend_140b87530.h"
#include "americas/src/sub_story/game/task/ai_140b8b500.h"
#include "americas/src/sub_story/game/audio/audio_141562b60.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8ca60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143aa5b00.h"
#include "americas/src/sub_story/game/task/ai_143bdabf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/peds/peds_144ea5460.h"
#include "americas/src/sub_story/game/audio/audio_144f21090.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/audio/audio_1452669f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/scene/scene_145449c70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145491cc0.h"
#include "americas/src/sub_story/game/frontend/frontend_14558bf40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457b64a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457b6500.h"

uint64_t sub_1416b7c00(struct s_1416b7c00_0 *a1, uint32_t a2, struct s_1416b7c00_2 *a3)
{
    uint32_t v1, v10, v11, v12, v14, v16;
    void *v2;
    uint64_t v3, v4, v13, v15, v17;
    struct s_1450cb0e0_0 *v5;
    struct s_1450cb0e0_0 *v6;
    struct s_1450cb0e0_0 *v7;
    struct s_1450cb0e0_0 *v8;
    struct s_1416b7c00_32 *v9;
    bool v18;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        for (;;) {
            v4 = ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2, a2);
            if ((uint8_t)v4 != 0) {
                return v4;
            }
            v2 = ((char *)(v2)) + 16;
            if ((uint64_t)v2 == v3) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 19) << 1)) = 0xffff;
    v4 = sub_144f21090(a3, 118);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return v4;
    }
    sub_144ea5460(((struct s_1401bd0b0_0 *)(((char *)((void *)a3)) + 8528)));
    sub_1416b7ea0(((struct s_1405bb790_0 *)(((char *)((void *)a3)) + 1840)));
    a3->f0x480_64 = (uint64_t)&g_1465631b0;
    v5 = (struct s_1450cb0e0_0 *)a3->f0x4b8_64;
    if (v5 != NULL) {
        sub_1450cb0e0(v5, ((char *)((void *)a3)) + 1208);
    }
    a3->f0x4b8_64 = 0;
    a3->f0x3c0_64 = (uint64_t)&g_1465631b0;
    v6 = (struct s_1450cb0e0_0 *)a3->f0x3f8_64;
    if (v6 != NULL) {
        sub_1450cb0e0(v6, ((char *)((void *)a3)) + 1016);
    }
    a3->f0x3f8_64 = 0;
    a3->f0x300_64 = (uint64_t)&g_1465631b0;
    v7 = (struct s_1450cb0e0_0 *)a3->f0x338_64;
    if (v7 != NULL) {
        sub_1450cb0e0(v7, ((char *)((void *)a3)) + 824);
    }
    a3->f0x338_64 = 0;
    v8 = (struct s_1450cb0e0_0 *)a3->f0x2c8_64;
    if (v8 != NULL) {
        sub_1450cb0e0(v8, ((char *)((void *)a3)) + 712);
    }
    a3->f0x2c8_64 = 0;
    sub_1416b85f0(((struct s_1405f8a70_0 *)(((char *)((void *)a3)) + 32)));
    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a21b6a8));
    v10 = ((uint64_t)a3 - v9->f0x0_64) / v9->f0x8_32;
    v11 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
    v13 = v9->f0x20_64;
    v12 = v11 < 0xfffe0000 ? v11 + 0x20000 : (v10 & 0x1ffff) | 0x20000;
    v14 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
    v15 = v12 & 0x1ffff;
    v16 = v12 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v9->f0x28_64 + (v15 << 2)) = ((uint32_t)v13 & 0x1ffff) | v16;
        v17 = atomic_cas64((uint64_t)&v9->f0x20_64, v13, ((v13 & 0xffffffff00000000) | v15) + 0x100000000);
        v18 = v13 == v17;
        v4 = v18 ? v13 : v17;
        if (v13 != v17) {
            v13 = v4;
        } else {
            break;
        }
    }
    if (v9->f0x18_64 != 0) {
        return sub_140189080(v9, a3);
    }
    return v4;
}

void sub_1416b7e50(struct s_1416b7e50_0 *a1, struct s_1416b7e50_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2);
            v2 = ((char *)(v2)) + 16;
        } while ((uint64_t)v2 != v3);
    }
    ((struct class_14651f080 *)((struct class_14651f080 *)a2))->vf2();
    a2->f0x8_64 = 0;
    return;
}

void sub_1416b7ea0(struct s_1416b7ea0_0 *a1)
{
    uint64_t v1, v4, v5;
    uint32_t v2;
    struct s_1416b82f0_0 *v3;

    a1->f0x1690_64 = 6;
    a1->f0x980_64 = 6;
    a1->f0x84c_32 = 0;
    v1 = a1->f0x850_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x848_32 = 0;
    a1->f0x850_64 = 0;
    a1->f0x640_64 = 64;
    v2 = a1->f0x3c_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((struct s_1408609c0_32 *)(((char *)((void *)a1)) + 64));
        v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        for (;;) {
            sub_1416b82f0(v3);
            v3 = ((struct s_1408609c0_32 *)(((char *)((void *)v3)) + 24));
            v5 = v4 - 24;
            if (v4 == 24) break;
            v4 = v5;
        }
    }
    a1->f0x38_64 = 64;
    return;
}

void sub_1416b7f40(struct s_1416b7f40_0 *a1, uint64_t a2)
{
    struct s_1416b7f40_33 *v1;
    struct s_1416b7f40_34 *v2;
    struct s_1416b7f40_35 *v3;
    uint32_t v4, v9, v11;
    uint64_t v5, v7, v8, v10;
    uint8_t v6;

    if ((int32_t)a1->f0x4_32 < 119) {
        return;
    }
    v1 = ((struct s_1416b7f40_33 *)(*(ptr_u *)(a1->f0x8_64 + 944)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1416b7f40_34 *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14a21b6a8));
    v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
    if (__builtin_expect(!!(v1->f0x8_16 != 0), 0)) {
        v5 = 0;
        do {
            sub_14558bf40(((struct s_1407625d0_1 *)(*(uint64_u *)(v1->f0x0_64 + (v5 << 3)))), v4);
            v5 = v5 + 1;
        } while (v5 < v1->f0x8_16);
        v2 = (struct s_1416b7f40_34 *)v1->f0x10_64;
        if (v2 == NULL) {
            return;
        }
    }
    v7 = (v4 >> 3) & 0x1ffc;
    v6 = (uint8_t)v4 & 0x1f;
    v8 = v2->f0x10_64 + v7;
    v9 = atomic_or32(v8, shl32(1, v6));
    sub_144e98dd0(((struct s_14179e3c0_0 *)(v2)), v4, 2);
    v10 = v2->f0x10_64 + v7;
    v11 = atomic_and32(v10, rol32(0xfffffffe, v6));
    return;
}

void class_14651f080::vf2()
{
    void *v1, *v2;
    struct s_143aa5b00_0 *v3;

    if ((this->f0x8_8 & 1) == 0) {
        this->vt->vf4(this);
    }
    v1 = ((char *)((void *)this)) + 672;
    sub_1416b80c0(((struct s_140b87830_0 *)(v1)));
    if (__builtin_expect(!!((uint8_t)sub_145449c70(*(uint32_u *)((this->f0x8_64 & 0xfffffffffffffff0) + 156)) == 0), 0)) {
        sub_1457b64a0(((struct s_140b87830_0 *)(v1)));
        sub_1457b6500(((struct s_140b87830_0 *)(v1)));
    }
    sub_1416b8120(((struct s_1405bb790_0 *)(((char *)((void *)this)) + 1840)));
    v2 = (void *)this->f0x720_64;
    if (v2 != NULL) {
        VCALL(v2, 1)(v2, 1);
    }
    this->f0x720_64 = 0;
    v3 = (struct s_143aa5b00_0 *)this->f0x2148_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_143aa5b00(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 32);
    }
    this->f0x2148_64 = 0;
    return;
}

void sub_1416b80c0(struct s_1416b80c0_0 *a1)
{
    if (__builtin_expect(!!(sub_145491cc0(a1->f0x150_32, a1->f0x154_8) != 0), 0)) {
        sub_141a8cb20(((struct class_1465631b0 *)(((char *)((void *)a1)) + 288)), 0);
    }
    if (__builtin_expect(!!(sub_145491cc0(a1->f0x90_32, a1->f0x94_8) != 0), 0)) {
        sub_141a8cb20(((struct class_1465631b0 *)(((char *)((void *)a1)) + 96)), 0); return;
    }
    return;
}

void sub_1416b8120(struct s_1416b8120_0 *a1)
{
    struct s_143bdabf0_0 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_1416b8120_32 *v4;
    void *v7;

    sub_1416b8200(a1);
    a1->f0x84c_32 = 0;
    if (__builtin_expect(!!((a1->f0x1655_8 & 1) != 0), 0)) {
        v1 = (struct s_143bdabf0_0 *)sub_1452669f0(((void *)(*(uint64_u *)*(uint64_u *)&g_149975a58)));
        v2 = a1->f0x30_32;
        if (v2 == 0x1ffff) {
            v3 = 0;
        } else {
            v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v5 = v2 & 0x1ffff;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
            if ((~v6 & v4->f0x30_32) != 0) {
                v3 = 0;
            } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
                v3 = 0;
            } else {
                v3 = v5 * v4->f0x8_32 + v4->f0x0_64;
            }
        }
        sub_143bdabf0(v1, v3);
        a1->f0x1655_8 = a1->f0x1655_8 & 0xfe;
    }
    *(uint64_u *)a1 = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 16) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 24) = 0x7f8000007f800000;
    sub_141563390(a1);
    sub_141563490(a1);
    v7 = ((char *)((void *)a1)) + 2176;
    *(uint128_t *)v7 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 2160) = *(uint128_t *)v7;
    a1->f0x970_32 = 0;
    return;
}

void sub_1416b8200(struct s_1416b8200_0 *a1)
{
    void *v1;
    uint32_t v2, v6, v9, v11;
    struct s_1416b8200_32 *v3, *v4;
    uint64_t v5, v7, v8, v10;
    struct s_140b8c2f0_0 *v12;

    v1 = ((char *)((void *)a1)) + 6368;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x3c_32;
    if (v2 != 0) {
        v3 = ((struct s_1408609c0_32 *)(((char *)((void *)a1)) + 64));
        v4 = v3;
        v5 = 0;
        v6 = v2;
        do {
            if (v4->f0x8_64 != 0) {
                sub_1416b8330(v4);
                v6 = a1->f0x3c_32;
            }
            v5 = v5 + 1;
            v7 = v6;
            v4 = ((struct s_1408609c0_32 *)(((char *)((void *)v4)) + 24));
        } while (v5 < v7);
        if (v6 != 0) {
            v8 = (v7 << 3) + (v7 << 4);
            do {
                sub_1416b82f0(v3);
                v3 = ((struct s_1408609c0_32 *)(((char *)((void *)v3)) + 24));
                v8 = v8 - 24;
            } while (v8 != 0);
        }
    }
    a1->f0x3c_32 = 0;
    v9 = a1->f0x644_32;
    if (v9 != 0) {
        v10 = 0;
        v11 = v9;
        do {
            v12 = ((struct s_140b8c2f0_0 *)(*(ptr_u *)(((char *)((void *)a1)) + (v10 << 3) + 1608)));
            if (__builtin_expect(!!(v12 != NULL), 0)) {
                sub_140b8c2f0(v12, ((void *)(sub_1408265c0(a1->f0x30_32))));
                v11 = a1->f0x644_32;
            }
            v10 = v10 + 1;
        } while (v10 < v11);
    }
    a1->f0x644_32 = 0;
    a1->f0x1655_8 = a1->f0x1655_8 | 2;
    a1->f0x1650_32 = 0xffffffff;
    a1->f0x1654_8 = 64;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_1416b82f0(struct s_1416b82f0_0 *a1)
{
    struct s_1450cb0e0_0 *v1;

    sub_1416b8330(a1);
    v1 = (struct s_1450cb0e0_0 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1450cb0e0(v1, ((char *)((void *)a1)) + 8);
    }
    a1->f0x8_64 = 0;
    return;
}

void sub_1416b8330(struct s_1416b8330_0 *a1)
{
    struct s_1416b83d0_0 *v1;

    v1 = (struct s_1416b83d0_0 *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_1416b83d0(v1, sub_1408265c0(a1->f0x0_32));
    }
    sub_1416b8370(a1); return;
}

void sub_1416b8370(struct s_1416b8370_0 *a1)
{
    struct s_1452dfd90_0 *v1;

    if (a1->f0x8_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = (struct s_1452dfd90_0 *)a1->f0x8_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, ((char *)((void *)a1)) + 8);
        }
        a1->f0x8_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    a1->f0x0_32 = 0x1ffff;
    a1->f0x10_8 = 0;
    return;
}

void sub_1416b83d0(struct s_1416b83d0_0 *a1, uint64_t a2)
{
    void *v1, *v11, *v15, *v16, *v19, *v20;
    struct s_1416b83d0_32 *v2;
    uint32_t v3, v4, v5, v6, v8, v9, v10, v12, v17, v23, v24, v25;
    uint64_t v7, v21, v22, v26, v27;
    bool v13, v18;
    uint8_t v14;

    if (a1->f0x1324_32 == 0) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 4920;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if (a2 != 0) {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = (a2 - v2->f0x0_64) / v2->f0x8_32;
        v4 = a1->f0x1320_32;
        if (v4 != 0) {
            v5 = v3 & 0x1ffff;
            v6 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
            if (v6 != 0x1ffff) {
                v7 = a1->f0x1318_64;
                v8 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
                v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
                v10 = (v9 >> 16) ^ v9;
                v11 = (void *)(v7 + ((uint64_t)((v4 - 1) & v10) << 2));
                v12 = *(uint32_u *)v11;
                v13 = v12 == 0x1ffff;
                v14 = v13;
                if (__builtin_expect(!!(!v13 && v12 != v6), 0)) {
                    v15 = (void *)(v7 + ((uint64_t)v4 << 2));
                    for (;;) {
                        v16 = ((char *)(v11)) + 4;
                        v11 = (void *)(v16 == v15 ? v7 : (uint64_t)v16);
                        v17 = *(uint32_u *)v11;
                        v18 = v17 == 0x1ffff;
                        v14 = v18;
                        if (v18 || v17 == v6) break;
                    }
                }
                if (v14 == 0) {
                    v19 = ((char *)(v11)) + 4;
                    v20 = (void *)(v7 + ((uint64_t)v4 << 2));
                    v21 = v4;
                    for (;;) {
                        v22 = v19 == v20 ? v7 : (uint64_t)v19;
                        v23 = *(uint32_u *)v22;
                        if (v23 == 0x1ffff) break;
                        v24 = ((v23 >> 16) ^ v23) * 0x85ebca6b;
                        v25 = ((v24 >> 13) ^ v24) * 0xc2b2ae35;
                        v26 = v7 + ((uint64_t)((uint32_t)(v21 - 1) & ((v25 >> 16) ^ v25)) << 2);
                        v27 = (uint32_t)v21;
                        if ((uint64_t)v11 + ((v26 < (uint64_t)v11 ? v27 : 0) << 2) - v26 < v22 + ((v26 < v22 ? v27 : 0) << 2) - v26) {
                            *(uint32_u *)v11 = v23;
                            v27 = a1->f0x1320_32;
                            v7 = a1->f0x1318_64;
                            v11 = (void *)v22;
                            v21 = v27;
                        }
                        v19 = (void *)(v22 + 4);
                        v20 = (void *)(v7 + (v27 << 2));
                    }
                    *(uint32_u *)v11 = 0x1ffff;
                    a1->f0x1324_32 = a1->f0x1324_32 - 1;
                }
            }
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    if ((a1->f0x1334_32 | a1->f0x1324_32) == 0) {
        if (a1->f0x1359_8 == 0) {
            if ((uint8_t)sub_140860a30(a1) != 0) {
                a1->f0x135d_8 = 1;
                a1->f0x135b_8 = 1;
                sub_140b8c520(sub_1452669f0(((void *)(*(uint64_u *)*(uint64_u *)&g_149975a58))), ((uint32_t)(a1))); return;
            }
        }
    }
    return;
}

void sub_1416b85f0(struct s_1416b85f0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v7, v8, v11, v12, v13, v16, v17, v20, v21;
    uint32_t v5, v15;
    void *v6, *v9, *v10, *v14, *v18, *v19;

    sub_1416b8890(a1);
    sub_1405f92c0(((struct s_1405f92c0_0 *)(a1)));
    *(uint64_u *)(((char *)((void *)a1)) + 96) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 104) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 112) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 120) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 128) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 136) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 144) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 152) = 0x7f8000007f800000;
    *(v256_u *)(((char *)((void *)a1)) + 192) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 208) = v256(0, 0, 0, 0);
    a1->f0x120_8 = 1;
    *(uint64_u *)(((char *)((void *)a1)) + 160) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 168) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 176) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 184) = 0x7f8000007f800000;
    if (__builtin_expect(!!(a1->f0x13c_32 != 0), 0)) {
        v1 = 8;
        v2 = 0;
        do {
            v3 = a1->f0x140_64 + v1;
            *(uint32_u *)(v3 - 4) = 0;
            v4 = *(uint64_u *)v3;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            *(uint64_u *)v3 = 0;
            *(uint32_u *)(v3 - 8) = 0;
            v2 = v2 + 1;
            v5 = a1->f0x13c_32;
            v1 = v1 + 16;
        } while (v2 < v5);
        v6 = (void *)a1->f0x140_64;
        if (v5 != 0) {
            v7 = (uint64_t)v5 << 4;
            v8 = 0;
            for (;;) {
                v9 = ((char *)(v6)) + v8;
                *(uint32_u *)(((char *)(v9)) + 4) = 0;
                v10 = ((char *)(v9)) + 8;
                v11 = *(uint64_u *)v10;
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
                *(uint32_u *)v9 = 0;
                *(uint64_u *)v10 = 0;
                v8 = v8 + 16;
                if (v7 == v8) break;
            }
            v6 = (void *)a1->f0x140_64;
        }
    } else {
        v6 = (void *)a1->f0x140_64;
    }
    a1->f0x13c_32 = 0;
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    a1->f0x140_64 = 0;
    a1->f0x138_32 = 0;
    a1->f0x12c_32 = 0;
    v12 = a1->f0x130_64;
    if (__builtin_expect(!!(v12 != 0), 0)) {
        sub_144d9c130(v12);
    }
    a1->f0x130_64 = 0;
    a1->f0x128_32 = 0;
    a1->f0x14c_32 = 0;
    v13 = a1->f0x150_64;
    if (__builtin_expect(!!(v13 != 0), 0)) {
        sub_144d9c130(v13);
    }
    *(uint128_u *)&a1->f0x148_32 = 0;
    v14 = (void *)a1->f0x140_64;
    v15 = a1->f0x13c_32;
    a1->f0x148_32 = 0;
    a1->f0x150_64 = 0;
    if (__builtin_expect(!!(v15 != 0), 0)) {
        v16 = (uint64_t)v15 << 4;
        v17 = 0;
        do {
            v18 = ((char *)(v14)) + v17;
            *(uint32_u *)(((char *)(v18)) + 4) = 0;
            v19 = ((char *)(v18)) + 8;
            v20 = *(uint64_u *)v19;
            if (v20 != 0) {
                sub_144d9c130(v20);
            }
            *(uint32_u *)v18 = 0;
            *(uint64_u *)v19 = 0;
            v17 = v17 + 16;
        } while (v16 != v17);
        v14 = (void *)a1->f0x140_64;
    }
    a1->f0x13c_32 = 0;
    if (__builtin_expect(!!(v14 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v14)));
    }
    a1->f0x138_32 = 0;
    a1->f0x140_64 = 0;
    a1->f0x12c_32 = 0;
    v21 = a1->f0x130_64;
    if (__builtin_expect(!!(v21 != 0), 0)) {
        sub_144d9c130(v21);
    }
    a1->f0x128_32 = 0;
    a1->f0x130_64 = 0;
    return;
}

void sub_1416b8890(struct s_1416b8890_0 *a1)
{
    struct class_146344f50 *v1;
    struct class_146344f50 *v2;

    v1 = (struct class_146344f50 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->vt->vf5(v1);
        a1->f0x8_64 = 0;
    }
    v2 = (struct class_146344f50 *)a1->f0x10_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v2->vt->vf5(v2);
        a1->f0x10_64 = 0;
    }
    return;
}
