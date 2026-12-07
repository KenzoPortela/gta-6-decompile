#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f77e70.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/scene/scene_1401e5630.h"
#include "americas/src/sub_story/game/physics/physics_1401e6890.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ae160.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/renderer/renderer_14118e7b0.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/network/network_1414d2170.h"
#include "americas/src/sub_story/game/streaming/streaming_14194a1d0.h"
#include "americas/src/sub_story/game/system/system_141c81eb0.h"
#include "americas/src/sub_story/game/frontend/frontend_141cd5580.h"
#include "americas/src/sub_story/game/peds/peds_141d88cb0.h"
#include "americas/src/sub_story/game/scene/scene_141dad9f0.h"
#include "americas/src/sub_story/game/network/network_141e031d0.h"
#include "americas/src/sub_story/game/script/script_142f75220.h"
#include "americas/src/sub_story/game/network/network_143ebf590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_145966b90.h"
#include "americas/src/sub_story/game/renderer/renderer_1459733c0.h"

void sub_142f77e70(void)
{
    uint16_t v1;

    *(ptr_u *)&g_147f005d0 = (void *)&g_1463aeee0;
    v1 = *(uint16_u *)&g_147f005f2;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_1459733c0(((void *)(*(uint64_u *)&g_147f005e8)), v1);
    }
    ((struct class_146727710 *)((struct class_146727710 *)&g_147f005d0))->dtor(); return;
}

void sub_142f77eb0(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_147f00608))->dtor(); return;
}

void sub_142f77ec0(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_147f00a70))->dtor(); return;
}

void sub_142f77ed0(void)
{
    uint64_t v1;

    *(ptr_u *)&g_147f00a98 = (void *)&g_1463b0000;
    if (*(uint16_u *)&g_147f00b12 != 0) {
        v1 = *(uint64_u *)&g_147f00b08;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_146727710 *)((struct class_146727710 *)&g_147f00a98))->dtor(); return;
}

void sub_142f77f10(void)
{
    uint128_t xmm4;
    void *v1, *v11;
    uint32_t v2;
    uint128_t v3, v8;
    uint64_t v4, v5, v6, v10, v14, v15, v17, v19, v20;
    v256_t v7, v9, v12, v13, v16, v18, v21, v22;

    v1 = *(ptr_u *)&g_149e24ca0;
    v2 = *(uint32_u *)&g_149e24c9c;
    if (v2 != 0) {
        v3 = v_eq32x4(xmm4, xmm4);
        v4 = (uint64_t)v2 + 0x3ffffffffffffff;
        v5 = v4 & 0x3ffffffffffffff;
        v6 = v5 - ((uint32_t)v4 & 7) + 8;
        v7 = v_shuffle64x4(zext256_64(v5), zext256_64(v5), 0, 0, 0, 0);
        v8 = trunc128_256(v7) | u128(0x8000000000000000, 0x8000000000000000);
        v9 = or256(v7, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v10 = 0;
        v11 = ((char *)(v1)) + 448;
        do {
            v12 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
            v13 = or256(v12, v256(0x3, 0x2, 0x1, 0x0));
            v14 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v13) ^ u128(0x8000000000000000, 0x8000000000000000), v8));
            v15 = v_truncsats32to16x4((((uint128_t)v14 << 64) | v14) ^ v3);
            if (((uint8_t)v15 & 1) != 0) {
                *(uint32_u *)(((char *)(v11)) - 448) = 0x1ffff;
            }
            if (((uint8_t)(v15 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v11)) - 384) = 0x1ffff;
            }
            v16 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
            v17 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), 128) ^ v3);
            if (((uint8_t)v17 & 1) != 0) {
                *(uint32_u *)(((char *)(v11)) - 320) = 0x1ffff;
            }
            if (((uint8_t)(v17 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v11)) - 256) = 0x1ffff;
            }
            v18 = or256(v12, v256(0x7, 0x6, 0x5, 0x4));
            v19 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v18) ^ u128(0x8000000000000000, 0x8000000000000000), v8));
            v20 = v_truncsats32to16x4((((uint128_t)v19 << 64) | v19) ^ v3);
            if (((uint8_t)(v20 >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v11)) - 192) = 0x1ffff;
            }
            if (((uint8_t)(v20 >> 48) & 1) != 0) {
                *(uint32_u *)(((char *)(v11)) - 128) = 0x1ffff;
            }
            v21 = v_sgt64x4(xor256(v18, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9);
            v22 = concat256_128(v_truncsats32to16x8(v21), u128(0x700000006, 0x500000004));
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), 128) ^ v3) >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v11)) - 64) = 0x1ffff;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v21, v21, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v3) >> 48) & 1) != 0) {
                *(uint32_u *)v11 = 0x1ffff;
            }
            v10 = v10 + 8;
            v11 = ((char *)(v11)) + 512;
        } while (v6 != v10);
    }
    *(uint32_u *)&g_149e24c9c = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_149e24c98 = 0;
    *(uint64_u *)&g_149e24ca0 = 0;
    return;
}

void sub_142f78190(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147f00b84 = 0;
    v1 = *(uint64_u *)&g_147f00b88;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147f00b80 = 0;
    *(uint64_u *)&g_147f00b88 = 0;
    return;
}

void sub_142f781d0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147f00bb4 = 0;
    v1 = *(uint64_u *)&g_147f00bb8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147f00bb0 = 0;
    *(uint64_u *)&g_147f00bb8 = 0;
    return;
}

void sub_142f78210(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147f00c1c = 0;
    v1 = *(uint64_u *)&g_147f00c20;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147f00c18 = 0;
    *(uint64_u *)&g_147f00c20 = 0;
    return;
}

void sub_142f78250(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147f00c4c = 0;
    v1 = *(uint64_u *)&g_147f00c50;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147f00c48 = 0;
    *(uint64_u *)&g_147f00c50 = 0;
    return;
}

void sub_142f78290(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147f00c7c = 0;
    v1 = *(uint64_u *)&g_147f00c80;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147f00c78 = 0;
    *(uint64_u *)&g_147f00c80 = 0;
    return;
}

void sub_142f782d0(void)
{
    void *v1, *v5, *v7, *v9, *v11, *v13, *v15, *v17, *v19, *v21, *v23, *v25, *v27, *v29, *v31, *v33, *v35;
    uint32_t v2;
    uint64_t v3, v4;
    struct class_1463b44d8 *v6;
    struct class_1463b44d8 *v8;
    struct class_1463b44d8 *v10;
    struct class_1463b44d8 *v12;
    struct class_1463b44d8 *v14;
    struct class_1463b44d8 *v16;
    struct class_1463b44d8 *v18;
    struct class_1463b44d8 *v20;
    struct class_1463b44d8 *v22;
    struct class_1463b44d8 *v24;
    struct class_1463b44d8 *v26;
    struct class_1463b44d8 *v28;
    struct class_1463b44d8 *v30;
    struct class_1463b44d8 *v32;
    struct class_1463b44d8 *v34;
    struct class_1463b44d8 *v36;

    v1 = *(ptr_u *)&g_147f00d90;
    v2 = *(uint32_u *)&g_147f00d88;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 272;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                v6 = ((struct class_1463b44d8 *)(*(ptr_u *)(((char *)(v5)) + 24)));
                if (v6 != NULL) {
                    ((struct class_1463b44d8 *)(v6))->dtor();
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 128);
                }
            }
            v7 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                v8 = ((struct class_1463b44d8 *)(*(ptr_u *)(((char *)(v5)) + 40)));
                if (v8 != NULL) {
                    ((struct class_1463b44d8 *)(v8))->dtor();
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 128);
                }
            }
            v9 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                v10 = ((struct class_1463b44d8 *)(*(ptr_u *)(((char *)(v5)) + 56)));
                if (v10 != NULL) {
                    ((struct class_1463b44d8 *)(v10))->dtor();
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 128);
                }
            }
            v11 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                v12 = ((struct class_1463b44d8 *)(*(ptr_u *)(((char *)(v5)) + 72)));
                if (v12 != NULL) {
                    ((struct class_1463b44d8 *)(v12))->dtor();
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 128);
                }
            }
            v13 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                v14 = ((struct class_1463b44d8 *)(*(ptr_u *)(((char *)(v5)) + 88)));
                if (v14 != NULL) {
                    ((struct class_1463b44d8 *)(v14))->dtor();
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 128);
                }
            }
            v15 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                v16 = ((struct class_1463b44d8 *)(*(ptr_u *)(((char *)(v5)) + 104)));
                if (v16 != NULL) {
                    ((struct class_1463b44d8 *)(v16))->dtor();
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 128);
                }
            }
            v17 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                v18 = ((struct class_1463b44d8 *)(*(ptr_u *)(((char *)(v5)) + 120)));
                if (v18 != NULL) {
                    ((struct class_1463b44d8 *)(v18))->dtor();
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v18, 128);
                }
            }
            v19 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                v20 = ((struct class_1463b44d8 *)(*(ptr_u *)(((char *)(v5)) + 136)));
                if (v20 != NULL) {
                    ((struct class_1463b44d8 *)(v20))->dtor();
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v20, 128);
                }
            }
            v21 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
                v22 = ((struct class_1463b44d8 *)(*(ptr_u *)(((char *)(v5)) + 152)));
                if (v22 != NULL) {
                    ((struct class_1463b44d8 *)(v22))->dtor();
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v22, 128);
                }
            }
            v23 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
                v24 = ((struct class_1463b44d8 *)(*(ptr_u *)(((char *)(v5)) + 168)));
                if (v24 != NULL) {
                    ((struct class_1463b44d8 *)(v24))->dtor();
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v24, 128);
                }
            }
            v25 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
                v26 = ((struct class_1463b44d8 *)(*(ptr_u *)(((char *)(v5)) + 184)));
                if (v26 != NULL) {
                    ((struct class_1463b44d8 *)(v26))->dtor();
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v26, 128);
                }
            }
            v27 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
                v28 = ((struct class_1463b44d8 *)(*(ptr_u *)(((char *)(v5)) + 200)));
                if (v28 != NULL) {
                    ((struct class_1463b44d8 *)(v28))->dtor();
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v28, 128);
                }
            }
            v29 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
                v30 = ((struct class_1463b44d8 *)(*(ptr_u *)(((char *)(v5)) + 216)));
                if (v30 != NULL) {
                    ((struct class_1463b44d8 *)(v30))->dtor();
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v30, 128);
                }
            }
            v31 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
                v32 = ((struct class_1463b44d8 *)(*(ptr_u *)(((char *)(v5)) + 232)));
                if (v32 != NULL) {
                    ((struct class_1463b44d8 *)(v32))->dtor();
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v32, 128);
                }
            }
            v33 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
                v34 = ((struct class_1463b44d8 *)(*(ptr_u *)(((char *)(v5)) + 248)));
                if (v34 != NULL) {
                    ((struct class_1463b44d8 *)(v34))->dtor();
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v34, 128);
                }
            }
            v35 = ((char *)(v5)) + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v35)) goto continue_b50;
            *(uint8_t *)v35 = 128;
            v36 = ((struct class_1463b44d8 *)(*(ptr_u *)(((char *)(v5)) + 264)));
            if (v36 != NULL) {
                ((struct class_1463b44d8 *)(v36))->dtor();
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v36, 128);
            }
        continue_b50:
            v4 = v4 + 272;
        } while (v3 != v4);
        v1 = *(ptr_u *)&g_147f00d90;
    }
    *(uint32_u *)&g_147f00d8c = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_147f00d88 = 0;
    *(uint64_u *)&g_147f00d90 = 0;
    return;
}

void sub_142f78630(void)
{
    uint64_t v1, v2, v3;

    *(ptr_u *)&g_149e43db0 = (void *)&g_1463b0050;
    if (*(uint16_u *)&g_149e43f62 != 0) {
        v1 = *(uint64_u *)&g_149e43f58;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_145966b90(((struct s_140003fc0_0 *)(&g_149e43e68)));
    v2 = *(uint64_u *)&g_149e43e70;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_149e43e70 = 0;
    sub_145966b90(((struct s_140003fc0_0 *)(&g_149e43e58)));
    v3 = *(uint64_u *)&g_149e43e60;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint64_u *)&g_149e43e60 = 0;
    ((struct class_146727710 *)((struct class_146727710 *)&g_149e43db0))->dtor(); return;
}

uint64_t sub_142f786c0(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147f02550))->dtor();
}

void sub_142f786d0(void)
{
    *(uint64_u *)&g_147f02600 = 10;
    return;
}

void sub_142f786e0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_149999bd4 = 0;
    v1 = *(uint64_u *)&g_149999bd8;
    if (((v1 == 0) | (v1 == (uint64_t)&g_149999be0)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149999bd0 = 1;
    *(uint64_u *)&g_149999bd8 = 0;
    return;
}

void sub_142f78730(void)
{
    uint64_t v1, v4, v5, v7;
    uint16_t v2;
    void *v3, *v6;

    *(ptr_u *)&g_149aa3678 = (void *)&g_1463b6610;
    if (*(uint16_u *)&g_149aa391a != 0) {
        v1 = *(uint64_u *)&g_149aa3910;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = *(uint16_u *)&g_149aa3902;
    if (v2 == 0) {
        ((struct class_146727710 *)((struct class_146727710 *)&g_149aa3678))->dtor(); return;
    }
    v3 = *(ptr_u *)&g_149aa38f8;
    v4 = (uint32_t)v2 << 5;
    v5 = 0;
    do {
        v6 = ((char *)(v3)) + v5;
        if (*(uint16_u *)(((char *)(v6)) + 26) == 0) goto continue_b8;
        v7 = *(uint64_u *)(((char *)(v6)) + 16);
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    continue_b8:
        v5 = v5 + 32;
    } while (v4 != v5);
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    ((struct class_146727710 *)((struct class_146727710 *)&g_149aa3678))->dtor(); return;
}
