#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1429b32d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140075fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14032ad40.h"
#include "americas/src/sub_story/game/text/text_140343e30.h"
#include "americas/src/sub_story/game/frontend/frontend_14047bc00.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/peds/peds_140866c90.h"
#include "americas/src/sub_story/game/system/system_1408b98e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6bbb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/system/system_14193c070.h"
#include "americas/src/sub_story/game/streaming/streaming_14298b0e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142990a90.h"
#include "americas/src/sub_story/game/peds/peds_14299ec00.h"
#include "americas/src/sub_story/game/renderer/renderer_1429a2b90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void class_14630c8c0::dtor()
{
    void *v1, *v3, *v6, *v8, *v10, *v13, *v15, *v18, *v20;
    uint32_t v2, v4, v5, v7, v9, v11, v12, v14, v16, v19, v21, v22;
    uint64_t v17;

    this->vt = ((struct class_14630c8c0_vtbl *)((void *)&g_14630c8c0));
    sub_14299ed80(((struct class_14630d6e0 *)(this)));
    this->f0x40_64 = (uint64_t)&g_14630bae0;
    sub_14299eda0(((struct class_14630bae0 *)(((char *)((void *)this)) + 64)));
    v1 = (void *)this->f0x50_64;
    v2 = this->f0x4c_32;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint64_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint64_u *)v3 = 0;
            this->f0x4c_32 = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 16;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    this->vt = ((struct class_14630c8c0_vtbl *)((void *)&g_1461d20e0));
    v6 = (void *)this->f0x30_64;
    v7 = this->f0x2c_32;
    if (v7 != 0) {
        v8 = ((char *)(v6)) + 24;
        v9 = v7;
        do {
            v10 = ((char *)(v8)) - 24;
            if (*(uint64_u *)v10 != 0) {
                *(uint64_u *)v10 = 0;
                sub_14131d9d0(v8);
                v11 = this->f0x2c_32 - 1;
                this->f0x2c_32 = v11;
                v9 = v11;
            }
            v8 = ((char *)(v8)) + 32;
        } while (v9 != 0);
        v6 = (void *)this->f0x30_64;
    }
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    v12 = this->f0x1c_32;
    v13 = (void *)(this->f0x20_64 + 28);
    v14 = v12;
    while (v14 != 0) {
        v15 = ((char *)(v13)) - 28;
        if (*(uint64_u *)v15 != 0) {
            *(uint64_u *)v15 = 0;
            sub_14131d9d0(((char *)(v13)) + 4);
            sub_14131d9d0(v13);
            v16 = this->f0x1c_32 - 1;
            this->f0x1c_32 = v16;
            v14 = v16;
        }
        v13 = ((char *)(v13)) + 40;
    }
    v17 = this->f0x20_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    v18 = (void *)this->f0x10_64;
    v19 = this->f0xc_32;
    v20 = v18;
    v21 = v19;
    while (v21 != 0) {
        if (*(uint64_u *)v20 != 0) {
            v22 = v21 - 1;
            *(uint64_u *)v20 = 0;
            this->f0xc_32 = v22;
            v21 = v22;
        }
        v20 = ((char *)(v20)) + 16;
    }
    if (v18 != NULL) {
        sub_144d9c130(((uint64_t)(v18)));
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    return;
}

uint64_t sub_1429b3450(uint64_t a1, void *a2, struct s_1429b3450_2 *a3)
{
    uint32_t v1, v3, v16;
    bool v2;
    void *v4, *v9, *v21;
    uint64_t v5, v6, v10, v11, v13, v17, v18, v22, v23;
    uint8_t v7, v8, v19, v20;
    struct class_14630c930 *v12;
    v256_t v14, v15;
    uint64_t local_50;
    uint8_t local_48[17];

    v1 = a3->f0x0_32;
    v2 = ((a1 == 0) | (v1 == 0)) != 0;
    if (!v2) {
        v3 = v1 - 1;
        v4 = (void *)a3->f0x8_64;
        v5 = v3 & (uint32_t)a1;
        v6 = *(uint64_u *)(((char *)(v4)) + (v5 << 4));
        v7 = v6 != 0;
        if (__builtin_expect(!!(((v6 != a1) & v7) != 1), 0)) {
            v8 = v7;
        } else {
            v9 = ((char *)(v4)) + 16;
            do {
                v5 = (uint32_t)(((v5 << 4) + (uint64_t)v9 - (uint64_t)v4) >> 4) & v3;
                v10 = v5 << 4;
                v11 = *(uint64_u *)(((char *)(v4)) + v10);
                v8 = v11 != 0;
            } while (v11 != 0 && v11 != a1);
        }
        if (v8 != 0 && *(uint64_u *)(((char *)(v4)) + (v5 << 4) + 8) != 0) {
            return (uint64_t)v4;
        }
    }
    v12 = (struct class_14630c930 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630c930_vtbl *)((void *)&g_14630c930));
        v12->f0x8_16 = 0;
        v13 = sub_144f97130(60);
        if (v13 == 0) {
            v12->f0x10_64 = 0;
        } else {
            v12->f0x10_64 = v13;
            v14 = *(v256_u *)a2;
            v15 = *(v256_u *)(((char *)(a2)) + 28);
            v12->f0x8_16 = 1;
            v12->f0x18_8 = 1;
            *(v256_u *)(v13 + 28) = v15;
            *(v256_u *)v13 = v14;
        }
    }
    local_50 = a1;
    if (!v2) {
        v16 = v1 - 1;
        v4 = (void *)a3->f0x8_64;
        v17 = v16 & (uint32_t)a1;
        v18 = *(uint64_u *)(((char *)(v4)) + (v17 << 4));
        v19 = v18 != 0;
        if (((v18 != a1) & v19) != 1) {
            v20 = v19;
        } else {
            v21 = ((char *)(v4)) + 16;
            do {
                v17 = (uint32_t)(((v17 << 4) + (uint64_t)v21 - (uint64_t)v4) >> 4) & v16;
                v22 = v17 << 4;
                v23 = *(uint64_u *)(((char *)(v4)) + v22);
                v20 = v23 != 0;
            } while (v23 != 0 && v23 != a1);
        }
        if (v20 != 0) {
            return (uint64_t)v4;
        }
    }
    v4 = (void *)sub_140c27880(a3, ((struct s_1400155c0_1 *)(local_48)), &local_50);
    if (__builtin_expect(!!(*(uint8_t *)&local_48[16] != 1), 0)) {
        return (uint64_t)v4;
    }
    v4 = *(ptr_u *)local_48;
    *(ptr_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)&local_48[12] << 4) + 8) = v12;
    return (uint64_t)v4;
}

void sub_1429b3600(void *a1, uint16_t a2, void *a3)
{
    v256_t v1, v2;
    uint8_t local_4c[60];

    if (a2 == 0) {
        sub_1429b5df0(local_4c);
        v1 = *(v256_u *)&local_4c[28];
        *(v256_u *)a3 = *(v256_u *)local_4c;
        *(v256_u *)(((char *)(a3)) + 28) = v1;
    } else {
        v2 = *(v256_u *)a1;
        *(v256_u *)(((char *)(a3)) + 28) = *(v256_u *)(((char *)(a1)) + 28);
        *(v256_u *)a3 = v2;
    }
    return;
}

uint64_t sub_1429b3650(uint64_t a1, struct s_1429b3650_1 *a2, struct s_1429b3650_2 *a3)
{
    uint32_t v1, v3, v19;
    bool v2;
    void *v4, *v9, *v15, *v24;
    uint64_t v5, v6, v10, v11, v14, v16, v17, v20, v21, v25, v26;
    uint8_t v7, v8, v22, v23;
    struct class_14630bb70 *v12;
    int16_t v13;
    struct s_1429b3650_32 *v18;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[17];

    v1 = a3->f0x0_32;
    v2 = ((a1 == 0) | (v1 == 0)) != 0;
    if (!v2) {
        v3 = v1 - 1;
        v4 = (void *)a3->f0x8_64;
        v5 = v3 & (uint32_t)a1;
        v6 = *(uint64_u *)(((char *)(v4)) + (v5 << 4));
        v7 = v6 != 0;
        if (__builtin_expect(!!(((v6 != a1) & v7) != 1), 0)) {
            v8 = v7;
        } else {
            v9 = ((char *)(v4)) + 16;
            do {
                v5 = (uint32_t)(((v5 << 4) + (uint64_t)v9 - (uint64_t)v4) >> 4) & v3;
                v10 = v5 << 4;
                v11 = *(uint64_u *)(((char *)(v4)) + v10);
                v8 = v11 != 0;
            } while (v11 != 0 && v11 != a1);
        }
        if (v8 != 0 && *(uint64_u *)(((char *)(v4)) + (v5 << 4) + 8) != 0) {
            return (uint64_t)v4;
        }
    }
    v12 = (struct class_14630bb70 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630bb70_vtbl *)((void *)&g_14630bb70));
        v12->f0x8_16 = 0;
        v13 = a2->f0x58_16;
        if (v13 == 0) {
            v12->f0x10_64 = 0;
            v12->f0x18_8 = 0;
        } else {
            v14 = (uint64_t)v13 << 3;
            local_68 = v14;
            v15 = (void *)sub_144f97130(v14);
            if (v15 == NULL) {
                v12->f0x10_64 = 0;
            } else {
                local_78 = (uint64_t)a2;
                local_70 = (uint64_t)a3;
                v16 = (uint32_t)v13 << 3;
                v17 = 0;
                do {
                    sub_1407cc710(((char *)(v15)) + v17);
                    v17 = v17 + 8;
                } while (v16 != v17);
                v18 = (struct s_1429b3650_32 *)local_78;
                v12->f0x10_64 = (uint64_t)v15;
                memcpy(v15, ((void *)(v18->f0x50_64)), local_68);
                a3 = (struct s_1429b3650_2 *)local_70;
                v12->f0x8_16 = v13;
                v12->f0x18_8 = 0;
            }
        }
    }
    local_60 = a1;
    if (!v2) {
        v19 = v1 - 1;
        v4 = (void *)a3->f0x8_64;
        v20 = v19 & (uint32_t)a1;
        v21 = *(uint64_u *)(((char *)(v4)) + (v20 << 4));
        v22 = v21 != 0;
        if (((v21 != a1) & v22) != 1) {
            v23 = v22;
        } else {
            v24 = ((char *)(v4)) + 16;
            do {
                v20 = (uint32_t)(((v20 << 4) + (uint64_t)v24 - (uint64_t)v4) >> 4) & v19;
                v25 = v20 << 4;
                v26 = *(uint64_u *)(((char *)(v4)) + v25);
                v23 = v26 != 0;
            } while (v26 != 0 && v26 != a1);
        }
        if (v23 != 0) {
            return (uint64_t)v4;
        }
    }
    v4 = (void *)sub_140c27880(a3, ((struct s_1400155c0_1 *)(local_58)), &local_60);
    if (__builtin_expect(!!(*(uint8_t *)&local_58[16] != 1), 0)) {
        return (uint64_t)v4;
    }
    v4 = *(ptr_u *)local_58;
    *(ptr_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = v12;
    return (uint64_t)v4;
}

void sub_1429b3850(void *a1, uint64_t a2, struct s_1429b3850_2 *a3)
{
    uint64_t v1, v2, v4, v6, v8, v10, v11;
    void *v3, *v5, *v12, *v13;
    uint16_t v7, v9;

    v1 = a3->f0x50_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0x50_64 = 0;
    a3->f0x58_32 = 0;
    if ((uint16_t)a2 == 0) {
        return;
    }
    v2 = (uint32_t)(uint16_t)a2 << 3;
    v3 = (void *)sub_144d9c140(4, v2);
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            sub_1407cc710(v5);
        }
        v4 = v4 + 8;
    } while (v2 != v4);
    a3->f0x5a_16 = a2;
    a3->f0x50_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v6 = (uint64_t)(uint16_t)a2 - 1;
    v7 = a2;
    v8 = 0;
    for (;;) {
        v9 = a3->f0x58_16;
        if (v9 != v7) {
            v10 = v9;
        } else {
            v11 = (uint64_t)v7 << 3;
            v12 = (void *)sub_144d9c140(4, v11 + 128);
            memcpy(v12, v3, v11);
            v13 = ((char *)(v12)) + v11;
            if (v12 != NULL) {
                sub_1407cc710(v13);
            }
            sub_1407cc710(((char *)(v13)) + 8);
            sub_1407cc710(((char *)(v13)) + 16);
            sub_1407cc710(((char *)(v13)) + 24);
            sub_1407cc710(((char *)(v13)) + 32);
            sub_1407cc710(((char *)(v13)) + 40);
            sub_1407cc710(((char *)(v13)) + 48);
            sub_1407cc710(((char *)(v13)) + 56);
            sub_1407cc710(((char *)(v13)) + 64);
            sub_1407cc710(((char *)(v13)) + 72);
            sub_1407cc710(((char *)(v13)) + 80);
            sub_1407cc710(((char *)(v13)) + 88);
            sub_1407cc710(((char *)(v13)) + 96);
            sub_1407cc710(((char *)(v13)) + 104);
            sub_1407cc710(((char *)(v13)) + 112);
            sub_1407cc710(((char *)(v13)) + 120);
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a3->f0x5a_16 = v7 + 16;
            a3->f0x50_64 = (uint64_t)v12;
            v10 = a3->f0x58_16;
            v3 = v12;
        }
        a3->f0x58_16 = v10 + 1;
        *(uint64_u *)(((char *)(v3)) + ((uint64_t)(uint16_t)v10 << 3)) = *(uint64_u *)(((char *)(a1)) + (v8 << 3));
        if (v6 == v8) break;
        v7 = a3->f0x5a_16;
        v3 = (void *)a3->f0x50_64;
        v8 = v8 + 1;
    }
    return;
}

uint64_t sub_1429b3a10(uint64_t a1, struct s_1429b3a10_1 *a2, struct s_1429b3a10_2 *a3)
{
    uint32_t v1, v3, v19;
    bool v2;
    void *v4, *v9, *v15, *v24;
    uint64_t v5, v6, v10, v11, v14, v16, v17, v20, v21, v25, v26;
    uint8_t v7, v8, v22, v23;
    struct class_14630bb70 *v12;
    int16_t v13;
    struct s_1429b3a10_32 *v18;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[17];

    v1 = a3->f0x0_32;
    v2 = ((a1 == 0) | (v1 == 0)) != 0;
    if (!v2) {
        v3 = v1 - 1;
        v4 = (void *)a3->f0x8_64;
        v5 = v3 & (uint32_t)a1;
        v6 = *(uint64_u *)(((char *)(v4)) + (v5 << 4));
        v7 = v6 != 0;
        if (__builtin_expect(!!(((v6 != a1) & v7) != 1), 0)) {
            v8 = v7;
        } else {
            v9 = ((char *)(v4)) + 16;
            do {
                v5 = (uint32_t)(((v5 << 4) + (uint64_t)v9 - (uint64_t)v4) >> 4) & v3;
                v10 = v5 << 4;
                v11 = *(uint64_u *)(((char *)(v4)) + v10);
                v8 = v11 != 0;
            } while (v11 != 0 && v11 != a1);
        }
        if (v8 != 0 && *(uint64_u *)(((char *)(v4)) + (v5 << 4) + 8) != 0) {
            return (uint64_t)v4;
        }
    }
    v12 = (struct class_14630bb70 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630bb70_vtbl *)((void *)&g_14630bb70));
        v12->f0x8_16 = 0;
        v13 = a2->f0x68_16;
        if (v13 == 0) {
            v12->f0x10_64 = 0;
            v12->f0x18_8 = 0;
        } else {
            v14 = (uint64_t)v13 << 3;
            local_68 = v14;
            v15 = (void *)sub_144f97130(v14);
            if (v15 == NULL) {
                v12->f0x10_64 = 0;
            } else {
                local_78 = (uint64_t)a2;
                local_70 = (uint64_t)a3;
                v16 = (uint32_t)v13 << 3;
                v17 = 0;
                do {
                    sub_1407cc710(((char *)(v15)) + v17);
                    v17 = v17 + 8;
                } while (v16 != v17);
                v18 = (struct s_1429b3a10_32 *)local_78;
                v12->f0x10_64 = (uint64_t)v15;
                memcpy(v15, ((void *)(v18->f0x60_64)), local_68);
                a3 = (struct s_1429b3a10_2 *)local_70;
                v12->f0x8_16 = v13;
                v12->f0x18_8 = 0;
            }
        }
    }
    local_60 = a1;
    if (!v2) {
        v19 = v1 - 1;
        v4 = (void *)a3->f0x8_64;
        v20 = v19 & (uint32_t)a1;
        v21 = *(uint64_u *)(((char *)(v4)) + (v20 << 4));
        v22 = v21 != 0;
        if (((v21 != a1) & v22) != 1) {
            v23 = v22;
        } else {
            v24 = ((char *)(v4)) + 16;
            do {
                v20 = (uint32_t)(((v20 << 4) + (uint64_t)v24 - (uint64_t)v4) >> 4) & v19;
                v25 = v20 << 4;
                v26 = *(uint64_u *)(((char *)(v4)) + v25);
                v23 = v26 != 0;
            } while (v26 != 0 && v26 != a1);
        }
        if (v23 != 0) {
            return (uint64_t)v4;
        }
    }
    v4 = (void *)sub_140c27880(a3, ((struct s_1400155c0_1 *)(local_58)), &local_60);
    if (__builtin_expect(!!(*(uint8_t *)&local_58[16] != 1), 0)) {
        return (uint64_t)v4;
    }
    v4 = *(ptr_u *)local_58;
    *(ptr_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = v12;
    return (uint64_t)v4;
}

void sub_1429b3c10(void *a1, uint64_t a2, struct s_1429b3c10_2 *a3)
{
    uint64_t v1, v2, v4, v6, v8, v10, v11;
    void *v3, *v5, *v12, *v13;
    uint16_t v7, v9;

    v1 = a3->f0x60_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0x60_64 = 0;
    a3->f0x68_32 = 0;
    if ((uint16_t)a2 == 0) {
        return;
    }
    v2 = (uint32_t)(uint16_t)a2 << 3;
    v3 = (void *)sub_144d9c140(4, v2);
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            sub_1407cc710(v5);
        }
        v4 = v4 + 8;
    } while (v2 != v4);
    a3->f0x6a_16 = a2;
    a3->f0x60_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v6 = (uint64_t)(uint16_t)a2 - 1;
    v7 = a2;
    v8 = 0;
    for (;;) {
        v9 = a3->f0x68_16;
        if (v9 != v7) {
            v10 = v9;
        } else {
            v11 = (uint64_t)v7 << 3;
            v12 = (void *)sub_144d9c140(4, v11 + 128);
            memcpy(v12, v3, v11);
            v13 = ((char *)(v12)) + v11;
            if (v12 != NULL) {
                sub_1407cc710(v13);
            }
            sub_1407cc710(((char *)(v13)) + 8);
            sub_1407cc710(((char *)(v13)) + 16);
            sub_1407cc710(((char *)(v13)) + 24);
            sub_1407cc710(((char *)(v13)) + 32);
            sub_1407cc710(((char *)(v13)) + 40);
            sub_1407cc710(((char *)(v13)) + 48);
            sub_1407cc710(((char *)(v13)) + 56);
            sub_1407cc710(((char *)(v13)) + 64);
            sub_1407cc710(((char *)(v13)) + 72);
            sub_1407cc710(((char *)(v13)) + 80);
            sub_1407cc710(((char *)(v13)) + 88);
            sub_1407cc710(((char *)(v13)) + 96);
            sub_1407cc710(((char *)(v13)) + 104);
            sub_1407cc710(((char *)(v13)) + 112);
            sub_1407cc710(((char *)(v13)) + 120);
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a3->f0x6a_16 = v7 + 16;
            a3->f0x60_64 = (uint64_t)v12;
            v10 = a3->f0x68_16;
            v3 = v12;
        }
        a3->f0x68_16 = v10 + 1;
        *(uint64_u *)(((char *)(v3)) + ((uint64_t)(uint16_t)v10 << 3)) = *(uint64_u *)(((char *)(a1)) + (v8 << 3));
        if (v6 == v8) break;
        v7 = a3->f0x6a_16;
        v3 = (void *)a3->f0x60_64;
        v8 = v8 + 1;
    }
    return;
}

uint64_t sub_1429b3dd0(uint64_t a1, struct s_1429b3dd0_1 *a2, struct s_1429b3dd0_2 *a3)
{
    uint32_t v1, v3, v19;
    bool v2;
    void *v4, *v9, *v15, *v24;
    uint64_t v5, v6, v10, v11, v14, v16, v17, v20, v21, v25, v26;
    uint8_t v7, v8, v22, v23;
    struct class_14630bb70 *v12;
    int16_t v13;
    struct s_1429b3dd0_32 *v18;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[17];

    v1 = a3->f0x0_32;
    v2 = ((a1 == 0) | (v1 == 0)) != 0;
    if (!v2) {
        v3 = v1 - 1;
        v4 = (void *)a3->f0x8_64;
        v5 = v3 & (uint32_t)a1;
        v6 = *(uint64_u *)(((char *)(v4)) + (v5 << 4));
        v7 = v6 != 0;
        if (__builtin_expect(!!(((v6 != a1) & v7) != 1), 0)) {
            v8 = v7;
        } else {
            v9 = ((char *)(v4)) + 16;
            do {
                v5 = (uint32_t)(((v5 << 4) + (uint64_t)v9 - (uint64_t)v4) >> 4) & v3;
                v10 = v5 << 4;
                v11 = *(uint64_u *)(((char *)(v4)) + v10);
                v8 = v11 != 0;
            } while (v11 != 0 && v11 != a1);
        }
        if (v8 != 0 && *(uint64_u *)(((char *)(v4)) + (v5 << 4) + 8) != 0) {
            return (uint64_t)v4;
        }
    }
    v12 = (struct class_14630bb70 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630bb70_vtbl *)((void *)&g_14630bb70));
        v12->f0x8_16 = 0;
        v13 = a2->f0x78_16;
        if (v13 == 0) {
            v12->f0x10_64 = 0;
            v12->f0x18_8 = 0;
        } else {
            v14 = (uint64_t)v13 << 3;
            local_68 = v14;
            v15 = (void *)sub_144f97130(v14);
            if (v15 == NULL) {
                v12->f0x10_64 = 0;
            } else {
                local_78 = (uint64_t)a2;
                local_70 = (uint64_t)a3;
                v16 = (uint32_t)v13 << 3;
                v17 = 0;
                do {
                    sub_1407cc710(((char *)(v15)) + v17);
                    v17 = v17 + 8;
                } while (v16 != v17);
                v18 = (struct s_1429b3dd0_32 *)local_78;
                v12->f0x10_64 = (uint64_t)v15;
                memcpy(v15, ((void *)(v18->f0x70_64)), local_68);
                a3 = (struct s_1429b3dd0_2 *)local_70;
                v12->f0x8_16 = v13;
                v12->f0x18_8 = 0;
            }
        }
    }
    local_60 = a1;
    if (!v2) {
        v19 = v1 - 1;
        v4 = (void *)a3->f0x8_64;
        v20 = v19 & (uint32_t)a1;
        v21 = *(uint64_u *)(((char *)(v4)) + (v20 << 4));
        v22 = v21 != 0;
        if (((v21 != a1) & v22) != 1) {
            v23 = v22;
        } else {
            v24 = ((char *)(v4)) + 16;
            do {
                v20 = (uint32_t)(((v20 << 4) + (uint64_t)v24 - (uint64_t)v4) >> 4) & v19;
                v25 = v20 << 4;
                v26 = *(uint64_u *)(((char *)(v4)) + v25);
                v23 = v26 != 0;
            } while (v26 != 0 && v26 != a1);
        }
        if (v23 != 0) {
            return (uint64_t)v4;
        }
    }
    v4 = (void *)sub_140c27880(a3, ((struct s_1400155c0_1 *)(local_58)), &local_60);
    if (__builtin_expect(!!(*(uint8_t *)&local_58[16] != 1), 0)) {
        return (uint64_t)v4;
    }
    v4 = *(ptr_u *)local_58;
    *(ptr_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = v12;
    return (uint64_t)v4;
}

void sub_1429b3fd0(void *a1, uint64_t a2, struct s_1429b3fd0_2 *a3)
{
    uint64_t v1, v2, v4, v6, v8, v10, v11;
    void *v3, *v5, *v12, *v13;
    uint16_t v7, v9;

    v1 = a3->f0x70_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0x70_64 = 0;
    a3->f0x78_32 = 0;
    if ((uint16_t)a2 == 0) {
        return;
    }
    v2 = (uint32_t)(uint16_t)a2 << 3;
    v3 = (void *)sub_144d9c140(4, v2);
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            sub_1407cc710(v5);
        }
        v4 = v4 + 8;
    } while (v2 != v4);
    a3->f0x7a_16 = a2;
    a3->f0x70_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v6 = (uint64_t)(uint16_t)a2 - 1;
    v7 = a2;
    v8 = 0;
    for (;;) {
        v9 = a3->f0x78_16;
        if (v9 != v7) {
            v10 = v9;
        } else {
            v11 = (uint64_t)v7 << 3;
            v12 = (void *)sub_144d9c140(4, v11 + 128);
            memcpy(v12, v3, v11);
            v13 = ((char *)(v12)) + v11;
            if (v12 != NULL) {
                sub_1407cc710(v13);
            }
            sub_1407cc710(((char *)(v13)) + 8);
            sub_1407cc710(((char *)(v13)) + 16);
            sub_1407cc710(((char *)(v13)) + 24);
            sub_1407cc710(((char *)(v13)) + 32);
            sub_1407cc710(((char *)(v13)) + 40);
            sub_1407cc710(((char *)(v13)) + 48);
            sub_1407cc710(((char *)(v13)) + 56);
            sub_1407cc710(((char *)(v13)) + 64);
            sub_1407cc710(((char *)(v13)) + 72);
            sub_1407cc710(((char *)(v13)) + 80);
            sub_1407cc710(((char *)(v13)) + 88);
            sub_1407cc710(((char *)(v13)) + 96);
            sub_1407cc710(((char *)(v13)) + 104);
            sub_1407cc710(((char *)(v13)) + 112);
            sub_1407cc710(((char *)(v13)) + 120);
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a3->f0x7a_16 = v7 + 16;
            a3->f0x70_64 = (uint64_t)v12;
            v10 = a3->f0x78_16;
            v3 = v12;
        }
        a3->f0x78_16 = v10 + 1;
        *(uint64_u *)(((char *)(v3)) + ((uint64_t)(uint16_t)v10 << 3)) = *(uint64_u *)(((char *)(a1)) + (v8 << 3));
        if (v6 == v8) break;
        v7 = a3->f0x7a_16;
        v3 = (void *)a3->f0x70_64;
        v8 = v8 + 1;
    }
    return;
}

uint64_t sub_1429b4190(uint64_t a1, struct s_1429b4190_1 *a2, struct s_1429b4190_2 *a3)
{
    uint32_t v1, v3, v19;
    bool v2;
    void *v4, *v9, *v15, *v24;
    uint64_t v5, v6, v10, v11, v14, v16, v17, v20, v21, v25, v26;
    uint8_t v7, v8, v22, v23;
    struct class_14630bb70 *v12;
    int16_t v13;
    struct s_1429b4190_32 *v18;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[17];

    v1 = a3->f0x0_32;
    v2 = ((a1 == 0) | (v1 == 0)) != 0;
    if (!v2) {
        v3 = v1 - 1;
        v4 = (void *)a3->f0x8_64;
        v5 = v3 & (uint32_t)a1;
        v6 = *(uint64_u *)(((char *)(v4)) + (v5 << 4));
        v7 = v6 != 0;
        if (__builtin_expect(!!(((v6 != a1) & v7) != 1), 0)) {
            v8 = v7;
        } else {
            v9 = ((char *)(v4)) + 16;
            do {
                v5 = (uint32_t)(((v5 << 4) + (uint64_t)v9 - (uint64_t)v4) >> 4) & v3;
                v10 = v5 << 4;
                v11 = *(uint64_u *)(((char *)(v4)) + v10);
                v8 = v11 != 0;
            } while (v11 != 0 && v11 != a1);
        }
        if (v8 != 0 && *(uint64_u *)(((char *)(v4)) + (v5 << 4) + 8) != 0) {
            return (uint64_t)v4;
        }
    }
    v12 = (struct class_14630bb70 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630bb70_vtbl *)((void *)&g_14630bb70));
        v12->f0x8_16 = 0;
        v13 = a2->f0x88_16;
        if (v13 == 0) {
            v12->f0x10_64 = 0;
            v12->f0x18_8 = 0;
        } else {
            v14 = (uint64_t)v13 << 3;
            local_68 = v14;
            v15 = (void *)sub_144f97130(v14);
            if (v15 == NULL) {
                v12->f0x10_64 = 0;
            } else {
                local_78 = (uint64_t)a2;
                local_70 = (uint64_t)a3;
                v16 = (uint32_t)v13 << 3;
                v17 = 0;
                do {
                    sub_1407cc710(((char *)(v15)) + v17);
                    v17 = v17 + 8;
                } while (v16 != v17);
                v18 = (struct s_1429b4190_32 *)local_78;
                v12->f0x10_64 = (uint64_t)v15;
                memcpy(v15, ((void *)(v18->f0x80_64)), local_68);
                a3 = (struct s_1429b4190_2 *)local_70;
                v12->f0x8_16 = v13;
                v12->f0x18_8 = 0;
            }
        }
    }
    local_60 = a1;
    if (!v2) {
        v19 = v1 - 1;
        v4 = (void *)a3->f0x8_64;
        v20 = v19 & (uint32_t)a1;
        v21 = *(uint64_u *)(((char *)(v4)) + (v20 << 4));
        v22 = v21 != 0;
        if (((v21 != a1) & v22) != 1) {
            v23 = v22;
        } else {
            v24 = ((char *)(v4)) + 16;
            do {
                v20 = (uint32_t)(((v20 << 4) + (uint64_t)v24 - (uint64_t)v4) >> 4) & v19;
                v25 = v20 << 4;
                v26 = *(uint64_u *)(((char *)(v4)) + v25);
                v23 = v26 != 0;
            } while (v26 != 0 && v26 != a1);
        }
        if (v23 != 0) {
            return (uint64_t)v4;
        }
    }
    v4 = (void *)sub_140c27880(a3, ((struct s_1400155c0_1 *)(local_58)), &local_60);
    if (__builtin_expect(!!(*(uint8_t *)&local_58[16] != 1), 0)) {
        return (uint64_t)v4;
    }
    v4 = *(ptr_u *)local_58;
    *(ptr_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = v12;
    return (uint64_t)v4;
}

void sub_1429b4390(void *a1, uint64_t a2, struct s_1429b4390_2 *a3)
{
    uint64_t v1, v2, v4, v6, v8, v10, v11;
    void *v3, *v5, *v12, *v13;
    uint16_t v7, v9;

    v1 = a3->f0x80_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0x80_64 = 0;
    a3->f0x88_32 = 0;
    if ((uint16_t)a2 == 0) {
        return;
    }
    v2 = (uint32_t)(uint16_t)a2 << 3;
    v3 = (void *)sub_144d9c140(4, v2);
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            sub_1407cc710(v5);
        }
        v4 = v4 + 8;
    } while (v2 != v4);
    a3->f0x8a_16 = a2;
    a3->f0x80_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v6 = (uint64_t)(uint16_t)a2 - 1;
    v7 = a2;
    v8 = 0;
    for (;;) {
        v9 = a3->f0x88_16;
        if (v9 != v7) {
            v10 = v9;
        } else {
            v11 = (uint64_t)v7 << 3;
            v12 = (void *)sub_144d9c140(4, v11 + 128);
            memcpy(v12, v3, v11);
            v13 = ((char *)(v12)) + v11;
            if (v12 != NULL) {
                sub_1407cc710(v13);
            }
            sub_1407cc710(((char *)(v13)) + 8);
            sub_1407cc710(((char *)(v13)) + 16);
            sub_1407cc710(((char *)(v13)) + 24);
            sub_1407cc710(((char *)(v13)) + 32);
            sub_1407cc710(((char *)(v13)) + 40);
            sub_1407cc710(((char *)(v13)) + 48);
            sub_1407cc710(((char *)(v13)) + 56);
            sub_1407cc710(((char *)(v13)) + 64);
            sub_1407cc710(((char *)(v13)) + 72);
            sub_1407cc710(((char *)(v13)) + 80);
            sub_1407cc710(((char *)(v13)) + 88);
            sub_1407cc710(((char *)(v13)) + 96);
            sub_1407cc710(((char *)(v13)) + 104);
            sub_1407cc710(((char *)(v13)) + 112);
            sub_1407cc710(((char *)(v13)) + 120);
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a3->f0x8a_16 = v7 + 16;
            a3->f0x80_64 = (uint64_t)v12;
            v10 = a3->f0x88_16;
            v3 = v12;
        }
        a3->f0x88_16 = v10 + 1;
        *(uint64_u *)(((char *)(v3)) + ((uint64_t)(uint16_t)v10 << 3)) = *(uint64_u *)(((char *)(a1)) + (v8 << 3));
        if (v6 == v8) break;
        v7 = a3->f0x8a_16;
        v3 = (void *)a3->f0x80_64;
        v8 = v8 + 1;
    }
    return;
}

uint64_t sub_1429b4570(uint64_t a1, void *a2, struct s_1429b4570_2 *a3)
{
    uint32_t v1, v3, v16;
    bool v2;
    void *v4, *v9, *v21;
    uint64_t v5, v6, v10, v11, v13, v17, v18, v22, v23;
    uint8_t v7, v8, v19, v20;
    struct class_14630c930 *v12;
    v256_t v14, v15;
    uint64_t local_50;
    uint8_t local_48[17];

    v1 = a3->f0x0_32;
    v2 = ((a1 == 0) | (v1 == 0)) != 0;
    if (!v2) {
        v3 = v1 - 1;
        v4 = (void *)a3->f0x8_64;
        v5 = v3 & (uint32_t)a1;
        v6 = *(uint64_u *)(((char *)(v4)) + (v5 << 4));
        v7 = v6 != 0;
        if (__builtin_expect(!!(((v6 != a1) & v7) != 1), 0)) {
            v8 = v7;
        } else {
            v9 = ((char *)(v4)) + 16;
            do {
                v5 = (uint32_t)(((v5 << 4) + (uint64_t)v9 - (uint64_t)v4) >> 4) & v3;
                v10 = v5 << 4;
                v11 = *(uint64_u *)(((char *)(v4)) + v10);
                v8 = v11 != 0;
            } while (v11 != 0 && v11 != a1);
        }
        if (v8 != 0 && *(uint64_u *)(((char *)(v4)) + (v5 << 4) + 8) != 0) {
            return (uint64_t)v4;
        }
    }
    v12 = (struct class_14630c930 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630c930_vtbl *)((void *)&g_14630c930));
        v12->f0x8_16 = 0;
        v13 = sub_144f97130(60);
        if (v13 == 0) {
            v12->f0x10_64 = 0;
        } else {
            v12->f0x10_64 = v13;
            v14 = *(v256_u *)(((char *)(a2)) + 144);
            v15 = *(v256_u *)(((char *)(a2)) + 172);
            v12->f0x8_16 = 1;
            v12->f0x18_8 = 1;
            *(v256_u *)(v13 + 28) = v15;
            *(v256_u *)v13 = v14;
        }
    }
    local_50 = a1;
    if (!v2) {
        v16 = v1 - 1;
        v4 = (void *)a3->f0x8_64;
        v17 = v16 & (uint32_t)a1;
        v18 = *(uint64_u *)(((char *)(v4)) + (v17 << 4));
        v19 = v18 != 0;
        if (((v18 != a1) & v19) != 1) {
            v20 = v19;
        } else {
            v21 = ((char *)(v4)) + 16;
            do {
                v17 = (uint32_t)(((v17 << 4) + (uint64_t)v21 - (uint64_t)v4) >> 4) & v16;
                v22 = v17 << 4;
                v23 = *(uint64_u *)(((char *)(v4)) + v22);
                v20 = v23 != 0;
            } while (v23 != 0 && v23 != a1);
        }
        if (v20 != 0) {
            return (uint64_t)v4;
        }
    }
    v4 = (void *)sub_140c27880(a3, ((struct s_1400155c0_1 *)(local_48)), &local_50);
    if (__builtin_expect(!!(*(uint8_t *)&local_48[16] != 1), 0)) {
        return (uint64_t)v4;
    }
    v4 = *(ptr_u *)local_48;
    *(ptr_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)&local_48[12] << 4) + 8) = v12;
    return (uint64_t)v4;
}

void sub_1429b4720(void *a1, uint16_t a2, void *a3)
{
    void *v1;
    v256_t v2, v3;
    uint8_t local_4c[60];

    v1 = ((char *)(a3)) + 144;
    if (a2 == 0) {
        sub_1429b5df0(local_4c);
        v2 = *(v256_u *)&local_4c[28];
        *(v256_u *)v1 = *(v256_u *)local_4c;
        *(v256_u *)(((char *)(a3)) + 172) = v2;
    } else {
        v3 = *(v256_u *)a1;
        *(v256_u *)(((char *)(a3)) + 172) = *(v256_u *)(((char *)(a1)) + 28);
        *(v256_u *)v1 = v3;
    }
    return;
}

uint64_t sub_1429b4780(uint64_t a1, struct s_1429b4780_1 *a2, struct s_1429b4780_2 *a3)
{
    uint32_t v1, v3, v19;
    bool v2;
    void *v4, *v9, *v15, *v24;
    uint64_t v5, v6, v10, v11, v14, v16, v17, v20, v21, v25, v26;
    uint8_t v7, v8, v22, v23;
    struct class_14630bb70 *v12;
    int16_t v13;
    struct s_1429b4780_32 *v18;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[17];

    v1 = a3->f0x0_32;
    v2 = ((a1 == 0) | (v1 == 0)) != 0;
    if (!v2) {
        v3 = v1 - 1;
        v4 = (void *)a3->f0x8_64;
        v5 = v3 & (uint32_t)a1;
        v6 = *(uint64_u *)(((char *)(v4)) + (v5 << 4));
        v7 = v6 != 0;
        if (__builtin_expect(!!(((v6 != a1) & v7) != 1), 0)) {
            v8 = v7;
        } else {
            v9 = ((char *)(v4)) + 16;
            do {
                v5 = (uint32_t)(((v5 << 4) + (uint64_t)v9 - (uint64_t)v4) >> 4) & v3;
                v10 = v5 << 4;
                v11 = *(uint64_u *)(((char *)(v4)) + v10);
                v8 = v11 != 0;
            } while (v11 != 0 && v11 != a1);
        }
        if (v8 != 0 && *(uint64_u *)(((char *)(v4)) + (v5 << 4) + 8) != 0) {
            return (uint64_t)v4;
        }
    }
    v12 = (struct class_14630bb70 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630bb70_vtbl *)((void *)&g_14630bb70));
        v12->f0x8_16 = 0;
        v13 = a2->f0xd8_16;
        if (v13 == 0) {
            v12->f0x10_64 = 0;
            v12->f0x18_8 = 0;
        } else {
            v14 = (uint64_t)v13 << 3;
            local_68 = v14;
            v15 = (void *)sub_144f97130(v14);
            if (v15 == NULL) {
                v12->f0x10_64 = 0;
            } else {
                local_78 = (uint64_t)a2;
                local_70 = (uint64_t)a3;
                v16 = (uint32_t)v13 << 3;
                v17 = 0;
                do {
                    sub_1407cc710(((char *)(v15)) + v17);
                    v17 = v17 + 8;
                } while (v16 != v17);
                v18 = (struct s_1429b4780_32 *)local_78;
                v12->f0x10_64 = (uint64_t)v15;
                memcpy(v15, ((void *)(v18->f0xd0_64)), local_68);
                a3 = (struct s_1429b4780_2 *)local_70;
                v12->f0x8_16 = v13;
                v12->f0x18_8 = 0;
            }
        }
    }
    local_60 = a1;
    if (!v2) {
        v19 = v1 - 1;
        v4 = (void *)a3->f0x8_64;
        v20 = v19 & (uint32_t)a1;
        v21 = *(uint64_u *)(((char *)(v4)) + (v20 << 4));
        v22 = v21 != 0;
        if (((v21 != a1) & v22) != 1) {
            v23 = v22;
        } else {
            v24 = ((char *)(v4)) + 16;
            do {
                v20 = (uint32_t)(((v20 << 4) + (uint64_t)v24 - (uint64_t)v4) >> 4) & v19;
                v25 = v20 << 4;
                v26 = *(uint64_u *)(((char *)(v4)) + v25);
                v23 = v26 != 0;
            } while (v26 != 0 && v26 != a1);
        }
        if (v23 != 0) {
            return (uint64_t)v4;
        }
    }
    v4 = (void *)sub_140c27880(a3, ((struct s_1400155c0_1 *)(local_58)), &local_60);
    if (__builtin_expect(!!(*(uint8_t *)&local_58[16] != 1), 0)) {
        return (uint64_t)v4;
    }
    v4 = *(ptr_u *)local_58;
    *(ptr_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = v12;
    return (uint64_t)v4;
}

void sub_1429b4980(void *a1, uint64_t a2, struct s_1429b4980_2 *a3)
{
    uint64_t v1, v2, v4, v6, v8, v10, v11;
    void *v3, *v5, *v12, *v13;
    uint16_t v7, v9;

    v1 = a3->f0xd0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0xd0_64 = 0;
    a3->f0xd8_32 = 0;
    if ((uint16_t)a2 == 0) {
        return;
    }
    v2 = (uint32_t)(uint16_t)a2 << 3;
    v3 = (void *)sub_144d9c140(4, v2);
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            sub_1407cc710(v5);
        }
        v4 = v4 + 8;
    } while (v2 != v4);
    a3->f0xda_16 = a2;
    a3->f0xd0_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v6 = (uint64_t)(uint16_t)a2 - 1;
    v7 = a2;
    v8 = 0;
    for (;;) {
        v9 = a3->f0xd8_16;
        if (v9 != v7) {
            v10 = v9;
        } else {
            v11 = (uint64_t)v7 << 3;
            v12 = (void *)sub_144d9c140(4, v11 + 128);
            memcpy(v12, v3, v11);
            v13 = ((char *)(v12)) + v11;
            if (v12 != NULL) {
                sub_1407cc710(v13);
            }
            sub_1407cc710(((char *)(v13)) + 8);
            sub_1407cc710(((char *)(v13)) + 16);
            sub_1407cc710(((char *)(v13)) + 24);
            sub_1407cc710(((char *)(v13)) + 32);
            sub_1407cc710(((char *)(v13)) + 40);
            sub_1407cc710(((char *)(v13)) + 48);
            sub_1407cc710(((char *)(v13)) + 56);
            sub_1407cc710(((char *)(v13)) + 64);
            sub_1407cc710(((char *)(v13)) + 72);
            sub_1407cc710(((char *)(v13)) + 80);
            sub_1407cc710(((char *)(v13)) + 88);
            sub_1407cc710(((char *)(v13)) + 96);
            sub_1407cc710(((char *)(v13)) + 104);
            sub_1407cc710(((char *)(v13)) + 112);
            sub_1407cc710(((char *)(v13)) + 120);
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a3->f0xda_16 = v7 + 16;
            a3->f0xd0_64 = (uint64_t)v12;
            v10 = a3->f0xd8_16;
            v3 = v12;
        }
        a3->f0xd8_16 = v10 + 1;
        *(uint64_u *)(((char *)(v3)) + ((uint64_t)(uint16_t)v10 << 3)) = *(uint64_u *)(((char *)(a1)) + (v8 << 3));
        if (v6 == v8) break;
        v7 = a3->f0xda_16;
        v3 = (void *)a3->f0xd0_64;
        v8 = v8 + 1;
    }
    return;
}

uint64_t sub_1429b4b60(uint64_t a1, struct s_1429b4b60_1 *a2, struct s_1429b4b60_2 *a3)
{
    uint32_t v1, v3, v19;
    bool v2;
    void *v4, *v9, *v15, *v24;
    uint64_t v5, v6, v10, v11, v14, v16, v17, v20, v21, v25, v26;
    uint8_t v7, v8, v22, v23;
    struct class_14630bb70 *v12;
    int16_t v13;
    struct s_1429b4b60_32 *v18;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[17];

    v1 = a3->f0x0_32;
    v2 = ((a1 == 0) | (v1 == 0)) != 0;
    if (!v2) {
        v3 = v1 - 1;
        v4 = (void *)a3->f0x8_64;
        v5 = v3 & (uint32_t)a1;
        v6 = *(uint64_u *)(((char *)(v4)) + (v5 << 4));
        v7 = v6 != 0;
        if (__builtin_expect(!!(((v6 != a1) & v7) != 1), 0)) {
            v8 = v7;
        } else {
            v9 = ((char *)(v4)) + 16;
            do {
                v5 = (uint32_t)(((v5 << 4) + (uint64_t)v9 - (uint64_t)v4) >> 4) & v3;
                v10 = v5 << 4;
                v11 = *(uint64_u *)(((char *)(v4)) + v10);
                v8 = v11 != 0;
            } while (v11 != 0 && v11 != a1);
        }
        if (v8 != 0 && *(uint64_u *)(((char *)(v4)) + (v5 << 4) + 8) != 0) {
            return (uint64_t)v4;
        }
    }
    v12 = (struct class_14630bb70 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630bb70_vtbl *)((void *)&g_14630bb70));
        v12->f0x8_16 = 0;
        v13 = a2->f0xe8_16;
        if (v13 == 0) {
            v12->f0x10_64 = 0;
            v12->f0x18_8 = 0;
        } else {
            v14 = (uint64_t)v13 << 3;
            local_68 = v14;
            v15 = (void *)sub_144f97130(v14);
            if (v15 == NULL) {
                v12->f0x10_64 = 0;
            } else {
                local_78 = (uint64_t)a2;
                local_70 = (uint64_t)a3;
                v16 = (uint32_t)v13 << 3;
                v17 = 0;
                do {
                    sub_1407cc710(((char *)(v15)) + v17);
                    v17 = v17 + 8;
                } while (v16 != v17);
                v18 = (struct s_1429b4b60_32 *)local_78;
                v12->f0x10_64 = (uint64_t)v15;
                memcpy(v15, ((void *)(v18->f0xe0_64)), local_68);
                a3 = (struct s_1429b4b60_2 *)local_70;
                v12->f0x8_16 = v13;
                v12->f0x18_8 = 0;
            }
        }
    }
    local_60 = a1;
    if (!v2) {
        v19 = v1 - 1;
        v4 = (void *)a3->f0x8_64;
        v20 = v19 & (uint32_t)a1;
        v21 = *(uint64_u *)(((char *)(v4)) + (v20 << 4));
        v22 = v21 != 0;
        if (((v21 != a1) & v22) != 1) {
            v23 = v22;
        } else {
            v24 = ((char *)(v4)) + 16;
            do {
                v20 = (uint32_t)(((v20 << 4) + (uint64_t)v24 - (uint64_t)v4) >> 4) & v19;
                v25 = v20 << 4;
                v26 = *(uint64_u *)(((char *)(v4)) + v25);
                v23 = v26 != 0;
            } while (v26 != 0 && v26 != a1);
        }
        if (v23 != 0) {
            return (uint64_t)v4;
        }
    }
    v4 = (void *)sub_140c27880(a3, ((struct s_1400155c0_1 *)(local_58)), &local_60);
    if (__builtin_expect(!!(*(uint8_t *)&local_58[16] != 1), 0)) {
        return (uint64_t)v4;
    }
    v4 = *(ptr_u *)local_58;
    *(ptr_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = v12;
    return (uint64_t)v4;
}

void sub_1429b4d60(void *a1, uint64_t a2, struct s_1429b4d60_2 *a3)
{
    uint64_t v1, v2, v4, v6, v8, v10, v11;
    void *v3, *v5, *v12, *v13;
    uint16_t v7, v9;

    v1 = a3->f0xe0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0xe0_64 = 0;
    a3->f0xe8_32 = 0;
    if ((uint16_t)a2 == 0) {
        return;
    }
    v2 = (uint32_t)(uint16_t)a2 << 3;
    v3 = (void *)sub_144d9c140(4, v2);
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            sub_1407cc710(v5);
        }
        v4 = v4 + 8;
    } while (v2 != v4);
    a3->f0xea_16 = a2;
    a3->f0xe0_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v6 = (uint64_t)(uint16_t)a2 - 1;
    v7 = a2;
    v8 = 0;
    for (;;) {
        v9 = a3->f0xe8_16;
        if (v9 != v7) {
            v10 = v9;
        } else {
            v11 = (uint64_t)v7 << 3;
            v12 = (void *)sub_144d9c140(4, v11 + 128);
            memcpy(v12, v3, v11);
            v13 = ((char *)(v12)) + v11;
            if (v12 != NULL) {
                sub_1407cc710(v13);
            }
            sub_1407cc710(((char *)(v13)) + 8);
            sub_1407cc710(((char *)(v13)) + 16);
            sub_1407cc710(((char *)(v13)) + 24);
            sub_1407cc710(((char *)(v13)) + 32);
            sub_1407cc710(((char *)(v13)) + 40);
            sub_1407cc710(((char *)(v13)) + 48);
            sub_1407cc710(((char *)(v13)) + 56);
            sub_1407cc710(((char *)(v13)) + 64);
            sub_1407cc710(((char *)(v13)) + 72);
            sub_1407cc710(((char *)(v13)) + 80);
            sub_1407cc710(((char *)(v13)) + 88);
            sub_1407cc710(((char *)(v13)) + 96);
            sub_1407cc710(((char *)(v13)) + 104);
            sub_1407cc710(((char *)(v13)) + 112);
            sub_1407cc710(((char *)(v13)) + 120);
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a3->f0xea_16 = v7 + 16;
            a3->f0xe0_64 = (uint64_t)v12;
            v10 = a3->f0xe8_16;
            v3 = v12;
        }
        a3->f0xe8_16 = v10 + 1;
        *(uint64_u *)(((char *)(v3)) + ((uint64_t)(uint16_t)v10 << 3)) = *(uint64_u *)(((char *)(a1)) + (v8 << 3));
        if (v6 == v8) break;
        v7 = a3->f0xea_16;
        v3 = (void *)a3->f0xe0_64;
        v8 = v8 + 1;
    }
    return;
}

uint64_t sub_1429b4f40(uint64_t a1, struct s_1429b4f40_1 *a2, struct s_1429b4f40_2 *a3)
{
    uint32_t v1, v3, v19;
    bool v2;
    void *v4, *v9, *v15, *v24;
    uint64_t v5, v6, v10, v11, v14, v16, v17, v20, v21, v25, v26;
    uint8_t v7, v8, v22, v23;
    struct class_14630bb70 *v12;
    int16_t v13;
    struct s_1429b4f40_32 *v18;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[17];

    v1 = a3->f0x0_32;
    v2 = ((a1 == 0) | (v1 == 0)) != 0;
    if (!v2) {
        v3 = v1 - 1;
        v4 = (void *)a3->f0x8_64;
        v5 = v3 & (uint32_t)a1;
        v6 = *(uint64_u *)(((char *)(v4)) + (v5 << 4));
        v7 = v6 != 0;
        if (__builtin_expect(!!(((v6 != a1) & v7) != 1), 0)) {
            v8 = v7;
        } else {
            v9 = ((char *)(v4)) + 16;
            do {
                v5 = (uint32_t)(((v5 << 4) + (uint64_t)v9 - (uint64_t)v4) >> 4) & v3;
                v10 = v5 << 4;
                v11 = *(uint64_u *)(((char *)(v4)) + v10);
                v8 = v11 != 0;
            } while (v11 != 0 && v11 != a1);
        }
        if (v8 != 0 && *(uint64_u *)(((char *)(v4)) + (v5 << 4) + 8) != 0) {
            return (uint64_t)v4;
        }
    }
    v12 = (struct class_14630bb70 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630bb70_vtbl *)((void *)&g_14630bb70));
        v12->f0x8_16 = 0;
        v13 = a2->f0xf8_16;
        if (v13 == 0) {
            v12->f0x10_64 = 0;
            v12->f0x18_8 = 0;
        } else {
            v14 = (uint64_t)v13 << 3;
            local_68 = v14;
            v15 = (void *)sub_144f97130(v14);
            if (v15 == NULL) {
                v12->f0x10_64 = 0;
            } else {
                local_78 = (uint64_t)a2;
                local_70 = (uint64_t)a3;
                v16 = (uint32_t)v13 << 3;
                v17 = 0;
                do {
                    sub_1407cc710(((char *)(v15)) + v17);
                    v17 = v17 + 8;
                } while (v16 != v17);
                v18 = (struct s_1429b4f40_32 *)local_78;
                v12->f0x10_64 = (uint64_t)v15;
                memcpy(v15, ((void *)(v18->f0xf0_64)), local_68);
                a3 = (struct s_1429b4f40_2 *)local_70;
                v12->f0x8_16 = v13;
                v12->f0x18_8 = 0;
            }
        }
    }
    local_60 = a1;
    if (!v2) {
        v19 = v1 - 1;
        v4 = (void *)a3->f0x8_64;
        v20 = v19 & (uint32_t)a1;
        v21 = *(uint64_u *)(((char *)(v4)) + (v20 << 4));
        v22 = v21 != 0;
        if (((v21 != a1) & v22) != 1) {
            v23 = v22;
        } else {
            v24 = ((char *)(v4)) + 16;
            do {
                v20 = (uint32_t)(((v20 << 4) + (uint64_t)v24 - (uint64_t)v4) >> 4) & v19;
                v25 = v20 << 4;
                v26 = *(uint64_u *)(((char *)(v4)) + v25);
                v23 = v26 != 0;
            } while (v26 != 0 && v26 != a1);
        }
        if (v23 != 0) {
            return (uint64_t)v4;
        }
    }
    v4 = (void *)sub_140c27880(a3, ((struct s_1400155c0_1 *)(local_58)), &local_60);
    if (__builtin_expect(!!(*(uint8_t *)&local_58[16] != 1), 0)) {
        return (uint64_t)v4;
    }
    v4 = *(ptr_u *)local_58;
    *(ptr_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = v12;
    return (uint64_t)v4;
}

void sub_1429b5140(void *a1, uint64_t a2, struct s_1429b5140_2 *a3)
{
    uint64_t v1, v2, v4, v6, v8, v10, v11;
    void *v3, *v5, *v12, *v13;
    uint16_t v7, v9;

    v1 = a3->f0xf0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0xf0_64 = 0;
    a3->f0xf8_32 = 0;
    if ((uint16_t)a2 == 0) {
        return;
    }
    v2 = (uint32_t)(uint16_t)a2 << 3;
    v3 = (void *)sub_144d9c140(4, v2);
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            sub_1407cc710(v5);
        }
        v4 = v4 + 8;
    } while (v2 != v4);
    a3->f0xfa_16 = a2;
    a3->f0xf0_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v6 = (uint64_t)(uint16_t)a2 - 1;
    v7 = a2;
    v8 = 0;
    for (;;) {
        v9 = a3->f0xf8_16;
        if (v9 != v7) {
            v10 = v9;
        } else {
            v11 = (uint64_t)v7 << 3;
            v12 = (void *)sub_144d9c140(4, v11 + 128);
            memcpy(v12, v3, v11);
            v13 = ((char *)(v12)) + v11;
            if (v12 != NULL) {
                sub_1407cc710(v13);
            }
            sub_1407cc710(((char *)(v13)) + 8);
            sub_1407cc710(((char *)(v13)) + 16);
            sub_1407cc710(((char *)(v13)) + 24);
            sub_1407cc710(((char *)(v13)) + 32);
            sub_1407cc710(((char *)(v13)) + 40);
            sub_1407cc710(((char *)(v13)) + 48);
            sub_1407cc710(((char *)(v13)) + 56);
            sub_1407cc710(((char *)(v13)) + 64);
            sub_1407cc710(((char *)(v13)) + 72);
            sub_1407cc710(((char *)(v13)) + 80);
            sub_1407cc710(((char *)(v13)) + 88);
            sub_1407cc710(((char *)(v13)) + 96);
            sub_1407cc710(((char *)(v13)) + 104);
            sub_1407cc710(((char *)(v13)) + 112);
            sub_1407cc710(((char *)(v13)) + 120);
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a3->f0xfa_16 = v7 + 16;
            a3->f0xf0_64 = (uint64_t)v12;
            v10 = a3->f0xf8_16;
            v3 = v12;
        }
        a3->f0xf8_16 = v10 + 1;
        *(uint64_u *)(((char *)(v3)) + ((uint64_t)(uint16_t)v10 << 3)) = *(uint64_u *)(((char *)(a1)) + (v8 << 3));
        if (v6 == v8) break;
        v7 = a3->f0xfa_16;
        v3 = (void *)a3->f0xf0_64;
        v8 = v8 + 1;
    }
    return;
}

uint64_t sub_1429b5320(uint64_t a1, struct s_1429b5320_1 *a2, struct s_1429b5320_2 *a3)
{
    uint32_t v1, v3, v19;
    bool v2;
    void *v4, *v9, *v15, *v24;
    uint64_t v5, v6, v10, v11, v14, v16, v17, v20, v21, v25, v26;
    uint8_t v7, v8, v22, v23;
    struct class_14630bb70 *v12;
    int16_t v13;
    struct s_1429b5320_32 *v18;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[17];

    v1 = a3->f0x0_32;
    v2 = ((a1 == 0) | (v1 == 0)) != 0;
    if (!v2) {
        v3 = v1 - 1;
        v4 = (void *)a3->f0x8_64;
        v5 = v3 & (uint32_t)a1;
        v6 = *(uint64_u *)(((char *)(v4)) + (v5 << 4));
        v7 = v6 != 0;
        if (__builtin_expect(!!(((v6 != a1) & v7) != 1), 0)) {
            v8 = v7;
        } else {
            v9 = ((char *)(v4)) + 16;
            do {
                v5 = (uint32_t)(((v5 << 4) + (uint64_t)v9 - (uint64_t)v4) >> 4) & v3;
                v10 = v5 << 4;
                v11 = *(uint64_u *)(((char *)(v4)) + v10);
                v8 = v11 != 0;
            } while (v11 != 0 && v11 != a1);
        }
        if (v8 != 0 && *(uint64_u *)(((char *)(v4)) + (v5 << 4) + 8) != 0) {
            return (uint64_t)v4;
        }
    }
    v12 = (struct class_14630bb70 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630bb70_vtbl *)((void *)&g_14630bb70));
        v12->f0x8_16 = 0;
        v13 = a2->f0x108_16;
        if (v13 == 0) {
            v12->f0x10_64 = 0;
            v12->f0x18_8 = 0;
        } else {
            v14 = (uint64_t)v13 << 3;
            local_68 = v14;
            v15 = (void *)sub_144f97130(v14);
            if (v15 == NULL) {
                v12->f0x10_64 = 0;
            } else {
                local_78 = (uint64_t)a2;
                local_70 = (uint64_t)a3;
                v16 = (uint32_t)v13 << 3;
                v17 = 0;
                do {
                    sub_1407cc710(((char *)(v15)) + v17);
                    v17 = v17 + 8;
                } while (v16 != v17);
                v18 = (struct s_1429b5320_32 *)local_78;
                v12->f0x10_64 = (uint64_t)v15;
                memcpy(v15, ((void *)(v18->f0x100_64)), local_68);
                a3 = (struct s_1429b5320_2 *)local_70;
                v12->f0x8_16 = v13;
                v12->f0x18_8 = 0;
            }
        }
    }
    local_60 = a1;
    if (!v2) {
        v19 = v1 - 1;
        v4 = (void *)a3->f0x8_64;
        v20 = v19 & (uint32_t)a1;
        v21 = *(uint64_u *)(((char *)(v4)) + (v20 << 4));
        v22 = v21 != 0;
        if (((v21 != a1) & v22) != 1) {
            v23 = v22;
        } else {
            v24 = ((char *)(v4)) + 16;
            do {
                v20 = (uint32_t)(((v20 << 4) + (uint64_t)v24 - (uint64_t)v4) >> 4) & v19;
                v25 = v20 << 4;
                v26 = *(uint64_u *)(((char *)(v4)) + v25);
                v23 = v26 != 0;
            } while (v26 != 0 && v26 != a1);
        }
        if (v23 != 0) {
            return (uint64_t)v4;
        }
    }
    v4 = (void *)sub_140c27880(a3, ((struct s_1400155c0_1 *)(local_58)), &local_60);
    if (__builtin_expect(!!(*(uint8_t *)&local_58[16] != 1), 0)) {
        return (uint64_t)v4;
    }
    v4 = *(ptr_u *)local_58;
    *(ptr_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = v12;
    return (uint64_t)v4;
}

void sub_1429b5520(void *a1, uint64_t a2, struct s_1429b5520_2 *a3)
{
    uint64_t v1, v2, v4, v6, v8, v10, v11;
    void *v3, *v5, *v12, *v13;
    uint16_t v7, v9;

    v1 = a3->f0x100_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0x100_64 = 0;
    a3->f0x108_32 = 0;
    if ((uint16_t)a2 == 0) {
        return;
    }
    v2 = (uint32_t)(uint16_t)a2 << 3;
    v3 = (void *)sub_144d9c140(4, v2);
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            sub_1407cc710(v5);
        }
        v4 = v4 + 8;
    } while (v2 != v4);
    a3->f0x10a_16 = a2;
    a3->f0x100_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v6 = (uint64_t)(uint16_t)a2 - 1;
    v7 = a2;
    v8 = 0;
    for (;;) {
        v9 = a3->f0x108_16;
        if (v9 != v7) {
            v10 = v9;
        } else {
            v11 = (uint64_t)v7 << 3;
            v12 = (void *)sub_144d9c140(4, v11 + 128);
            memcpy(v12, v3, v11);
            v13 = ((char *)(v12)) + v11;
            if (v12 != NULL) {
                sub_1407cc710(v13);
            }
            sub_1407cc710(((char *)(v13)) + 8);
            sub_1407cc710(((char *)(v13)) + 16);
            sub_1407cc710(((char *)(v13)) + 24);
            sub_1407cc710(((char *)(v13)) + 32);
            sub_1407cc710(((char *)(v13)) + 40);
            sub_1407cc710(((char *)(v13)) + 48);
            sub_1407cc710(((char *)(v13)) + 56);
            sub_1407cc710(((char *)(v13)) + 64);
            sub_1407cc710(((char *)(v13)) + 72);
            sub_1407cc710(((char *)(v13)) + 80);
            sub_1407cc710(((char *)(v13)) + 88);
            sub_1407cc710(((char *)(v13)) + 96);
            sub_1407cc710(((char *)(v13)) + 104);
            sub_1407cc710(((char *)(v13)) + 112);
            sub_1407cc710(((char *)(v13)) + 120);
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a3->f0x10a_16 = v7 + 16;
            a3->f0x100_64 = (uint64_t)v12;
            v10 = a3->f0x108_16;
            v3 = v12;
        }
        a3->f0x108_16 = v10 + 1;
        *(uint64_u *)(((char *)(v3)) + ((uint64_t)(uint16_t)v10 << 3)) = *(uint64_u *)(((char *)(a1)) + (v8 << 3));
        if (v6 == v8) break;
        v7 = a3->f0x10a_16;
        v3 = (void *)a3->f0x100_64;
        v8 = v8 + 1;
    }
    return;
}

uint64_t sub_1429b5700(uint64_t a1, struct s_1429b5700_1 *a2, struct s_1429b5700_2 *a3)
{
    uint32_t v1, v3, v19;
    bool v2;
    void *v4, *v9, *v15, *v24;
    uint64_t v5, v6, v10, v11, v14, v16, v17, v20, v21, v25, v26;
    uint8_t v7, v8, v22, v23;
    struct class_14630bb70 *v12;
    int16_t v13;
    struct s_1429b5700_32 *v18;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[17];

    v1 = a3->f0x0_32;
    v2 = ((a1 == 0) | (v1 == 0)) != 0;
    if (!v2) {
        v3 = v1 - 1;
        v4 = (void *)a3->f0x8_64;
        v5 = v3 & (uint32_t)a1;
        v6 = *(uint64_u *)(((char *)(v4)) + (v5 << 4));
        v7 = v6 != 0;
        if (__builtin_expect(!!(((v6 != a1) & v7) != 1), 0)) {
            v8 = v7;
        } else {
            v9 = ((char *)(v4)) + 16;
            do {
                v5 = (uint32_t)(((v5 << 4) + (uint64_t)v9 - (uint64_t)v4) >> 4) & v3;
                v10 = v5 << 4;
                v11 = *(uint64_u *)(((char *)(v4)) + v10);
                v8 = v11 != 0;
            } while (v11 != 0 && v11 != a1);
        }
        if (v8 != 0 && *(uint64_u *)(((char *)(v4)) + (v5 << 4) + 8) != 0) {
            return (uint64_t)v4;
        }
    }
    v12 = (struct class_14630bb70 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630bb70_vtbl *)((void *)&g_14630bb70));
        v12->f0x8_16 = 0;
        v13 = a2->f0x118_16;
        if (v13 == 0) {
            v12->f0x10_64 = 0;
            v12->f0x18_8 = 0;
        } else {
            v14 = (uint64_t)v13 << 3;
            local_68 = v14;
            v15 = (void *)sub_144f97130(v14);
            if (v15 == NULL) {
                v12->f0x10_64 = 0;
            } else {
                local_78 = (uint64_t)a2;
                local_70 = (uint64_t)a3;
                v16 = (uint32_t)v13 << 3;
                v17 = 0;
                do {
                    sub_1407cc710(((char *)(v15)) + v17);
                    v17 = v17 + 8;
                } while (v16 != v17);
                v18 = (struct s_1429b5700_32 *)local_78;
                v12->f0x10_64 = (uint64_t)v15;
                memcpy(v15, ((void *)(v18->f0x110_64)), local_68);
                a3 = (struct s_1429b5700_2 *)local_70;
                v12->f0x8_16 = v13;
                v12->f0x18_8 = 0;
            }
        }
    }
    local_60 = a1;
    if (!v2) {
        v19 = v1 - 1;
        v4 = (void *)a3->f0x8_64;
        v20 = v19 & (uint32_t)a1;
        v21 = *(uint64_u *)(((char *)(v4)) + (v20 << 4));
        v22 = v21 != 0;
        if (((v21 != a1) & v22) != 1) {
            v23 = v22;
        } else {
            v24 = ((char *)(v4)) + 16;
            do {
                v20 = (uint32_t)(((v20 << 4) + (uint64_t)v24 - (uint64_t)v4) >> 4) & v19;
                v25 = v20 << 4;
                v26 = *(uint64_u *)(((char *)(v4)) + v25);
                v23 = v26 != 0;
            } while (v26 != 0 && v26 != a1);
        }
        if (v23 != 0) {
            return (uint64_t)v4;
        }
    }
    v4 = (void *)sub_140c27880(a3, ((struct s_1400155c0_1 *)(local_58)), &local_60);
    if (__builtin_expect(!!(*(uint8_t *)&local_58[16] != 1), 0)) {
        return (uint64_t)v4;
    }
    v4 = *(ptr_u *)local_58;
    *(ptr_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = v12;
    return (uint64_t)v4;
}

void sub_1429b5900(void *a1, uint64_t a2, struct s_1429b5900_2 *a3)
{
    uint64_t v1, v2, v4, v6, v8, v10, v11;
    void *v3, *v5, *v12, *v13;
    uint16_t v7, v9;

    v1 = a3->f0x110_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0x110_64 = 0;
    a3->f0x118_32 = 0;
    if ((uint16_t)a2 == 0) {
        return;
    }
    v2 = (uint32_t)(uint16_t)a2 << 3;
    v3 = (void *)sub_144d9c140(4, v2);
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            sub_1407cc710(v5);
        }
        v4 = v4 + 8;
    } while (v2 != v4);
    a3->f0x11a_16 = a2;
    a3->f0x110_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v6 = (uint64_t)(uint16_t)a2 - 1;
    v7 = a2;
    v8 = 0;
    for (;;) {
        v9 = a3->f0x118_16;
        if (v9 != v7) {
            v10 = v9;
        } else {
            v11 = (uint64_t)v7 << 3;
            v12 = (void *)sub_144d9c140(4, v11 + 128);
            memcpy(v12, v3, v11);
            v13 = ((char *)(v12)) + v11;
            if (v12 != NULL) {
                sub_1407cc710(v13);
            }
            sub_1407cc710(((char *)(v13)) + 8);
            sub_1407cc710(((char *)(v13)) + 16);
            sub_1407cc710(((char *)(v13)) + 24);
            sub_1407cc710(((char *)(v13)) + 32);
            sub_1407cc710(((char *)(v13)) + 40);
            sub_1407cc710(((char *)(v13)) + 48);
            sub_1407cc710(((char *)(v13)) + 56);
            sub_1407cc710(((char *)(v13)) + 64);
            sub_1407cc710(((char *)(v13)) + 72);
            sub_1407cc710(((char *)(v13)) + 80);
            sub_1407cc710(((char *)(v13)) + 88);
            sub_1407cc710(((char *)(v13)) + 96);
            sub_1407cc710(((char *)(v13)) + 104);
            sub_1407cc710(((char *)(v13)) + 112);
            sub_1407cc710(((char *)(v13)) + 120);
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a3->f0x11a_16 = v7 + 16;
            a3->f0x110_64 = (uint64_t)v12;
            v10 = a3->f0x118_16;
            v3 = v12;
        }
        a3->f0x118_16 = v10 + 1;
        *(uint64_u *)(((char *)(v3)) + ((uint64_t)(uint16_t)v10 << 3)) = *(uint64_u *)(((char *)(a1)) + (v8 << 3));
        if (v6 == v8) break;
        v7 = a3->f0x11a_16;
        v3 = (void *)a3->f0x110_64;
        v8 = v8 + 1;
    }
    return;
}

uint64_t class_14630c900__vf1(uint64_t a1, uint64_t a2, struct s_1429b5ae0_2 *a3)
{
    uint32_t v1, v3, v13;
    bool v2;
    void *v4, *v9, *v18;
    uint64_t v5, v6, v10, v11, v14, v15, v19, v20;
    uint8_t v7, v8, v16, v17;
    struct class_14630c930 *v12;
    uint64_t local_48;
    uint8_t local_40[17];

    v1 = a3->f0x0_32;
    v2 = ((a2 == 0) | (v1 == 0)) != 0;
    if (!v2) {
        v3 = v1 - 1;
        v4 = (void *)a3->f0x8_64;
        v5 = v3 & (uint32_t)a2;
        v6 = *(uint64_u *)(((char *)(v4)) + (v5 << 4));
        v7 = v6 != 0;
        if (__builtin_expect(!!(((v6 != a2) & v7) != 1), 0)) {
            v8 = v7;
        } else {
            v9 = ((char *)(v4)) + 16;
            do {
                v5 = (uint32_t)(((v5 << 4) + (uint64_t)v9 - (uint64_t)v4) >> 4) & v3;
                v10 = v5 << 4;
                v11 = *(uint64_u *)(((char *)(v4)) + v10);
                v8 = v11 != 0;
            } while (v11 != 0 && v11 != a2);
        }
        if (v8 != 0 && *(uint64_u *)(((char *)(v4)) + (v5 << 4) + 8) != 0) {
            return (uint64_t)v4;
        }
    }
    v12 = (struct class_14630c930 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630c930_vtbl *)((void *)&g_14630c930));
        v12->f0x8_16 = 0;
        v12->f0x10_64 = 0;
        v12->f0x18_8 = 0;
    }
    local_48 = a2;
    if (!v2) {
        v13 = v1 - 1;
        v4 = (void *)a3->f0x8_64;
        v14 = v13 & (uint32_t)a2;
        v15 = *(uint64_u *)(((char *)(v4)) + (v14 << 4));
        v16 = v15 != 0;
        if (((v15 != a2) & v16) != 1) {
            v17 = v16;
        } else {
            v18 = ((char *)(v4)) + 16;
            do {
                v14 = (uint32_t)(((v14 << 4) + (uint64_t)v18 - (uint64_t)v4) >> 4) & v13;
                v19 = v14 << 4;
                v20 = *(uint64_u *)(((char *)(v4)) + v19);
                v17 = v20 != 0;
            } while (v20 != 0 && v20 != a2);
        }
        if (v17 != 0) {
            return (uint64_t)v4;
        }
    }
    v4 = (void *)sub_140c27880(a3, ((struct s_1400155c0_1 *)(local_40)), &local_48);
    if (__builtin_expect(!!(*(uint8_t *)&local_40[16] != 1), 0)) {
        return (uint64_t)v4;
    }
    v4 = *(ptr_u *)local_40;
    *(ptr_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)&local_40[12] << 4) + 8) = v12;
    return (uint64_t)v4;
}

uint64_t class_14630c930::vf0(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v5, v8;
    uint16_t v3;
    void *v6, *v7;
    uint8_t local_50[10];
    uint8_t local_40[10];

    *(uint64_u *)local_40 = this->f0x10_64;
    *(uint16_u *)&local_40[8] = this->f0x8_16;
    v1 = a3->f0x0_64;
    v2 = a3->f0x8_64;
    if (v1 == 0) {
        ((fn_t)v2)(local_50, local_40);
    } else {
        ((fn_t)v2)(local_50, v1, local_40);
    }
    v3 = *(uint16_u *)&local_50[8];
    v4 = this->f0x10_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    v5 = (uint64_t)v3 * 60;
    v6 = (void *)sub_144f97130(v5);
    if (v6 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v7 = v6;
            v8 = v5;
            do {
                sub_1429b5df0(v7);
                v7 = ((char *)(v7)) + 60;
                v8 = v8 - 60;
            } while (v8 != 0);
        }
        this->f0x10_64 = (uint64_t)v6;
        this->f0x8_16 = v3;
        v6 = (void *)memcpy(v6, ((void *)(*(uint64_u *)local_50)), v5);
    }
    return (uint64_t)v6;
}

uint64_t class_14630c930::vf2(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v7;
    uint16_t v3;
    void *v5, *v6;
    uint8_t local_40[10];

    v1 = a3->f0x0_64;
    v2 = a3->f0x8_64;
    if (v1 == 0) {
        ((fn_t)v2)(local_40, v1);
    } else {
        ((fn_t)v2)(local_40, v1);
    }
    v3 = *(uint16_u *)&local_40[8];
    v4 = (uint64_t)v3 * 60;
    v5 = (void *)sub_144f97130(v4);
    if (v5 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v6 = v5;
            v7 = v4;
            do {
                sub_1429b5df0(v6);
                v6 = ((char *)(v6)) + 60;
                v7 = v7 - 60;
            } while (v7 != 0);
        }
        this->f0x10_64 = (uint64_t)v5;
        this->f0x8_16 = v3;
        v5 = (void *)memcpy(v5, ((void *)(*(uint64_u *)local_40)), v4);
    }
    return (uint64_t)v5;
}

struct class_14630c930 *class_14630c930::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14630c930_vtbl *)((void *)&g_14630c930));
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
        this->f0x10_64 = 0;
        this->f0x8_16 = 0;
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void *sub_1429b5df0(void *a1)
{
    *(v256_u *)(((char *)(a1)) + 25) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    return a1;
}

struct class_14630c8c0 *class_14630c8c0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}
