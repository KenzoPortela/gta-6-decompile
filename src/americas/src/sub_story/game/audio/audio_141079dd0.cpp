#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141079dd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/script/script_1400c69e0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118360.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118470.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/animation/animation_14036e7a0.h"
#include "americas/src/sub_story/game/peds/peds_140435d50.h"
#include "americas/src/sub_story/game/system/system_1406b9e30.h"
#include "americas/src/sub_story/game/camera/camera_14080b2a0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/animation/animation_140cfeed0.h"
#include "americas/src/sub_story/game/task/ai_140dc6740.h"
#include "americas/src/sub_story/game/script/script_140fefe90.h"
#include "americas/src/sub_story/game/audio/audio_14107c040.h"
#include "americas/src/sub_story/game/renderer/renderer_1428ff1b0.h"
#include "americas/src/sub_story/game/text/text_143610f40.h"
#include "americas/src/sub_story/game/audio/audio_14364d7e0.h"
#include "americas/src/sub_story/game/audio/audio_14364d970.h"
#include "americas/src/sub_story/game/network/network_143684930.h"
#include "americas/src/sub_story/game/audio/parentPath.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144efcba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"
#include "americas/src/sub_story/game/system/system_1454f1130.h"
#include "americas/src/sub_story/game/task/ai_14572cb60.h"
#include "americas/src/sub_story/game/task/ai_14572cba0.h"
#include "americas/src/sub_story/game/renderer/renderer_145761eb0.h"
#include "americas/src/sub_story/game/network/network_145debf10.h"

void sub_141079dd0(struct s_141079dd0_0 *a1)
{
    struct s_141079dd0_0 *v1;
    uint32_t v2, v6, v12, v16, v20;
    struct s_141079dd0_32 *v3;
    int32_t v4, v10, v14, v18, v22, v24;
    struct s_141079dd0_33 *v5;
    struct s_141079dd0_34 *v7;
    void *v8;
    uint64_t v9;
    struct s_141079dd0_35 *v11;
    struct s_141079dd0_36 *v13;
    struct s_141079dd0_37 *v15;
    struct s_141079dd0_38 *v17;
    struct s_141079dd0_39 *v19;
    struct s_141079dd0_40 *v21;
    bool v23;
    uint8_t local_48[16];

    a1->f0xe0_8 = 1;
    if (a1->f0x10_16 != 0) {
        v1 = a1;
        v2 = 0;
        do {
            v3 = ((struct s_140014250_35 *)(*(ptr_u *)(v1->f0x8_64 + ((uint64_t)v2 << 4) + 8)));
            if (v3 != NULL) {
                sub_14572cba0(((void *)(v3->f0x30_64)));
            }
            v4 = v2 + 1;
            if (v4 < v1->f0x10_16) {
                v2 = v4;
            } else {
                v2 = 0;
                v1 = NULL;
            }
        } while (((v1 != NULL) | (v2 != 0)) != 0);
    }
    if (a1->f0x28_16 != 0) {
        v5 = ((struct s_1400682f0_33 *)(((char *)((void *)a1)) + 24));
        v6 = 0;
        do {
            v7 = ((struct s_140014250_35 *)(*(ptr_u *)(v5->f0x8_64 + ((uint64_t)v6 << 4) + 8)));
            if (v7 != NULL) {
                v8 = (void *)v7->f0x30_64;
                if (v8 != NULL) {
                    *(uint128_t *)local_48 = 0;
                    VCALL(v8, 16)(v8, local_48);
                    *(uint32_u *)&local_48[4] = 0;
                    v9 = *(uint64_u *)&local_48[8];
                    if (__builtin_expect(!!(v9 != 0), 0)) {
                        sub_144d9c130(v9);
                    }
                }
            }
            v10 = v6 + 1;
            if (v10 < v5->f0x10_16) {
                v6 = v10;
            } else {
                v6 = 0;
                v5 = NULL;
            }
        } while (((v5 != NULL) | (v6 != 0)) != 0);
    }
    if (a1->f0x40_16 != 0) {
        v11 = ((struct s_1400682f0_33 *)(((char *)((void *)a1)) + 48));
        v12 = 0;
        do {
            v13 = ((struct s_140014250_35 *)(*(ptr_u *)(v11->f0x8_64 + ((uint64_t)v12 << 4) + 8)));
            if (v13 != NULL) {
                sub_14572cb60(((void *)(v13->f0x30_64)));
            }
            v14 = v12 + 1;
            if (v14 < v11->f0x10_16) {
                v12 = v14;
            } else {
                v12 = 0;
                v11 = NULL;
            }
        } while (((v11 != NULL) | (v12 != 0)) != 0);
    }
    if (a1->f0x58_16 != 0) {
        v15 = ((struct s_1400682f0_33 *)(((char *)((void *)a1)) + 72));
        v16 = 0;
        do {
            v17 = ((struct s_140014250_35 *)(*(ptr_u *)(v15->f0x8_64 + ((uint64_t)v16 << 4) + 8)));
            if (v17 != NULL) {
                sub_14572cb60(((void *)(v17->f0x30_64)));
            }
            v18 = v16 + 1;
            if (v18 < v15->f0x10_16) {
                v16 = v18;
            } else {
                v16 = 0;
                v15 = NULL;
            }
        } while (v16 != 0 || v15 != NULL);
    }
    if (a1->f0x70_16 != 0) {
        v19 = ((struct s_1400682f0_33 *)(((char *)((void *)a1)) + 96));
        v20 = 0;
        do {
            v21 = ((struct s_140014250_35 *)(*(ptr_u *)(v19->f0x8_64 + ((uint64_t)v20 << 4) + 8)));
            if (v21 != NULL) {
                sub_14572cb60(((void *)(v21->f0x30_64)));
            }
            v22 = v20 + 1;
            v23 = v22 >= v19->f0x10_16;
            v24 = v23 ? 0 : v22;
            v19 = v23 ? NULL : v19;
            v20 = v24;
        } while (((v19 != NULL) | (v20 != 0)) != 0);
    }
    sub_14107bf80(((struct s_14107bf80_0 *)(a1)));
    a1->f0xe0_8 = 0;
    return;
}

void class_14647cc90::vf12(uint64_t a2)
{
    uint64_t r8;
    void *v1;

    ((struct class_1465d8f10 *)((struct class_1465d8f10 *)this))->vf12(__noarg, ((void *)(r8)));
    v1 = (void *)this->f0x58_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 4)(v1, a2); return;
}

void class_1465d8f10::vf12(uint64_t a2, void *a3)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = this->f0x3c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x40_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(((char *)(v2)) + v4);
        if (v5 != NULL) {
            VCALL(v5, 5)(v5, a3);
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}

void sub_14107a030(void *a1, void *a2)
{
    *(uint64_u *)a1 = ((uint64_u)(sub_14107a070(a2, ((struct class_14659e650 *)(VCALL(a2, 15)(a2))), 0, 0, 0)));
    return;
}

void *sub_14107a070(void *a1, struct s_140118360_2 *a2, uint8_t a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    uint8_t local_468[1080];

    v1 = a5;
    ((struct class_14659fc90 *)((struct class_14659fc90 *)local_468))->ctor();
    return (void *)sub_144085280(((struct class_14659f810 *)(local_468)), ((uint64_t)(a1)), a2, a3, ((uint64_t)(a4)), v1);
}

uint64_t sub_14107a0d0(struct s_14107a0d0_0 *a1, struct s_14107a0d0_1 *a2)
{
    uint32_t v1, v5;
    uint64_t v2, v6;
    struct s_14107a0d0_32 *v3;
    void *v4;

    v1 = a2->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = v1;
        v3 = NULL;
        a1->f0x10_64 = (uint64_t)v3;
        return v2;
    }
    v4 = (void *)a2->f0x8_64;
    v5 = a1->f0x8_32;
    v2 = (uint64_t)v1 << 3;
    v6 = 0;
    do {
        v3 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v4)) + v6)));
        if (v3 != NULL && v3->f0x10_32 == v5) {
            a1->f0x10_64 = (uint64_t)v3;
            return v2;
        }
        v6 = v6 + 8;
    } while (v2 != v6);
    v3 = NULL;
    a1->f0x10_64 = (uint64_t)v3;
    return v2;
}

uint64_t class_14647c950::vf12(struct s_1400095e0_32 *a2)
{
    uint64_t r8;
    uint32_t v1, v5;
    uint64_t v2, v6;
    struct s_14107a110_32 *v3;
    void *v4;

    ((struct class_1465d8f10 *)((struct class_1465d8f10 *)this))->vf12(__noarg, ((void *)(r8)));
    v1 = a2->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = v1;
        v3 = NULL;
        this->f0x58_64 = (uint64_t)v3;
        return v2;
    }
    v4 = (void *)a2->f0x8_64;
    v5 = this->f0x48_32;
    v2 = (uint64_t)v1 << 3;
    v6 = 0;
    do {
        v3 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v4)) + v6)));
        if (v3 != NULL && v3->f0x10_32 == v5) {
            this->f0x58_64 = (uint64_t)v3;
            return v2;
        }
        v6 = v6 + 8;
    } while (v2 != v6);
    v3 = NULL;
    this->f0x58_64 = (uint64_t)v3;
    return v2;
}

int32_t class_1464777a0::vf5()
{
    uint32_t v1;
    uint32_t local_18;
    uint32_t local_14;

    sub_14107a1b0(((struct s_1400c69e0_33 *)(*(uint64_u *)&g_14a952388)), &local_14, this->f0x10_64);
    this->f0x18_32 = local_14;
    sub_14107a1b0(((struct s_1400c69e0_33 *)(*(uint64_u *)&g_14a952388)), &local_18, this->f0x20_64);
    v1 = local_18;
    this->f0x28_32 = v1;
    return v1;
}

void sub_14107a1b0(struct s_14107a1b0_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v3;
    struct s_14107a1b0_32 *v2;
    uint64_t v4;
    struct s_14107a1b0_33 *v5;
    struct s_14107a1b0_34 *v6;
    int32_t v7, v9;
    bool v8;

    if (a1->f0x28_16 == 0) {
        v1 = 0;
    } else {
        v2 = ((struct s_1400682f0_33 *)(((char *)((void *)a1)) + 24));
        v3 = 0;
        do {
            v4 = v2->f0x8_64 + ((uint64_t)v3 << 4);
            v5 = ((struct s_14107a1b0_33 *)(*(ptr_u *)(v4 + 8)));
            if (v5 == NULL) goto continue_b6;
            v6 = (struct s_14107a1b0_34 *)v5->f0x30_64;
            if (v6 == NULL) goto continue_b6;
            if (v6->f0x8_64 == a3) {
                v1 = *(uint32_u *)v4;
                *(uint32_u *)a2 = v1;
                return;
            }
            sub_143684930(a2, ((struct s_143684930_1 *)(v6)), a3);
            if (*(uint32_u *)a2 != 0) {
                return;
            }
        continue_b6:
            v7 = v3 + 1;
            v8 = v7 >= v2->f0x10_16;
            v9 = v8 ? 0 : v7;
            v2 = v8 ? NULL : v2;
            v3 = v9;
        } while (((v2 != NULL) | (v3 != 0)) != 0);
        v1 = 0;
    }
    *(uint32_u *)a2 = v1;
    return;
}

void class_146480850::vf16(struct s_1400095e0_32 *a2)
{
    void *v1;

    ((struct class_14647c6c0 *)((struct class_14647c6c0 *)this))->vf16(a2);
    v1 = (void *)this->f0x98_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 5)(v1, this, a2); return;
}

void class_14647c6c0::vf16(struct s_1400095e0_32 *a2)
{
    uint32_t v1, v6, v11, v16, v21, v26, v31, v36;
    void *v2, *v5, *v7, *v10, *v12, *v15, *v17, *v20, *v22, *v25, *v27, *v30, *v32, *v35;
    uint64_t v3, v4, v8, v9, v13, v14, v18, v19, v23, v24, v28, v29, v33, v34, v38;
    struct s_1454f1130_0 *v37;

    v1 = this->f0x1c_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x20_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 4)(v5, this, a2);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v6 = this->f0x3c_32;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        v7 = (void *)this->f0x40_64;
        v8 = (uint64_t)v6 << 3;
        v9 = 0;
        for (;;) {
            v10 = *(ptr_u *)(((char *)(v7)) + v9);
            if (v10 != NULL) {
                VCALL(v10, 5)(v10);
            }
            v9 = v9 + 8;
            if (v8 == v9) break;
        }
    }
    v11 = this->f0x4c_32;
    if (__builtin_expect(!!(v11 != 0), 0)) {
        v12 = (void *)this->f0x50_64;
        v13 = (uint64_t)v11 << 3;
        v14 = 0;
        for (;;) {
            v15 = *(ptr_u *)(((char *)(v12)) + v14);
            if (v15 != NULL) {
                VCALL(v15, 5)(v15);
            }
            v14 = v14 + 8;
            if (v13 == v14) break;
        }
    }
    v16 = this->f0x5c_32;
    if (v16 != 0) {
        v17 = (void *)this->f0x60_64;
        v18 = (uint64_t)v16 << 3;
        v19 = 0;
        do {
            v20 = *(ptr_u *)(((char *)(v17)) + v19);
            if (v20 != NULL) {
                VCALL(v20, 5)(v20);
            }
            v19 = v19 + 8;
        } while (v18 != v19);
    }
    v21 = this->f0x6c_32;
    if (__builtin_expect(!!(v21 != 0), 0)) {
        v22 = (void *)this->f0x70_64;
        v23 = (uint64_t)v21 << 3;
        v24 = 0;
        for (;;) {
            v25 = *(ptr_u *)(((char *)(v22)) + v24);
            if (v25 != NULL) {
                VCALL(v25, 5)(v25);
            }
            v24 = v24 + 8;
            if (v23 == v24) break;
        }
    }
    v26 = this->f0x7c_32;
    if (__builtin_expect(!!(v26 != 0), 0)) {
        v27 = (void *)this->f0x80_64;
        v28 = (uint64_t)v26 << 3;
        v29 = 0;
        for (;;) {
            v30 = *(ptr_u *)(((char *)(v27)) + v29);
            if (v30 != NULL) {
                VCALL(v30, 5)(v30);
            }
            v29 = v29 + 8;
            if (v28 == v29) break;
        }
    }
    v31 = this->f0x8c_32;
    if (__builtin_expect(!!(v31 != 0), 0)) {
        v32 = (void *)this->f0x90_64;
        v33 = (uint64_t)v31 << 3;
        v34 = 0;
        for (;;) {
            v35 = *(ptr_u *)(((char *)(v32)) + v34);
            if (v35 != NULL) {
                VCALL(v35, 4)(v35, this, a2);
            }
            v34 = v34 + 8;
            if (v33 == v34) break;
        }
    }
    v36 = this->f0x2c_32;
    if (v36 != 0) {
        v37 = (struct s_1454f1130_0 *)this->f0x30_64;
        v38 = (uint64_t)v36 << 5;
        do {
            sub_1454f1130(v37, a2);
            v37 = ((struct s_14364d7e0_0 *)(((char *)((void *)v37)) + 32));
            v38 = v38 - 32;
        } while (v38 != 0);
    }
    return;
}

void class_1464774b0::vf4()
{
    uint64_t r8;
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_14107a440_32 *v5;

    v1 = this->f0x18_16;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (void *)this->f0x10_64;
    v3 = (uint32_t)v1 << 3;
    v4 = 0;
    for (;;) {
        v5 = ((struct s_140073030_34 *)(*(ptr_u *)(((char *)(v2)) + v4)));
        if (v5 != NULL) {
            sub_143610f40(((void *)(v5->f0x10_64)), v5->f0x18_16, r8);
        }
        v4 = v4 + 8;
        if (v3 == v4) break;
    }
    return;
}

void class_146483420::vf5()
{
    int16_t v1;
    void *v2;
    uint64_t v3;

    v1 = this->f0x18_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x10_64;
        v3 = (uint32_t)v1 << 5;
        do {
            VCALL(v2, 5)(v2);
            v2 = ((char *)(v2)) + 32;
            v3 = v3 - 32;
        } while (v3 != 0);
    }
    return;
}

void class_14647bd90::vf5()
{
    void *v1;

    v1 = (void *)this->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 5)(v1); return;
}

void class_14647bd50::vf5()
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = this->f0x18_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x10_64;
    v3 = (uint32_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(((char *)(v2)) + v4);
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            VCALL(v5, 5)(v5);
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}

void class_14647dcc0::vf4(uint64_t a2, struct s_1400095e0_32 *a3)
{
    uint32_t v1;
    struct s_1454f1130_0 *v2;
    uint64_t v3;

    v1 = this->f0x54_32;
    if (v1 != 0) {
        v2 = (struct s_1454f1130_0 *)this->f0x58_64;
        v3 = (uint64_t)v1 << 5;
        do {
            sub_1454f1130(v2, a3);
            v2 = ((struct s_14364d7e0_0 *)(((char *)((void *)v2)) + 32));
            v3 = v3 - 32;
        } while (v3 != 0);
    }
    return;
}

void class_146483530::vf4(uint64_t a2, struct s_1400095e0_32 *a3)
{
    uint32_t v1;
    struct s_1454f1130_0 *v2;
    uint64_t v3;

    if (a2 != 0) {
        v1 = this->f0x1c_32;
        if (v1 != 0) {
            v2 = (struct s_1454f1130_0 *)this->f0x20_64;
            v3 = (uint64_t)v1 << 5;
            do {
                sub_1454f1130(v2, a3);
                v2 = ((struct s_14364d7e0_0 *)(((char *)((void *)v2)) + 32));
                v3 = v3 - 32;
            } while (v3 != 0);
        }
    }
    return;
}

void class_14647c7f0::vf5(struct s_1401ff740_32 *a2, struct s_1400095e0_32 *a3)
{
    void *v1, *v3, *v5, *v6, *v13, *v14, *v17;
    struct s_14107a5c0_32 *v2;
    uint32_t v4, v9, v15;
    uint64_t v7, v10, v11, v12, v16;
    struct s_14107a5c0_33 *v8;
    uint64_t local_a8;
    uint8_t local_a0[24];
    uint8_t local_88[32];
    uint8_t local_60[32];

    this->sub_14107a860(a2);
    v1 = (void *)this->f0x8_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v1 = (void *)this->vt->vf6__purecall(this);
        this->f0x8_64 = (uint64_t)v1;
        if (v1 == NULL) {
            return;
        }
    }
    v2 = (struct s_14107a5c0_32 *)VCALL(v1, 2)(v1);
    if (v2 == NULL) {
        return;
    }
    if (__builtin_expect(!!((void *)v2 == a2), 0)) {
        v3 = (void *)this->f0x8_64;
        if (v3 != NULL) {
            VCALL(v3, 0)(v3, 1);
        }
        this->f0x8_64 = 0;
        return;
    }
    if (v2->f0x2c_32 == 0) {
        return;
    }
    local_a8 = (uint64_t)v2;
    *(uint128_u *)local_a0 = 0;
    v4 = a3->f0x4_32;
    if (v4 == 0) {
        v5 = NULL;
    } else {
        v6 = (void *)a3->f0x8_64;
        v7 = (uint64_t)v4 << 3;
        v5 = (void *)sub_144d9c140(8, v7);
        *(ptr_u *)&local_a0[8] = v5;
        if (v5 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)local_a0 = v4;
        memcpy(v5, v6, v7);
        *(uint32_u *)&local_a0[4] = v4;
    }
    v8 = ((struct s_14107a5c0_33 *)(*(ptr_u *)&g_14a952388));
    *(ptr_u *)&local_a0[16] = a2;
    if (__builtin_expect(!!(v8->f0xe0_8 != 1), 0)) {
        v9 = v2->f0x2c_32;
        if (v9 != 0) {
            v10 = (uint64_t)v9 << 5;
            v11 = v2->f0x30_64 + 16;
            v12 = 0;
            do {
                v13 = (void *)(v11 + v12);
                v14 = *(ptr_u *)v13;
                if (v14 == NULL) goto continue_b25;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 10))(v14)   == 0) goto continue_b25;
                *(v256_u *)local_88 = *(v256_u *)(((char *)(v13)) - 16);
                *(uint8_t *)&local_88[24] = 1;
                sub_1454f1130(((struct s_14364d7e0_0 *)(local_88)), ((struct s_1400095e0_32 *)(local_a0)));
                v15 = a2->f0x2c_32;
                if (v15 != a2->f0x28_32) {
                    v16 = v15;
                } else {
                    sub_145debf10(((struct s_140003fc0_0 *)(((char *)((void *)a2)) + 40)), (v15 < 2 ? 1 : v15 >> 1) + v15);
                    v16 = a2->f0x2c_32;
                }
                v17 = (void *)a2->f0x30_64;
                a2->f0x2c_32 = v16 + 1;
                *(v256_u *)(((char *)(v17)) + ((uint64_t)(uint32_t)v16 << 5)) = *(v256_u *)local_88;
            continue_b25:
                v12 = v12 + 32;
            } while (v10 != v12);
        }
    } else {
        *(ptr_u *)&local_60[8] = (void *)sub_14107c040;
        *(ptr_u *)local_60 = &local_a8;
        *(ptr_u *)&local_60[16] = (void *)sub_14107ad40;
        *(ptr_u *)&local_60[24] = (void *)sub_14107ad00;
        sub_14107aad0(v8, ((struct s_1400548c0_2 *)(local_60)));
        v5 = *(ptr_u *)&local_a0[8];
    }
    *(uint32_u *)&local_a0[4] = 0;
    if (v5 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v5)));
    return;
}

uint64_t class_146488170::vf6()
{
    struct s_14107a900_0 *v1;
    uint64_t v2;
    struct class_14647c7b0 *v3;

    v1 = ((struct s_14107a900_0 *)(*(ptr_u *)&g_14a952388));
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_14107a900(v1, this->f0x10_64)));
        if (v2 != 0) {
            v3 = (struct class_14647c7b0 *)sub_144f97130(16);
            if (v3 != NULL) {
                ((struct class_14647c7b0 *)(v3))->ctor(v2);
                return (uint64_t)v3;
            }
        }
    }
    return 0;
}

struct class_14647c7b0 *class_14647c7b0::ctor(uint64_t a2)
{
    this->vt = ((struct class_14647c7b0_vtbl *)((void *)&g_14647c7b0));
    this->f0x8_64 = a2;
    return this;
}

void class_14647c7f0::sub_14107a860(struct s_1401ff740_32 *a2)
{
    void *v1, *v3, *v6, *v7;
    uint32_t v2, v5, v8;
    uint64_t v4;

    v1 = (void *)this->f0x8_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)&g_14a952388 + 224) == 1) {
        VCALL(v1, 0)(v1, 1);
        this->f0x8_64 = 0;
    }
    v2 = a2->f0x2c_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a2->f0x30_64;
    v4 = ((uint64_t)v2 << 5) + (uint64_t)v3;
    v5 = v2;
    v6 = v3;
    do {
        v7 = ((char *)(v3)) + 32;
        if (*(uint8_t *)(((char *)(v3)) + 24) != 1) {
            v3 = v7;
        } else {
            memmove(v3, v7, v4 - (uint64_t)v7);
            v8 = a2->f0x2c_32 - 1;
            a2->f0x2c_32 = v8;
            v5 = v8;
            v6 = (void *)a2->f0x30_64;
        }
        v4 = ((uint64_t)v5 << 5) + (uint64_t)v6;
    } while ((uint64_t)v3 != v4);
    return;
}

void *sub_14107a900(struct s_14107a900_0 *a1, uint64_t a2)
{
    struct s_14107a900_40 *v1;
    uint32_t v2, v7, v11, v15, v19;
    struct s_14107a900_41 *v3;
    void *v4;
    int32_t v5, v9, v13, v17, v21, v23;
    struct s_14107a900_32 *v6;
    struct s_14107a900_33 *v8;
    struct s_14107a900_34 *v10;
    struct s_14107a900_35 *v12;
    struct s_14107a900_36 *v14;
    struct s_14107a900_37 *v16;
    struct s_14107a900_38 *v18;
    struct s_14107a900_39 *v20;
    bool v22;

    if (__builtin_expect(!!(a1->f0xc8_16 != 0), 0)) {
        v1 = ((struct s_1400682f0_33 *)(((char *)((void *)a1)) + 184));
        v2 = 0;
        for (;;) {
            v3 = ((struct s_14107a900_33 *)(*(ptr_u *)(v1->f0x8_64 + ((uint64_t)v2 << 4) + 8)));
            if (v3 != NULL) {
                v4 = (void *)sub_144efcba0(((struct s_144efcba0_0 *)(v3->f0x30_64)), a2);
                if (v4 != NULL) {
                    return v4;
                }
            }
            v5 = v2 + 1;
            if (v5 < v1->f0x10_16) {
                v2 = v5;
            } else {
                v2 = 0;
                v1 = NULL;
            }
            if (v2 != 0) continue;
            if (v1 == NULL) break;
        }
    }
    if (a1->f0x28_16 != 0) {
        v6 = ((struct s_1400682f0_33 *)(((char *)((void *)a1)) + 24));
        v7 = 0;
        do {
            v8 = ((struct s_14107a900_33 *)(*(ptr_u *)(v6->f0x8_64 + ((uint64_t)v7 << 4) + 8)));
            if (v8 != NULL) {
                v4 = (void *)sub_144efcba0(((struct s_144efcba0_0 *)(v8->f0x30_64)), a2);
                if (v4 != NULL) {
                    return v4;
                }
            }
            v9 = v7 + 1;
            if (v9 < v6->f0x10_16) {
                v7 = v9;
            } else {
                v7 = 0;
                v6 = NULL;
            }
        } while (((v6 != NULL) | (v7 != 0)) != 0);
    }
    if (a1->f0x40_16 != 0) {
        v10 = ((struct s_1400682f0_33 *)(((char *)((void *)a1)) + 48));
        v11 = 0;
        do {
            v12 = ((struct s_14107a900_33 *)(*(ptr_u *)(v10->f0x8_64 + ((uint64_t)v11 << 4) + 8)));
            if (v12 != NULL) {
                v4 = (void *)sub_144efcba0(((struct s_144efcba0_0 *)(v12->f0x30_64)), a2);
                if (v4 != NULL) {
                    return v4;
                }
            }
            v13 = v11 + 1;
            if (v13 < v10->f0x10_16) {
                v11 = v13;
            } else {
                v11 = 0;
                v10 = NULL;
            }
        } while (((v10 != NULL) | (v11 != 0)) != 0);
    }
    if (a1->f0x58_16 != 0) {
        v14 = ((struct s_1400682f0_33 *)(((char *)((void *)a1)) + 72));
        v15 = 0;
        do {
            v16 = ((struct s_14107a900_33 *)(*(ptr_u *)(v14->f0x8_64 + ((uint64_t)v15 << 4) + 8)));
            if (v16 != NULL) {
                v4 = (void *)sub_144efcba0(((struct s_144efcba0_0 *)(v16->f0x30_64)), a2);
                if (v4 != NULL) {
                    return v4;
                }
            }
            v17 = v15 + 1;
            if (v17 < v14->f0x10_16) {
                v15 = v17;
            } else {
                v15 = 0;
                v14 = NULL;
            }
        } while (((v14 != NULL) | (v15 != 0)) != 0);
    }
    if (__builtin_expect(!!(a1->f0x70_16 == 0), 0)) {
        return NULL;
    }
    v18 = ((struct s_1400682f0_33 *)(((char *)((void *)a1)) + 96));
    v19 = 0;
    do {
        v20 = ((struct s_14107a900_33 *)(*(ptr_u *)(v18->f0x8_64 + ((uint64_t)v19 << 4) + 8)));
        if (v20 != NULL) {
            v4 = (void *)sub_144efcba0(((struct s_144efcba0_0 *)(v20->f0x30_64)), a2);
            if (v4 != NULL) {
                return v4;
            }
        }
        v21 = v19 + 1;
        v22 = v21 >= v18->f0x10_16;
        v18 = v22 ? NULL : v18;
        v23 = v22 ? 0 : v21;
        v19 = v23;
    } while (((v18 != NULL) | (v19 != 0)) != 0);
    return NULL;
}

void sub_14107aad0(struct s_14107aad0_0 *a1, struct s_14107aad0_1 *a2)
{
    uint64_t v1, v2, v4, v5, v8, v11, v14, v15, v16, v17, v18, v19, v20;
    uint32_t v3, v6;
    void *v7, *v9, *v10, *v12, *v13, *v21;
    uint64_t local_b0;
    uint8_t local_99[89];

    if (a1->f0xe0_8 != 1) {
        return;
    }
    v1 = a2->f0x0_64;
    if (!(v1 == 0)) {
        ((fn_t)a2->f0x10_64)((uint64_t)local_99 & 0xfffffffffffffff0, v1);
        *(uint128_u *)&local_99[65] = *(uint128_u *)&a2->f0x8_64;
        *(uint64_u *)&local_99[81] = a2->f0x18_64;
    } else {
        v2 = a2->f0x8_64;
        if (__builtin_expect(!!(v2 == 0), 0)) {
            *(uint128_u *)&local_99[65] = 0;
            *(uint64_u *)&local_99[81] = 0;
        } else {
            *(uint64_u *)((uint64_t)local_99 & 0xfffffffffffffff0) = v2;
            *(ptr_u *)&local_99[65] = (void *)sub_1406b9e30;
            *(ptr_u *)&local_99[73] = (void *)sub_145220e00;
            *(uint64_u *)&local_99[81] = 0;
        }
    }
    v3 = a1->f0xd4_32;
    if (__builtin_expect(!!(v3 == a1->f0xd0_32), 0)) {
        v4 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        v5 = sub_144d9c140(8, v4 * 104);
        v6 = a1->f0xd4_32;
        if (v6 != 0) {
            v7 = (void *)a1->f0xd8_64;
            v8 = (uint64_t)v6 * 104;
            v9 = (void *)(v5 + 15);
            local_b0 = v4;
            v10 = ((char *)(v7)) + 15;
            v11 = 0;
            do {
                v12 = (void *)(v5 + v11);
                if (v12 == NULL) goto continue_b18;
                v13 = ((char *)(v7)) + v11;
                v14 = *(uint64_u *)(((char *)(v13)) + 88);
                if (v14 != 0) {
                    ((fn_t)v14)(((uint64_t)v9 + v11) & 0xfffffffffffffff0, ((uint64_t)v10 + v11) & 0xfffffffffffffff0);
                }
                *(uint64_u *)(((char *)(v12)) + 80) = *(uint64_u *)(((char *)(v13)) + 80);
                *(uint64_u *)(((char *)(v12)) + 88) = v14;
                *(uint64_u *)(((char *)(v12)) + 96) = *(uint64_u *)(((char *)(v13)) + 96);
            continue_b18:
                v11 = v11 + 104;
            } while (v8 != v11);
            v4 = local_b0;
            v15 = 0;
            do {
                v16 = *(uint64_u *)(((char *)(v7)) + v15 + 96);
                if (v16 != 0) {
                    ((fn_t)v16)(((uint64_t)v10 + v15) & 0xfffffffffffffff0);
                }
                v15 = v15 + 104;
            } while (v8 != v15);
        }
        v17 = a1->f0xd8_64;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
        a1->f0xd8_64 = v5;
        a1->f0xd0_32 = v4;
        v18 = a1->f0xd4_32;
    } else {
        v18 = v3;
        v5 = a1->f0xd8_64;
    }
    a1->f0xd4_32 = v18 + 1;
    if (v5 == 0) {
        v19 = *(uint64_u *)&local_99[81];
    } else {
        v20 = *(uint64_u *)&local_99[73];
        v21 = (void *)(v5 + (uint64_t)(uint32_t)v18 * 104);
        if (v20 != 0) {
            ((fn_t)v20)(((uint64_t)v21 + 15) & 0xfffffffffffffff0, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        *(uint64_u *)(((char *)(v21)) + 80) = *(uint64_u *)&local_99[65];
        *(uint64_u *)(((char *)(v21)) + 88) = v20;
        v19 = *(uint64_u *)&local_99[81];
        *(uint64_u *)(((char *)(v21)) + 96) = v19;
    }
    if (v19 != 0) {
        ((fn_t)v19)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    return;
}

void sub_14107ad00(struct s_14107ad00_0 *a1)
{
    uint64_t v1;

    a1->f0xc_32 = 0;
    v1 = a1->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    return;
}

void sub_14107ad40(struct s_14107ad40_0 *a1, struct s_14107ad40_1 *a2)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    if (a1 == NULL) {
        return;
    }
    a1->f0x0_64 = a2->f0x0_64;
    *(uint128_u *)&a1->f0x8_32 = 0;
    v1 = a2->f0xc_32;
    if (v1 != 0) {
        v3 = (uint64_t)v1 << 3;
        v2 = (void *)a2->f0x10_64;
        v4 = (void *)sub_144d9c140(8, v3);
        a1->f0x10_64 = (uint64_t)v4;
        if (v4 == NULL) {
            __trap("bp");
        }
        a1->f0x8_32 = v1;
        memcpy(v4, v2, v3);
        a1->f0xc_32 = v1;
    }
    a1->f0x18_64 = a2->f0x18_64;
    return;
}

uint64_t class_1464836b0::vf6()
{
    struct s_14107ae20_0 *v1;
    uint64_t v2;
    struct class_14647c7b0 *v3;

    v1 = ((struct s_1400682f0_33 *)(*(ptr_u *)&g_14a952388));
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_14107ae20(v1, this->f0x20_64)));
        if (v2 != 0) {
            v3 = (struct class_14647c7b0 *)sub_144f97130(16);
            if (v3 != NULL) {
                ((struct class_14647c7b0 *)(v3))->ctor(v2);
                return (uint64_t)v3;
            }
        }
    }
    return 0;
}

void *sub_14107ae20(struct s_14107ae20_0 *a1, uint64_t a2)
{
    void *v1;
    uint32_t v2;
    struct s_14107ae20_32 *v3;
    int32_t v4;

    if (a1->f0x10_16 == 0) {
        v1 = NULL;
    } else {
        v2 = 0;
        do {
            v3 = ((struct s_14107ae20_32 *)(*(ptr_u *)(a1->f0x8_64 + ((uint64_t)v2 << 4) + 8)));
            if (v3 != NULL) {
                v1 = (void *)sub_14107ae90(((struct s_140045f20_0 *)(v3->f0x30_64)), a2);
                if (v1 != NULL) {
                    return v1;
                }
            }
            v4 = v2 + 1;
            if (v4 < a1->f0x10_16) {
                v2 = v4;
            } else {
                v2 = 0;
                a1 = NULL;
            }
        } while (((a1 != NULL) | (v2 != 0)) != 0);
        v1 = NULL;
    }
    return v1;
}

uint64_t sub_14107ae90(struct s_14107ae90_0 *a1, uint64_t a2)
{
    uint64_t local_10;

    local_10 = a2;
    if (a1 != NULL) {
        if (a1->f0x8_64 == a2) {
            return (uint64_t)a1;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 5))(a1, 0xcb4d43a7)   != 0) {
            a1 = (struct s_14107ae90_0 *)sub_14107aee0(((struct s_14107aee0_0 *)(a1)), &local_10);
            return (uint64_t)a1;
        }
    }
    a1 = NULL;
    return (uint64_t)a1;
}

uint64_t sub_14107aee0(struct s_14107aee0_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2, *v3;
    uint64_t v4, v5;
    struct s_14107aee0_32 *v6;

    v1 = a1->f0xfc_32;
    if (v1 == 0) {
        v2 = (void *)a1->f0x108_64;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            return VCALL(v2, 5)(v2, a2, 1);
        }
        return 0;
    }
    v3 = (void *)a1->f0x100_64;
    v4 = (uint64_t)v1 << 3;
    v5 = 0;
    do {
        v6 = ((struct s_140045f20_0 *)(*(ptr_u *)(((char *)(v3)) + v5)));
        if (v6 == NULL) goto continue_b5;
        if (v6->f0x8_64 == *(uint64_u *)a2) {
            return (uint64_t)v6;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 5))(v6, 0xcb4d43a7)   == 0) goto continue_b5;
        v6 = (struct s_14107aee0_32 *)sub_14107aee0(((struct s_14107aee0_0 *)(v6)), a2);
        if (__builtin_expect(!!(v6 != NULL), 1)) {
            return (uint64_t)v6;
        }
    continue_b5:
        v5 = v5 + 8;
    } while (v4 != v5);
    v2 = (void *)a1->f0x108_64;
    if (v2 != NULL) {
        return VCALL(v2, 5)(v2, a2, 1);
    }
    return 0;
}

uint64_t class_1464805c0::vf5(void *a2, uint8_t a3)
{
    uint64_t r15;
    uint16_t v1;
    struct s_14107af90_32 *v2;
    void *v3;
    uint64_t v4, v5, v6, v7, v8, v9;
    bool v10;

    v1 = this->f0x10_16;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = NULL;
    } else {
        v3 = (void *)this->f0x8_64;
        if (a3 == 0) {
            v4 = *(uint64_u *)a2;
            v5 = (uint32_t)v1 << 3;
            v6 = 0;
            for (;;) {
                v2 = ((struct s_140007210_32 *)(*(ptr_u *)(((char *)(v3)) + v6)));
                if (v2->f0x8_64 == v4) {
                    return (uint64_t)v2;
                }
                v6 = v6 + 8;
                if (v5 == v6) {
                    return 0;
                }
            }
        }
        v7 = (uint32_t)v1 << 3;
        v8 = 0;
        for (;;) {
            v2 = ((struct s_140007210_32 *)(*(ptr_u *)(((char *)(v3)) + v8)));
            if (v2->f0x8_64 == *(uint64_u *)a2) break;
            v9 = sub_14107aee0(((struct s_14107aee0_0 *)(v2)), a2);
            v10 = v9 != 0;
            r15 = v10 ? v9 : r15;
            if (v10) {
                return r15;
            }
            v8 = v8 + 8;
            if (v7 == v8) {
                return 0;
            }
        }
    }
    return (uint64_t)v2;
}

uint64_t class_146480630::vf5(void *a2, uint8_t a3)
{
    uint64_t rsi;
    uint16_t v1;
    void *v2;
    uint64_t v3, v4, v5, v7, v8, v9;
    struct s_14107b030_32 *v6;

    v1 = this->f0x30_16;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    v2 = (void *)this->f0x28_64;
    if (a3 == 0) {
        v4 = *(uint64_u *)a2;
        v3 = (uint64_t)v1 * 88;
        v5 = 0;
        for (;;) {
            v6 = ((struct s_140045f20_0 *)(*(ptr_u *)(((char *)(v2)) + v5 + 16)));
            if (__builtin_expect(!!(v6 != NULL && v6->f0x8_64 == v4), 1)) {
                return (uint64_t)v6;
            }
            v5 = v5 + 88;
            if (v3 == v5) {
                return 0;
            }
        }
    }
    v7 = (uint64_t)v1 * 88;
    v8 = 0;
    do {
        v6 = ((struct s_140045f20_0 *)(*(ptr_u *)(((char *)(v2)) + v8 + 16)));
        if (v6 == NULL) goto continue_b6;
        if (__builtin_expect(!!(v6->f0x8_64 == *(uint64_u *)a2), 0)) {
            return (uint64_t)v6;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 5))(v6, 0xcb4d43a7)   == 0) goto continue_b6;
        v9 = sub_14107aee0(((struct s_14107aee0_0 *)(v6)), a2);
        rsi = v9 != 0 ? v9 : rsi;
        if (v9 != 0) {
            return rsi;
        }
    continue_b6:
        v8 = v8 + 88;
    } while (v7 != v8);
    return 0;
}

uint64_t class_146480800::vf6()
{
    struct s_14107b5d0_0 *v1;
    struct s_14107b0e0_32 *v2;
    uint64_t v3;
    struct class_14647c7d0 *v4;

    v1 = ((struct s_14107b5d0_0 *)(*(ptr_u *)&g_14a952388));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14107b0e0_32 *)sub_14107b5d0(v1, this->f0x10_64);
    if (v2 != NULL) {
        v3 = v2->f0x30_64;
        if (v3 != 0) {
            v4 = (struct class_14647c7d0 *)sub_144f97130(24);
            if (v4 != NULL) {
                ((struct class_14647c7d0 *)(v4))->ctor(v2, v3);
                return (uint64_t)v4;
            }
        }
    }
    return 0;
}

struct class_14647c7d0 *class_14647c7d0::ctor(void *a2, uint64_t a3)
{
    ((struct class_14647c7b0 *)((struct class_14647c7b0 *)this))->ctor(a3);
    this->vt = ((struct class_14647c7d0_vtbl *)((void *)&g_14647c7d0));
    this->f0x10_64 = (uint64_t)a2;
    return this;
}

void class_14647fbf0::vf16(struct s_1400095e0_32 *a2)
{
    uint32_t v1, v7, v14;
    void *v2, *v3, *v6, *v8, *v9, *v10, *v13, *v17;
    uint64_t v4, v5, v11, v12, v16;
    struct s_1454f1130_0 *v15;

    ((struct class_14647fac0 *)((struct class_14647fac0 *)this))->vf16(a2);
    v1 = this->f0xfc_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x100_64;
        v3 = ((char *)((void *)this)) + 288;
        v4 = (uint64_t)v1 << 3;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(((char *)(v2)) + v5);
            if (v6 != NULL) {
                VCALL(v6, 16)(v6, v3);
            }
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    v7 = this->f0x124_32;
    v8 = ((char *)((void *)this)) + 288;
    if (v7 != 0) {
        v9 = (void *)this->f0x128_64;
        v10 = ((char *)((void *)this)) + 248;
        v11 = (uint64_t)v7 << 3;
        v12 = 0;
        do {
            v13 = *(ptr_u *)(((char *)(v9)) + v12);
            if (v13 != NULL) {
                VCALL(v13, 12)(v13, v10, v8);
            }
            v12 = v12 + 8;
        } while (v11 != v12);
    }
    v14 = this->f0x114_32;
    if (v14 != 0) {
        v15 = (struct s_1454f1130_0 *)this->f0x118_64;
        v16 = (uint64_t)v14 << 5;
        do {
            sub_1454f1130(v15, ((struct s_1400095e0_32 *)(v8)));
            v15 = ((struct s_14364d7e0_0 *)(((char *)((void *)v15)) + 32));
            v16 = v16 - 32;
        } while (v16 != 0);
    }
    v17 = (void *)this->f0x108_64;
    if (__builtin_expect(!!(v17 != NULL), 0)) {
        VCALL(v17, 4)(v17, v8); return;
    }
    return;
}

void class_14647fac0::vf16(struct s_1400095e0_32 *a2)
{
    uint16_t v1;
    void *v2, *v7, *v10, *v12, *v15;
    uint64_t v3, v4, v8, v9, v13, v14;
    struct s_14107b270_32 *v5;
    uint32_t v6, v11;

    ((struct class_14647c6c0 *)((struct class_14647c6c0 *)this))->vf16(a2);
    v1 = this->f0xc8_16;
    if (v1 != 0) {
        v2 = (void *)this->f0xc0_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            v5 = ((struct s_140001140_32 *)(*(ptr_u *)(((char *)(v2)) + v4)));
            if (v5 != NULL) {
                sub_14107b340(((void *)(v5->f0x8_64)));
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v6 = this->f0xd4_32;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        v7 = (void *)this->f0xd8_64;
        v8 = (uint64_t)v6 << 3;
        v9 = 0;
        for (;;) {
            v10 = *(ptr_u *)(((char *)(v7)) + v9);
            if (v10 != NULL) {
                VCALL(v10, 5)(v10, a2);
            }
            v9 = v9 + 8;
            if (v8 == v9) break;
        }
    }
    v11 = this->f0xe4_32;
    if (v11 == 0) {
        return;
    }
    v12 = (void *)this->f0xe8_64;
    v13 = (uint64_t)v11 << 3;
    v14 = 0;
    for (;;) {
        v15 = *(ptr_u *)(((char *)(v12)) + v14);
        if (v15 != NULL) {
            VCALL(v15, 5)(v15, a2);
        }
        v14 = v14 + 8;
        if (v13 == v14) break;
    }
    return;
}

void sub_14107b340(void *a1)
{
    if (a1 == NULL) {
        return;
    }
    VCALL(a1, 5)(a1); return;
}

void class_1461a81b0__vf5_off464(uint64_t a1, struct s_14107b360_0 *a2)
{
    sub_14107b360(a2); return;
}

void sub_14107b360(struct s_14107b360_0 *a1)
{
    float v1, v2, v3, v7, v8, v9, v14, v15;
    uint128_t v4, v5, v10, v11, v12, v13, v16;
    struct s_14107b360_0 *v6;
    uint64_t local_70;

    v1 = a1->f0x0_f32;
    if (0.0f > v1) {
        return;
    }
    v2 = a1->f0x4_f32;
    if (v2 > 1.0f || v1 > 1.0f || 0.0f > v2) {
        return;
    }
    v3 = *(float_u *)&g_14ab49a0c;
    v4 = v_sitof32x4(insert128((uint128_t)*(uint32_u *)&g_148fdc558, *(uint32_u *)&g_148fdc55c, 32, 32));
    v5 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v4);
    local_70 = v5;
    if (!(v3 > 0.5f)) {
        v6 = a1;
    } else {
        v7 = *(float_u *)&g_14ab49a10;
        v8 = *(float_u *)&g_14ab49a14;
        v9 = as_f32((uint32_t)sub_14107b520((uint64_t)v5, v7, v8));
        v10 = v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v2), 0, 4, 2, 3);
        v11 = (uint128_t)as_u32(v9 * 0.5f);
        v12 = v_fmuladd32x4(v10, v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0), v_fneg32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0)));
        v13 = v_fmul32x4(v12, v12);
        v14 = as_f32((uint32_t)v5) * as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3)) * as_f32((uint32_t)v12);
        v15 = f32_fma(v14, v14, as_f32((uint32_t)v_shuffle32x4(v13, v13, 1, 1, 3, 3)));
        v16 = (uint128_t)as_u32(f32_fma(v15, f32_fma(v8, f32_sqrt(v15), v7), 1.0f));
        a1->f0x0_64 = v_fmuladd32x4(v12, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v10, u128(0xc0000000c0000000, 0xc0000000c0000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) ^ u128(0x8000000080000000, 0x8000000080000000);
        v6 = (struct s_14107b360_0 *)__clobbered_rcx;
    }
    if (__builtin_expect(!!((uint8_t)sub_14107b510(((uint64_t)(v6))) != 0), 0)) {
        sub_1428ff330(&local_70, a1);
    }
    return;
}

int8_t sub_14107b510(uint64_t a1)
{
    return sub_140005970((a1 & 0xffffffffffffff00) | *(uint8_t *)&g_149588660);
}

float sub_14107b520(uint64_t a1, float a2, float a3)
{
    float v1, v2, v3, v5, v6;
    uint128_t v4;

    v1 = as_f32((uint32_t)a1) * 0.5f / as_f32((uint32_t)(a1 >> 32));
    v2 = f32_fma(v1, v1, 0.25f);
    v3 = f32_fma(f32_fma(a3, f32_sqrt(v2), a2), v2 * 0.5f, 1.0f);
    v4 = (uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000);
    v5 = f32_max_x86(as_f32((uint32_t)v4), v3);
    v6 = as_f32((uint32_t)(~insert128(v4, (uint32_t)-(int32_t)(v5 < 1.0f), 0, 32) & insert128(0x42c8000d, as_u32(f32_fma(f32_min_x86(1.01f, v5), 100.0001f, -100.0001f)), 0, 32)));
    return f32_fma(f32_fma(v6, 2.0f, -3.0f), v6 * v6 * (-0.95f / v5 + 1.0f), 1.0f);
}

void *sub_14107b5d0(struct s_14107b5d0_0 *a1, uint64_t a2)
{
    struct s_14107b5d0_32 *v1;
    uint32_t v2, v6, v9, v12;
    struct s_14107b5d0_33 *v3;
    int32_t v4, v7, v10, v13, v15;
    struct s_14107b5d0_34 *v5;
    struct s_14107b5d0_36 *v8;
    struct s_14107b5d0_38 *v11;
    bool v14;

    if (a1->f0x28_16 != 0) {
        v1 = ((struct s_1400682f0_33 *)(((char *)((void *)a1)) + 24));
        v2 = 0;
        do {
            v3 = ((struct s_140001830_35 *)(*(ptr_u *)(v1->f0x8_64 + ((uint64_t)v2 << 4) + 8)));
            if (v3 != NULL && v3->f0x10_64 == a2) {
                return (void *)v3;
            }
            v4 = v2 + 1;
            if (v4 < v1->f0x10_16) {
                v2 = v4;
            } else {
                v2 = 0;
                v1 = NULL;
            }
        } while (((v1 != NULL) | (v2 != 0)) != 0);
    }
    if (a1->f0x40_16 != 0) {
        v5 = ((struct s_1400682f0_33 *)(((char *)((void *)a1)) + 48));
        v6 = 0;
        do {
            v3 = ((struct s_140001830_35 *)(*(ptr_u *)(v5->f0x8_64 + ((uint64_t)v6 << 4) + 8)));
            if (v3 != NULL && v3->f0x10_64 == a2) {
                return (void *)v3;
            }
            v7 = v6 + 1;
            if (v7 < v5->f0x10_16) {
                v6 = v7;
            } else {
                v6 = 0;
                v5 = NULL;
            }
        } while (((v5 != NULL) | (v6 != 0)) != 0);
    }
    if (a1->f0x58_16 != 0) {
        v8 = ((struct s_1400682f0_33 *)(((char *)((void *)a1)) + 72));
        v9 = 0;
        do {
            v3 = ((struct s_140001830_35 *)(*(ptr_u *)(v8->f0x8_64 + ((uint64_t)v9 << 4) + 8)));
            if (v3 != NULL && v3->f0x10_64 == a2) {
                return (void *)v3;
            }
            v10 = v9 + 1;
            if (v10 < v8->f0x10_16) {
                v9 = v10;
            } else {
                v9 = 0;
                v8 = NULL;
            }
        } while (((v8 != NULL) | (v9 != 0)) != 0);
    }
    if (a1->f0x70_16 == 0) {
        return NULL;
    }
    v11 = ((struct s_1400682f0_33 *)(((char *)((void *)a1)) + 96));
    v12 = 0;
    for (;;) {
        v3 = ((struct s_140001830_35 *)(*(ptr_u *)(v11->f0x8_64 + ((uint64_t)v12 << 4) + 8)));
        if (v3 != NULL && v3->f0x10_64 == a2) {
            return (void *)v3;
        }
        v13 = v12 + 1;
        v14 = v13 >= v11->f0x10_16;
        v15 = v14 ? 0 : v13;
        v11 = v14 ? NULL : v11;
        if (((v11 != NULL) | (v15 != 0)) == 0) {
            return NULL;
        }
        v12 = v15;
    }
}

void class_14647c9d0::vf12(struct s_1400095e0_32 *a2, struct s_14107b720_2 *a3)
{
    uint32_t v1, v16, v20, v26, v27, v32, v35, v36, v39, v40, v43, v45, v46, v49, v50, v59;
    uint64_t v2, v8, v9, v10, v11, v15, v22, v23, v29, v34, v37, v41, v42, v44, v47, v51, v54, v55, v56,
        v57, v61, v62;
    struct s_14107b720_34 *v3, *v6, *v14, *v53;
    struct s_14107b720_32 *v4;
    struct s_14107b720_33 *v5;
    struct s_14107b720_35 *v7;
    struct s_14107b720_36 *v12;
    struct s_14107b720_37 *v13;
    void *v17, *v18, *v21, *v24, *v25, *v28, *v30, *v38, *v48, *v52, *v58, *v60;
    struct s_14107b720_38 *v19;
    struct s_14107b720_39 *v31, *v33;

    ((struct class_1465d8f10 *)((struct class_1465d8f10 *)this))->vf12(__noarg, a3);
    v1 = a3->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
        v3 = NULL;
    } else {
        v4 = (struct s_14107b720_32 *)a3->f0x8_64;
        v5 = (struct s_14107b720_33 *)v4->f0x0_64;
        if (__builtin_expect(!!((void *)v5 == this), 0)) {
            v2 = 0;
            v3 = NULL;
        } else {
            v6 = (struct s_14107b720_34 *)sub_144d9c140(8, 32);
            if (v6 != NULL) {
                v6->f0x0_32 = 0;
                v6->f0x18_8 = 0;
                *(uint128_u *)&v6->f0x8_64 = 0;
            }
            v6->f0x10_64 = (uint64_t)v5;
            v6->f0x0_32 = v5->f0x18_32;
            v6->f0x8_64 = v5->f0x8_64;
            if (v1 == 1) {
                v2 = 1;
                v3 = v6;
            } else {
                v7 = (struct s_14107b720_35 *)v4->f0x8_64;
                if ((void *)v7 == this) {
                    v2 = 1;
                    v3 = v6;
                } else {
                    v3 = (struct s_14107b720_34 *)sub_144d9c140(8, 64);
                    *(v256_u *)v3 = *(v256_u *)v6;
                    sub_144d9c130(((uint64_t)(v6)));
                    v3->f0x20_32 = 0;
                    v3->f0x38_8 = 0;
                    v3->f0x30_64 = (uint64_t)v7;
                    *(uint128_u *)&v3->f0x28_64 = 0;
                    v3->f0x20_32 = v7->f0x18_32;
                    v3->f0x28_64 = v7->f0x8_64;
                    if (__builtin_expect(!!(v1 == 2), 0)) {
                        v2 = 2;
                    } else {
                        v8 = (uint64_t)v1 << 3;
                        v9 = 16;
                        v10 = 2;
                        v11 = 2;
                        for (;;) {
                            v12 = ((struct s_140992860_0 *)(*(ptr_u *)(((char *)((void *)v4)) + v9)));
                            if ((void *)v12 == this) break;
                            if (v11 != (uint32_t)v10) {
                                v13 = ((struct s_14107b720_37 *)(((char *)((void *)v3)) + (v11 << 5)));
                                v11 = v11 + 1;
                                v14 = v3;
                            } else {
                                v10 = ((uint32_t)v11 >> 1) + (uint32_t)v11;
                                v14 = (struct s_14107b720_34 *)sub_144d9c140(8, v10 << 5);
                                v15 = v11 << 5;
                                memcpy(v14, v3, v15);
                                sub_144d9c130(((uint64_t)(v3)));
                                v11 = v11 + 1;
                                v13 = ((struct s_14107b720_37 *)(((char *)((void *)v14)) + v15));
                                if (v14 == NULL) {
                                    v3 = NULL;
                                    goto continue_b13;
                                }
                            }
                            v13->f0x0_32 = 0;
                            *(uint128_u *)&v13->f0x8_64 = 0;
                            v13->f0x18_8 = 0;
                            v3 = v14;
                        continue_b13:
                            v13->f0x10_64 = (uint64_t)v12;
                            v9 = v9 + 8;
                            v13->f0x0_32 = v12->f0x18_32;
                            v13->f0x8_64 = v12->f0x8_64;
                            if (v8 == v9) break;
                        }
                        v2 = (uint32_t)v11;
                    }
                }
            }
        }
    }
    v16 = a2->f0x4_32;
    if (v16 == 0) {
        if (v3 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v3))); return;
    }
    v17 = (void *)a2->f0x8_64;
    v18 = ((char *)(v17)) + ((uint64_t)v16 << 3);
    do {
        v19 = ((struct s_14107b720_38 *)(*(ptr_u *)v17));
        v20 = v19->f0x2c_32;
        if (v20 == 0) goto continue_b56;
        v21 = (void *)v19->f0x30_64;
        v22 = (uint64_t)v20 << 5;
        v23 = 0;
        for (;;) {
            v24 = ((char *)(v21)) + v23;
            if (*(uint64_u *)(((char *)(v24)) + 16) == (uint64_t)this) break;
            v23 = v23 + 32;
            if (v22 == v23) goto continue_b56;
        }
        v25 = (void *)v19->f0x20_64;
        v26 = v19->f0x1c_32;
        if (v26 == 0) {
            v27 = 0;
            v28 = v25;
        } else {
            v29 = (uint64_t)v26 << 3;
            v30 = ((char *)(v25)) + v29;
            for (;;) {
                v31 = ((struct s_14107b720_39 *)(*(ptr_u *)v25));
                if (v31 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v31, 5))(v31, 0x40059293)   != 0) break;
                }
                if (v29 == 8) {
                    v25 = v30;
                    break;
                }
                v25 = ((char *)(v25)) + 8;
                v29 = v29 - 8;
            }
            v27 = v19->f0x1c_32;
            v28 = v25;
            v21 = (void *)v19->f0x30_64;
            v25 = (void *)v19->f0x20_64;
        }
        if (__builtin_expect(!!((uint64_t)v28 != (uint64_t)v25 + ((uint64_t)v27 << 3)), 1)) {
            v32 = v19->f0x2c_32;
            if (v32 != 0) {
                v33 = ((struct s_14107b720_39 *)(*(ptr_u *)v28));
                v34 = (uint64_t)v32 << 5;
                v35 = v33->f0x64_32;
                v36 = v33->f0x60_32;
                v37 = 0;
                do {
                    if (v35 != v36) {
                        v38 = (void *)v33->f0x68_64;
                    } else {
                        v39 = (v36 < 2 ? 1 : v36 >> 1) + v36;
                        v38 = (void *)sub_144d9c140(8, (uint64_t)v39 << 3);
                        v40 = v33->f0x64_32;
                        if (v40 != 0) {
                            memcpy(v38, ((void *)(v33->f0x68_64)), (uint64_t)v40 << 3);
                        }
                        v41 = v33->f0x68_64;
                        if (v41 != 0) {
                            sub_144d9c130(v41);
                        }
                        v33->f0x68_64 = (uint64_t)v38;
                        v33->f0x60_32 = v39;
                        v35 = v33->f0x64_32;
                        v36 = v39;
                    }
                    v42 = v35;
                    v43 = v35 + 1;
                    v33->f0x64_32 = v43;
                    if (v38 != NULL) {
                        *(uint64_u *)(((char *)(v38)) + (v42 << 3)) = 0;
                    }
                    v44 = v37 + 32;
                    *(uint64_u *)(((char *)(v38)) + (v42 << 3)) = *(uint64_u *)(((char *)(v21)) + v37 + 8);
                    v35 = v43;
                    v37 = v44;
                } while (v34 != v37);
                v21 = (void *)v19->f0x30_64;
            }
        }
        if (v2 == 0) goto continue_b56;
        v45 = v19->f0x2c_32;
        v46 = (uint32_t)v2 + v45;
        if (v46 <= v19->f0x28_32) {
            v47 = v45;
            v48 = v21;
            v49 = v45;
        } else {
            v48 = (void *)sub_144d9c140(8, (uint64_t)v46 << 5);
            v50 = v19->f0x2c_32;
            if (v50 != 0) {
                memcpy(v48, ((void *)(v19->f0x30_64)), (uint64_t)v50 << 5);
            }
            v51 = v19->f0x30_64;
            if (v51 != 0) {
                sub_144d9c130(v51);
            }
            v19->f0x30_64 = (uint64_t)v48;
            v19->f0x28_32 = v46;
            v47 = v19->f0x2c_32;
            v49 = v47;
        }
        if (!(((uint64_t)v45 << 5) + (uint64_t)v21 == (uint64_t)v24)) {
            v56 = v47 << 5;
            v55 = (uint64_t)v24 - (uint64_t)v21;
            v57 = v55 & 0x1fffffffe0;
            v58 = ((char *)(v48)) + v56;
            v52 = ((char *)(v48)) + v57;
            v59 = v49 - (uint32_t)(v55 >> 5);
            if (v59 >= (uint32_t)v2) {
                v54 = v2 << 5;
                v60 = ((char *)(v58)) - v54;
                memcpy(v58, v60, v54);
                v61 = (uint64_t)v60 - (uint64_t)v52;
                memmove(((char *)(v58)) - v61, v52, v61);
                v53 = v3;
            } else {
                v62 = (uint64_t)v59 << 5;
                memcpy(((char *)(v58)) + (v2 << 5) - v62, v52, v56 - v57);
                v53 = ((struct s_14107b720_34 *)(((char *)((void *)v3)) + v62));
                memcpy(v52, v3, v62);
                v52 = ((char *)(v52)) + v62;
                v54 = (v2 - v59) << 5;
            }
        } else {
            v52 = ((char *)(v48)) + (v47 << 5);
            v53 = v3;
            v54 = v2 << 5;
        }
        memcpy(v52, v53, v54);
        v19->f0x2c_32 = v19->f0x2c_32 + (uint32_t)v2;
    continue_b56:
        v17 = ((char *)(v17)) + 8;
    } while (v17 != v18);
    if (v3 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v3))); return;
}

void class_14647ca90::vf12(uint64_t a2, struct s_1400095e0_32 *a3)
{
    uint32_t v1, v4, v9;
    struct s_1454f1130_0 *v2;
    uint64_t v3, v7, v8, v11;
    void *v5, *v6;
    struct s_14364d7e0_0 *v10;

    ((struct class_1465d8f10 *)((struct class_1465d8f10 *)this))->vf12(__noarg, a3);
    v1 = this->f0x64_32;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = (struct s_1454f1130_0 *)this->f0x68_64;
        v3 = (uint64_t)v1 << 5;
        for (;;) {
            sub_1454f1130(v2, a3);
            if (v3 == 32) {
                return;
            }
            v2 = ((struct s_14364d7e0_0 *)(((char *)((void *)v2)) + 32));
            v3 = v3 - 32;
        }
    }
    v4 = this->f0x54_32;
    if (v4 == 0) {
        return;
    }
    v5 = (void *)this->f0x58_64;
    v6 = ((char *)((void *)this)) + 96;
    v7 = (uint64_t)v4 << 2;
    v8 = 0;
    do {
        v9 = *(uint32_u *)(((char *)(v5)) + v8);
        v10 = (struct s_14364d7e0_0 *)sub_14364d970(((struct s_140003fc0_0 *)(v6)));
        sub_14364d7e0(v10, v9, a3->f0x4_32, ((void *)(a3->f0x8_64)));
        v8 = v8 + 4;
    } while (v7 != v8);
    v11 = this->f0x58_64;
    this->f0x54_32 = 0;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    this->f0x58_64 = 0;
    this->f0x50_32 = 0;
    return;
}

void class_146480630::vf4()
{
    uint64_t v1, v2, v4, v7, v15, v16, v18;
    void *v3, *v8, *v9, *v13, *v14, *v17;
    uint32_t v5, v10, v11, v12;
    struct s_1454f1130_0 *v6;
    uint8_t local_58[24];

    *(uint128_t *)local_58 = 0;
    if (this->f0x30_16 != 0) {
        *(ptr_u *)&local_58[16] = ((char *)((void *)this)) + 24;
        v1 = 0;
        v2 = 0;
        v3 = NULL;
        do {
            v4 = this->f0x28_64 + v1 * 88;
            v5 = *(uint32_u *)(v4 + 4);
            if (v5 != 0) {
                v6 = ((struct s_14364d7e0_0 *)(*(ptr_u *)(v4 + 8)));
                v7 = (uint64_t)v5 << 5;
                do {
                    sub_1454f1130(v6, ((struct s_1400095e0_32 *)(*(uint64_u *)&local_58[16])));
                    v6 = ((struct s_14364d7e0_0 *)(((char *)((void *)v6)) + 32));
                    v7 = v7 - 32;
                } while (v7 != 0);
            }
            v8 = (void *)(v4 + 16);
            v9 = *(ptr_u *)v8;
            if (v9 == NULL) {
                v10 = v2;
            } else {
                if ((uint32_t)v2 == *(uint32_u *)local_58) {
                    sub_145761eb0(((struct s_1401f45a0_32 *)(local_58)), ((uint32_t)v2 < 2 ? 1 : (uint32_t)v2 >> 1) + (uint32_t)v2);
                    v2 = *(uint32_u *)&local_58[4];
                    v3 = *(ptr_u *)&local_58[8];
                    v9 = *(ptr_u *)v8;
                }
                v11 = v2 + 1;
                *(uint32_u *)&local_58[4] = v11;
                if (v3 != NULL) {
                    *(ptr_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 3)) = v9;
                }
                VCALL(v9, 16)(v9, *(uint64_u *)&local_58[16]);
                v10 = v11;
            }
            v1 = v1 + 1;
            v2 = v10;
        } while (v1 < this->f0x30_16);
    }
    v12 = this->f0x1c_32;
    if (v12 != 0) {
        v13 = (void *)this->f0x20_64;
        v14 = ((char *)((void *)this)) + 24;
        v15 = (uint64_t)v12 << 3;
        v16 = 0;
        do {
            v17 = *(ptr_u *)(((char *)(v13)) + v16);
            if (v17 != NULL) {
                VCALL(v17, 12)(v17, local_58, v14);
            }
            v16 = v16 + 8;
        } while (v15 != v16);
    }
    *(uint32_u *)&local_58[4] = 0;
    v18 = *(uint64_u *)&local_58[8];
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    return;
}

void class_14647fa30::vf16(struct s_1400095e0_32 *a2)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    ((struct class_14647c6c0 *)((struct class_14647c6c0 *)this))->vf16(a2);
    v1 = this->f0xb4_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (void *)this->f0xb8_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)(((char *)(v2)) + v4);
        if (v5 != NULL) {
            VCALL(v5, 5)(v5, a2);
        }
        v4 = v4 + 8;
        if (v3 == v4) break;
    }
    return;
}

void class_14647fd30::vf16(struct s_1400095e0_32 *a2)
{
    void *v1;

    ((struct class_14647c6c0 *)((struct class_14647c6c0 *)this))->vf16(a2);
    v1 = (void *)this->f0xb0_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 5)(v1, this, a2); return;
}

void class_14647bf10::vf5(struct s_1400095e0_32 *a2)
{
    uint32_t v1;
    struct s_1454f1130_0 *v2;
    uint64_t v3;

    v1 = this->f0x14_32;
    if (v1 != 0) {
        v2 = (struct s_1454f1130_0 *)this->f0x18_64;
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
        do {
            sub_1454f1130(v2, a2);
            v2 = ((struct s_14364d7e0_0 *)(((char *)((void *)v2)) + 40));
            v3 = v3 - 40;
        } while (v3 != 0);
    }
    return;
}

void sub_14107bf80(struct s_14107bf80_0 *a1)
{
    void *v1, *v4, *v8;
    uint32_t v2, v6;
    uint64_t v3, v5, v7, v9, v10;

    v1 = (void *)a1->f0xd8_64;
    v2 = a1->f0xd4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 104;
        v4 = ((char *)(v1)) + 15;
        v5 = 0;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v1)) + v5 + 80))(((uint64_t)v4 + v5) & 0xfffffffffffffff0);
            v5 = v5 + 104;
        } while (v3 != v5);
        v1 = (void *)a1->f0xd8_64;
        v6 = a1->f0xd4_32;
        if (v6 != 0) {
            v7 = (uint64_t)v6 * 104;
            v8 = ((char *)(v1)) + 15;
            v9 = 0;
            do {
                v10 = *(uint64_u *)(((char *)(v1)) + v9 + 96);
                if (v10 != 0) {
                    ((fn_t)v10)(((uint64_t)v8 + v9) & 0xfffffffffffffff0);
                }
                v9 = v9 + 104;
            } while (v7 != v9);
            v1 = (void *)a1->f0xd8_64;
        }
    }
    a1->f0xd4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0xd8_64 = 0;
    a1->f0xd0_32 = 0;
    return;
}
