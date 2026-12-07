#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144080f60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14004bc60.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/renderer/renderer_140115ab0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118360.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_14019ae30.h"
#include "americas/src/sub_story/game/script/script_14019aea0.h"
#include "americas/src/sub_story/game/script/script_14019b050.h"
#include "americas/src/sub_story/game/animation/RSPXPVZZZ.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b40.h"
#include "americas/src/sub_story/game/animation/animation_14036e810.h"
#include "americas/src/sub_story/game/peds/peds_1404304a0.h"
#include "americas/src/sub_story/game/control/control_14044ed30.h"
#include "americas/src/sub_story/game/control/control_14044ed60.h"
#include "americas/src/sub_story/game/script/script_140650680.h"
#include "americas/src/sub_story/game/frontend/frontend_140787e30.h"
#include "americas/src/sub_story/game/frontend/frontend_1407a60c0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/camera/camera_140b39ea0.h"
#include "americas/src/sub_story/game/frontend/frontend_140e1f280.h"
#include "americas/src/sub_story/game/scene/scene_14159b490.h"
#include "americas/src/sub_story/game/task/ai_141627570.h"
#include "americas/src/sub_story/game/renderer/renderer_141739c80.h"
#include "americas/src/sub_story/game/script/script_1418ac010.h"
#include "americas/src/sub_story/game/physics/physics_1420acd80.h"
#include "americas/src/sub_story/game/physics/physics_1420ace50.h"
#include "americas/src/sub_story/game/physics/physics_1420ace90.h"
#include "americas/src/sub_story/game/stats/stats_1428a0490.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144079f50.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14407c850.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144da8040.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1900.h"
#include "americas/src/sub_story/game/physics/physics_144e699b0.h"
#include "americas/src/sub_story/game/peds/peds_144ed8b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/scene/scene_144fb1080.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144fc5a80.h"
#include "americas/src/sub_story/game/task/ai_145223f50.h"
#include "americas/src/sub_story/game/renderer/renderer_145338110.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145ebaf90.h"

void sub_144080f60(void *a1, void *a2, void *a3)
{
    uint64_t v1;
    uint8_t local_38[28];

    sub_1404304a0(((struct s_1404304a0_0 *)(local_38)), a1);
    *(uint32_u *)a2 = *(uint32_u *)&local_38[16] + *(uint32_u *)&local_38[24];
    *(uint32_u *)a3 = *(uint32_u *)&local_38[20];
    if (*(uint16_u *)&local_38[10] != 0) {
        v1 = *(uint64_u *)local_38;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

int32_t sub_144080fb0(struct s_144080fb0_0 *a1, struct s_144080fb0_1 *a2, uint32_t a3)
{
    struct s_144080fb0_32 *v1;

    v1 = (struct s_144080fb0_32 *)sub_14044edf0(a1, a3, a2->f0x8_8);
    v1->f0x8_64 = a2->f0x8_64;
    sub_14044ed60(a1, ((struct s_140005030_32 *)(v1)), 0xffffffff);
    return (uint32_t)a1->f0x30_16 - 1;
}

int32_t sub_144081000(struct s_144080fb0_0 *a1, struct s_144081000_1 *a2, struct s_144081000_2 *a3, uint32_t a4)
{
    uint8_t v1;
    void *v2;
    uint64_t v3, v4;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a3->f0x8_8;
    if ((v1 & 0xf0) != 80) {
        if ((uint8_t)(v1 - 112) <= 5) {
            v2 = (void *)a2->f0x10_64;
            local_58 = *(uint128_u *)(((char *)(v2)) + ((uint32_t)a3->f0xc_16 << 4));
            local_48 = *(uint128_u *)(((char *)(v2)) + ((uint32_t)a3->f0xe_16 << 4));
            v3 = sub_144081000(a1, a2, ((struct s_144080fb0_1 *)(&local_58)), 0);
            v4 = sub_144081000(a1, a2, ((struct s_144080fb0_1 *)(&local_48)), 0);
            a3->f0xc_16 = v3;
            a3->f0xe_16 = v4;
        }
    } else {
        local_58 = *(uint128_u *)(a2->f0x10_64 + ((uint32_t)a3->f0xa_16 << 4));
        a3->f0xa_16 = (uint16_t)sub_144081000(a1, a2, ((struct s_144080fb0_1 *)(&local_58)), 0);
    }
    return sub_144080fb0(a1, a3, a4);
}

struct s_1440810d0_16 *sub_1440810d0(struct s_1440810d0_0 *a1, uint32_t a2, uint64_t a3, int64_t a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1, v23;
    uint64_t v2, v6, v7, v14, v15, v21, v25, v28, v33;
    uint32_t v3, v4, v11, v13, v19;
    int32_t v5;
    void *v8, *v12, *v18, *v24, *v27, *v29, *v30, *v32;
    struct s_1440810d0_32 *v9, *v10;
    struct s_1440810d0_33 *v16, *v17;
    struct s_1440810d0_34 *v20;
    int16_t v22, v31;
    struct s_1440810d0_16 *v26;
    uint64_t local_50;

    v1 = a6;
    v2 = a5;
    if (a3 >= v2) {
        v3 = a1->f0x58_32;
        if (v3 != 0) {
            v4 = v3;
        } else {
            v5 = (uint32_t)sub_1400f6200(10);
            a1->f0x58_32 = v5;
            a1->f0x50_64 = sub_144f97130(v5 > -1 ? (uint64_t)(uint32_t)v5 << 3 : 0xffffffffffffffff);
            if (v5 != 0) {
                v6 = 0;
                do {
                    *(uint64_u *)(a1->f0x50_64 + (v6 << 3)) = 0;
                    v6 = v6 + 1;
                } while ((uint32_t)v5 != v6);
            }
            a1->f0x67_8 = 1;
            v4 = v5;
        }
        v7 = a2 % v4;
        v8 = (void *)a1->f0x50_64;
        v9 = ((struct s_1440810d0_32 *)(*(ptr_u *)(((char *)(v8)) + (v7 << 3))));
        v10 = v9;
        while (v10 != NULL) {
            if (v10->f0x0_32 == a2) goto L_b31;
            v10 = (struct s_1440810d0_32 *)v10->f0x18_64;
        }
        v11 = a1->f0x60_32 + 1;
        a1->f0x60_32 = v11;
        if (v11 == v4) {
            if (a1->f0x67_8 == 0) {
                v12 = v8;
            } else {
                v13 = (uint32_t)sub_1400f6200(v4);
                v14 = (uint64_t)v13 << 3;
                local_50 = v14;
                v12 = (void *)sub_144f97130((int32_t)v13 > -1 ? v14 : 0xffffffffffffffff);
                memset(v12, 0, v14);
                v15 = 0;
                do {
                    v16 = ((struct s_1440810d0_33 *)(*(ptr_u *)(((char *)(v8)) + (v15 << 3))));
                    while (v16 != NULL) {
                        v17 = (struct s_1440810d0_33 *)v16->f0x18_64;
                        v18 = ((char *)(v12)) + ((uint64_t)(v16->f0x0_32 % v13) << 3);
                        v16->f0x18_64 = *(uint64_u *)v18;
                        *(ptr_u *)v18 = v16;
                        v16 = v17;
                    }
                    v15 = v15 + 1;
                } while (v15 != v4);
                a1->f0x58_32 = v13;
                if (v8 == NULL) {
                    v19 = v13;
                } else {
                    sub_144d9c130(((uint64_t)(v8)));
                    v19 = a1->f0x58_32;
                }
                a1->f0x50_64 = (uint64_t)v12;
                v7 = a2 % v19;
                v8 = v12;
            }
            v9 = ((struct s_1440810d0_32 *)(*(ptr_u *)(((char *)(v12)) + (v7 << 3))));
        }
        v20 = (struct s_1440810d0_34 *)sub_144f97130(32);
        if (v20 != NULL) {
            v20->f0x0_32 = a2;
            v20->f0x8_64 = 0;
            v20->f0x10_32 = 0;
            v20->f0x18_64 = (uint64_t)v9;
        }
        v21 = v7 << 3;
        *(ptr_u *)(((char *)(v8)) + v21) = v20;
        v10 = ((struct s_1440810d0_32 *)(*(ptr_u *)(a1->f0x50_64 + v21)));
    L_b31:
        v22 = v10->f0x10_16;
        v23 = v1;
        if (v22 != 0) {
            v24 = (void *)v10->f0x8_64;
            v25 = 0;
            do {
                v26 = ((struct s_1440810d0_16 *)(*(ptr_u *)(((char *)(v24)) + (v25 << 3))));
                if ((uint8_t)sub_144081420(v26->f0x28_64, a4) != 0 && v26->f0x30_8 == v1) goto L_b44;
                v25 = v25 + 1;
            } while (v22 != v25);
        }
        v26 = (struct s_1440810d0_16 *)sub_144f97130(56);
        if (v26 != NULL) {
            *(uint128_u *)(((char *)((void *)v26)) + 9) = 0;
            *(uint128_u *)v26 = 0;
            *(uint128_u *)&v26->f0x20_64 = 0;
            v26->f0x30_8 = 0;
        }
        v27 = (void *)v10->f0x8_64;
        if (v22 != v10->f0x12_16) {
            v28 = v22;
            v29 = ((char *)((void *)v10)) + 16;
            v30 = v27;
        } else {
            v30 = (void *)sub_144d9c140(8, ((uint64_t)v22 << 3) + 128);
            memcpy(v30, v27, (uint32_t)v22 << 3);
            if (v27 != NULL) {
                sub_144d9c130(((uint64_t)(v27)));
            }
            v10->f0x12_16 = v22 + 16;
            v28 = v10->f0x10_16;
            v10->f0x8_64 = (uint64_t)v30;
            v29 = ((char *)((void *)v10)) + 16;
        }
    } else {
        v26 = (struct s_1440810d0_16 *)sub_144f97130(56);
        if (v26 != NULL) {
            *(uint128_u *)(((char *)((void *)v26)) + 9) = 0;
            *(uint128_u *)v26 = 0;
            *(uint128_u *)&v26->f0x20_64 = 0;
            v26->f0x30_8 = 0;
        }
        v31 = a1->f0x70_16;
        v32 = (void *)a1->f0x68_64;
        v23 = v1;
        if (v31 != a1->f0x72_16) {
            v28 = v31;
            v29 = ((char *)((void *)a1)) + 112;
            v30 = v32;
        } else {
            v33 = (uint64_t)v31 << 3;
            v30 = (void *)sub_144d9c140(8, v33 + 128);
            memcpy(v30, v32, v33);
            if (v32 != NULL) {
                sub_144d9c130(((uint64_t)(v32)));
            }
            a1->f0x72_16 = v31 + 16;
            a1->f0x68_64 = (uint64_t)v30;
            v28 = a1->f0x70_16;
            v29 = ((char *)((void *)a1)) + 112;
        }
    }
    *(uint16_u *)v29 = v28 + 1;
    *(ptr_u *)(((char *)(v30)) + ((uint64_t)(uint16_t)v28 << 3)) = v26;
L_b44:
    v26->f0x20_64 = v2 > a3 ? v2 : a3;
    v26->f0x30_8 = v23;
    return v26;
}

int8_t sub_144081420(uint64_t a1, int64_t a2)
{
    return (int64_t)(0x100000 - a1) >= a2;
}

struct s_144081430_16 *sub_144081430(struct s_1440810d0_0 *a1, uint8_t a2, int64_t a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1;
    struct s_144081430_16 *v2;

    v1 = a5;
    v2 = (struct s_144081430_16 *)sub_1440810d0(a1, a2, sub_140294b40(a2), a3, a4, v1);
    v2->f0x18_8 = a2;
    return v2;
}

struct s_144081480_16 *sub_144081480(struct s_1440810d0_0 *a1, struct s_144081480_1 *a2, uint64_t a3, uint64_t a4, uint8_t a5)
{
    struct s_144081480_16 *v1;

    v1 = (struct s_144081480_16 *)sub_1440810d0(a1, a2->f0x8_32, (uint64_t)1 << (a2->f0x11_8 & 0x3f), a2->f0x20_32 * a3, a4, a5);
    v1->f0x10_64 = (uint64_t)a2;
    return v1;
}

uint64_t sub_1440814d0(void *a1, struct s_1440814d0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    uint64_t v1, v2;
    struct s_1440814d0_32 *v3;
    struct s_1440814d0_33 *v4;

    v1 = a5;
    v2 = (uint64_t)1 << (a2->f0x11_8 & 0x3f);
    v3 = (struct s_1440814d0_32 *)sub_144081480(((struct s_1440810d0_0 *)(((char *)(a1)) + 32)), a2, a4, v1 > v2 ? v1 : v2, a6);
    v4 = (struct s_1440814d0_33 *)sub_144f97130(40);
    sub_14407fc80(v4);
    v4->f0x0_64 = a3;
    v4->f0x10_64 = a2->f0x20_32 * a4;
    v4->f0x20_8 = 0;
    sub_144081570(v3, v4);
    return *(uint64_u *)(v3->f0x0_64 + ((uint64_t)(v3->f0x8_32 - 1) << 3));
}

void sub_144081570(struct s_144081570_0 *a1, struct s_144081570_1 *a2)
{
    uint32_t v1, v4;
    void *v2, *v5;
    uint64_t v3;

    v1 = a1->f0x8_32;
    v2 = (void *)a1->f0x0_64;
    if ((uint32_t)v1 != a1->f0xc_32) {
        v3 = (uint32_t)v1;
    } else {
        v4 = v1 + 16;
        if (v1 == -16) {
            v5 = NULL;
        } else {
            v5 = (void *)sub_144d9c140(8, (int64_t)v4 << 3);
        }
        memcpy(v5, v2, (int64_t)v1 << 3);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        a1->f0xc_32 = v4;
        a1->f0x0_64 = (uint64_t)v5;
        v3 = a1->f0x8_32;
        v2 = v5;
    }
    a1->f0x8_32 = v3 + 1;
    *(ptr_u *)(((char *)(v2)) + ((uint64_t)(uint32_t)v3 << 3)) = a2;
    a1->f0x28_64 = a1->f0x28_64 + a2->f0x10_64;
    return;
}

uint64_t sub_144081610(void *a1, uint8_t a2, void *a3, int64_t a4, uint64_t a5, uint8_t a6)
{
    uint64_t v1, v3;
    uint8_t v2;
    struct s_144081610_32 *v4;
    struct s_144081610_33 *v5;

    v1 = a5;
    v2 = a6;
    v3 = sub_140294b40(a2);
    v4 = (struct s_144081610_32 *)sub_144081430(((struct s_1440810d0_0 *)(((char *)(a1)) + 32)), a2, a4, v1 <= v3 ? v3 : v1, v2);
    v5 = (struct s_144081610_33 *)sub_144f97130(40);
    sub_14407fc80(v5);
    v5->f0x0_64 = (uint64_t)a3;
    v5->f0x10_64 = a4;
    sub_144081570(v4, v5);
    return *(uint64_u *)(v4->f0x0_64 + ((uint64_t)(v4->f0x8_32 - 1) << 3));
}

int8_t sub_1440816b0(struct s_1440816b0_0 *a1, struct s_1440816b0_1 *a2, int32_t a3, uint32_t a4)
{
    uint64_t rax;
    void *v1, *v2;
    struct s_1440816b0_32 *v3;
    uint8_t v4, v9;
    uint64_t v5, v7, v8;
    struct s_1440816b0_33 *v6;

    v1 = (void *)a1->f0x10_64;
    v2 = (void *)a2->f0x10_64;
    v3 = ((struct s_1440816b0_32 *)(((char *)(v1)) + ((int64_t)a3 << 4)));
    v4 = *(uint8_t *)(((char *)((void *)v3)) + 8);
    v5 = (rax & 0xffffffffffffff00) | v4;
    v6 = ((struct s_1440816b0_32 *)(((char *)(v2)) + ((uint64_t)a4 << 4)));
    if (v4 != *(uint8_t *)(((char *)((void *)v6)) + 8)) {
        return 0;
    }
    do {
        if ((((uint8_t)v5 == 8) | ((uint8_t)(v5 - 5) > 7)) == 0 && v3->f0xc_32 != v6->f0xc_32) break;
        if (((uint8_t)v5 & 0xf0) != 80) {
            if ((uint8_t)((uint8_t)v5 - 112) > 5) {
                return 1;
            }
            if ((uint8_t)sub_1440816b0(a1, a2, v3->f0xc_16, v6->f0xc_16)   == 0) break;
            v7 = 14;
        } else {
            if (v3->f0xc_32 != v6->f0xc_32) break;
            v7 = 10;
        }
        v8 = (uint32_t)*(uint16_u *)(((char *)((void *)v3)) + v7) << 4;
        v3 = ((struct s_1440816b0_32 *)(((char *)(v1)) + v8));
        v9 = *(uint8_t *)(((char *)((void *)v3)) + 8);
        v6 = ((struct s_1440816b0_32 *)(((char *)(v2)) + ((uint32_t)*(uint16_u *)(((char *)((void *)v6)) + v7) << 4)));
        v5 = (v8 & 0xffffffffffffff00) | v9;
    } while (v9 == *(uint8_t *)(((char *)((void *)v6)) + 8));
    return 0;
}

uint64_t sub_144081790(uint64_t a1, struct class_14659e650 *a2, void *a3)
{
    uint64_t v1;
    uint8_t local_c0[156];

    ((struct class_14659ef10 *)((struct class_14659ef10 *)local_c0))->ctor();
    *(ptr_u *)local_c0 = (void *)&g_1465a0d10;
    *(uint64_u *)&local_c0[40] = a1;
    *(uint64_u *)&local_c0[48] = 0;
    *(uint32_u *)&local_c0[56] = 0;
    *(uint64_u *)&local_c0[64] = 0;
    *(uint32_u *)&local_c0[72] = 0;
    *(uint64_u *)&local_c0[80] = 0;
    *(uint32_u *)&local_c0[88] = 0;
    *(uint64_u *)&local_c0[96] = 0;
    *(uint32_u *)&local_c0[104] = 0;
    *(uint64_u *)&local_c0[112] = 0;
    *(uint32_u *)&local_c0[120] = 0;
    *(uint64_u *)&local_c0[128] = 0;
    *(uint32_u *)&local_c0[136] = 0;
    *(uint64_u *)&local_c0[144] = 0;
    *(uint32_u *)&local_c0[152] = 0;
    ((struct class_1465a0d10 *)((struct class_1465a0d10 *)local_c0))->vf72(((uint64_t)(a3)), a2);
    v1 = *(uint64_u *)*(uint64_u *)&local_c0[48];
    ((struct class_1465a0d10 *)((struct class_1465a0d10 *)local_c0))->dtor();
    return v1;
}

uint64_t class_1465a0d10::vf72(uint64_t a2, struct class_14659e650 *a3)
{
    struct s_1440814d0_1 *v1;
    uint64_t v2, v5, v7, v9;
    uint16_t v3, v8;
    void *v4, *v6, *v10;
    uint64_t local_48;

    v1 = (struct s_1440814d0_1 *)sub_140788250(((struct s_140788250_0 *)(this->f0x28_64)), a3);
    v2 = sub_1440814d0(((void *)(this->f0x28_64)), v1, a2, 1, 0, 0);
    v3 = this->f0x38_16;
    v4 = (void *)this->f0x30_64;
    if (v3 != this->f0x3a_16) {
        v5 = v3;
        v6 = v4;
    } else {
        local_48 = (uint64_t)a3;
        v7 = (uint64_t)v3 << 3;
        v6 = (void *)sub_144d9c140(8, v7 + 128);
        memcpy(v6, v4, v7);
        if (v4 != NULL) {
            sub_144d9c130(((uint64_t)(v4)));
        }
        this->f0x3a_16 = v3 + 16;
        this->f0x30_64 = (uint64_t)v6;
        v5 = this->f0x38_16;
    }
    this->f0x38_16 = v5 + 1;
    *(uint64_u *)(((char *)(v6)) + ((uint64_t)(uint16_t)v5 << 3)) = v2;
    v8 = this->f0x48_16;
    if (v8 != this->f0x4a_16) {
        v9 = v8;
    } else {
        sub_145ebaf90(((struct s_140145b90_0 *)(((char *)((void *)this)) + 64)), (uint64_t)v8 + 16, v8);
        v9 = this->f0x48_16;
    }
    v10 = (void *)this->f0x40_64;
    this->f0x48_16 = v9 + 1;
    *(ptr_u *)(((char *)(v10)) + ((uint64_t)(uint16_t)v9 << 3)) = v1;
    return sub_144fc5a80(((struct class_146307100 *)(this)), ((void *)(a2)), a3);
}

void class_1465a0d10::dtor()
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;

    this->vt = ((struct class_1465a0d10_vtbl *)((void *)&g_1465a0d10));
    if (this->f0x9a_16 != 0) {
        v1 = this->f0x90_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (this->f0x8a_16 != 0) {
        v2 = this->f0x80_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (this->f0x7a_16 != 0) {
        v3 = this->f0x70_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (this->f0x6a_16 != 0) {
        v4 = this->f0x60_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (this->f0x5a_16 != 0) {
        v5 = this->f0x50_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (this->f0x4a_16 != 0) {
        v6 = this->f0x40_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (this->f0x3a_16 != 0) {
        v7 = this->f0x30_64;
        if (v7 != 0) {
            sub_144d9c130(v7); return;
        }
    }
    return;
}

struct class_1465a0d10 *class_1465a0d10::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}

void class_1465a0d10::vf1(uint64_t a2, struct class_14659e650 *a3)
{
    sub_140118360(((struct class_146307100 *)(this)), ((void *)(a2)), a3); return;
}

void class_1465a0d10::vf36(struct s_1401811e0_34 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_144081a40_34 *v1;
    struct s_144081a40_32 *v2;
    uint64_t v3, v4, v8, v9;
    struct s_1407a60c0_0 *v5;
    struct s_1407a60c0_16 *v6;
    uint16_t v7;
    struct s_1440814d0_1 *v10;

    v1 = (struct s_144081a40_34 *)a5;
    if (a4 == 0) {
        return;
    }
    v2 = (struct s_144081a40_32 *)v1->f0x8_64;
    if (v2->f0x1d_8 == 3) {
        v3 = v2->f0x2c_64;
        v4 = (a4 + 31) >> 5;
        v5 = (struct s_1407a60c0_0 *)this->f0x28_64;
        if (__builtin_expect(!!(((v3 == (uint64_t)&g_146dbefa0) | (v3 == 0)) == 0), 1)) {
            v6 = (struct s_1407a60c0_16 *)sub_1407a60c0(v5, 0, 0xffffffff, 1);
            v7 = a2->f0xa_16;
            v8 = *(uint32_u *)(*(uint64_u *)(v1->f0x8_64 + 44) + 24);
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(30, "Bitset",   &v9);
            sub_1420ace90(v6, (uint32_t)v9, 101, v8, v7, 0xffffffffffffffff);
            v10 = (struct s_1440814d0_1 *)sub_140e1f280(((struct s_140788250_0 *)(this->f0x28_64)), v6);
            sub_1440814d0(((void *)(this->f0x28_64)), v10, a3, v4 << 2, 0, 0);
        } else {
            sub_144081610(v5, 21, ((void *)(a3)), v4 << 2, 0, 0);
        }
    }
    return;
}

void class_1465a0d10::sub_144081b60(void *a2)
{
    void *v1, *v2;

    v1 = *(ptr_u *)a2;
    if (v1 != NULL) {
        v2 = (void *)this->f0x28_64;
        sub_144081610(v2, 16, v1, (int64_t)(int32_t)((uint32_t)strlen(v1) + 1), 0, 0);
    }
    return;
}

uint64_t class_1465a0d10::vf41(struct s_141739c80_34 *a2)
{
    int8_t v1;
    uint16_t v2;
    uint32_t v3;
    uint64_t v4, v5;

    v1 = a2->f0xf_8;
    v2 = a2->f0x8_16;
    v3 = v1 > -1 ? (uint32_t)v2 : (uint32_t)(uint8_t)v1 & 0x7f;
    if (__builtin_expect(!!(v1 < 0 || v3 == 0), 0)) {
        v4 = v3;
    } else {
        v5 = a2->f0x0_64;
        v4 = sub_144081610(((void *)(this->f0x28_64)), 16, ((void *)(v5 != 0 ? v5 : (uint64_t)&g_14678d1bb)), (uint64_t)v2 + 1, 0, 0);
    }
    return v4;
}

void class_1465a0d10::vf43(void *a2)
{
    struct s_144080980_0 *v1;
    uint64_t v2;

    v1 = (struct s_144080980_0 *)this->f0x28_64;
    v2 = ((uint64_t)(sub_144da8040(1, *(uint32_u *)a2)));
    sub_144080980(v1, 1, *(uint32_u *)a2, v2); return;
}

uint64_t class_1465a0d10__vf47(uint64_t a1, void *a2, struct s_144081c50_2 *a3)
{
    uint64_t v1;

    v1 = sub_14019aea0(((void *)(a3->f0x8_64)));
    return ((uint64_t)(sub_145338110((uint32_t)v1, *(uint64_u *)a2)));
}

void class_1465a0d10::vf48(void *a2, struct s_140001140_32 *a3)
{
    uint64_t v1;
    uint32_t v2;
    struct s_144080980_0 *v3;

    v1 = sub_14019b050(((void *)(a3->f0x8_64)));
    v2 = *(uint32_u *)a2;
    v3 = (struct s_144080980_0 *)this->f0x28_64;
    sub_144080980(v3, (uint32_t)v1, v2, ((uint64_t)(sub_144da8040((uint32_t)v1, v2)))); return;
}

void class_1465a0d10::vf53(void *a2)
{
    void *v1, *v2;

    v1 = *(ptr_u *)a2;
    if (v1 != NULL) {
        v2 = (void *)this->f0x28_64;
        sub_144081610(v2, 19, v1, (int64_t)((wcslen(v1) << 32) + 0x100000000) >> 31, 0, 0);
    }
    return;
}

uint64_t class_1465a0d10::vf54(struct s_141739c80_34 *a2)
{
    uint16_t v1;
    uint64_t v2;

    v1 = a2->f0x8_16;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = v1;
    } else if ((int8_t)a2->f0xf_8 < 0) {
        v2 = v1;
    } else {
        v2 = sub_144081610(((void *)(this->f0x28_64)), 19, ((void *)(a2->f0x0_64)), ((uint64_t)v1 << 1) + 2, 0, 0);
    }
    return v2;
}

int8_t class_1465a0d10::vf56(uint64_t a2, struct s_141627570_2 *a3)
{
    struct s_140788250_1 *v1;
    uint64_t v2, v4;
    uint16_t v3;
    void *v5;

    v1 = (struct s_140788250_1 *)sub_144e699b0(((struct s_144e699b0_0 *)(a3->f0x8_64)));
    v2 = ((uint64_t)(sub_140788250(((struct s_140788250_0 *)(this->f0x28_64)), v1)));
    v3 = this->f0x48_16;
    if (v3 != this->f0x4a_16) {
        v4 = v3;
    } else {
        sub_145ebaf90(((struct s_140145b90_0 *)(((char *)((void *)this)) + 64)), (uint64_t)v3 + 16, v3);
        v4 = this->f0x48_16;
    }
    v5 = (void *)this->f0x40_64;
    this->f0x48_16 = v4 + 1;
    *(uint64_u *)(((char *)(v5)) + ((uint64_t)(uint16_t)v4 << 3)) = v2;
    return 1;
}

void class_1465a0d10::vf57()
{
    this->f0x48_16 = this->f0x48_16 - 1;
    return;
}

int8_t class_1465a0d10::vf58(void *a2, struct s_14100aec0_32 *a3)
{
    uint64_t v1, v4, v6, v11, v14, v16, v18;
    uint16_t v2, v12, v17;
    void *v3, *v5, *v8, *v13, *v15, *v19;
    struct s_144081dc0_32 *v7;
    struct s_1440814d0_1 *v9;
    struct s_140788250_1 *v10;

    v1 = *(uint64_u *)a2;
    if (v1 == 0) {
        v2 = this->f0x38_16;
        v3 = (void *)this->f0x30_64;
        if (v2 != this->f0x3a_16) {
            v4 = v2;
            v5 = v3;
        } else {
            v6 = (uint64_t)v2 << 3;
            v5 = (void *)sub_144d9c140(8, v6 + 128);
            memcpy(v5, v3, v6);
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            this->f0x3a_16 = v2 + 16;
            this->f0x30_64 = (uint64_t)v5;
            v4 = this->f0x38_16;
        }
        this->f0x38_16 = v4 + 1;
        *(uint64_u *)(((char *)(v5)) + ((uint64_t)(uint16_t)v4 << 3)) = 0;
        v7 = ((struct s_140145b90_0 *)(((char *)((void *)this)) + 64));
        v8 = ((char *)((void *)this)) + 72;
        v9 = NULL;
    } else {
        v10 = (struct s_140788250_1 *)sub_14019ae30(((struct s_14004bc60_32 *)(a3->f0x8_64)), ((void *)(v1)));
        v9 = (struct s_1440814d0_1 *)sub_140788250(((struct s_140788250_0 *)(this->f0x28_64)), v10);
        v11 = sub_1440814d0(((void *)(this->f0x28_64)), v9, *(uint64_u *)a2, 1, 0, 0);
        v12 = this->f0x38_16;
        v13 = (void *)this->f0x30_64;
        if (__builtin_expect(!!(v12 != this->f0x3a_16), 0)) {
            v14 = v12;
            v15 = v13;
        } else {
            v16 = (uint64_t)v12 << 3;
            v15 = (void *)sub_144d9c140(8, v16 + 128);
            memcpy(v15, v13, v16);
            if (v13 != NULL) {
                sub_144d9c130(((uint64_t)(v13)));
            }
            this->f0x3a_16 = v12 + 16;
            this->f0x30_64 = (uint64_t)v15;
            v14 = this->f0x38_16;
        }
        this->f0x38_16 = v14 + 1;
        *(uint64_u *)(((char *)(v15)) + ((uint64_t)(uint16_t)v14 << 3)) = v11;
        v7 = ((struct s_140145b90_0 *)(((char *)((void *)this)) + 64));
        v8 = ((char *)((void *)this)) + 72;
    }
    v17 = this->f0x48_16;
    if (v17 != this->f0x4a_16) {
        v18 = v17;
    } else {
        sub_145ebaf90(v7, (uint64_t)v17 + 16, v17);
        v18 = *(uint16_u *)v8;
    }
    v19 = (void *)v7->f0x0_64;
    *(uint16_u *)v8 = v18 + 1;
    *(ptr_u *)(((char *)(v19)) + ((uint64_t)(uint16_t)v18 << 3)) = v9;
    return 1;
}

void class_1465a0d10::sub_144081f60()
{
    this->f0x38_16 = this->f0x38_16 - 1;
    this->f0x48_16 = this->f0x48_16 - 1;
    return;
}

uint64_t class_1465a0d10::vf60(void *a2)
{
    uint64_t r8;
    uint64_t v1, v2, v5, v7, v9, v10;
    uint16_t v3, v8;
    void *v4, *v6;
    uint64_t local_30;

    v1 = *(uint64_u *)a2;
    if (__builtin_expect(!!(v1 != 1), 0)) {
        local_30 = (uint64_t)a2 + v1;
        v2 = this->vt->vf58(this, &local_30, r8);
    } else {
        v3 = this->f0x38_16;
        v4 = (void *)this->f0x30_64;
        if (v3 != this->f0x3a_16) {
            v5 = v3;
            v6 = v4;
        } else {
            v7 = (uint64_t)v3 << 3;
            v6 = (void *)sub_144d9c140(8, v7 + 128);
            memcpy(v6, v4, v7);
            if (v4 != NULL) {
                sub_144d9c130(((uint64_t)(v4)));
            }
            this->f0x3a_16 = v3 + 16;
            this->f0x30_64 = (uint64_t)v6;
            v5 = this->f0x38_16;
        }
        this->f0x38_16 = v5 + 1;
        *(uint64_u *)(((char *)(v6)) + ((uint64_t)(uint16_t)v5 << 3)) = 0;
        v8 = this->f0x48_16;
        if (v8 != this->f0x4a_16) {
            v9 = v8;
        } else {
            sub_145ebaf90(((struct s_140145b90_0 *)(((char *)((void *)this)) + 64)), (uint64_t)v8 + 16, v8);
            v9 = this->f0x48_16;
        }
        v10 = this->f0x40_64;
        this->f0x48_16 = v9 + 1;
        *(uint64_u *)(v10 + ((uint64_t)(uint16_t)v9 << 3)) = 0;
        v2 = (v10 & 0xffffffffffffff00) | 1;
    }
    return v2;
}

int32_t class_1465a0d10::vf64(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t r13;
    void *v1, *v5, *v7, *v10, *v12, *v14, *v39;
    uint64_t v2, v4, v8, v13, v15, v17, v20, v21, v27, v29, v31, v35, v37, v41, v45, v46, v48, v51, v52,
        v57, v58;
    struct s_144082060_33 *v3;
    struct s_144082060_34 *v6;
    struct s_144082060_35 *v9;
    uint16_t v11, v26, v56;
    int32_t v16, v25;
    int8_t v18, v24, v28, v53;
    struct s_144082060_37 *v19, *v22, *v32, *v42, *v43, *v50;
    struct s_144082060_38 *v23, *v55;
    struct s_140788250_0 *v30, *v36, *v49;
    struct s_140788250_1 *v33;
    struct s_144082060_43 *v34;
    struct s_144082060_42 *v38;
    struct s_1407a60c0_16 *v40;
    struct s_1407a60c0_16 *v44;
    struct s_144082060_41 *v47;
    struct s_1407a60c0_16 *v54;
    uint64_t local_98;
    uint8_t local_90[8];
    uint8_t local_79[33];
    uint128_t local_58;

    v1 = (void *)this->f0x40_64;
    v2 = this->f0x48_16;
    *(uint64_u *)&local_79[17] = a4;
    v3 = ((struct s_14001a900_38 *)(*(ptr_u *)(((char *)(v1)) + (v2 << 3) - 8)));
    if (v3 == NULL) {
        v4 = this->f0x58_16;
        v5 = (void *)this->f0x50_64;
        v6 = NULL;
    } else {
        v5 = (void *)this->f0x50_64;
        v4 = this->f0x58_16;
        v6 = (struct s_144082060_34 *)(((int64_t)*(int32_u *)(((char *)(v5)) + (v4 << 2) - 4) << 4) + v3->f0x18_64);
    }
    *(ptr_u *)&local_79[25] = v3;
    if ((uint16_t)v4 != this->f0x5a_16) {
        v7 = v5;
    } else {
        v8 = (uint64_t)(uint16_t)v4 << 2;
        v7 = (void *)sub_144d9c140(4, v8 + 64);
        if ((uint16_t)v4 != 0) {
            memcpy(v7, v5, v8);
        }
        if (v5 != NULL) {
            sub_144d9c130(((uint64_t)(v5)));
        }
        this->f0x5a_16 = (uint16_t)v4 + 16;
        this->f0x50_64 = (uint64_t)v7;
        v4 = this->f0x58_16;
    }
    v9 = (struct s_144082060_35 *)a5;
    *(uint64_u *)&local_79[9] = a3;
    this->f0x58_16 = v4 + 1;
    v10 = ((char *)(v7)) + ((uint64_t)(uint16_t)v4 << 2);
    *(uint32_u *)v10 = v6->f0xa_16;
    v11 = this->f0x38_16;
    v12 = (void *)this->f0x30_64;
    if (v11 != this->f0x3a_16) {
        v13 = v11;
        v14 = v12;
    } else {
        v15 = (uint64_t)v11 << 3;
        v16 = (uint32_t)v11 + 16;
        v14 = (void *)sub_144d9c140(8, v15 + 128);
        memcpy(v14, v12, v15);
        if (v12 != NULL) {
            sub_144d9c130(((uint64_t)(v12)));
        }
        this->f0x3a_16 = v16;
        this->f0x30_64 = (uint64_t)v14;
        v13 = this->f0x38_16;
        v9 = (struct s_144082060_35 *)a5;
        r13 = v16;
    }
    v17 = *(uint64_u *)&local_79[17];
    this->f0x38_16 = v13 + 1;
    *(uint64_u *)(((char *)(v14)) + ((uint64_t)(uint16_t)v13 << 3)) = 0;
    v18 = *(uint8_t *)(v9->f0x8_64 + 29) - 1;
    if (v18 <= 10) {
        if (((uint32_t)1291 >> ((uint32_t)v18 & 0x1f)) & 1) {
            return (r13 & 0xffffffffffffff00) | 1;
        }
    }
    if (v17 == 0) {
        return 0;
    }
    v19 = (struct s_144082060_37 *)v9->f0x10_64;
    v20 = VCALL(v19, 4)(v19, v9);
    v21 = sub_144fb1080(v9);
    v22 = (struct s_144082060_37 *)v9->f0x10_64;
    *(uint64_u *)&local_79[1] = v21;
    v23 = (struct s_144082060_38 *)v22->f0x8_64;
    sub_1402948a0(local_79, v23->f0x1c_8, v23->f0x1d_8);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v24 = *(uint8_t *)local_79;
    v25 = (uint64_t)v24 - 1;
    if (v25 > 128) {
        return 0;
    }
    v26 = *(uint16_u *)(v9->f0x8_64 + 34);
    v27 = v20 * v17;
    switch ((uint64_t)v25) {
    case 0: case 1: case 2: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 31: case 32: case 33: case 34: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 74: case 75: case 77: case 128:
        v28 = (uint8_t)v26 & 1;
        v29 = *(uint64_u *)&local_79[1];
        v30 = (struct s_140788250_0 *)this->f0x28_64;
        v31 = v24;
        goto L_b21;
    case 3: case 5: case 8: case 10: case 11: case 13: case 14: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 57: case 58: case 59: case 60: case 61: case 62: case 64: case 66: case 69: case 71: case 80: case 84: case 86: case 88: case 90: case 92: case 94: case 101: case 105: case 106: case 107: case 108: case 109: case 110: case 111: case 113: case 115: case 119: case 120: case 121: case 122: case 123: case 124: case 125: case 126:
        return 0;
    case 4:
        v32 = (struct s_144082060_37 *)v9->f0x10_64;
        v33 = (struct s_140788250_1 *)sub_144e699b0(((struct s_144e699b0_0 *)(*(uint64_u *)((*(uint8_t *)(v32->f0x8_64 + 28) == 12 ? (uint64_t)v32 : 0) + 8))));
        v34 = (struct s_144082060_43 *)((void * (*)(FD_ANYARGS))sub_140788250)(this->f0x28_64, v33, 164);
        v35 = *(uint64_u *)&local_79[1];
        v36 = (struct s_140788250_0 *)this->f0x28_64;
        v37 = *(uint64_u *)&local_79[9];
        *(uint8_t *)local_90 = (uint8_t)v26 & 1;
        local_98 = v35;
        sub_1440814d0(v36, v34, v37, v17, local_98, *(uint64_u *)local_90);
        return 1;
    case 6: case 7: case 9: case 12: case 65: case 67: case 70: case 72: case 73: case 76: case 78: case 81: case 85: case 87: case 89: case 91: case 93: case 102: case 112: case 114: case 116: case 117: case 118: case 127:
        sub_144081610(((void *)(this->f0x28_64)), v24, ((void *)(*(uint64_u *)&local_79[9])), v27, *(uint64_u *)&local_79[1], (uint8_t)v26 & 1);
        return 1;
    case 63:
        v28 = (uint8_t)v26 & 1;
        v29 = *(uint64_u *)&local_79[1];
        v30 = (struct s_140788250_0 *)this->f0x28_64;
        v31 = ((uint64_t)v9 & 0xffffffffffffff00) | 16;
        goto L_b21;
    case 68:
        v28 = (uint8_t)v26 & 1;
        v29 = *(uint64_u *)&local_79[1];
        v30 = (struct s_140788250_0 *)this->f0x28_64;
        v31 = ((uint64_t)v9 & 0xffffffffffffff00) | 19;
        goto L_b21;
    case 79: case 82: case 83:
        v38 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_79[25]));
        v39 = ((char *)((void *)v38)) + 8;
        local_58 = *(uint128_u *)(v38->f0x18_64 + ((int64_t)*(int32_u *)v10 << 4));
        v40 = (struct s_1407a60c0_16 *)sub_1407a60c0(((struct s_140788250_0 *)(this->f0x28_64)), 0, 0xffffffff, 1);
        sub_144081000(v40, ((struct s_1400065c0_32 *)(v39)), ((struct s_144080fb0_1 *)(&local_58)), 0x63fa3f2);
        v34 = (struct s_144082060_43 *)sub_140e1f280(((struct s_140788250_0 *)(this->f0x28_64)), v40);
        v36 = (struct s_140788250_0 *)this->f0x28_64;
        v17 = v27 / v34->f0x20_32;
        v41 = *(uint64_u *)&local_79[1];
        *(uint8_t *)local_90 = (uint8_t)v26 & 1;
        local_98 = v41;
        v37 = *(uint64_u *)&local_79[9];
        sub_1440814d0(v36, v34, v37, v17, local_98, *(uint64_u *)local_90);
        return 1;
    case 95: case 96: case 97: case 104:
        v42 = (struct s_144082060_37 *)v9->f0x10_64;
        v43 = *(uint8_t *)(v42->f0x8_64 + 28) != 14 ? NULL : v42;
        v44 = (struct s_1407a60c0_16 *)sub_1407a60c0(((struct s_140788250_0 *)(this->f0x28_64)), 0, 0xffffffff, 1);
        v45 = *(uint32_u *)(*(uint64_u *)(v43->f0x8_64 + 44) + 24);
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(30, "Enum",   &v46);
        sub_1420ace50(v44, (uint32_t)v46, v24, v45, 0xffffffffffffffff);
        v47 = (struct s_144082060_41 *)sub_140e1f280(((struct s_140788250_0 *)(this->f0x28_64)), v44);
        v48 = v47->f0x20_32;
        v49 = (struct s_140788250_0 *)this->f0x28_64;
        break;
    case 98: case 99: case 100: case 103:
        v50 = (struct s_144082060_37 *)v9->f0x10_64;
        *(uint64_u *)&local_79[17] = v27;
        v51 = (*(uint8_t *)(v50->f0x8_64 + 28) != 15 ? 0 : (uint64_t)v50) + 8;
        v52 = *(uint64_u *)(*(uint64_u *)v51 + 44);
        if (((v52 == (uint64_t)&g_146dbefa0) | (v52 == 0)) != 0) {
            v53 = v24 - 99;
            sub_144081610(((void *)(this->f0x28_64)), (uint8_t)(v53 > 5 ? 0 : (uint32_t)((uint64_t)0x170000151311 >> ((v53 << 3) & 0x3f))), ((void *)(*(uint64_u *)&local_79[9])), *(uint64_u *)&local_79[17], *(uint64_u *)&local_79[1], (uint8_t)v26 & 1);
            return 0;
        }
        v54 = (struct s_1407a60c0_16 *)sub_1407a60c0(((struct s_140788250_0 *)(this->f0x28_64)), 0, 0xffffffff, 1);
        v55 = ((struct s_14004bc60_32 *)(*(ptr_u *)v51));
        v56 = v55->f0x34_16;
        v57 = *(uint32_u *)(v55->f0x2c_64 + 24);
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(30, "Bitset",   &v58);
        sub_1420ace90(v54, (uint32_t)v58, v24, v57, v56, 0xffffffffffffffff);
        v47 = (struct s_144082060_41 *)sub_140e1f280(((struct s_140788250_0 *)(this->f0x28_64)), v54);
        v48 = v47->f0x20_32;
        v27 = *(uint64_u *)&local_79[17];
        v49 = (struct s_140788250_0 *)this->f0x28_64;
        break;
    default:
        __unreachable();
    }
    sub_1440814d0(v49, v47, *(uint64_u *)&local_79[9], v27 / v48, *(uint64_u *)&local_79[1], (uint8_t)v26 & 1);
    return 0;
L_b21:
    sub_144081610(v30, v31, ((void *)(*(uint64_u *)&local_79[9])), v27, v29, v28);
    return 0;
}

void class_1465a0d10::vf65()
{
    this->f0x38_16 = this->f0x38_16 - 1;
    this->f0x58_16 = this->f0x58_16 - 1;
    return;
}

int32_t class_1465a0d10::vf66(uint64_t a2, struct s_1440825c0_2 *a3)
{
    uint16_t v1, v25, v26, v27, v36, v41, v50;
    void *v2, *v4, *v18, *v24, *v28, *v33, *v38, *v43, *v52;
    uint64_t v3, v6, v7, v14, v15, v16, v20, v21, v22, v23, v29, v31, v35, v37, v44, v48, v49, v51, v53;
    struct s_1440825c0_2 *v5;
    struct s_1440825c0_32 *v8;
    struct s_1440825c0_33 *v9;
    struct s_140788250_1 *v10;
    struct s_1440825c0_34 *v11;
    struct s_1440825c0_35 *v12;
    struct s_1440825c0_36 *v13;
    uint32_t v17, v19, v40, v42;
    struct s_1440825c0_37 *v30, *v45;
    struct s_1440825c0_38 *v32;
    struct s_1440825c0_39 *v34;
    struct s_1440825c0_40 *v39;
    struct s_1440825c0_43 *v46;
    struct s_1440825c0_44 *v47;
    uint8_t local_b4[4];
    uint64_t local_b0;
    uint64_t local_a8;
    uint32_t local_9c;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[32];

    v1 = this->f0x38_16;
    v2 = (void *)this->f0x30_64;
    if (__builtin_expect(!!(v1 != this->f0x3a_16), 0)) {
        v3 = v1;
        v4 = v2;
        v5 = a3;
    } else {
        v6 = (uint64_t)v1 << 3;
        v4 = (void *)sub_144d9c140(8, v6 + 128);
        memcpy(v4, v2, v6);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        this->f0x3a_16 = v1 + 16;
        this->f0x30_64 = (uint64_t)v4;
        v3 = this->f0x38_16;
        v5 = (struct s_1440825c0_2 *)__clobbered_r8;
    }
    v7 = (uint16_t)v3;
    this->f0x38_16 = v3 + 1;
    *(uint64_u *)(((char *)(v4)) + (v7 << 3)) = 0;
    v8 = (struct s_1440825c0_32 *)a3->f0x18_64;
    if (v8 != NULL) {
        v9 = (struct s_1440825c0_33 *)v8->f0x8_64;
        if (v9->f0x1c_8 == 12 && v9->f0x1d_8 == 0) {
            v10 = (struct s_140788250_1 *)sub_144e699b0(((struct s_144e699b0_0 *)(v9)));
            sub_140788250(((struct s_140788250_0 *)(this->f0x28_64)), v10);
            v5 = (struct s_1440825c0_2 *)__clobbered_r8;
        }
    }
    v11 = ((struct s_14001a900_38 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)this->f0x48_16 << 3) - 8)));
    if (v11 == NULL) {
        v12 = NULL;
    } else {
        v12 = (struct s_1440825c0_35 *)(((int64_t)*(int32_u *)(this->f0x50_64 + ((uint64_t)this->f0x58_16 << 2) - 4) << 4) + v11->f0x18_64);
    }
    v13 = (struct s_1440825c0_36 *)a3->f0x8_64;
    v14 = sub_144ed9290(v13->f0x1d_8);
    if ((uint32_t)v14 == 3) {
        v15 = v13->f0x10_64;
        *(uint32_u *)local_b4 = 0;
        v16 = a2 + v15;
        v17 = *(uint32_u *)(v16 + 4);
        v18 = (void *)(v16 + 8);
        v19 = *(uint32_u *)v16;
    } else if ((uint32_t)v14 == 2) {
        v20 = v13->f0x10_64;
        *(uint32_u *)local_b4 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
        v21 = a2 + v20;
        v17 = *(uint32_u *)(v21 + 4);
        v18 = (void *)(v21 + 8);
        v19 = *(uint32_u *)v21;
    } else {
        if ((uint32_t)v14 != 1) {
            return 0;
        }
        v22 = v13->f0x10_64;
        *(uint32_u *)local_b4 = 0;
        v23 = a2 + v22;
        v17 = *(uint16_u *)(v23 + 16);
        v18 = (void *)(v23 + 8);
        v19 = v17;
    }
    if (__builtin_expect(!!(v17 == 0), 0)) {
        return 0;
    }
    local_98 = (uint64_t)a3;
    local_80 = (uint64_t)v18;
    local_b0 = (uint64_t)v4;
    local_a8 = (uint64_t)this;
    local_70 = (uint64_t)v11;
    v24 = ((char *)((void *)v11)) + 8;
    v25 = v12->f0xe_16;
    v26 = v12->f0xc_16;
    v27 = this->f0x68_16;
    local_88 = v14;
    local_9c = v19;
    local_78 = v7;
    local_90 = (uint64_t)this + 96;
    if (v27 != 0) {
        v28 = *(ptr_u *)local_90;
        v29 = 0;
        do {
            v30 = ((struct s_144081480_1 *)(*(ptr_u *)(((char *)(v28)) + (v29 << 3))));
            *(v256_u *)local_68 = *(v256_u *)&v30->f0x8_32;
            if ((uint8_t)sub_1440816b0(((struct s_1400065c0_32 *)(local_68)), ((struct s_1400065c0_32 *)(v24)), 0, v26) == 0) goto continue_b25;
            if ((uint8_t)sub_1440816b0(((struct s_1400065c0_32 *)(local_68)), ((struct s_1400065c0_32 *)(v24)), (uint32_t)*(uint16_u *)&local_68[30] - 1, v25) == 0) goto continue_b25;
            if (__builtin_expect(!!((uint8_t)((*(uint8_t *)&local_68[8] & 0x10) == 0) != *(uint8_t *)local_b4), 0)) {
                v31 = local_88;
                v32 = (struct s_1440825c0_38 *)local_a8;
                v33 = (void *)local_b0;
                goto L_b29;
            }
        continue_b25:
            v29 = v29 + 1;
        } while (v27 != v29);
    }
    v32 = (struct s_1440825c0_38 *)local_a8;
    v34 = (struct s_1440825c0_39 *)sub_1407a60c0(((struct s_140788250_0 *)(v32->f0x28_64)), 0, 0xffffffff, 1);
    v29 = local_70;
    v35 = v29 + 24;
    *(uint128_t *)local_68 = *(uint128_u *)(*(uint64_u *)v35 + ((uint32_t)v26 << 4));
    sub_144080fb0(((struct s_14044ed30_0 *)(v34)), ((struct s_144080fb0_1 *)(local_68)), 0x6098a50e);
    *(uint128_t *)local_68 = *(uint128_u *)(*(uint64_u *)v35 + ((uint32_t)v25 << 4));
    sub_144081000(((struct s_14044ed30_0 *)(v34)), ((struct s_1400065c0_32 *)(v24)), ((struct s_144080fb0_1 *)(local_68)), 0x63fa3f2);
    v34->f0x10_8 = ((uint8_t)*(uint32_u *)local_b4 << 4) | v34->f0x10_8 | 0xc;
    v30 = (struct s_1440825c0_37 *)sub_140e1f280(((struct s_140788250_0 *)(v32->f0x28_64)), ((struct s_14044ed30_0 *)(v34)));
    v36 = v32->f0x68_16;
    if (v36 != v32->f0x6a_16) {
        v37 = v36;
    } else {
        sub_145ebaf90(((struct s_140145b90_0 *)(local_90)), (uint64_t)v36 + 16, v36);
        v37 = v32->f0x68_16;
    }
    v38 = (void *)v32->f0x60_64;
    v39 = (struct s_1440825c0_40 *)local_98;
    v33 = (void *)local_b0;
    v32->f0x68_16 = v37 + 1;
    *(ptr_u *)(((char *)(v38)) + ((uint64_t)(uint16_t)v37 << 3)) = v30;
    v31 = ((int8_t (*)(FD_ANYARGS))sub_144ed9290)(*(uint8_t *)(v39->f0x8_64 + 29), __noarg);
L_b29:
    v40 = (v29 & 0xffffffffffffff00) | 1;
    if ((uint32_t)(v31 - 1) > 1) {
        if ((uint32_t)v31 != 3) {
            return v40;
        }
        v41 = v32->f0x78_16;
        if (v41 != 0) {
            v42 = v30->f0x8_32;
            v43 = (void *)v32->f0x70_64;
            v44 = 0;
            do {
                v45 = ((struct s_144081480_1 *)(*(ptr_u *)(((char *)(v43)) + (v44 << 3))));
                if (v42 == *(uint32_u *)(v45->f0x18_64 + 44)) {
                    v30 = v45;
                    goto L_b40;
                }
                v44 = v44 + 1;
            } while (v41 != v44);
        }
        v46 = (struct s_1440825c0_43 *)local_a8;
        v47 = (struct s_1440825c0_44 *)sub_1407a60c0(((struct s_140788250_0 *)(v46->f0x28_64)), 0, 0xffffffff, 16);
        v48 = sub_14044ed30(((struct s_14044ed30_0 *)(v47)), 0, 17, 0);
        sub_1420acd80(((struct s_14044ed30_0 *)(v47)), 0xb8794c89, 80, (uint16_t)v48, 16, 1, 0xffffffffffffffff, 0);
        v49 = sub_1420ace50(((struct s_14044ed30_0 *)(v47)), 0, 5, v30->f0x8_32, 0xffffffffffffffff);
        sub_1420acd80(((struct s_14044ed30_0 *)(v47)), 0x93c495af, 80, (uint16_t)v49, 16, 1, 0xffffffffffffffff, 0);
        v47->f0x10_8 = v47->f0x10_8 | 0x24;
        v30 = (struct s_1440825c0_37 *)sub_140e1f280(((struct s_140788250_0 *)(v46->f0x28_64)), ((struct s_14044ed30_0 *)(v47)));
        v50 = v46->f0x78_16;
        if (v50 != v46->f0x7a_16) {
            v51 = v50;
        } else {
            sub_145ebaf90(((struct s_140145b90_0 *)(((char *)((void *)v32)) + 112)), (uint64_t)v50 + 16, v50);
            v51 = v46->f0x78_16;
        }
        v33 = (void *)local_b0;
        v52 = (void *)v46->f0x70_64;
        v46->f0x78_16 = v51 + 1;
        *(ptr_u *)(((char *)(v52)) + ((uint64_t)(uint16_t)v51 << 3)) = v30;
    }
L_b40:
    v53 = sub_1440814d0(((void *)(*(uint64_u *)(local_a8 + 40))), v30, *(uint64_u *)local_80, local_9c, 0, 0);
    *(uint64_u *)(((char *)(v33)) + (local_78 << 3)) = v53;
    return v40;
}

void class_1465a0d10::sub_144082a70()
{
    this->f0x38_16 = this->f0x38_16 - 1;
    return;
}

uint64_t class_1465a0d10::vf68(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_144082a80_34 *v1;
    void *v2, *v7, *v9, *v13, *v15;
    uint64_t v3, v6, v10, v14, v16, v17;
    struct s_144082a80_32 *v4;
    struct s_144082a80_33 *v5;
    uint16_t v8, v12;
    uint32_t v11;
    uint64_t local_48;

    v1 = (struct s_144082a80_34 *)a5;
    v2 = (void *)this->f0x40_64;
    v3 = this->f0x48_16;
    local_48 = a4;
    v4 = ((struct s_14001a900_38 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3) - 8)));
    if (v4 == NULL) {
        v5 = NULL;
        v6 = this->f0x58_16;
        v7 = (void *)this->f0x50_64;
    } else {
        v7 = (void *)this->f0x50_64;
        v6 = this->f0x58_16;
        v5 = (struct s_144082a80_33 *)(((int64_t)*(int32_u *)(((char *)(v7)) + (v6 << 2) - 4) << 4) + v4->f0x18_64);
    }
    v8 = v5->f0xc_16;
    if ((uint16_t)v6 != this->f0x5a_16) {
        v9 = v7;
    } else {
        v10 = (uint64_t)(uint16_t)v6 << 2;
        v9 = (void *)sub_144d9c140(4, v10 + 64);
        if (__builtin_expect(!!((uint16_t)v6 != 0), 0)) {
            memcpy(v9, v7, v10);
        }
        if (__builtin_expect(!!(v7 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v7)));
        }
        this->f0x5a_16 = (uint16_t)v6 + 16;
        this->f0x50_64 = (uint64_t)v9;
        v6 = this->f0x58_16;
    }
    this->f0x58_16 = v6 + 1;
    *(uint32_u *)(((char *)(v9)) + ((uint64_t)(uint16_t)v6 << 2)) = v8;
    this->vt->vf71(this, a3, v1->f0x10_64);
    v11 = this->f0x58_32 - 1;
    this->f0x58_16 = v11;
    v12 = v5->f0xe_16;
    v13 = (void *)this->f0x50_64;
    if ((uint16_t)v11 != this->f0x5a_16) {
        v14 = v11;
        v15 = v13;
    } else {
        v16 = (uint64_t)(uint16_t)v11 << 2;
        v15 = (void *)sub_144d9c140(4, v16 + 64);
        if (__builtin_expect(!!((uint16_t)v11 != 0), 0)) {
            memcpy(v15, v13, v16);
        }
        if (__builtin_expect(!!(v13 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v13)));
        }
        this->f0x5a_16 = (uint16_t)v11 + 16;
        this->f0x50_64 = (uint64_t)v15;
        v14 = this->f0x58_16;
    }
    this->f0x58_16 = v14 + 1;
    *(uint32_u *)(((char *)(v15)) + ((uint64_t)(uint16_t)v14 << 2)) = v12;
    v17 = this->vt->vf71(this, a4, v1->f0x18_64);
    this->f0x58_16 = this->f0x58_16 - 1;
    return v17;
}

int8_t class_1465a0d10::vf69(uint64_t a2, struct s_144082c40_2 *a3)
{
    uint16_t v1, v23, v24, v32;
    void *v2, *v4, *v25, *v26, *v34;
    uint64_t v3, v5, v6, v14, v15, v17, v21, v22, v27, v30, v31, v33;
    struct s_144082c40_32 *v7, *v16;
    struct s_144082c40_33 *v8, *v18;
    struct s_140788250_1 *v9;
    struct s_144082c40_34 *v10;
    struct s_144082c40_35 *v11;
    struct s_144082c40_36 *v12;
    uint32_t v13;
    uint8_t v19;
    struct s_140788250_0 *v20;
    struct s_1440814d0_1 *v28;
    struct s_14044ed30_0 *v29;
    uint8_t local_89[49];
    uint128_t local_58;

    v1 = this->f0x38_16;
    v2 = (void *)this->f0x30_64;
    if (v1 != this->f0x3a_16) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = (uint64_t)v1 << 3;
        v4 = (void *)sub_144d9c140(8, v5 + 128);
        memcpy(v4, v2, v5);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        this->f0x3a_16 = v1 + 16;
        this->f0x30_64 = (uint64_t)v4;
        v3 = this->f0x38_16;
    }
    v6 = (uint16_t)v3;
    this->f0x38_16 = v3 + 1;
    *(uint64_u *)(((char *)(v4)) + (v6 << 3)) = 0;
    v7 = (struct s_144082c40_32 *)a3->f0x10_64;
    if (__builtin_expect(!!(v7 != NULL), 1)) {
        v8 = (struct s_144082c40_33 *)v7->f0x8_64;
        if (v8->f0x1c_8 == 12 && v8->f0x1d_8 == 0) {
            v9 = (struct s_140788250_1 *)sub_144e699b0(((struct s_144e699b0_0 *)(v8)));
            sub_140788250(((struct s_140788250_0 *)(this->f0x28_64)), v9);
        }
    }
    v10 = ((struct s_14001a900_38 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)this->f0x48_16 << 3) - 8)));
    if (v10 == NULL) {
        v11 = NULL;
    } else {
        v11 = (struct s_144082c40_35 *)(((int64_t)*(int32_u *)(this->f0x50_64 + ((uint64_t)this->f0x58_16 << 2) - 4) << 4) + v10->f0x18_64);
    }
    v12 = (struct s_144082c40_36 *)a3->f0x8_64;
    v13 = (uint32_t)sub_14083e670(v12->f0x1d_8);
    if (__builtin_expect(!!(v13 > 1), 0)) {
        return 0;
    }
    v14 = v12->f0x10_64;
    v15 = a2 + v14;
    if (*(uint32_u *)(v15 + 4) == 0) {
        return 0;
    }
    v16 = (struct s_144082c40_32 *)a3->f0x10_64;
    v17 = *(uint32_u *)v15;
    *(uint64_u *)&local_89[9] = v14;
    v18 = (struct s_144082c40_33 *)v16->f0x8_64;
    sub_1402948a0(local_89, v18->f0x1c_8, v18->f0x1d_8);
    if (v13 == 0) {
        v19 = *(uint8_t *)local_89;
        v20 = (struct s_140788250_0 *)this->f0x28_64;
        v21 = sub_145223f50(v19);
        v22 = sub_144081610(v20, v19, ((void *)(*(uint64_u *)(a2 + *(uint64_u *)&local_89[9] + 8))), v17 * v21, 0, 0);
    } else {
        *(ptr_u *)&local_89[41] = v4;
        v23 = v11->f0xc_16;
        v24 = this->f0x88_16;
        v25 = ((char *)((void *)v10)) + 8;
        *(uint64_u *)&local_89[17] = v17;
        *(uint64_u *)&local_89[25] = v6;
        *(uint64_u *)&local_89[33] = a2;
        *(ptr_u *)&local_89[1] = ((char *)((void *)this)) + 128;
        if (__builtin_expect(!!(v24 != 0), 1)) {
            v26 = *(ptr_u *)*(uint64_u *)&local_89[1];
            v27 = 0;
            do {
                v28 = ((struct s_144081480_1 *)(*(ptr_u *)(((char *)(v26)) + (v27 << 3))));
                if ((uint8_t)sub_1440816b0(((struct s_1400065c0_32 *)(((char *)((void *)v28)) + 8)), ((struct s_1400065c0_32 *)(v25)), 2, v23) != 0) goto L_b22;
                v27 = v27 + 1;
            } while (v24 != v27);
        }
        v29 = (struct s_14044ed30_0 *)sub_1407a60c0(((struct s_140788250_0 *)(this->f0x28_64)), 0, 0xffffffff, 16);
        v30 = sub_14044ed30(v29, 0, 17, 0);
        sub_1420acd80(v29, 0xb8794c89, 80, (uint16_t)v30, 16, 1, 0xffffffffffffffff, 0);
        local_58 = *(uint128_u *)(v10->f0x18_64 + ((uint32_t)v23 << 4));
        v31 = sub_144081000(v29, ((struct s_1400065c0_32 *)(v25)), ((struct s_144080fb0_1 *)(&local_58)), 0);
        sub_1420acd80(v29, 0x93c495af, 80, (uint16_t)v31, 16, 1, 0xffffffffffffffff, 0);
        v28 = (struct s_1440814d0_1 *)sub_140e1f280(((struct s_140788250_0 *)(this->f0x28_64)), v29);
        v32 = this->f0x88_16;
        if (v32 != this->f0x8a_16) {
            v33 = v32;
        } else {
            sub_145ebaf90(((struct s_140145b90_0 *)(*(uint64_u *)&local_89[1])), (uint64_t)v32 + 16, v32);
            v33 = this->f0x88_16;
        }
        v34 = (void *)this->f0x80_64;
        this->f0x88_16 = v33 + 1;
        *(ptr_u *)(((char *)(v34)) + ((uint64_t)(uint16_t)v33 << 3)) = v28;
    L_b22:
        v22 = sub_1440814d0(((void *)(this->f0x28_64)), v28, *(uint64_u *)(*(uint64_u *)&local_89[33] + *(uint64_u *)&local_89[9] + 8), *(uint64_u *)&local_89[17], 0, 0);
        v4 = *(ptr_u *)&local_89[41];
        v6 = *(uint64_u *)&local_89[25];
    }
    *(uint64_u *)(((char *)(v4)) + (v6 << 3)) = v22;
    return 1;
}

uint64_t class_1465a0d10::vf71(void *a2, struct class_14659e760 *a3)
{
    struct s_144082f80_32 *v1;
    uint16_t v2, v6;
    uint32_t v3;
    void *v4, *v7, *v9;
    uint64_t v5, v8, v10;

    v1 = ((struct s_144082f80_32 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)this->f0x48_16 << 3) - 8)));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return sub_140087040(((struct class_146558760 *)(this)), a2, a3);
    }
    v2 = v1->f0x26_16;
    if (v2 == 0) {
        return sub_140087040(((struct class_146558760 *)(this)), a2, a3);
    }
    v3 = *(uint32_u *)(a3->f0x8_64 + 24);
    v4 = (void *)v1->f0x18_64;
    v5 = 0;
    while (*(uint32_u *)v4 != v3) {
        v5 = v5 + 1;
        if (v2 == v5) {
            return sub_140087040(((struct class_146558760 *)(this)), a2, a3);
        }
        v4 = ((char *)(v4)) + 16;
    }
    v6 = this->f0x58_16;
    v7 = (void *)this->f0x50_64;
    if (v6 != this->f0x5a_16) {
        v8 = v6;
        v9 = v7;
    } else {
        v9 = (void *)sub_144d9c140(4, ((uint64_t)v6 << 2) + 64);
        if (__builtin_expect(!!(v6 != 0), 0)) {
            memcpy(v9, v7, (uint32_t)v6 << 2);
        }
        if (v7 != NULL) {
            sub_144d9c130(((uint64_t)(v7)));
        }
        this->f0x5a_16 = v6 + 16;
        this->f0x50_64 = (uint64_t)v9;
        v8 = this->f0x58_16;
    }
    this->f0x58_16 = v8 + 1;
    *(uint32_u *)(((char *)(v9)) + ((uint64_t)(uint16_t)v8 << 2)) = v5;
    v10 = sub_140087040(((struct class_146558760 *)(this)), a2, a3);
    this->f0x58_16 = this->f0x58_16 - 1;
    return v10;
}

uint64_t class_1465a0d10::vf73(uint64_t a2, uint64_t a3, struct s_140001830_35 *a4)
{
    uint16_t v1, v4;
    void *v2, *v6;
    uint64_t v3, v5, v7, v8;
    uint64_t local_48;

    v1 = this->f0x58_16;
    v2 = (void *)this->f0x50_64;
    v3 = (uint64_t)v1 << 2;
    v4 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x40_64 + ((uint64_t)this->f0x48_16 << 3) - 8) + 24) + ((int64_t)*(int32_u *)(((char *)(v2)) + v3 - 4) << 4) + 12);
    if (v1 != this->f0x5a_16) {
        v5 = v1;
        v6 = v2;
        v7 = v1;
    } else {
        local_48 = a3;
        v6 = (void *)sub_144d9c140(4, v3 + 64);
        if (__builtin_expect(!!(v1 != 0), 0)) {
            memcpy(v6, v2, v3);
        }
        sub_144d9c130(((uint64_t)(v2)));
        this->f0x5a_16 = v1 + 16;
        this->f0x50_64 = (uint64_t)v6;
        v5 = this->f0x58_16;
        v7 = v5;
    }
    this->f0x58_16 = (uint32_t)v5 + 1;
    *(uint32_u *)(((char *)(v6)) + (v7 << 2)) = v4;
    v8 = this->vt->vf71(this, a3, a4->f0x10_64);
    this->f0x58_16 = this->f0x58_16 - 1;
    return v8;
}

void class_14659e640::sub_144083180()
{
    this->f0xc8_8 = 1;
    return;
}

void class_14659e640::sub_144083190()
{
    void *v1, *v3;
    struct class_146209118 *v2;

    v1 = ((char *)((void *)this)) + 8;
    sub_140787ef0(((struct s_140787ef0_0 *)(v1)));
    v2 = (struct class_146209118 *)sub_140788340(((struct s_140787ef0_0 *)(v1)));
    this->f0xd0_64 = (uint64_t)v2;
    v3 = (void *)sub_144f97130(8);
    sub_140092750(v3, ((uint64_t)(v2)));
    this->f0xd8_64 = (uint64_t)v3;
    this->f0xe0_32 = (uint32_t)sub_144083200(v3, this->f0xc8_8, this->f0xc9_8);
    return;
}

int32_t sub_144083200(void *a1, uint8_t a2, uint8_t a3)
{
    uint32_t local_10;
    uint8_t local_c[4];

    sub_144083230(a1, a2, a3, local_c, ((uint64_t)(&local_10)));
    return local_10;
}

void sub_144083230(void *a1, uint64_t a2, uint8_t a3, void *a4, uint64_t a5)
{
    struct s_144083230_32 *v1;
    int16_t v2, v8, v14;
    uint32_t v3, v22;
    uint64_t v4, v6, v7, v9, v10, v12, v13, v15, v17, v18, v19, v23;
    void *v5, *v11, *v16, *v20, *v21, *v24;
    uint8_t local_30[4];
    uint32_t local_2c;

    v1 = ((struct s_144083230_32 *)(*(ptr_u *)a1));
    v2 = v1->f0x4c_16;
    v3 = (uint32_t)v2 << 4;
    v4 = (v3 + 23) & 0xfffffff0;
    if (v2 != 0) {
        v5 = (void *)v1->f0x38_64;
        v6 = 0;
        do {
            v7 = v6 + 16;
            v4 = (uint32_t)v4 + ((*(uint32_u *)(((char *)(v5)) + v6 + 4) + 15) & 0xfffffff0);
            v6 = v7;
        } while (v3 != v6);
    }
    *(uint32_u *)a4 = v4;
    v8 = v1->f0x48_16;
    v9 = (uint32_t)v8 << 5;
    v10 = (uint32_t)(v4 + v9 + 96);
    if (v8 != 0) {
        v11 = (void *)v1->f0x28_64;
        v12 = 0;
        do {
            v13 = v12 + 32;
            v10 = (uint32_t)v10 + ((uint32_t)*(uint16_u *)(((char *)(v11)) + v12 + 30) << 4);
            v12 = v13;
        } while (v9 != v12);
    }
    v14 = v1->f0x4a_16;
    v15 = (uint32_t)(v10 + (uint64_t)v14 * 24 + 8);
    if (v14 != 0) {
        v16 = (void *)v1->f0x30_64;
        v17 = (uint64_t)((uint32_t)v14 << 3) * 3;
        v18 = 0;
        do {
            v19 = v18 + 24;
            v15 = (uint32_t)v15 + ((uint32_t)*(uint16_u *)(((char *)(v16)) + v18 + 16) << 4);
            v18 = v19;
        } while (v17 != v18);
    }
    v20 = (void *)a5;
    if (a3 != 0) {
        *(uint32_u *)v20 = (uint8_t)a2 == 0 ? (uint32_t)v15 : (uint32_t)(v15 + 20);
        return;
    }
    v21 = (void *)v1->f0x40_64;
    v22 = (uint32_t)v15 + 8;
    if (v21 == NULL) {
        v23 = v22;
    } else {
        sub_144080f60(v21, &local_2c, local_30);
        v1 = ((struct s_144083230_32 *)(*(ptr_u *)a1));
        v23 = v22 + local_2c;
        a2 = (uint32_t)a2;
    }
    v24 = (void *)v1->f0x50_64;
    if (v24 == NULL) {
        v15 = (uint32_t)v23 + 8;
    } else {
        v15 = (uint32_t)(v23 + (*(uint32_u *)v24 << 4) + 12);
    }
    *(uint32_u *)v20 = (uint8_t)a2 == 0 ? (uint32_t)v15 : (uint32_t)(v15 + 20);
    return;
}

void class_14659e640::dtor()
{
    struct class_146209118 *v1, *v2;
    uint64_t v3;

    this->vt = ((struct class_14659e640_vtbl *)((void *)&g_14659e640));
    v1 = (struct class_146209118 *)this->f0xd0_64;
    if (v1 != NULL) {
        sub_140788030(v1);
        sub_140787f00(v1);
        sub_1407880b0(v1);
        v2 = (struct class_146209118 *)this->f0xd0_64;
        if (v2 != NULL) {
            v2->vt->vf0_deleting_dtor(v2, 1);
        }
        this->f0xd0_64 = 0;
    }
    v3 = this->f0xd8_64;
    if (v3 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 8);
    }
    this->f0xd8_64 = 0;
    sub_140787f20(((struct s_140787ef0_0 *)(((char *)((void *)this)) + 8))); return;
}

int8_t class_14659e640::sub_1440833e0(struct s_140005030_32 *a2, uint64_t a3)
{
    return sub_144083410(((void *)(this->f0xd8_64)), a2, a3, this->f0xc8_8, this->f0xc9_8);
}

int8_t sub_144083410(void *a1, struct s_144083410_1 *a2, uint64_t a3, uint64_t a4, uint8_t a5)
{
    uint64_t v1, v4, v6, v9, v12, v14, v19, v21, v24, v31, v32, v33, v34, v35, v36;
    struct s_144083410_32 *v2, *v10, *v17, *v26, *v37;
    int16_t v3, v11, v18;
    struct s_144083410_33 *v5;
    void *v7, *v8, *v15, *v16, *v22, *v23, *v28, *v30;
    struct s_144083410_34 *v13;
    struct s_144083410_35 *v20;
    uint8_t v25, v29;
    struct s_144083410_36 *v27;
    v256_t v38, v39;
    uint8_t local_59;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[4];
    uint32_t local_44;

    v1 = (uint32_t)sub_144083200(a1, (uint8_t)a4, a5);
    if (v1 > a3) {
        return v1 <= a3;
    }
    local_58 = v1;
    local_59 = a4;
    memset(a2, (__clobbered_rdx & 0xffffffffffffff00) | 112, a3);
    a2->f0x0_32 = 0x4e495350;
    v2 = ((struct s_144083230_32 *)(*(ptr_u *)a1));
    v3 = v2->f0x4c_16;
    v4 = (uint32_t)v3 << 4;
    memcpy(((char *)((void *)a2)) + 8, ((void *)(v2->f0x38_64)), v4);
    local_50 = a3;
    v5 = (struct s_144083410_33 *)(((uint64_t)a2 + v4 + 23) & 0xfffffffffffffff0);
    if (v3 == 0) {
        v6 = (uint32_t)a4;
    } else {
        v6 = 0;
        do {
            v7 = ((char *)((void *)a2)) + v6;
            v8 = ((char *)(v7)) + 16;
            v9 = (int32_t)((*(uint32_u *)(((char *)(v7)) + 12) + 15) & 0xfffffff0);
            memcpy(v5, ((void *)(*(uint64_u *)v8)), v9);
            *(uint64_u *)v8 = 0xaaaaaaaaaaaaaaaa;
            v5 = ((struct s_140005030_32 *)(((char *)((void *)v5)) + v9));
            v6 = v6 + 16;
        } while (v4 != v6);
    }
    a2->f0x4_32 = bswap32((uint32_t)(uint64_t)v5 - (uint32_t)(uint64_t)a2);
    v5->f0x0_32 = 0x4843534c;
    v10 = ((struct s_144083230_32 *)(*(ptr_u *)a1));
    v11 = v10->f0x48_16;
    v12 = (uint32_t)v11 << 5;
    memcpy(((char *)((void *)v5)) + 8, ((void *)(v10->f0x28_64)), v12);
    v13 = ((struct s_140005030_32 *)(((char *)((void *)v5)) + v12 + 8));
    if (v11 != 0) {
        v14 = 0;
        do {
            v15 = ((char *)((void *)v5)) + v14;
            v16 = ((char *)(v15)) + 24;
            v6 = (uint32_t)*(uint16_u *)(((char *)(v15)) + 38) << 4;
            memcpy(v13, ((void *)(*(uint64_u *)v16)), v6);
            *(uint64_u *)v16 = 0xaaaaaaaaaaaaaaaa;
            v13 = ((struct s_140005030_32 *)(((char *)((void *)v13)) + v6));
            v14 = v14 + 32;
        } while (v12 != v14);
    }
    v5->f0x4_32 = bswap32((uint32_t)(uint64_t)v13 - (uint32_t)(uint64_t)v5);
    v13->f0x0_32 = 0x4d4e454c;
    v17 = ((struct s_144083230_32 *)(*(ptr_u *)a1));
    v18 = v17->f0x4a_16;
    v19 = ((uint64_t)v18 << 3) + ((uint64_t)v18 << 4);
    memcpy(((char *)((void *)v13)) + 8, ((void *)(v17->f0x30_64)), v19);
    v20 = ((struct s_144083410_35 *)(((char *)((void *)v13)) + v19 + 8));
    if (v18 != 0) {
        v21 = (uint64_t)((uint32_t)v18 << 3) * 3;
        v6 = 0;
        do {
            v22 = ((char *)((void *)v13)) + v6;
            v23 = ((char *)(v22)) + 16;
            v24 = (uint32_t)*(uint16_u *)(((char *)(v22)) + 24) << 4;
            memcpy(v20, ((void *)(*(uint64_u *)v23)), v24);
            *(uint64_u *)v23 = 0xeeeeeeeeeeeeeeee;
            v20 = ((struct s_144083410_35 *)(((char *)((void *)v20)) + v24));
            v6 = v6 + 24;
        } while (v21 != v6);
    }
    v25 = a5;
    v13->f0x4_32 = bswap32((uint32_t)(uint64_t)v20 - (uint32_t)(uint64_t)v13);
    v26 = ((struct s_144083230_32 *)(*(ptr_u *)a1));
    if (v25 == 0) {
        v20->f0x0_32 = 0x534e534c;
        a3 = local_50;
        v1 = local_58;
        v27 = ((struct s_140005030_32 *)(((char *)((void *)v20)) + 8));
        v28 = (void *)v26->f0x40_64;
        if (v28 != NULL) {
            sub_144080f60(v28, &local_44, local_48);
            v6 = local_44;
            memcpy(v27, v28, v6);
            v27 = ((struct s_140005030_32 *)(((char *)((void *)v27)) + v6));
            v26 = ((struct s_144083230_32 *)(*(ptr_u *)a1));
        }
        v29 = local_59;
        v20->f0x4_32 = bswap32((uint32_t)(uint64_t)v27 - (uint32_t)(uint64_t)v20);
        v27->f0x0_32 = 0x4449474c;
        v20 = ((struct s_144083410_35 *)(((char *)((void *)v27)) + 8));
        v30 = (void *)v26->f0x50_64;
        if (v30 != NULL) {
            v31 = (*(uint32_u *)v30 << 4) | 4;
            memcpy(v20, v30, v31);
            v20 = ((struct s_144083410_35 *)(((char *)((void *)v20)) + v31));
            v26 = ((struct s_144083230_32 *)(*(ptr_u *)a1));
        }
        v27->f0x4_32 = bswap32((uint32_t)(uint64_t)v20 - (uint32_t)(uint64_t)v27);
    } else {
        v29 = local_59;
        v1 = local_58;
        a3 = local_50;
    }
    v20->f0x0_32 = 0x4353524c;
    v32 = v26->f0x28_64;
    v33 = v26->f0x30_64;
    v34 = v26->f0x38_64;
    v35 = v26->f0x40_64;
    v36 = v26->f0x50_64;
    v26->f0x30_64 = 0xbbbbbbbbbbbbbbbb;
    *(uint64_u *)(*(uint64_u *)a1 + 40) = 0xbbbbbbbbbbbbbbbb;
    *(uint64_u *)(*(uint64_u *)a1 + 56) = 0xbbbbbbbbbbbbbbbb;
    *(uint64_u *)(*(uint64_u *)a1 + 64) = 0xbbbbbbbbbbbbbbbb;
    *(uint64_u *)(*(uint64_u *)a1 + 80) = 0xbbbbbbbbbbbbbbbb;
    v37 = ((struct s_144083230_32 *)(*(ptr_u *)a1));
    v38 = *(v256_u *)(((char *)((void *)v37)) + 16);
    v39 = *(v256_u *)&v37->f0x30_64;
    *(v256_u *)(((char *)((void *)v20)) + 56) = *(v256_u *)&v37->f0x40_64;
    *(v256_u *)(((char *)((void *)v20)) + 40) = v39;
    *(v256_u *)(((char *)((void *)v20)) + 8) = v38;
    v20->f0x4_32 = 0x58000000;
    *(uint64_u *)(*(uint64_u *)a1 + 48) = v33;
    *(uint64_u *)(*(uint64_u *)a1 + 40) = v32;
    *(uint64_u *)(*(uint64_u *)a1 + 56) = v34;
    *(uint64_u *)(*(uint64_u *)a1 + 64) = v35;
    *(uint64_u *)(*(uint64_u *)a1 + 80) = v36;
    if (v29 != 0) {
        *(uint64_u *)(((char *)((void *)v20)) + 88) = 0x14000000534b4843;
        *(uint64_u *)(((char *)((void *)v20)) + 96) = 0;
        v20->f0x68_8 = 122;
        v20->f0x64_32 = bswap32((uint32_t)sub_144dd1900(a2, v1, 0x3fac7125));
        v20->f0x60_32 = bswap32((uint32_t)v1);
    }
    return v1 <= a3;
}

int32_t class_14659e650::sub_144083770(void *a2)
{
    uint32_t v1;
    uint64_t local_1b0;
    uint8_t local_1a8[220];
    uint8_t local_c8[156];

    sub_140787fa0(((struct s_140787fa0_0 *)(local_1a8)));
    *(uint16_u *)&local_1a8[192] = 0;
    local_1b0 = (uint64_t)&g_14659e640;
    *(uint128_u *)&local_1a8[200] = 0;
    *(uint32_u *)&local_1a8[216] = 0;
    ((struct class_14659ef10 *)((struct class_14659ef10 *)local_c8))->ctor();
    *(uint8_t *)&local_1a8[186] = 0;
    *(ptr_u *)local_c8 = (void *)&g_1465a0d10;
    *(ptr_u *)&local_c8[40] = local_1a8;
    *(uint64_u *)&local_c8[48] = 0;
    *(uint32_u *)&local_c8[56] = 0;
    *(uint64_u *)&local_c8[64] = 0;
    *(uint32_u *)&local_c8[72] = 0;
    *(uint64_u *)&local_c8[80] = 0;
    *(uint32_u *)&local_c8[88] = 0;
    *(uint64_u *)&local_c8[96] = 0;
    *(uint32_u *)&local_c8[104] = 0;
    *(uint64_u *)&local_c8[112] = 0;
    *(uint32_u *)&local_c8[120] = 0;
    *(uint64_u *)&local_c8[128] = 0;
    *(uint32_u *)&local_c8[136] = 0;
    *(uint64_u *)&local_c8[144] = 0;
    *(uint32_u *)&local_c8[152] = 0;
    ((struct class_1465a0d10 *)((struct class_1465a0d10 *)local_c8))->vf72(((uint64_t)(a2)), this);
    sub_14159b490(((struct s_1403c2530_0 *)(local_1a8)), ((void *)(*(uint64_u *)*(uint64_u *)&local_c8[48])));
    ((struct class_14659e640 *)(&local_1b0))->sub_144083190();
    v1 = *(uint32_u *)&local_1a8[216];
    ((struct class_1465a0d10 *)((struct class_1465a0d10 *)local_c8))->dtor();
    ((struct class_14659e640 *)((struct class_14659e640 *)&local_1b0))->dtor();
    return v1;
}
