#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1429c7170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/scene/scene_140070340.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/audio/audio_140193c00.h"
#include "americas/src/sub_story/game/scene/scene_1401f6780.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1570.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6bbb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411174c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/streaming/streaming_142887500.h"
#include "americas/src/sub_story/game/script/script_1428a13e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14298b0e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142990a90.h"
#include "americas/src/sub_story/game/peds/peds_14299ec00.h"
#include "americas/src/sub_story/game/audio/audio_1429a1580.h"
#include "americas/src/sub_story/game/renderer/renderer_1429a1f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1429ad840.h"
#include "americas/src/sub_story/game/renderer/renderer_1429b63e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void class_14630baa0::dtor()
{
    void *v1, *v3, *v6, *v8, *v10, *v13, *v15, *v18, *v20;
    uint32_t v2, v4, v5, v7, v9, v11, v12, v14, v16, v19, v21, v22;
    uint64_t v17;

    this->vt = ((struct class_14630baa0_vtbl *)((void *)&g_14630baa0));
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
    this->vt = ((struct class_14630baa0_vtbl *)((void *)&g_1461d20e0));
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

uint64_t sub_1429c72f0(uint64_t a1, struct s_1429c72f0_1 *a2, struct s_1429c72f0_2 *a3)
{
    uint32_t v1, v3, v15;
    bool v2;
    void *v4, *v9, *v20;
    uint64_t v5, v6, v10, v11, v16, v17, v21, v22;
    uint8_t v7, v8, v18, v19;
    struct class_14630bb20 *v12;
    struct s_1429c72f0_32 *v13;
    uint128_t v14;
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
    v12 = (struct class_14630bb20 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630bb20_vtbl *)((void *)&g_14630bb20));
        v12->f0x8_16 = 0;
        v13 = (struct s_1429c72f0_32 *)sub_144f97130(20);
        if (v13 == NULL) {
            v12->f0x10_64 = 0;
        } else {
            v12->f0x10_64 = (uint64_t)v13;
            v13->f0x10_32 = a2->f0x10_32;
            v14 = *(uint128_u *)a2;
            v12->f0x8_16 = 1;
            v12->f0x18_8 = 1;
            *(uint128_u *)v13 = v14;
        }
    }
    local_50 = a1;
    if (!v2) {
        v15 = v1 - 1;
        v4 = (void *)a3->f0x8_64;
        v16 = v15 & (uint32_t)a1;
        v17 = *(uint64_u *)(((char *)(v4)) + (v16 << 4));
        v18 = v17 != 0;
        if (((v17 != a1) & v18) != 1) {
            v19 = v18;
        } else {
            v20 = ((char *)(v4)) + 16;
            do {
                v16 = (uint32_t)(((v16 << 4) + (uint64_t)v20 - (uint64_t)v4) >> 4) & v15;
                v21 = v16 << 4;
                v22 = *(uint64_u *)(((char *)(v4)) + v21);
                v19 = v22 != 0;
            } while (v22 != 0 && v22 != a1);
        }
        if (v19 != 0) {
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

int32_t sub_1429c7490(struct s_1429c7490_0 *a1, uint16_t a2, struct s_1429c7490_2 *a3)
{
    uint32_t v1, v2, v3;
    uint8_t local_24[20];

    if (a2 == 0) {
        sub_1429c8d50(((struct s_1428ab0a0_0 *)(local_24)));
        *(uint128_u *)a3 = *(uint128_u *)local_24;
        v1 = *(uint32_u *)&local_24[16];
        a3->f0x10_32 = v1;
        v2 = v1;
    } else {
        v3 = a1->f0x10_32;
        a3->f0x10_32 = v3;
        *(uint128_u *)a3 = *(uint128_u *)a1;
        v2 = v3;
    }
    return v2;
}

uint64_t sub_1429c74d0(uint64_t a1, struct s_1429c74d0_1 *a2, struct s_1429c74d0_2 *a3)
{
    uint32_t v1, v3, v19;
    bool v2;
    void *v4, *v9, *v15, *v24;
    uint64_t v5, v6, v10, v11, v14, v16, v17, v20, v21, v25, v26;
    uint8_t v7, v8, v22, v23;
    struct class_14630bbc0 *v12;
    int16_t v13;
    struct s_1429c74d0_32 *v18;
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
    v12 = (struct class_14630bbc0 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630bbc0_vtbl *)((void *)&g_14630bbc0));
        v12->f0x8_16 = 0;
        v13 = a2->f0x30_16;
        if (v13 == 0) {
            v12->f0x10_64 = 0;
            v12->f0x18_8 = 0;
        } else {
            v14 = (uint64_t)v13 << 2;
            local_68 = v14;
            v15 = (void *)sub_144f97130(v14);
            if (v15 == NULL) {
                v12->f0x10_64 = 0;
            } else {
                local_78 = (uint64_t)a2;
                local_70 = (uint64_t)a3;
                v16 = (uint32_t)v13 << 2;
                v17 = 0;
                do {
                    sub_1405d1570(((char *)(v15)) + v17);
                    v17 = v17 + 4;
                } while (v16 != v17);
                v18 = (struct s_1429c74d0_32 *)local_78;
                v12->f0x10_64 = (uint64_t)v15;
                memcpy(v15, ((void *)(v18->f0x28_64)), local_68);
                a3 = (struct s_1429c74d0_2 *)local_70;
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

void sub_1429c76d0(void *a1, uint64_t a2, struct s_1429c76d0_2 *a3)
{
    uint64_t v1, v2, v4, v8, v9, v14;
    void *v3, *v5, *v10, *v11;
    uint32_t v6, v12, v13;
    int16_t v7;

    v1 = a3->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0x28_64 = 0;
    a3->f0x30_32 = 0;
    if ((uint16_t)a2 == 0) {
        return;
    }
    v2 = (uint32_t)(uint16_t)a2 << 2;
    v3 = (void *)sub_144d9c140(4, v2);
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            sub_1405d1570(v5);
        }
        v4 = v4 + 4;
    } while (v2 != v4);
    a3->f0x32_16 = a2;
    a3->f0x28_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v6 = a3->f0x30_16;
    v7 = a2;
    v8 = 0;
    do {
        if ((uint16_t)v6 != v7) goto continue_b13;
        v9 = (uint64_t)v7 << 2;
        v10 = (void *)sub_144d9c140(4, v9 + 64);
        memcpy(v10, v3, v9);
        v11 = ((char *)(v10)) + v9;
        if (v10 != NULL) {
            sub_1405d1570(v11);
        }
        v12 = (uint32_t)v7 + 16;
        sub_1405d1570(((char *)(v11)) + 4);
        sub_1405d1570(((char *)(v11)) + 8);
        sub_1405d1570(((char *)(v11)) + 12);
        sub_1405d1570(((char *)(v11)) + 16);
        sub_1405d1570(((char *)(v11)) + 20);
        sub_1405d1570(((char *)(v11)) + 24);
        sub_1405d1570(((char *)(v11)) + 28);
        sub_1405d1570(((char *)(v11)) + 32);
        sub_1405d1570(((char *)(v11)) + 36);
        sub_1405d1570(((char *)(v11)) + 40);
        sub_1405d1570(((char *)(v11)) + 44);
        sub_1405d1570(((char *)(v11)) + 48);
        sub_1405d1570(((char *)(v11)) + 52);
        sub_1405d1570(((char *)(v11)) + 56);
        sub_1405d1570(((char *)(v11)) + 60);
        sub_144d9c130(((uint64_t)(v3)));
        a3->f0x32_16 = v12;
        a3->f0x28_64 = (uint64_t)v10;
        v6 = a3->f0x30_16;
        v3 = v10;
        v7 = v12;
    continue_b13:
        v13 = v6 + 1;
        a3->f0x30_16 = v13;
        v14 = v8 + 1;
        *(uint32_u *)(((char *)(v3)) + ((uint64_t)(uint16_t)v6 << 2)) = *(uint32_u *)(((char *)(a1)) + (v8 << 2));
        v6 = v13;
        v8 = v14;
    } while ((uint16_t)a2 != v8);
    return;
}

uint64_t sub_1429c7880(uint64_t a1, struct s_1429c7880_1 *a2, struct s_1429c7880_2 *a3)
{
    uint32_t v1, v3, v19;
    bool v2;
    void *v4, *v9, *v15, *v24;
    uint64_t v5, v6, v10, v11, v14, v16, v17, v20, v21, v25, v26;
    uint8_t v7, v8, v22, v23;
    struct class_14630bc10 *v12;
    int16_t v13;
    struct s_1429c7880_32 *v18;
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
    v12 = (struct class_14630bc10 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630bc10_vtbl *)((void *)&g_14630bc10));
        v12->f0x8_16 = 0;
        v13 = a2->f0x40_16;
        if (v13 == 0) {
            v12->f0x10_64 = 0;
            v12->f0x18_8 = 0;
        } else {
            v14 = ((uint64_t)v13 << 2) + ((uint64_t)v13 << 3);
            local_68 = v14;
            v15 = (void *)sub_144f97130(v14);
            if (v15 == NULL) {
                v12->f0x10_64 = 0;
            } else {
                local_70 = (uint64_t)a3;
                local_78 = (uint64_t)a2;
                v16 = (uint64_t)((uint32_t)v13 << 2) * 3;
                v17 = 0;
                do {
                    sub_14055fef0(((struct s_14002aae0_0 *)(((char *)(v15)) + v17)));
                    v17 = v17 + 12;
                } while (v16 != v17);
                v18 = (struct s_1429c7880_32 *)local_78;
                v12->f0x10_64 = (uint64_t)v15;
                memcpy(v15, ((void *)(v18->f0x38_64)), local_68);
                a3 = (struct s_1429c7880_2 *)local_70;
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

void sub_1429c7a80(void *a1, uint64_t a2, struct s_1429c7a80_2 *a3)
{
    uint64_t v1, v2, v4, v6, v8, v10, v11, v12, v14;
    void *v3, *v5, *v13, *v15, *v16, *v17;
    uint16_t v7, v9;

    v1 = a3->f0x38_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0x38_64 = 0;
    a3->f0x40_32 = 0;
    if ((uint16_t)a2 == 0) {
        return;
    }
    v2 = (uint64_t)((uint32_t)(uint16_t)a2 << 2) * 3;
    v3 = (void *)sub_144d9c140(4, v2);
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            sub_14055fef0(((struct s_14002aae0_0 *)(v5)));
        }
        v4 = v4 + 12;
    } while (v2 != v4);
    a3->f0x42_16 = a2;
    a3->f0x38_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v6 = (uint64_t)(uint16_t)a2 * 12 - 12;
    v7 = a2;
    v8 = 0;
    for (;;) {
        v9 = a3->f0x40_16;
        if (v9 != v7) {
            v10 = v9;
        } else {
            v11 = v7;
            v12 = v11 << 2;
            v13 = (void *)sub_144d9c140(4, (v12 + 64) * 3);
            v14 = v12 + (v11 << 3);
            memcpy(v13, v3, v14);
            v15 = ((char *)(v13)) + v14;
            if (v13 != NULL) {
                sub_14055fef0(((struct s_14002aae0_0 *)(v15)));
            }
            sub_14055fef0(((struct s_14002aae0_0 *)(((char *)(v15)) + 12)));
            sub_14055fef0(((struct s_14002aae0_0 *)(((char *)(v15)) + 24)));
            sub_14055fef0(((struct s_14002aae0_0 *)(((char *)(v15)) + 36)));
            sub_14055fef0(((struct s_14002aae0_0 *)(((char *)(v15)) + 48)));
            sub_14055fef0(((struct s_14002aae0_0 *)(((char *)(v15)) + 60)));
            sub_14055fef0(((struct s_14002aae0_0 *)(((char *)(v15)) + 72)));
            sub_14055fef0(((struct s_14002aae0_0 *)(((char *)(v15)) + 84)));
            sub_14055fef0(((struct s_14002aae0_0 *)(((char *)(v15)) + 96)));
            sub_14055fef0(((struct s_14002aae0_0 *)(((char *)(v15)) + 108)));
            sub_14055fef0(((struct s_14002aae0_0 *)(((char *)(v15)) + 120)));
            sub_14055fef0(((struct s_14002aae0_0 *)(((char *)(v15)) + 132)));
            sub_14055fef0(((struct s_14002aae0_0 *)(((char *)(v15)) + 144)));
            sub_14055fef0(((struct s_14002aae0_0 *)(((char *)(v15)) + 156)));
            sub_14055fef0(((struct s_14002aae0_0 *)(((char *)(v15)) + 168)));
            sub_14055fef0(((struct s_14002aae0_0 *)(((char *)(v15)) + 180)));
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a3->f0x42_16 = v7 + 16;
            a3->f0x38_64 = (uint64_t)v13;
            v10 = a3->f0x40_16;
            v3 = v13;
        }
        v16 = ((char *)(a1)) + v8;
        a3->f0x40_16 = v10 + 1;
        v17 = ((char *)(v3)) + (uint64_t)(uint16_t)v10 * 12;
        *(uint32_u *)(((char *)(v17)) + 8) = *(uint32_u *)(((char *)(v16)) + 8);
        *(uint64_u *)v17 = *(uint64_u *)v16;
        if (v6 == v8) break;
        v7 = a3->f0x42_16;
        v3 = (void *)a3->f0x38_64;
        v8 = v8 + 12;
    }
    return;
}

uint64_t sub_1429c7c70(uint64_t a1, struct s_1429c7c70_1 *a2, struct s_1429c7c70_2 *a3)
{
    uint32_t v1, v3, v13, v19;
    bool v2;
    void *v4, *v9, *v16, *v24;
    uint64_t v5, v6, v10, v11, v15, v17, v20, v21, v25, v26;
    uint8_t v7, v8, v22, v23;
    struct class_14630bc60 *v12;
    uint16_t v14;
    struct s_1429c7c70_32 *v18;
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
    v12 = (struct class_14630bc60 *)sub_144f97130(32);
    if (v12 == NULL) {
        v13 = v1;
    } else {
        v12->vt = ((struct class_14630bc60_vtbl *)((void *)&g_14630bc60));
        v12->f0x8_16 = 0;
        v14 = a2->f0x50_16;
        if (v14 == 0) {
            v12->f0x10_64 = 0;
            v13 = v1;
            v12->f0x18_8 = 0;
        } else {
            local_68 = (uint64_t)a2;
            v15 = (uint32_t)v14 << 4;
            v16 = (void *)sub_144f97130(v15);
            if (v16 == NULL) {
                v12->f0x10_64 = 0;
                v13 = v1;
            } else {
                local_70 = (uint64_t)a3;
                local_78 = v1;
                v17 = 0;
                do {
                    sub_1411174c0(((struct s_1402e1a80_40 *)(((char *)(v16)) + v17)));
                    v17 = v17 + 16;
                } while (v15 != v17);
                v18 = (struct s_1429c7c70_32 *)local_68;
                v12->f0x10_64 = (uint64_t)v16;
                memcpy(v16, ((void *)(v18->f0x48_64)), v15);
                a3 = (struct s_1429c7c70_2 *)local_70;
                v13 = local_78;
                v12->f0x8_16 = v14;
                v12->f0x18_8 = 0;
            }
        }
    }
    local_60 = a1;
    if (!v2) {
        v19 = v13 - 1;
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

void sub_1429c7e70(void *a1, uint64_t a2, struct s_1429c7e70_2 *a3)
{
    uint64_t v1, v2, v4, v6, v8, v10, v13;
    void *v3, *v5, *v12, *v14;
    uint16_t v7, v9;
    uint32_t v11;

    v1 = a3->f0x48_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0x48_64 = 0;
    a3->f0x50_32 = 0;
    if ((uint16_t)a2 == 0) {
        return;
    }
    v2 = (uint32_t)(uint16_t)a2 << 4;
    v3 = (void *)sub_144d9c140(4, v2);
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            sub_1411174c0(((struct s_1402e1a80_40 *)(v5)));
        }
        v4 = v4 + 16;
    } while (v2 != v4);
    a3->f0x52_16 = a2;
    a3->f0x48_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v6 = v2 - 16;
    v7 = a2;
    v8 = 0;
    for (;;) {
        v9 = a3->f0x50_16;
        if (v9 != v7) {
            v10 = v9;
        } else {
            v11 = (uint64_t)v7 + 16;
            v12 = (void *)sub_144d9c140(4, v11 << 4);
            v13 = (uint32_t)v7 << 4;
            memcpy(v12, v3, v13);
            v14 = ((char *)(v12)) + v13;
            if (v12 != NULL) {
                sub_1411174c0(((struct s_1402e1a80_40 *)(v14)));
            }
            sub_1411174c0(((struct s_1402e1a80_40 *)(((char *)(v14)) + 16)));
            sub_1411174c0(((struct s_1402e1a80_40 *)(((char *)(v14)) + 32)));
            sub_1411174c0(((struct s_1402e1a80_40 *)(((char *)(v14)) + 48)));
            sub_1411174c0(((struct s_1402e1a80_40 *)(((char *)(v14)) + 64)));
            sub_1411174c0(((struct s_1402e1a80_40 *)(((char *)(v14)) + 80)));
            sub_1411174c0(((struct s_1402e1a80_40 *)(((char *)(v14)) + 96)));
            sub_1411174c0(((struct s_1402e1a80_40 *)(((char *)(v14)) + 112)));
            sub_1411174c0(((struct s_1402e1a80_40 *)(((char *)(v14)) + 128)));
            sub_1411174c0(((struct s_1402e1a80_40 *)(((char *)(v14)) + 144)));
            sub_1411174c0(((struct s_1402e1a80_40 *)(((char *)(v14)) + 160)));
            sub_1411174c0(((struct s_1402e1a80_40 *)(((char *)(v14)) + 176)));
            sub_1411174c0(((struct s_1402e1a80_40 *)(((char *)(v14)) + 192)));
            sub_1411174c0(((struct s_1402e1a80_40 *)(((char *)(v14)) + 208)));
            sub_1411174c0(((struct s_1402e1a80_40 *)(((char *)(v14)) + 224)));
            sub_1411174c0(((struct s_1402e1a80_40 *)(((char *)(v14)) + 240)));
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a3->f0x52_16 = v11;
            a3->f0x48_64 = (uint64_t)v12;
            v10 = a3->f0x50_16;
            v3 = v12;
        }
        a3->f0x50_16 = v10 + 1;
        *(uint128_u *)(((char *)(v3)) + ((uint32_t)(uint16_t)v10 << 4)) = *(uint128_u *)(((char *)(a1)) + v8);
        if (v6 == v8) break;
        v7 = a3->f0x52_16;
        v3 = (void *)a3->f0x48_64;
        v8 = v8 + 16;
    }
    return;
}

uint64_t sub_1429c8050(uint64_t a1, struct s_1429c8050_1 *a2, struct s_1429c8050_2 *a3)
{
    uint32_t v1, v3, v17;
    bool v2;
    void *v4, *v9, *v15, *v22;
    uint64_t v5, v6, v10, v11, v14, v18, v19, v23, v24;
    uint8_t v7, v8, v20, v21;
    struct class_14630bcb0 *v12;
    uint16_t v13;
    struct s_1429c8050_32 *v16;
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
    v12 = (struct class_14630bcb0 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630bcb0_vtbl *)((void *)&g_14630bcb0));
        v12->f0x8_16 = 0;
        v13 = a2->f0x60_16;
        if (v13 == 0) {
            v12->f0x10_64 = 0;
            v12->f0x18_8 = 0;
        } else {
            local_68 = (uint64_t)a2;
            v14 = (uint32_t)v13 << 4;
            v15 = (void *)sub_144f97130(v14);
            if (v15 == NULL) {
                v12->f0x10_64 = 0;
            } else {
                memset(v15, 0, v14);
                v16 = (struct s_1429c8050_32 *)local_68;
                v12->f0x10_64 = (uint64_t)v15;
                memcpy(v15, ((void *)(v16->f0x58_64)), v14);
                v12->f0x8_16 = v13;
                v12->f0x18_8 = 0;
            }
        }
    }
    local_60 = a1;
    if (!v2) {
        v17 = v1 - 1;
        v4 = (void *)a3->f0x8_64;
        v18 = v17 & (uint32_t)a1;
        v19 = *(uint64_u *)(((char *)(v4)) + (v18 << 4));
        v20 = v19 != 0;
        if (((v19 != a1) & v20) != 1) {
            v21 = v20;
        } else {
            v22 = ((char *)(v4)) + 16;
            do {
                v18 = (uint32_t)(((v18 << 4) + (uint64_t)v22 - (uint64_t)v4) >> 4) & v17;
                v23 = v18 << 4;
                v24 = *(uint64_u *)(((char *)(v4)) + v23);
                v21 = v24 != 0;
            } while (v24 != 0 && v24 != a1);
        }
        if (v21 != 0) {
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

void sub_1429c8230(void *a1, uint64_t a2, struct s_1429c8230_2 *a3)
{
    uint64_t v1, v2, v4, v6, v8, v10, v13, v14;
    void *v3, *v5, *v12;
    uint16_t v7, v9;
    uint32_t v11;

    v1 = a3->f0x58_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0x58_64 = 0;
    a3->f0x60_32 = 0;
    if ((uint16_t)a2 == 0) {
        return;
    }
    v2 = (uint32_t)(uint16_t)a2 << 4;
    v3 = (void *)sub_144d9c140(4, v2);
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            *(uint128_u *)v5 = 0;
        }
        v4 = v4 + 16;
    } while (v2 != v4);
    a3->f0x62_16 = a2;
    a3->f0x58_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v6 = v2 - 16;
    v7 = a2;
    v8 = 0;
    for (;;) {
        v9 = a3->f0x60_16;
        if (v9 != v7) {
            v10 = v9;
        } else {
            v11 = (uint64_t)v7 + 16;
            v12 = (void *)sub_144d9c140(4, v11 << 4);
            v13 = (uint32_t)v7 << 4;
            memcpy(v12, v3, v13);
            v14 = v13 + (uint64_t)v12;
            if (v12 != NULL) {
                *(uint128_u *)v14 = 0;
            }
            *(v256_u *)(v14 + 16) = v256(0, 0, 0, 0);
            *(v256_u *)(v14 + 48) = v256(0, 0, 0, 0);
            *(v256_u *)(v14 + 80) = v256(0, 0, 0, 0);
            *(v256_u *)(v14 + 112) = v256(0, 0, 0, 0);
            *(v256_u *)(v14 + 144) = v256(0, 0, 0, 0);
            *(v256_u *)(v14 + 176) = v256(0, 0, 0, 0);
            *(v256_u *)(v14 + 208) = v256(0, 0, 0, 0);
            *(uint128_u *)(v14 + 240) = 0;
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a3->f0x62_16 = v11;
            a3->f0x58_64 = (uint64_t)v12;
            v10 = a3->f0x60_16;
            v3 = v12;
        }
        a3->f0x60_16 = v10 + 1;
        *(uint128_u *)(((char *)(v3)) + ((uint32_t)(uint16_t)v10 << 4)) = *(uint128_u *)(((char *)(a1)) + v8);
        if (v6 == v8) break;
        v7 = a3->f0x62_16;
        v3 = (void *)a3->f0x58_64;
        v8 = v8 + 16;
    }
    return;
}

uint64_t sub_1429c83c0(uint64_t a1, struct s_1429c83c0_1 *a2, struct s_1429c83c0_2 *a3)
{
    uint32_t v1, v3, v17;
    bool v2;
    void *v4, *v9, *v15, *v22;
    uint64_t v5, v6, v10, v11, v14, v18, v19, v23, v24;
    uint8_t v7, v8, v20, v21;
    struct class_14630bcb0 *v12;
    uint16_t v13;
    struct s_1429c83c0_32 *v16;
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
    v12 = (struct class_14630bcb0 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630bcb0_vtbl *)((void *)&g_14630bcb0));
        v12->f0x8_16 = 0;
        v13 = a2->f0x70_16;
        if (v13 == 0) {
            v12->f0x10_64 = 0;
            v12->f0x18_8 = 0;
        } else {
            local_68 = (uint64_t)a2;
            v14 = (uint32_t)v13 << 4;
            v15 = (void *)sub_144f97130(v14);
            if (v15 == NULL) {
                v12->f0x10_64 = 0;
            } else {
                memset(v15, 0, v14);
                v16 = (struct s_1429c83c0_32 *)local_68;
                v12->f0x10_64 = (uint64_t)v15;
                memcpy(v15, ((void *)(v16->f0x68_64)), v14);
                v12->f0x8_16 = v13;
                v12->f0x18_8 = 0;
            }
        }
    }
    local_60 = a1;
    if (!v2) {
        v17 = v1 - 1;
        v4 = (void *)a3->f0x8_64;
        v18 = v17 & (uint32_t)a1;
        v19 = *(uint64_u *)(((char *)(v4)) + (v18 << 4));
        v20 = v19 != 0;
        if (((v19 != a1) & v20) != 1) {
            v21 = v20;
        } else {
            v22 = ((char *)(v4)) + 16;
            do {
                v18 = (uint32_t)(((v18 << 4) + (uint64_t)v22 - (uint64_t)v4) >> 4) & v17;
                v23 = v18 << 4;
                v24 = *(uint64_u *)(((char *)(v4)) + v23);
                v21 = v24 != 0;
            } while (v24 != 0 && v24 != a1);
        }
        if (v21 != 0) {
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

void sub_1429c85a0(void *a1, uint64_t a2, struct s_1429c85a0_2 *a3)
{
    uint64_t v1, v2, v4, v6, v8, v10, v13, v14;
    void *v3, *v5, *v12;
    uint16_t v7, v9;
    uint32_t v11;

    v1 = a3->f0x68_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0x68_64 = 0;
    a3->f0x70_32 = 0;
    if ((uint16_t)a2 == 0) {
        return;
    }
    v2 = (uint32_t)(uint16_t)a2 << 4;
    v3 = (void *)sub_144d9c140(4, v2);
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            *(uint128_u *)v5 = 0;
        }
        v4 = v4 + 16;
    } while (v2 != v4);
    a3->f0x72_16 = a2;
    a3->f0x68_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v6 = v2 - 16;
    v7 = a2;
    v8 = 0;
    for (;;) {
        v9 = a3->f0x70_16;
        if (v9 != v7) {
            v10 = v9;
        } else {
            v11 = (uint64_t)v7 + 16;
            v12 = (void *)sub_144d9c140(4, v11 << 4);
            v13 = (uint32_t)v7 << 4;
            memcpy(v12, v3, v13);
            v14 = v13 + (uint64_t)v12;
            if (v12 != NULL) {
                *(uint128_u *)v14 = 0;
            }
            *(v256_u *)(v14 + 16) = v256(0, 0, 0, 0);
            *(v256_u *)(v14 + 48) = v256(0, 0, 0, 0);
            *(v256_u *)(v14 + 80) = v256(0, 0, 0, 0);
            *(v256_u *)(v14 + 112) = v256(0, 0, 0, 0);
            *(v256_u *)(v14 + 144) = v256(0, 0, 0, 0);
            *(v256_u *)(v14 + 176) = v256(0, 0, 0, 0);
            *(v256_u *)(v14 + 208) = v256(0, 0, 0, 0);
            *(uint128_u *)(v14 + 240) = 0;
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a3->f0x72_16 = v11;
            a3->f0x68_64 = (uint64_t)v12;
            v10 = a3->f0x70_16;
            v3 = v12;
        }
        a3->f0x70_16 = v10 + 1;
        *(uint128_u *)(((char *)(v3)) + ((uint32_t)(uint16_t)v10 << 4)) = *(uint128_u *)(((char *)(a1)) + v8);
        if (v6 == v8) break;
        v7 = a3->f0x72_16;
        v3 = (void *)a3->f0x68_64;
        v8 = v8 + 16;
    }
    return;
}

uint64_t class_14630bc80__vf1(uint64_t a1, uint64_t a2, struct s_1429c8730_2 *a3)
{
    uint32_t v1, v3, v13;
    bool v2;
    void *v4, *v9, *v18;
    uint64_t v5, v6, v10, v11, v14, v15, v19, v20;
    uint8_t v7, v8, v16, v17;
    struct class_14630bcb0 *v12;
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
    v12 = (struct class_14630bcb0 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630bcb0_vtbl *)((void *)&g_14630bcb0));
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

uint64_t class_14630bcb0::vf0(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v5;
    uint16_t v3;
    void *v6;
    uint8_t local_40[10];
    uint8_t local_30[10];

    *(uint64_u *)local_30 = this->f0x10_64;
    *(uint16_u *)&local_30[8] = this->f0x8_16;
    v1 = a3->f0x0_64;
    v2 = a3->f0x8_64;
    if (v1 == 0) {
        ((fn_t)v2)(local_40, local_30);
    } else {
        ((fn_t)v2)(local_40, v1, local_30);
    }
    v3 = *(uint16_u *)&local_40[8];
    v4 = this->f0x10_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    v5 = (uint32_t)v3 << 4;
    v6 = (void *)sub_144f97130(v5);
    if (v6 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            memset(v6, 0, v5);
        }
        this->f0x10_64 = (uint64_t)v6;
        this->f0x8_16 = v3;
        v6 = (void *)memcpy(v6, ((void *)(*(uint64_u *)local_40)), v5);
    }
    return (uint64_t)v6;
}

uint64_t class_14630bcb0::vf2(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4;
    uint16_t v3;
    void *v5;
    uint8_t local_30[10];

    v1 = a3->f0x0_64;
    v2 = a3->f0x8_64;
    if (v1 == 0) {
        ((fn_t)v2)(local_30, v1);
    } else {
        ((fn_t)v2)(local_30, v1);
    }
    v3 = *(uint16_u *)&local_30[8];
    v4 = (uint32_t)v3 << 4;
    v5 = (void *)sub_144f97130(v4);
    if (v5 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            memset(v5, 0, v4);
        }
        this->f0x10_64 = (uint64_t)v5;
        this->f0x8_16 = v3;
        v5 = (void *)memcpy(v5, ((void *)(*(uint64_u *)local_30)), v4);
    }
    return (uint64_t)v5;
}

struct class_14630bcb0 *class_14630bcb0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14630bcb0_vtbl *)((void *)&g_14630bcb0));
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

uint64_t class_14630baf0__vf1(uint64_t a1, uint64_t a2, struct s_1429c8a20_2 *a3)
{
    uint32_t v1, v3, v13;
    bool v2;
    void *v4, *v9, *v18;
    uint64_t v5, v6, v10, v11, v14, v15, v19, v20;
    uint8_t v7, v8, v16, v17;
    struct class_14630bb20 *v12;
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
    v12 = (struct class_14630bb20 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630bb20_vtbl *)((void *)&g_14630bb20));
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

uint64_t class_14630bb20::vf0(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v5, v8;
    uint16_t v3;
    struct s_1429c8d50_0 *v6, *v7;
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
    v5 = ((uint64_t)v3 << 2) + ((uint64_t)v3 << 4);
    v6 = (struct s_1429c8d50_0 *)sub_144f97130(v5);
    if (v6 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v7 = v6;
            v8 = (uint64_t)((uint32_t)v3 << 2) * 5;
            do {
                sub_1429c8d50(v7);
                v7 = ((struct s_1428ab0a0_0 *)(((char *)((void *)v7)) + 20));
                v8 = v8 - 20;
            } while (v8 != 0);
        }
        this->f0x10_64 = (uint64_t)v6;
        this->f0x8_16 = v3;
        v6 = (struct s_1429c8d50_0 *)memcpy(v6, ((void *)(*(uint64_u *)local_50)), v5);
    }
    return (uint64_t)v6;
}

uint64_t class_14630bb20::vf2(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v7;
    uint16_t v3;
    struct s_1429c8d50_0 *v5, *v6;
    uint8_t local_40[10];

    v1 = a3->f0x0_64;
    v2 = a3->f0x8_64;
    if (v1 == 0) {
        ((fn_t)v2)(local_40, v1);
    } else {
        ((fn_t)v2)(local_40, v1);
    }
    v3 = *(uint16_u *)&local_40[8];
    v4 = ((uint64_t)v3 << 2) + ((uint64_t)v3 << 4);
    v5 = (struct s_1429c8d50_0 *)sub_144f97130(v4);
    if (v5 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v6 = v5;
            v7 = (uint64_t)((uint32_t)v3 << 2) * 5;
            do {
                sub_1429c8d50(v6);
                v6 = ((struct s_1428ab0a0_0 *)(((char *)((void *)v6)) + 20));
                v7 = v7 - 20;
            } while (v7 != 0);
        }
        this->f0x10_64 = (uint64_t)v5;
        this->f0x8_16 = v3;
        v5 = (struct s_1429c8d50_0 *)memcpy(v5, ((void *)(*(uint64_u *)local_40)), v4);
    }
    return (uint64_t)v5;
}

struct class_14630bb20 *class_14630bb20::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14630bb20_vtbl *)((void *)&g_14630bb20));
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

struct s_1429c8d50_0 *sub_1429c8d50(struct s_1429c8d50_0 *a1)
{
    a1->f0x10_32 = 0;
    a1->f0x0_64 = 0;
    a1->f0x6_64 = 0;
    return a1;
}

struct class_14630baa0 *class_14630baa0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}
