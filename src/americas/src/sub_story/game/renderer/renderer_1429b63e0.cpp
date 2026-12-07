#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1429b63e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140092e40.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/script/script_1400c69e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7570.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/audio/audio_140193c00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401ce460.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14032ad40.h"
#include "americas/src/sub_story/game/text/text_140343e30.h"
#include "americas/src/sub_story/game/peds/peds_14053dce0.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/physics/physics_14062fcb0.h"
#include "americas/src/sub_story/game/network/network_14068df40.h"
#include "americas/src/sub_story/game/control/control_1406f8830.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ff670.h"
#include "americas/src/sub_story/game/scene/scene_14095c7b0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9cf50.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6bbb0.h"
#include "americas/src/sub_story/game/scene/scene_1410a0170.h"
#include "americas/src/sub_story/game/renderer/renderer_141116f00.h"
#include "americas/src/sub_story/game/text/text_14127e940.h"
#include "americas/src/sub_story/game/network/network_1412c4d70.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/3rdparty/tls/tls_1421591b3.h"
#include "americas/src/sub_story/game/script/script_142893360.h"
#include "americas/src/sub_story/game/streaming/streaming_14298b0e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142990a90.h"
#include "americas/src/sub_story/game/peds/peds_14299ec00.h"
#include "americas/src/sub_story/game/renderer/renderer_14299fa10.h"
#include "americas/src/sub_story/game/renderer/renderer_1429a2b90.h"
#include "americas/src/sub_story/game/renderer/renderer_1429a7830.h"
#include "americas/src/sub_story/game/renderer/renderer_1429a81a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1429a8eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1429aa210.h"
#include "americas/src/sub_story/game/renderer/renderer_1429b1590.h"
#include "americas/src/sub_story/game/renderer/renderer_1429b32d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void class_14630c7f0::dtor()
{
    void *v1, *v3, *v6, *v8, *v10, *v13, *v15, *v18, *v20;
    uint32_t v2, v4, v5, v7, v9, v11, v12, v14, v16, v19, v21, v22;
    uint64_t v17;

    this->vt = ((struct class_14630c7f0_vtbl *)((void *)&g_14630c7f0));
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
    this->vt = ((struct class_14630c7f0_vtbl *)((void *)&g_1461d20e0));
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

uint64_t sub_1429b6560(uint64_t a1, struct s_1429b6560_1 *a2, struct s_1429b6560_2 *a3)
{
    uint32_t v1, v3, v13, v19;
    bool v2;
    void *v4, *v9, *v16, *v18, *v24;
    uint64_t v5, v6, v10, v11, v15, v17, v20, v21, v25, v26;
    uint8_t v7, v8, v22, v23;
    struct class_14630c860 *v12;
    uint16_t v14;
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
    v12 = (struct class_14630c860 *)sub_144f97130(32);
    if (v12 == NULL) {
        v13 = v1;
    } else {
        v12->vt = ((struct class_14630c860_vtbl *)((void *)&g_14630c860));
        v12->f0x8_16 = 0;
        v14 = a2->f0x8_16;
        if (v14 == 0) {
            v12->f0x10_64 = 0;
            v13 = v1;
            v12->f0x18_8 = 0;
        } else {
            local_68 = (uint64_t)a2;
            v15 = (uint32_t)v14 << 6;
            v16 = (void *)sub_144f97130(v15);
            if (v16 == NULL) {
                v12->f0x10_64 = 0;
                v13 = v1;
            } else {
                local_70 = (uint64_t)a3;
                local_78 = v1;
                v17 = 0;
                do {
                    sub_1429b7ab0(((char *)(v16)) + v17);
                    v17 = v17 + 64;
                } while (v15 != v17);
                v18 = (void *)local_68;
                v12->f0x10_64 = (uint64_t)v16;
                memcpy(v16, ((void *)(*(uint64_u *)v18)), v15);
                a3 = (struct s_1429b6560_2 *)local_70;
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

void sub_1429b6760(void *a1, uint64_t a2, struct s_1429b6760_2 *a3)
{
    uint64_t v1, v2, v4, v6, v8, v10, v13;
    void *v3, *v5, *v12, *v14, *v15, *v17;
    uint16_t v7, v9;
    uint32_t v11;
    v256_t v16;

    v1 = a3->f0x0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0x0_64 = 0;
    a3->f0x8_32 = 0;
    if ((uint16_t)a2 == 0) {
        return;
    }
    v2 = (uint32_t)(uint16_t)a2 << 6;
    v3 = (void *)sub_144d9c140(8, v2);
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            sub_1429b7ab0(v5);
        }
        v4 = v4 + 64;
    } while (v2 != v4);
    a3->f0xa_16 = a2;
    a3->f0x0_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v6 = v2 - 64;
    v7 = a2;
    v8 = 0;
    for (;;) {
        v9 = a3->f0x8_16;
        if (v9 != v7) {
            v10 = v9;
        } else {
            v11 = (uint64_t)v7 + 16;
            v12 = (void *)sub_144d9c140(8, v11 << 6);
            v13 = (uint32_t)v7 << 6;
            memcpy(v12, v3, v13);
            v14 = ((char *)(v12)) + v13;
            if (v12 != NULL) {
                sub_1429b7ab0(v14);
            }
            sub_1429b7ab0(((char *)(v14)) + 64);
            sub_1429b7ab0(((char *)(v14)) + 128);
            sub_1429b7ab0(((char *)(v14)) + 192);
            sub_1429b7ab0(((char *)(v14)) + 256);
            sub_1429b7ab0(((char *)(v14)) + 320);
            sub_1429b7ab0(((char *)(v14)) + 384);
            sub_1429b7ab0(((char *)(v14)) + 448);
            sub_1429b7ab0(((char *)(v14)) + 512);
            sub_1429b7ab0(((char *)(v14)) + 576);
            sub_1429b7ab0(((char *)(v14)) + 640);
            sub_1429b7ab0(((char *)(v14)) + 704);
            sub_1429b7ab0(((char *)(v14)) + 768);
            sub_1429b7ab0(((char *)(v14)) + 832);
            sub_1429b7ab0(((char *)(v14)) + 896);
            sub_1429b7ab0(((char *)(v14)) + 960);
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a3->f0xa_16 = v11;
            a3->f0x0_64 = (uint64_t)v12;
            v10 = a3->f0x8_16;
            v3 = v12;
        }
        v15 = ((char *)(a1)) + v8;
        a3->f0x8_16 = v10 + 1;
        v16 = *(v256_u *)v15;
        v17 = ((char *)(v3)) + ((uint32_t)(uint16_t)v10 << 6);
        *(v256_u *)(((char *)(v17)) + 32) = *(v256_u *)(((char *)(v15)) + 32);
        *(v256_u *)v17 = v16;
        if (v6 == v8) break;
        v7 = a3->f0xa_16;
        v3 = (void *)a3->f0x0_64;
        v8 = v8 + 64;
    }
    return;
}

uint64_t sub_1429b6960(uint64_t a1, struct s_1429b6960_1 *a2, struct s_1429b6960_2 *a3)
{
    uint32_t v1, v3, v19;
    bool v2;
    void *v4, *v9, *v15, *v24;
    uint64_t v5, v6, v10, v11, v14, v16, v17, v20, v21, v25, v26;
    uint8_t v7, v8, v22, v23;
    struct class_14630c3f0 *v12;
    int16_t v13;
    struct s_1429b6960_32 *v18;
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
    v12 = (struct class_14630c3f0 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630c3f0_vtbl *)((void *)&g_14630c3f0));
        v12->f0x8_16 = 0;
        v13 = a2->f0x28_16;
        if (v13 == 0) {
            v12->f0x10_64 = 0;
            v12->f0x18_8 = 0;
        } else {
            v14 = ((uint64_t)v13 << 3) + ((uint64_t)v13 << 4);
            local_68 = v14;
            v15 = (void *)sub_144f97130(v14);
            if (v15 == NULL) {
                v12->f0x10_64 = 0;
            } else {
                local_70 = (uint64_t)a3;
                local_78 = (uint64_t)a2;
                v16 = (uint64_t)((uint32_t)v13 << 3) * 3;
                v17 = 0;
                do {
                    sub_14127e940(((struct s_1400f9050_43 *)(((char *)(v15)) + v17)));
                    v17 = v17 + 24;
                } while (v16 != v17);
                v18 = (struct s_1429b6960_32 *)local_78;
                v12->f0x10_64 = (uint64_t)v15;
                memcpy(v15, ((void *)(v18->f0x20_64)), local_68);
                a3 = (struct s_1429b6960_2 *)local_70;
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

void sub_1429b6b60(void *a1, uint64_t a2, struct s_1429b6b60_2 *a3)
{
    uint64_t v1, v2, v4, v6, v8, v10, v11, v12, v14;
    void *v3, *v5, *v13, *v15, *v16, *v17;
    uint16_t v7, v9;

    v1 = a3->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0x20_64 = 0;
    a3->f0x28_32 = 0;
    if ((uint16_t)a2 == 0) {
        return;
    }
    v2 = (uint64_t)((uint32_t)(uint16_t)a2 << 3) * 3;
    v3 = (void *)sub_144d9c140(8, v2);
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            sub_14127e940(((struct s_1400f9050_43 *)(v5)));
        }
        v4 = v4 + 24;
    } while (v2 != v4);
    a3->f0x2a_16 = a2;
    a3->f0x20_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v6 = (uint64_t)(uint16_t)a2 * 24 - 24;
    v7 = a2;
    v8 = 0;
    for (;;) {
        v9 = a3->f0x28_16;
        if (v9 != v7) {
            v10 = v9;
        } else {
            v11 = v7;
            v12 = v11 << 3;
            v13 = (void *)sub_144d9c140(8, (v12 + 128) * 3);
            v14 = v12 + (v11 << 4);
            memcpy(v13, v3, v14);
            v15 = ((char *)(v13)) + v14;
            if (v13 != NULL) {
                sub_14127e940(((struct s_1400f9050_43 *)(v15)));
            }
            sub_14127e940(((struct s_1400f9050_43 *)(((char *)(v15)) + 24)));
            sub_14127e940(((struct s_1400f9050_43 *)(((char *)(v15)) + 48)));
            sub_14127e940(((struct s_1400f9050_43 *)(((char *)(v15)) + 72)));
            sub_14127e940(((struct s_1400f9050_43 *)(((char *)(v15)) + 96)));
            sub_14127e940(((struct s_1400f9050_43 *)(((char *)(v15)) + 120)));
            sub_14127e940(((struct s_1400f9050_43 *)(((char *)(v15)) + 144)));
            sub_14127e940(((struct s_1400f9050_43 *)(((char *)(v15)) + 168)));
            sub_14127e940(((struct s_1400f9050_43 *)(((char *)(v15)) + 192)));
            sub_14127e940(((struct s_1400f9050_43 *)(((char *)(v15)) + 216)));
            sub_14127e940(((struct s_1400f9050_43 *)(((char *)(v15)) + 240)));
            sub_14127e940(((struct s_1400f9050_43 *)(((char *)(v15)) + 264)));
            sub_14127e940(((struct s_1400f9050_43 *)(((char *)(v15)) + 288)));
            sub_14127e940(((struct s_1400f9050_43 *)(((char *)(v15)) + 312)));
            sub_14127e940(((struct s_1400f9050_43 *)(((char *)(v15)) + 336)));
            sub_14127e940(((struct s_1400f9050_43 *)(((char *)(v15)) + 360)));
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a3->f0x2a_16 = v7 + 16;
            a3->f0x20_64 = (uint64_t)v13;
            v10 = a3->f0x28_16;
            v3 = v13;
        }
        v16 = ((char *)(a1)) + v8;
        a3->f0x28_16 = v10 + 1;
        v17 = ((char *)(v3)) + (uint64_t)(uint16_t)v10 * 24;
        *(uint64_u *)(((char *)(v17)) + 16) = *(uint64_u *)(((char *)(v16)) + 16);
        *(uint128_u *)v17 = *(uint128_u *)v16;
        if (v6 == v8) break;
        v7 = a3->f0x2a_16;
        v3 = (void *)a3->f0x20_64;
        v8 = v8 + 24;
    }
    return;
}

uint64_t sub_1429b6d60(uint64_t a1, struct s_1429b6d60_1 *a2, struct s_1429b6d60_2 *a3)
{
    uint32_t v1, v3, v13, v19;
    bool v2;
    void *v4, *v9, *v16, *v24;
    uint64_t v5, v6, v10, v11, v15, v17, v20, v21, v25, v26;
    uint8_t v7, v8, v22, v23;
    struct class_14630c4e0 *v12;
    uint16_t v14;
    struct s_1429b6d60_32 *v18;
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
    v12 = (struct class_14630c4e0 *)sub_144f97130(32);
    if (v12 == NULL) {
        v13 = v1;
    } else {
        v12->vt = ((struct class_14630c4e0_vtbl *)((void *)&g_14630c4e0));
        v12->f0x8_16 = 0;
        v14 = a2->f0x38_16;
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
                    sub_14095c7b0(((struct s_1402f1f00_0 *)(((char *)(v16)) + v17)));
                    v17 = v17 + 16;
                } while (v15 != v17);
                v18 = (struct s_1429b6d60_32 *)local_68;
                v12->f0x10_64 = (uint64_t)v16;
                memcpy(v16, ((void *)(v18->f0x30_64)), v15);
                a3 = (struct s_1429b6d60_2 *)local_70;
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

void sub_1429b6f60(void *a1, uint64_t a2, struct s_1429b6f60_2 *a3)
{
    uint64_t v1, v2, v4, v6, v8, v10, v13;
    void *v3, *v5, *v12, *v14;
    uint16_t v7, v9;
    uint32_t v11;

    v1 = a3->f0x30_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0x30_64 = 0;
    a3->f0x38_32 = 0;
    if ((uint16_t)a2 == 0) {
        return;
    }
    v2 = (uint32_t)(uint16_t)a2 << 4;
    v3 = (void *)sub_144d9c140(8, v2);
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            sub_14095c7b0(((struct s_1402f1f00_0 *)(v5)));
        }
        v4 = v4 + 16;
    } while (v2 != v4);
    a3->f0x3a_16 = a2;
    a3->f0x30_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v6 = v2 - 16;
    v7 = a2;
    v8 = 0;
    for (;;) {
        v9 = a3->f0x38_16;
        if (v9 != v7) {
            v10 = v9;
        } else {
            v11 = (uint64_t)v7 + 16;
            v12 = (void *)sub_144d9c140(8, v11 << 4);
            v13 = (uint32_t)v7 << 4;
            memcpy(v12, v3, v13);
            v14 = ((char *)(v12)) + v13;
            if (v12 != NULL) {
                sub_14095c7b0(((struct s_1402f1f00_0 *)(v14)));
            }
            sub_14095c7b0(((struct s_1402f1f00_0 *)(((char *)(v14)) + 16)));
            sub_14095c7b0(((struct s_1402f1f00_0 *)(((char *)(v14)) + 32)));
            sub_14095c7b0(((struct s_1402f1f00_0 *)(((char *)(v14)) + 48)));
            sub_14095c7b0(((struct s_1402f1f00_0 *)(((char *)(v14)) + 64)));
            sub_14095c7b0(((struct s_1402f1f00_0 *)(((char *)(v14)) + 80)));
            sub_14095c7b0(((struct s_1402f1f00_0 *)(((char *)(v14)) + 96)));
            sub_14095c7b0(((struct s_1402f1f00_0 *)(((char *)(v14)) + 112)));
            sub_14095c7b0(((struct s_1402f1f00_0 *)(((char *)(v14)) + 128)));
            sub_14095c7b0(((struct s_1402f1f00_0 *)(((char *)(v14)) + 144)));
            sub_14095c7b0(((struct s_1402f1f00_0 *)(((char *)(v14)) + 160)));
            sub_14095c7b0(((struct s_1402f1f00_0 *)(((char *)(v14)) + 176)));
            sub_14095c7b0(((struct s_1402f1f00_0 *)(((char *)(v14)) + 192)));
            sub_14095c7b0(((struct s_1402f1f00_0 *)(((char *)(v14)) + 208)));
            sub_14095c7b0(((struct s_1402f1f00_0 *)(((char *)(v14)) + 224)));
            sub_14095c7b0(((struct s_1402f1f00_0 *)(((char *)(v14)) + 240)));
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a3->f0x3a_16 = v11;
            a3->f0x30_64 = (uint64_t)v12;
            v10 = a3->f0x38_16;
            v3 = v12;
        }
        a3->f0x38_16 = v10 + 1;
        *(uint128_u *)(((char *)(v3)) + ((uint32_t)(uint16_t)v10 << 4)) = *(uint128_u *)(((char *)(a1)) + v8);
        if (v6 == v8) break;
        v7 = a3->f0x3a_16;
        v3 = (void *)a3->f0x30_64;
        v8 = v8 + 16;
    }
    return;
}

uint64_t class_14630c4b0__vf1(uint64_t a1, uint64_t a2, struct s_1429b7140_2 *a3)
{
    uint32_t v1, v3, v13;
    bool v2;
    void *v4, *v9, *v18;
    uint64_t v5, v6, v10, v11, v14, v15, v19, v20;
    uint8_t v7, v8, v16, v17;
    struct class_14630c4e0 *v12;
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
    v12 = (struct class_14630c4e0 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630c4e0_vtbl *)((void *)&g_14630c4e0));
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

uint64_t class_14630c4e0::vf0(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v5, v8;
    uint16_t v3;
    struct s_14095c7b0_0 *v6, *v7;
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
    v5 = (uint32_t)v3 << 4;
    v6 = (struct s_14095c7b0_0 *)sub_144f97130(v5);
    if (v6 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v7 = v6;
            v8 = v5;
            do {
                sub_14095c7b0(v7);
                v7 = ((struct s_1402f1f00_0 *)(((char *)((void *)v7)) + 16));
                v8 = v8 - 16;
            } while (v8 != 0);
        }
        this->f0x10_64 = (uint64_t)v6;
        this->f0x8_16 = v3;
        v6 = (struct s_14095c7b0_0 *)memcpy(v6, ((void *)(*(uint64_u *)local_50)), v5);
    }
    return (uint64_t)v6;
}

uint64_t class_14630c4e0::vf2(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v7;
    uint16_t v3;
    struct s_14095c7b0_0 *v5, *v6;
    uint8_t local_40[10];

    v1 = a3->f0x0_64;
    v2 = a3->f0x8_64;
    if (v1 == 0) {
        ((fn_t)v2)(local_40, v1);
    } else {
        ((fn_t)v2)(local_40, v1);
    }
    v3 = *(uint16_u *)&local_40[8];
    v4 = (uint32_t)v3 << 4;
    v5 = (struct s_14095c7b0_0 *)sub_144f97130(v4);
    if (v5 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v6 = v5;
            v7 = v4;
            do {
                sub_14095c7b0(v6);
                v6 = ((struct s_1402f1f00_0 *)(((char *)((void *)v6)) + 16));
                v7 = v7 - 16;
            } while (v7 != 0);
        }
        this->f0x10_64 = (uint64_t)v5;
        this->f0x8_16 = v3;
        v5 = (struct s_14095c7b0_0 *)memcpy(v5, ((void *)(*(uint64_u *)local_40)), v4);
    }
    return (uint64_t)v5;
}

struct class_14630c4e0 *class_14630c4e0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14630c4e0_vtbl *)((void *)&g_14630c4e0));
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

uint64_t class_14630c3c0__vf1(uint64_t a1, uint64_t a2, struct s_1429b7460_2 *a3)
{
    uint32_t v1, v3, v13;
    bool v2;
    void *v4, *v9, *v18;
    uint64_t v5, v6, v10, v11, v14, v15, v19, v20;
    uint8_t v7, v8, v16, v17;
    struct class_14630c3f0 *v12;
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
    v12 = (struct class_14630c3f0 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630c3f0_vtbl *)((void *)&g_14630c3f0));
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

uint64_t class_14630c3f0::vf0(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v5, v8;
    uint16_t v3;
    struct s_14127e940_0 *v6, *v7;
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
    v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
    v6 = (struct s_14127e940_0 *)sub_144f97130(v5);
    if (v6 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v7 = v6;
            v8 = (uint64_t)((uint32_t)v3 << 3) * 3;
            do {
                sub_14127e940(v7);
                v7 = ((struct s_1400f9050_43 *)(((char *)((void *)v7)) + 24));
                v8 = v8 - 24;
            } while (v8 != 0);
        }
        this->f0x10_64 = (uint64_t)v6;
        this->f0x8_16 = v3;
        v6 = (struct s_14127e940_0 *)memcpy(v6, ((void *)(*(uint64_u *)local_50)), v5);
    }
    return (uint64_t)v6;
}

uint64_t class_14630c3f0::vf2(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v7;
    uint16_t v3;
    struct s_14127e940_0 *v5, *v6;
    uint8_t local_40[10];

    v1 = a3->f0x0_64;
    v2 = a3->f0x8_64;
    if (v1 == 0) {
        ((fn_t)v2)(local_40, v1);
    } else {
        ((fn_t)v2)(local_40, v1);
    }
    v3 = *(uint16_u *)&local_40[8];
    v4 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
    v5 = (struct s_14127e940_0 *)sub_144f97130(v4);
    if (v5 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v6 = v5;
            v7 = (uint64_t)((uint32_t)v3 << 3) * 3;
            do {
                sub_14127e940(v6);
                v6 = ((struct s_1400f9050_43 *)(((char *)((void *)v6)) + 24));
                v7 = v7 - 24;
            } while (v7 != 0);
        }
        this->f0x10_64 = (uint64_t)v5;
        this->f0x8_16 = v3;
        v5 = (struct s_14127e940_0 *)memcpy(v5, ((void *)(*(uint64_u *)local_40)), v4);
    }
    return (uint64_t)v5;
}

struct class_14630c3f0 *class_14630c3f0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14630c3f0_vtbl *)((void *)&g_14630c3f0));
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

uint64_t class_14630c830__vf1(uint64_t a1, uint64_t a2, struct s_1429b7790_2 *a3)
{
    uint32_t v1, v3, v13;
    bool v2;
    void *v4, *v9, *v18;
    uint64_t v5, v6, v10, v11, v14, v15, v19, v20;
    uint8_t v7, v8, v16, v17;
    struct class_14630c860 *v12;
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
    v12 = (struct class_14630c860 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630c860_vtbl *)((void *)&g_14630c860));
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

uint64_t class_14630c860::vf0(uint64_t a2, struct s_140007b80_0 *a3)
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
    v5 = (uint32_t)v3 << 6;
    v6 = (void *)sub_144f97130(v5);
    if (v6 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v7 = v6;
            v8 = v5;
            do {
                sub_1429b7ab0(v7);
                v7 = ((char *)(v7)) + 64;
                v8 = v8 - 64;
            } while (v8 != 0);
        }
        this->f0x10_64 = (uint64_t)v6;
        this->f0x8_16 = v3;
        v6 = (void *)memcpy(v6, ((void *)(*(uint64_u *)local_50)), v5);
    }
    return (uint64_t)v6;
}

uint64_t class_14630c860::vf2(uint64_t a2, struct s_140007b80_0 *a3)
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
    v4 = (uint32_t)v3 << 6;
    v5 = (void *)sub_144f97130(v4);
    if (v5 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v6 = v5;
            v7 = v4;
            do {
                sub_1429b7ab0(v6);
                v6 = ((char *)(v6)) + 64;
                v7 = v7 - 64;
            } while (v7 != 0);
        }
        this->f0x10_64 = (uint64_t)v5;
        this->f0x8_16 = v3;
        v5 = (void *)memcpy(v5, ((void *)(*(uint64_u *)local_40)), v4);
    }
    return (uint64_t)v5;
}

struct class_14630c860 *class_14630c860::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14630c860_vtbl *)((void *)&g_14630c860));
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

void *sub_1429b7ab0(void *a1)
{
    *(uint128_u *)(((char *)(a1)) + 12) = 0;
    *(uint128_u *)a1 = 0;
    *(uint128_u *)(((char *)(a1)) + 32) = 0;
    *(uint128_u *)(((char *)(a1)) + 44) = 0;
    return a1;
}

struct class_14630c7f0 *class_14630c7f0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

void class_14630c710::dtor()
{
    void *v1, *v3, *v6, *v8, *v10, *v13, *v15, *v18, *v20;
    uint32_t v2, v4, v5, v7, v9, v11, v12, v14, v16, v19, v21, v22;
    uint64_t v17;

    this->vt = ((struct class_14630c710_vtbl *)((void *)&g_14630c710));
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
    this->vt = ((struct class_14630c710_vtbl *)((void *)&g_1461d20e0));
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

uint64_t sub_1429b7c80(uint64_t a1, struct s_1429b7c80_1 *a2, struct s_1429b7c80_2 *a3)
{
    uint32_t v1, v3, v18;
    bool v2;
    void *v4, *v9, *v15, *v17, *v23;
    uint64_t v5, v6, v10, v11, v14, v16, v19, v20, v24, v25;
    uint8_t v7, v8, v21, v22;
    struct class_14630c780 *v12;
    uint16_t v13;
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
    v12 = (struct class_14630c780 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630c780_vtbl *)((void *)&g_14630c780));
        v12->f0x8_16 = 0;
        v13 = a2->f0x8_16;
        if (v13 == 0) {
            v12->f0x10_64 = 0;
            v12->f0x18_8 = 0;
        } else {
            local_68 = (uint64_t)a2;
            v14 = (uint64_t)v13 * 56;
            v15 = (void *)sub_144f97130(v14);
            if (v15 == NULL) {
                v12->f0x10_64 = 0;
            } else {
                local_70 = (uint64_t)a3;
                v16 = 0;
                do {
                    sub_1407ff970(((char *)(v15)) + v16);
                    v16 = v16 + 56;
                } while (v14 != v16);
                v17 = (void *)local_68;
                v12->f0x10_64 = (uint64_t)v15;
                memcpy(v15, ((void *)(*(uint64_u *)v17)), v14);
                a3 = (struct s_1429b7c80_2 *)local_70;
                v12->f0x8_16 = v13;
                v12->f0x18_8 = 0;
            }
        }
    }
    local_60 = a1;
    if (!v2) {
        v18 = v1 - 1;
        v4 = (void *)a3->f0x8_64;
        v19 = v18 & (uint32_t)a1;
        v20 = *(uint64_u *)(((char *)(v4)) + (v19 << 4));
        v21 = v20 != 0;
        if (((v20 != a1) & v21) != 1) {
            v22 = v21;
        } else {
            v23 = ((char *)(v4)) + 16;
            do {
                v19 = (uint32_t)(((v19 << 4) + (uint64_t)v23 - (uint64_t)v4) >> 4) & v18;
                v24 = v19 << 4;
                v25 = *(uint64_u *)(((char *)(v4)) + v24);
                v22 = v25 != 0;
            } while (v25 != 0 && v25 != a1);
        }
        if (v22 != 0) {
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

void sub_1429b7e70(void *a1, uint64_t a2, struct s_1429b7e70_2 *a3)
{
    uint64_t v1, v2, v4, v6, v8, v10, v11, v14;
    void *v3, *v5, *v13, *v15, *v16, *v18;
    uint16_t v7, v9;
    uint32_t v12;
    v256_t v17;

    v1 = a3->f0x0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0x0_64 = 0;
    a3->f0x8_32 = 0;
    if ((uint16_t)a2 == 0) {
        return;
    }
    v2 = (uint64_t)(uint16_t)a2 * 56;
    v3 = (void *)sub_144d9c140(8, v2);
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            sub_1407ff970(v5);
        }
        v4 = v4 + 56;
    } while (v2 != v4);
    a3->f0xa_16 = a2;
    a3->f0x0_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v6 = v2 - 56;
    v7 = a2;
    v8 = 0;
    for (;;) {
        v9 = a3->f0x8_16;
        if (v9 != v7) {
            v10 = v9;
        } else {
            v11 = v7;
            v12 = v11 + 16;
            v13 = (void *)sub_144d9c140(8, v12 * 56);
            v14 = v11 * 56;
            memcpy(v13, v3, v14);
            v15 = ((char *)(v13)) + v14;
            if (v13 != NULL) {
                sub_1407ff970(v15);
            }
            sub_1407ff970(((char *)(v15)) + 56);
            sub_1407ff970(((char *)(v15)) + 112);
            sub_1407ff970(((char *)(v15)) + 168);
            sub_1407ff970(((char *)(v15)) + 224);
            sub_1407ff970(((char *)(v15)) + 280);
            sub_1407ff970(((char *)(v15)) + 336);
            sub_1407ff970(((char *)(v15)) + 392);
            sub_1407ff970(((char *)(v15)) + 448);
            sub_1407ff970(((char *)(v15)) + 504);
            sub_1407ff970(((char *)(v15)) + 560);
            sub_1407ff970(((char *)(v15)) + 616);
            sub_1407ff970(((char *)(v15)) + 672);
            sub_1407ff970(((char *)(v15)) + 728);
            sub_1407ff970(((char *)(v15)) + 784);
            sub_1407ff970(((char *)(v15)) + 840);
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a3->f0xa_16 = v12;
            a3->f0x0_64 = (uint64_t)v13;
            v10 = a3->f0x8_16;
            v3 = v13;
        }
        v16 = ((char *)(a1)) + v8;
        a3->f0x8_16 = v10 + 1;
        v17 = *(v256_u *)v16;
        v18 = ((char *)(v3)) + (uint64_t)(uint16_t)v10 * 56;
        *(v256_u *)(((char *)(v18)) + 24) = *(v256_u *)(((char *)(v16)) + 24);
        *(v256_u *)v18 = v17;
        if (v6 == v8) break;
        v7 = a3->f0xa_16;
        v3 = (void *)a3->f0x0_64;
        v8 = v8 + 56;
    }
    return;
}

uint64_t sub_1429b8070(uint64_t a1, struct s_1429b8070_1 *a2, struct s_1429b8070_2 *a3)
{
    uint32_t v1, v3, v19;
    bool v2;
    void *v4, *v9, *v15, *v24;
    uint64_t v5, v6, v10, v11, v14, v16, v17, v20, v21, v25, v26;
    uint8_t v7, v8, v22, v23;
    struct class_14630c7d0 *v12;
    int16_t v13;
    struct s_1429b8070_32 *v18;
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
    v12 = (struct class_14630c7d0 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630c7d0_vtbl *)((void *)&g_14630c7d0));
        v12->f0x8_16 = 0;
        v13 = a2->f0x18_16;
        if (v13 == 0) {
            v12->f0x10_64 = 0;
            v12->f0x18_8 = 0;
        } else {
            v14 = ((uint64_t)v13 << 3) + ((uint64_t)v13 << 5);
            local_68 = v14;
            v15 = (void *)sub_144f97130(v14);
            if (v15 == NULL) {
                v12->f0x10_64 = 0;
            } else {
                local_70 = (uint64_t)a3;
                local_78 = (uint64_t)a2;
                v16 = (uint64_t)((uint32_t)v13 << 3) * 5;
                v17 = 0;
                do {
                    sub_14062fcb0(((struct s_140070840_0 *)(((char *)(v15)) + v17)));
                    v17 = v17 + 40;
                } while (v16 != v17);
                v18 = (struct s_1429b8070_32 *)local_78;
                v12->f0x10_64 = (uint64_t)v15;
                memcpy(v15, ((void *)(v18->f0x10_64)), local_68);
                a3 = (struct s_1429b8070_2 *)local_70;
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

void sub_1429b8270(void *a1, uint64_t a2, struct s_1429b8270_2 *a3)
{
    uint64_t v1, v2, v4, v6, v8, v10, v11, v12, v14;
    void *v3, *v5, *v13, *v15, *v16, *v17;
    uint16_t v7, v9;

    v1 = a3->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0x10_64 = 0;
    a3->f0x18_32 = 0;
    if ((uint16_t)a2 == 0) {
        return;
    }
    v2 = (uint64_t)((uint32_t)(uint16_t)a2 << 3) * 5;
    v3 = (void *)sub_144d9c140(8, v2);
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            sub_14062fcb0(((struct s_140070840_0 *)(v5)));
        }
        v4 = v4 + 40;
    } while (v2 != v4);
    a3->f0x1a_16 = a2;
    a3->f0x10_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v6 = (uint64_t)(uint16_t)a2 * 40 - 40;
    v7 = a2;
    v8 = 0;
    for (;;) {
        v9 = a3->f0x18_16;
        if (v9 != v7) {
            v10 = v9;
        } else {
            v11 = v7;
            v12 = v11 << 3;
            v13 = (void *)sub_144d9c140(8, (v12 + 128) * 5);
            v14 = v12 + (v11 << 5);
            memcpy(v13, v3, v14);
            v15 = ((char *)(v13)) + v14;
            if (v13 != NULL) {
                sub_14062fcb0(((struct s_140070840_0 *)(v15)));
            }
            sub_14062fcb0(((struct s_140070840_0 *)(((char *)(v15)) + 40)));
            sub_14062fcb0(((struct s_140070840_0 *)(((char *)(v15)) + 80)));
            sub_14062fcb0(((struct s_140070840_0 *)(((char *)(v15)) + 120)));
            sub_14062fcb0(((struct s_140070840_0 *)(((char *)(v15)) + 160)));
            sub_14062fcb0(((struct s_140070840_0 *)(((char *)(v15)) + 200)));
            sub_14062fcb0(((struct s_140070840_0 *)(((char *)(v15)) + 240)));
            sub_14062fcb0(((struct s_140070840_0 *)(((char *)(v15)) + 280)));
            sub_14062fcb0(((struct s_140070840_0 *)(((char *)(v15)) + 320)));
            sub_14062fcb0(((struct s_140070840_0 *)(((char *)(v15)) + 360)));
            sub_14062fcb0(((struct s_140070840_0 *)(((char *)(v15)) + 400)));
            sub_14062fcb0(((struct s_140070840_0 *)(((char *)(v15)) + 440)));
            sub_14062fcb0(((struct s_140070840_0 *)(((char *)(v15)) + 480)));
            sub_14062fcb0(((struct s_140070840_0 *)(((char *)(v15)) + 520)));
            sub_14062fcb0(((struct s_140070840_0 *)(((char *)(v15)) + 560)));
            sub_14062fcb0(((struct s_140070840_0 *)(((char *)(v15)) + 600)));
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a3->f0x1a_16 = v7 + 16;
            a3->f0x10_64 = (uint64_t)v13;
            v10 = a3->f0x18_16;
            v3 = v13;
        }
        v16 = ((char *)(a1)) + v8;
        a3->f0x18_16 = v10 + 1;
        v17 = ((char *)(v3)) + (uint64_t)(uint16_t)v10 * 40;
        *(uint64_u *)(((char *)(v17)) + 32) = *(uint64_u *)(((char *)(v16)) + 32);
        *(v256_u *)v17 = *(v256_u *)v16;
        if (v6 == v8) break;
        v7 = a3->f0x1a_16;
        v3 = (void *)a3->f0x10_64;
        v8 = v8 + 40;
    }
    return;
}

uint64_t sub_1429b8480(uint64_t a1, struct s_1429b8480_1 *a2, struct s_1429b8480_2 *a3)
{
    uint32_t v1, v3, v19;
    bool v2;
    void *v4, *v9, *v15, *v24;
    uint64_t v5, v6, v10, v11, v14, v16, v17, v20, v21, v25, v26;
    uint8_t v7, v8, v22, v23;
    struct class_14630c7d0 *v12;
    int16_t v13;
    struct s_1429b8480_32 *v18;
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
    v12 = (struct class_14630c7d0 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630c7d0_vtbl *)((void *)&g_14630c7d0));
        v12->f0x8_16 = 0;
        v13 = a2->f0x28_16;
        if (v13 == 0) {
            v12->f0x10_64 = 0;
            v12->f0x18_8 = 0;
        } else {
            v14 = ((uint64_t)v13 << 3) + ((uint64_t)v13 << 5);
            local_68 = v14;
            v15 = (void *)sub_144f97130(v14);
            if (v15 == NULL) {
                v12->f0x10_64 = 0;
            } else {
                local_70 = (uint64_t)a3;
                local_78 = (uint64_t)a2;
                v16 = (uint64_t)((uint32_t)v13 << 3) * 5;
                v17 = 0;
                do {
                    sub_14062fcb0(((struct s_140070840_0 *)(((char *)(v15)) + v17)));
                    v17 = v17 + 40;
                } while (v16 != v17);
                v18 = (struct s_1429b8480_32 *)local_78;
                v12->f0x10_64 = (uint64_t)v15;
                memcpy(v15, ((void *)(v18->f0x20_64)), local_68);
                a3 = (struct s_1429b8480_2 *)local_70;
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

void sub_1429b8680(void *a1, uint64_t a2, struct s_1429b8680_2 *a3)
{
    uint64_t v1, v2, v4, v6, v8, v10, v11, v12, v14;
    void *v3, *v5, *v13, *v15, *v16, *v17;
    uint16_t v7, v9;

    v1 = a3->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0x20_64 = 0;
    a3->f0x28_32 = 0;
    if ((uint16_t)a2 == 0) {
        return;
    }
    v2 = (uint64_t)((uint32_t)(uint16_t)a2 << 3) * 5;
    v3 = (void *)sub_144d9c140(8, v2);
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            sub_14062fcb0(((struct s_140070840_0 *)(v5)));
        }
        v4 = v4 + 40;
    } while (v2 != v4);
    a3->f0x2a_16 = a2;
    a3->f0x20_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v6 = (uint64_t)(uint16_t)a2 * 40 - 40;
    v7 = a2;
    v8 = 0;
    for (;;) {
        v9 = a3->f0x28_16;
        if (v9 != v7) {
            v10 = v9;
        } else {
            v11 = v7;
            v12 = v11 << 3;
            v13 = (void *)sub_144d9c140(8, (v12 + 128) * 5);
            v14 = v12 + (v11 << 5);
            memcpy(v13, v3, v14);
            v15 = ((char *)(v13)) + v14;
            if (v13 != NULL) {
                sub_14062fcb0(((struct s_140070840_0 *)(v15)));
            }
            sub_14062fcb0(((struct s_140070840_0 *)(((char *)(v15)) + 40)));
            sub_14062fcb0(((struct s_140070840_0 *)(((char *)(v15)) + 80)));
            sub_14062fcb0(((struct s_140070840_0 *)(((char *)(v15)) + 120)));
            sub_14062fcb0(((struct s_140070840_0 *)(((char *)(v15)) + 160)));
            sub_14062fcb0(((struct s_140070840_0 *)(((char *)(v15)) + 200)));
            sub_14062fcb0(((struct s_140070840_0 *)(((char *)(v15)) + 240)));
            sub_14062fcb0(((struct s_140070840_0 *)(((char *)(v15)) + 280)));
            sub_14062fcb0(((struct s_140070840_0 *)(((char *)(v15)) + 320)));
            sub_14062fcb0(((struct s_140070840_0 *)(((char *)(v15)) + 360)));
            sub_14062fcb0(((struct s_140070840_0 *)(((char *)(v15)) + 400)));
            sub_14062fcb0(((struct s_140070840_0 *)(((char *)(v15)) + 440)));
            sub_14062fcb0(((struct s_140070840_0 *)(((char *)(v15)) + 480)));
            sub_14062fcb0(((struct s_140070840_0 *)(((char *)(v15)) + 520)));
            sub_14062fcb0(((struct s_140070840_0 *)(((char *)(v15)) + 560)));
            sub_14062fcb0(((struct s_140070840_0 *)(((char *)(v15)) + 600)));
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a3->f0x2a_16 = v7 + 16;
            a3->f0x20_64 = (uint64_t)v13;
            v10 = a3->f0x28_16;
            v3 = v13;
        }
        v16 = ((char *)(a1)) + v8;
        a3->f0x28_16 = v10 + 1;
        v17 = ((char *)(v3)) + (uint64_t)(uint16_t)v10 * 40;
        *(uint64_u *)(((char *)(v17)) + 32) = *(uint64_u *)(((char *)(v16)) + 32);
        *(v256_u *)v17 = *(v256_u *)v16;
        if (v6 == v8) break;
        v7 = a3->f0x2a_16;
        v3 = (void *)a3->f0x20_64;
        v8 = v8 + 40;
    }
    return;
}

uint64_t class_14630c7a0__vf1(uint64_t a1, uint64_t a2, struct s_1429b8890_2 *a3)
{
    uint32_t v1, v3, v13;
    bool v2;
    void *v4, *v9, *v18;
    uint64_t v5, v6, v10, v11, v14, v15, v19, v20;
    uint8_t v7, v8, v16, v17;
    struct class_14630c7d0 *v12;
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
    v12 = (struct class_14630c7d0 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630c7d0_vtbl *)((void *)&g_14630c7d0));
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

uint64_t class_14630c7d0::vf0(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v5, v8;
    uint16_t v3;
    struct s_14062fcb0_0 *v6, *v7;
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
    v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 5);
    v6 = (struct s_14062fcb0_0 *)sub_144f97130(v5);
    if (v6 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v7 = v6;
            v8 = (uint64_t)((uint32_t)v3 << 3) * 5;
            do {
                sub_14062fcb0(v7);
                v7 = ((struct s_140070840_0 *)(((char *)((void *)v7)) + 40));
                v8 = v8 - 40;
            } while (v8 != 0);
        }
        this->f0x10_64 = (uint64_t)v6;
        this->f0x8_16 = v3;
        v6 = (struct s_14062fcb0_0 *)memcpy(v6, ((void *)(*(uint64_u *)local_50)), v5);
    }
    return (uint64_t)v6;
}

uint64_t class_14630c7d0::vf2(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v7;
    uint16_t v3;
    struct s_14062fcb0_0 *v5, *v6;
    uint8_t local_40[10];

    v1 = a3->f0x0_64;
    v2 = a3->f0x8_64;
    if (v1 == 0) {
        ((fn_t)v2)(local_40, v1);
    } else {
        ((fn_t)v2)(local_40, v1);
    }
    v3 = *(uint16_u *)&local_40[8];
    v4 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 5);
    v5 = (struct s_14062fcb0_0 *)sub_144f97130(v4);
    if (v5 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v6 = v5;
            v7 = (uint64_t)((uint32_t)v3 << 3) * 5;
            do {
                sub_14062fcb0(v6);
                v6 = ((struct s_140070840_0 *)(((char *)((void *)v6)) + 40));
                v7 = v7 - 40;
            } while (v7 != 0);
        }
        this->f0x10_64 = (uint64_t)v5;
        this->f0x8_16 = v3;
        v5 = (struct s_14062fcb0_0 *)memcpy(v5, ((void *)(*(uint64_u *)local_40)), v4);
    }
    return (uint64_t)v5;
}

struct class_14630c7d0 *class_14630c7d0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14630c7d0_vtbl *)((void *)&g_14630c7d0));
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

uint64_t class_14630c750__vf1(uint64_t a1, uint64_t a2, struct s_1429b8bc0_2 *a3)
{
    uint32_t v1, v3, v13;
    bool v2;
    void *v4, *v9, *v18;
    uint64_t v5, v6, v10, v11, v14, v15, v19, v20;
    uint8_t v7, v8, v16, v17;
    struct class_14630c780 *v12;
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
    v12 = (struct class_14630c780 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630c780_vtbl *)((void *)&g_14630c780));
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

uint64_t class_14630c780::vf0(uint64_t a2, struct s_140007b80_0 *a3)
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
    v5 = (uint64_t)v3 * 56;
    v6 = (void *)sub_144f97130(v5);
    if (v6 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v7 = v6;
            v8 = v5;
            do {
                sub_1407ff970(v7);
                v7 = ((char *)(v7)) + 56;
                v8 = v8 - 56;
            } while (v8 != 0);
        }
        this->f0x10_64 = (uint64_t)v6;
        this->f0x8_16 = v3;
        v6 = (void *)memcpy(v6, ((void *)(*(uint64_u *)local_50)), v5);
    }
    return (uint64_t)v6;
}

uint64_t class_14630c780::vf2(uint64_t a2, struct s_140007b80_0 *a3)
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
    v4 = (uint64_t)v3 * 56;
    v5 = (void *)sub_144f97130(v4);
    if (v5 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v6 = v5;
            v7 = v4;
            do {
                sub_1407ff970(v6);
                v6 = ((char *)(v6)) + 56;
                v7 = v7 - 56;
            } while (v7 != 0);
        }
        this->f0x10_64 = (uint64_t)v5;
        this->f0x8_16 = v3;
        v5 = (void *)memcpy(v5, ((void *)(*(uint64_u *)local_40)), v4);
    }
    return (uint64_t)v5;
}

struct class_14630c780 *class_14630c780::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14630c780_vtbl *)((void *)&g_14630c780));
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

struct class_14630c710 *class_14630c710::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

void class_14630c630::dtor()
{
    void *v1, *v3, *v6, *v8, *v10, *v13, *v15, *v18, *v20;
    uint32_t v2, v4, v5, v7, v9, v11, v12, v14, v16, v19, v21, v22;
    uint64_t v17;

    this->vt = ((struct class_14630c630_vtbl *)((void *)&g_14630c630));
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
    this->vt = ((struct class_14630c630_vtbl *)((void *)&g_1461d20e0));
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

uint64_t sub_1429b9080(uint64_t a1, struct s_1429b9080_1 *a2, struct s_1429b9080_2 *a3)
{
    uint32_t v1, v3, v15;
    bool v2;
    void *v4, *v9, *v20;
    uint64_t v5, v6, v10, v11, v13, v16, v17, v21, v22;
    uint8_t v7, v8, v14, v18, v19;
    struct class_14630c6a0 *v12;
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
    v12 = (struct class_14630c6a0 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630c6a0_vtbl *)((void *)&g_14630c6a0));
        v12->f0x8_16 = 0;
        v13 = sub_144f97130(1);
        if (v13 == 0) {
            v12->f0x10_64 = 0;
        } else {
            v12->f0x10_64 = v13;
            v14 = a2->f0x10_8;
            v12->f0x8_16 = 1;
            v12->f0x18_8 = 1;
            *(uint8_t *)v13 = v14;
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

int8_t sub_1429b9210(void *a1, uint16_t a2, struct s_1429b9210_2 *a3)
{
    uint8_t v1;
    uint8_t local_11;

    if (a2 == 0) {
        sub_14068df40(&local_11);
        v1 = local_11;
    } else {
        v1 = *(uint8_t *)a1;
    }
    a3->f0x10_8 = v1;
    return v1;
}

uint64_t sub_1429b9240(uint64_t a1, struct s_1429b9240_1 *a2, struct s_1429b9240_2 *a3)
{
    uint32_t v1, v3, v17;
    bool v2;
    void *v4, *v9, *v15, *v22;
    uint64_t v5, v6, v10, v11, v14, v18, v19, v23, v24;
    uint8_t v7, v8, v20, v21;
    struct class_14630bea0 *v12;
    uint16_t v13;
    struct s_1429b9240_32 *v16;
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
    v12 = (struct class_14630bea0 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630bea0_vtbl *)((void *)&g_14630bea0));
        v12->f0x8_16 = 0;
        v13 = a2->f0x20_16;
        if (v13 == 0) {
            v12->f0x10_64 = 0;
            v12->f0x18_8 = 0;
        } else {
            local_68 = (uint64_t)a2;
            v14 = (uint64_t)v13 << 3;
            v15 = (void *)sub_144f97130(v14);
            if (v15 == NULL) {
                v12->f0x10_64 = 0;
            } else {
                memset(v15, 0, v14);
                v16 = (struct s_1429b9240_32 *)local_68;
                v12->f0x10_64 = (uint64_t)v15;
                memcpy(v15, ((void *)(v16->f0x18_64)), v14);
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

void sub_1429b9420(void *a1, uint64_t a2, struct s_1429b9420_2 *a3)
{
    uint64_t v1, v2, v4, v6, v8, v10, v12;
    void *v3, *v5, *v11, *v13;
    uint16_t v7, v9;

    v1 = a3->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0x18_64 = 0;
    a3->f0x20_32 = 0;
    if ((uint16_t)a2 == 0) {
        return;
    }
    v2 = (uint32_t)(uint16_t)a2 << 3;
    v3 = (void *)sub_144d9c140(4, v2);
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            *(uint64_u *)v5 = 0;
        }
        v4 = v4 + 8;
    } while (v2 != v4);
    a3->f0x22_16 = a2;
    a3->f0x18_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v6 = (uint64_t)(uint16_t)a2 - 1;
    v7 = a2;
    v8 = 0;
    for (;;) {
        v9 = a3->f0x20_16;
        if (v9 != v7) {
            v10 = v9;
            v11 = v3;
        } else {
            v12 = (uint64_t)v7 << 3;
            v11 = (void *)sub_144d9c140(4, v12 + 128);
            memcpy(v11, v3, v12);
            if (v11 != NULL) {
                *(uint64_u *)(((char *)(v11)) + v12) = 0;
            }
            v13 = ((char *)(v11)) + v12;
            *(v256_u *)(((char *)(v13)) + 8) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v13)) + 40) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)(v13)) + 72) = v256(0, 0, 0, 0);
            *(uint128_u *)(((char *)(v13)) + 104) = 0;
            *(uint64_u *)(((char *)(v13)) + 120) = 0;
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a3->f0x22_16 = v7 + 16;
            a3->f0x18_64 = (uint64_t)v11;
            v10 = a3->f0x20_16;
        }
        a3->f0x20_16 = v10 + 1;
        *(uint64_u *)(((char *)(v11)) + ((uint64_t)(uint16_t)v10 << 3)) = *(uint64_u *)(((char *)(a1)) + (v8 << 3));
        if (v6 == v8) break;
        v7 = a3->f0x22_16;
        v3 = (void *)a3->f0x18_64;
        v8 = v8 + 1;
    }
    return;
}

uint64_t sub_1429b9590(uint64_t a1, struct s_1429b9590_1 *a2, struct s_1429b9590_2 *a3)
{
    uint32_t v1, v3, v17;
    bool v2;
    void *v4, *v9, *v15, *v22;
    uint64_t v5, v6, v10, v11, v14, v18, v19, v23, v24;
    uint8_t v7, v8, v20, v21;
    struct class_14630c6f0 *v12;
    uint16_t v13;
    struct s_1429b9590_32 *v16;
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
    v12 = (struct class_14630c6f0 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630c6f0_vtbl *)((void *)&g_14630c6f0));
        v12->f0x8_16 = 0;
        v13 = a2->f0x30_16;
        if (v13 == 0) {
            v12->f0x10_64 = 0;
            v12->f0x18_8 = 0;
        } else {
            local_68 = (uint64_t)a2;
            v14 = (uint64_t)v13 << 2;
            v15 = (void *)sub_144f97130(v14);
            if (v15 == NULL) {
                v12->f0x10_64 = 0;
            } else {
                memset(v15, 0, v14);
                v16 = (struct s_1429b9590_32 *)local_68;
                v12->f0x10_64 = (uint64_t)v15;
                memcpy(v15, ((void *)(v16->f0x28_64)), v14);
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

void sub_1429b9770(void *a1, uint64_t a2, struct s_1429b9770_2 *a3)
{
    uint64_t v1, v2, v6, v7, v8, v10, v11, v20, v23, v25, v26;
    void *v3, *v12, *v27, *v28, *v29, *v33, *v34;
    v256_t v4, v5, v9, v13, v14, v15, v16, v17, v19, v30, v31, v35, v36, v41, v42, v43, v45;
    uint128_t v18, v22, v32, v37, v38, v39, v40, v44;
    uint16_t v21, v24;

    v1 = a3->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0x28_64 = 0;
    a3->f0x30_32 = 0;
    if ((uint16_t)a2 == 0) {
        return;
    }
    v2 = (uint16_t)a2;
    v3 = (void *)sub_144d9c140(4, (uint32_t)(uint16_t)a2 << 2);
    v4 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
    v5 = v_eq32x8(v4, v4);
    v6 = v2 + 0x3fffffffffffffff;
    v7 = v6 & 0x3fffffffffffffff;
    v8 = v7 - ((uint32_t)v6 & 7) + 8;
    v9 = or256(v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v10 = 0;
    v11 = 0;
    do {
        v12 = ((char *)(v3)) + v10;
        v10 = v10 + 32;
        v13 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
        v14 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v12 + 24), (uint128_t)((uint64_t)v12 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v12 + 16), (uint128_t)((uint64_t)v12 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v12 + 8), (uint128_t)((uint64_t)v12 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v12, (uint128_t)((uint64_t)v12 + 4), 0, 2)), v256(0, 0, 0, 0))));
        v15 = xor256(v_shuffle64x4(v14, v14, 0, 2, 1, 3), v5);
        v16 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
        v17 = xor256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), v5);
        v18 = (((uint128_t)v_truncsats32to16x4(extract128_256(v17, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v17))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v15, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v15)));
        v19 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v18, v18, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v11,   v3,   0,   trunc128_256(v19),   0,   extract128_256(v19, 128));
        v11 = v11 + 8;
    } while (v8 != v11);
    a3->f0x32_16 = a2;
    a3->f0x28_64 = (uint64_t)v3;
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return;
    }
    v20 = v2 - 1;
    v21 = a2;
    v22 = trunc128_256(v19);
    v23 = 0;
    for (;;) {
        v24 = a3->f0x30_16;
        if (v24 != v21) {
            v25 = v24;
        } else {
            v26 = (uint64_t)v21 << 2;
            v27 = (void *)sub_144d9c140(4, v26 + 64);
            memcpy(v27, v3, v26);
            v28 = ((char *)(v27)) + v26;
            v29 = ((char *)(v28)) + 28;
            v30 = concat256_128(__clobbered_ymm6h, v22);
            v31 = v_eq32x8(v30, v30);
            v32 = (uint64_t)v28 + 48;
            v33 = ((char *)(v28)) + 52;
            v34 = ((char *)(v28)) + 60;
            v35 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v28 + 24), (uint128_t)(uint64_t)v29, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v28 + 16), (uint128_t)((uint64_t)v28 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v28 + 8), (uint128_t)((uint64_t)v28 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v28, (uint128_t)((uint64_t)v28 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v36 = xor256(v_shuffle64x4(v35, v35, 0, 2, 1, 3), v31);
            v37 = ((uint128_t)v_truncsats32to16x4(extract128_256(v36, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v36));
            v38 = v_shuffle64x2((uint128_t)((uint64_t)v28 + 40), (uint128_t)((uint64_t)v28 + 44), 0, 2);
            v39 = v_shuffle64x2((uint128_t)((uint64_t)v28 + 32), (uint128_t)((uint64_t)v28 + 36), 0, 2);
            v40 = (uint64_t)v28 + 56;
            v41 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v37, v37, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v29,   trunc128_256(v41),   0,   extract128_256(v41, 128),   0);
            v42 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2(v40, (uint128_t)(uint64_t)v34, 0, 2), v_shuffle64x2(v32, (uint128_t)(uint64_t)v33, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v38, v39), v256(0, 0, 0, 0))));
            v43 = xor256(v_shuffle64x4(v42, v42, 0, 2, 1, 3), v31);
            v44 = ((uint128_t)v_truncsats32to16x4(extract128_256(v43, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v43));
            v45 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v44, v44, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v34,   trunc128_256(v45),   0,   extract128_256(v45, 128),   0);
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a3->f0x32_16 = v21 + 16;
            a3->f0x28_64 = (uint64_t)v27;
            v25 = a3->f0x30_16;
            v3 = v27;
            v22 = trunc128_256(v31);
        }
        a3->f0x30_16 = v25 + 1;
        *(uint32_u *)(((char *)(v3)) + ((uint64_t)(uint16_t)v25 << 2)) = *(uint32_u *)(((char *)(a1)) + (v23 << 2));
        if (v20 == v23) break;
        v21 = a3->f0x32_16;
        v3 = (void *)a3->f0x28_64;
        v23 = v23 + 1;
    }
    return;
}

uint64_t sub_1429b9b60(uint64_t a1, struct s_1429b9b60_1 *a2, struct s_1429b9b60_2 *a3)
{
    uint32_t v1, v3, v17;
    bool v2;
    void *v4, *v9, *v15, *v22;
    uint64_t v5, v6, v10, v11, v14, v18, v19, v23, v24;
    uint8_t v7, v8, v20, v21;
    struct class_14630c6f0 *v12;
    uint16_t v13;
    struct s_1429b9b60_32 *v16;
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
    v12 = (struct class_14630c6f0 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630c6f0_vtbl *)((void *)&g_14630c6f0));
        v12->f0x8_16 = 0;
        v13 = a2->f0x40_16;
        if (v13 == 0) {
            v12->f0x10_64 = 0;
            v12->f0x18_8 = 0;
        } else {
            local_68 = (uint64_t)a2;
            v14 = (uint64_t)v13 << 2;
            v15 = (void *)sub_144f97130(v14);
            if (v15 == NULL) {
                v12->f0x10_64 = 0;
            } else {
                memset(v15, 0, v14);
                v16 = (struct s_1429b9b60_32 *)local_68;
                v12->f0x10_64 = (uint64_t)v15;
                memcpy(v15, ((void *)(v16->f0x38_64)), v14);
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

void sub_1429b9d40(void *a1, uint64_t a2, struct s_1429b9d40_2 *a3)
{
    uint64_t v1, v2, v6, v7, v8, v10, v11, v20, v23, v25, v26;
    void *v3, *v12, *v27, *v28, *v29, *v33, *v34;
    v256_t v4, v5, v9, v13, v14, v15, v16, v17, v19, v30, v31, v35, v36, v41, v42, v43, v45;
    uint128_t v18, v22, v32, v37, v38, v39, v40, v44;
    uint16_t v21, v24;

    v1 = a3->f0x38_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0x38_64 = 0;
    a3->f0x40_32 = 0;
    if ((uint16_t)a2 == 0) {
        return;
    }
    v2 = (uint16_t)a2;
    v3 = (void *)sub_144d9c140(4, (uint32_t)(uint16_t)a2 << 2);
    v4 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
    v5 = v_eq32x8(v4, v4);
    v6 = v2 + 0x3fffffffffffffff;
    v7 = v6 & 0x3fffffffffffffff;
    v8 = v7 - ((uint32_t)v6 & 7) + 8;
    v9 = or256(v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v10 = 0;
    v11 = 0;
    do {
        v12 = ((char *)(v3)) + v10;
        v10 = v10 + 32;
        v13 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
        v14 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v12 + 24), (uint128_t)((uint64_t)v12 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v12 + 16), (uint128_t)((uint64_t)v12 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v12 + 8), (uint128_t)((uint64_t)v12 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v12, (uint128_t)((uint64_t)v12 + 4), 0, 2)), v256(0, 0, 0, 0))));
        v15 = xor256(v_shuffle64x4(v14, v14, 0, 2, 1, 3), v5);
        v16 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
        v17 = xor256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), v5);
        v18 = (((uint128_t)v_truncsats32to16x4(extract128_256(v17, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v17))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v15, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v15)));
        v19 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v18, v18, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v11,   v3,   0,   trunc128_256(v19),   0,   extract128_256(v19, 128));
        v11 = v11 + 8;
    } while (v8 != v11);
    a3->f0x42_16 = a2;
    a3->f0x38_64 = (uint64_t)v3;
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return;
    }
    v20 = v2 - 1;
    v21 = a2;
    v22 = trunc128_256(v19);
    v23 = 0;
    for (;;) {
        v24 = a3->f0x40_16;
        if (v24 != v21) {
            v25 = v24;
        } else {
            v26 = (uint64_t)v21 << 2;
            v27 = (void *)sub_144d9c140(4, v26 + 64);
            memcpy(v27, v3, v26);
            v28 = ((char *)(v27)) + v26;
            v29 = ((char *)(v28)) + 28;
            v30 = concat256_128(__clobbered_ymm6h, v22);
            v31 = v_eq32x8(v30, v30);
            v32 = (uint64_t)v28 + 48;
            v33 = ((char *)(v28)) + 52;
            v34 = ((char *)(v28)) + 60;
            v35 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v28 + 24), (uint128_t)(uint64_t)v29, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v28 + 16), (uint128_t)((uint64_t)v28 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v28 + 8), (uint128_t)((uint64_t)v28 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v28, (uint128_t)((uint64_t)v28 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v36 = xor256(v_shuffle64x4(v35, v35, 0, 2, 1, 3), v31);
            v37 = ((uint128_t)v_truncsats32to16x4(extract128_256(v36, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v36));
            v38 = v_shuffle64x2((uint128_t)((uint64_t)v28 + 40), (uint128_t)((uint64_t)v28 + 44), 0, 2);
            v39 = v_shuffle64x2((uint128_t)((uint64_t)v28 + 32), (uint128_t)((uint64_t)v28 + 36), 0, 2);
            v40 = (uint64_t)v28 + 56;
            v41 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v37, v37, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v29,   trunc128_256(v41),   0,   extract128_256(v41, 128),   0);
            v42 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2(v40, (uint128_t)(uint64_t)v34, 0, 2), v_shuffle64x2(v32, (uint128_t)(uint64_t)v33, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v38, v39), v256(0, 0, 0, 0))));
            v43 = xor256(v_shuffle64x4(v42, v42, 0, 2, 1, 3), v31);
            v44 = ((uint128_t)v_truncsats32to16x4(extract128_256(v43, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v43));
            v45 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v44, v44, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v34,   trunc128_256(v45),   0,   extract128_256(v45, 128),   0);
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a3->f0x42_16 = v21 + 16;
            a3->f0x38_64 = (uint64_t)v27;
            v25 = a3->f0x40_16;
            v3 = v27;
            v22 = trunc128_256(v31);
        }
        a3->f0x40_16 = v25 + 1;
        *(uint32_u *)(((char *)(v3)) + ((uint64_t)(uint16_t)v25 << 2)) = *(uint32_u *)(((char *)(a1)) + (v23 << 2));
        if (v20 == v23) break;
        v21 = a3->f0x42_16;
        v3 = (void *)a3->f0x38_64;
        v23 = v23 + 1;
    }
    return;
}

uint64_t sub_1429ba130(uint64_t a1, struct s_1429ba130_1 *a2, struct s_1429ba130_2 *a3)
{
    uint32_t v1, v3, v19;
    bool v2;
    void *v4, *v9, *v15, *v24;
    uint64_t v5, v6, v10, v11, v14, v16, v17, v20, v21, v25, v26;
    uint8_t v7, v8, v22, v23;
    struct class_14630bb70 *v12;
    int16_t v13;
    struct s_1429ba130_32 *v18;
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
        v13 = a2->f0x50_16;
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
                v18 = (struct s_1429ba130_32 *)local_78;
                v12->f0x10_64 = (uint64_t)v15;
                memcpy(v15, ((void *)(v18->f0x48_64)), local_68);
                a3 = (struct s_1429ba130_2 *)local_70;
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

void sub_1429ba330(void *a1, uint64_t a2, struct s_1429ba330_2 *a3)
{
    uint64_t v1, v2, v4, v6, v8, v10, v11;
    void *v3, *v5, *v12, *v13;
    uint16_t v7, v9;

    v1 = a3->f0x48_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0x48_64 = 0;
    a3->f0x50_32 = 0;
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
    a3->f0x52_16 = a2;
    a3->f0x48_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v6 = (uint64_t)(uint16_t)a2 - 1;
    v7 = a2;
    v8 = 0;
    for (;;) {
        v9 = a3->f0x50_16;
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
            a3->f0x52_16 = v7 + 16;
            a3->f0x48_64 = (uint64_t)v12;
            v10 = a3->f0x50_16;
            v3 = v12;
        }
        a3->f0x50_16 = v10 + 1;
        *(uint64_u *)(((char *)(v3)) + ((uint64_t)(uint16_t)v10 << 3)) = *(uint64_u *)(((char *)(a1)) + (v8 << 3));
        if (v6 == v8) break;
        v7 = a3->f0x52_16;
        v3 = (void *)a3->f0x48_64;
        v8 = v8 + 1;
    }
    return;
}

uint64_t class_14630c670__vf1(uint64_t a1, uint64_t a2, struct s_1429ba4f0_2 *a3)
{
    uint32_t v1, v3, v13;
    bool v2;
    void *v4, *v9, *v18;
    uint64_t v5, v6, v10, v11, v14, v15, v19, v20;
    uint8_t v7, v8, v16, v17;
    struct class_14630c6a0 *v12;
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
    v12 = (struct class_14630c6a0 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630c6a0_vtbl *)((void *)&g_14630c6a0));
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

uint64_t class_14630c6a0::vf0(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v7;
    uint16_t v3;
    void *v5, *v6;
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
    v5 = (void *)sub_144f97130(v3);
    if (v5 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v6 = v5;
            v7 = v3;
            do {
                sub_14068df40(v6);
                v6 = ((char *)(v6)) + 1;
                v7 = v7 - 1;
            } while (v7 != 0);
        }
        this->f0x10_64 = (uint64_t)v5;
        this->f0x8_16 = v3;
        v5 = (void *)memcpy(v5, ((void *)(*(uint64_u *)local_50)), v3);
    }
    return (uint64_t)v5;
}

uint64_t class_14630c6a0::vf2(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v6;
    uint16_t v3;
    void *v4, *v5;
    uint8_t local_40[10];

    v1 = a3->f0x0_64;
    v2 = a3->f0x8_64;
    if (v1 == 0) {
        ((fn_t)v2)(local_40, v1);
    } else {
        ((fn_t)v2)(local_40, v1);
    }
    v3 = *(uint16_u *)&local_40[8];
    v4 = (void *)sub_144f97130(v3);
    if (v4 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v5 = v4;
            v6 = v3;
            do {
                sub_14068df40(v5);
                v5 = ((char *)(v5)) + 1;
                v6 = v6 - 1;
            } while (v6 != 0);
        }
        this->f0x10_64 = (uint64_t)v4;
        this->f0x8_16 = v3;
        v4 = (void *)memcpy(v4, ((void *)(*(uint64_u *)local_40)), v3);
    }
    return (uint64_t)v4;
}

struct class_14630c6a0 *class_14630c6a0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14630c6a0_vtbl *)((void *)&g_14630c6a0));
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

struct class_14630c630 *class_14630c630::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

void class_14630c550::dtor()
{
    void *v1, *v3, *v6, *v8, *v10, *v13, *v15, *v18, *v20;
    uint32_t v2, v4, v5, v7, v9, v11, v12, v14, v16, v19, v21, v22;
    uint64_t v17;

    this->vt = ((struct class_14630c550_vtbl *)((void *)&g_14630c550));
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
    this->vt = ((struct class_14630c550_vtbl *)((void *)&g_1461d20e0));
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

uint64_t sub_1429ba9b0(uint64_t a1, struct s_1429ba9b0_1 *a2, struct s_1429ba9b0_2 *a3)
{
    uint32_t v1, v3, v18;
    bool v2;
    void *v4, *v9, *v15, *v17, *v23;
    uint64_t v5, v6, v10, v11, v14, v16, v19, v20, v24, v25;
    uint8_t v7, v8, v21, v22;
    struct class_14630c5c0 *v12;
    uint16_t v13;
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
    v12 = (struct class_14630c5c0 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630c5c0_vtbl *)((void *)&g_14630c5c0));
        v12->f0x8_16 = 0;
        v13 = a2->f0x8_16;
        if (v13 == 0) {
            v12->f0x10_64 = 0;
            v12->f0x18_8 = 0;
        } else {
            v14 = (uint64_t)((uint32_t)v13 << 4) * 3;
            local_68 = v14;
            v15 = (void *)sub_144f97130(v14);
            if (v15 == NULL) {
                v12->f0x10_64 = 0;
            } else {
                local_70 = (uint64_t)a3;
                local_78 = (uint64_t)a2;
                v16 = 0;
                do {
                    sub_1410a0170(((char *)(v15)) + v16);
                    v16 = v16 + 48;
                } while (v14 != v16);
                v17 = (void *)local_78;
                v12->f0x10_64 = (uint64_t)v15;
                memcpy(v15, ((void *)(*(uint64_u *)v17)), local_68);
                a3 = (struct s_1429ba9b0_2 *)local_70;
                v12->f0x8_16 = v13;
                v12->f0x18_8 = 0;
            }
        }
    }
    local_60 = a1;
    if (!v2) {
        v18 = v1 - 1;
        v4 = (void *)a3->f0x8_64;
        v19 = v18 & (uint32_t)a1;
        v20 = *(uint64_u *)(((char *)(v4)) + (v19 << 4));
        v21 = v20 != 0;
        if (((v20 != a1) & v21) != 1) {
            v22 = v21;
        } else {
            v23 = ((char *)(v4)) + 16;
            do {
                v19 = (uint32_t)(((v19 << 4) + (uint64_t)v23 - (uint64_t)v4) >> 4) & v18;
                v24 = v19 << 4;
                v25 = *(uint64_u *)(((char *)(v4)) + v24);
                v22 = v25 != 0;
            } while (v25 != 0 && v25 != a1);
        }
        if (v22 != 0) {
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

void sub_1429babb0(void *a1, uint64_t a2, struct s_1429babb0_2 *a3)
{
    uint64_t v1, v2, v4, v6, v8, v10, v13;
    void *v3, *v5, *v12, *v14, *v15, *v17;
    uint16_t v7, v9;
    uint32_t v11;
    v256_t v16;

    v1 = a3->f0x0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0x0_64 = 0;
    a3->f0x8_32 = 0;
    if ((uint16_t)a2 == 0) {
        return;
    }
    v2 = (uint64_t)((uint32_t)(uint16_t)a2 << 4) * 3;
    v3 = (void *)sub_144d9c140(16, v2);
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            sub_1410a0170(v5);
        }
        v4 = v4 + 48;
    } while (v2 != v4);
    a3->f0xa_16 = a2;
    a3->f0x0_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v6 = (uint64_t)((uint32_t)((uint64_t)(uint16_t)a2 * 3) << 4) - 48;
    v7 = a2;
    v8 = 0;
    for (;;) {
        v9 = a3->f0x8_16;
        if (v9 != v7) {
            v10 = v9;
        } else {
            v11 = (uint64_t)v7 + 16;
            v12 = (void *)sub_144d9c140(16, v11 * 48);
            v13 = (uint64_t)((uint32_t)v7 << 4) * 3;
            memcpy(v12, v3, v13);
            v14 = ((char *)(v12)) + v13;
            if (v12 != NULL) {
                sub_1410a0170(v14);
            }
            sub_1410a0170(((char *)(v14)) + 48);
            sub_1410a0170(((char *)(v14)) + 96);
            sub_1410a0170(((char *)(v14)) + 144);
            sub_1410a0170(((char *)(v14)) + 192);
            sub_1410a0170(((char *)(v14)) + 240);
            sub_1410a0170(((char *)(v14)) + 288);
            sub_1410a0170(((char *)(v14)) + 336);
            sub_1410a0170(((char *)(v14)) + 384);
            sub_1410a0170(((char *)(v14)) + 432);
            sub_1410a0170(((char *)(v14)) + 480);
            sub_1410a0170(((char *)(v14)) + 528);
            sub_1410a0170(((char *)(v14)) + 576);
            sub_1410a0170(((char *)(v14)) + 624);
            sub_1410a0170(((char *)(v14)) + 672);
            sub_1410a0170(((char *)(v14)) + 720);
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a3->f0xa_16 = v11;
            a3->f0x0_64 = (uint64_t)v12;
            v10 = a3->f0x8_16;
            v3 = v12;
        }
        v15 = ((char *)(a1)) + v8;
        a3->f0x8_16 = v10 + 1;
        v16 = *(v256_u *)v15;
        v17 = ((char *)(v3)) + ((uint32_t)((uint64_t)(uint16_t)v10 * 3) << 4);
        *(v256_u *)(((char *)(v17)) + 16) = *(v256_u *)(((char *)(v15)) + 16);
        *(v256_u *)v17 = v16;
        if (v6 == v8) break;
        v7 = a3->f0xa_16;
        v3 = (void *)a3->f0x0_64;
        v8 = v8 + 48;
    }
    return;
}

uint64_t sub_1429badc0(uint64_t a1, struct s_1429badc0_1 *a2, struct s_1429badc0_2 *a3)
{
    uint32_t v1, v3, v18;
    bool v2;
    void *v4, *v9, *v15, *v23;
    uint64_t v5, v6, v10, v11, v14, v16, v19, v20, v24, v25;
    uint8_t v7, v8, v21, v22;
    struct class_14630c610 *v12;
    uint16_t v13;
    struct s_1429badc0_32 *v17;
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
    v12 = (struct class_14630c610 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630c610_vtbl *)((void *)&g_14630c610));
        v12->f0x8_16 = 0;
        v13 = a2->f0x18_16;
        if (v13 == 0) {
            v12->f0x10_64 = 0;
            v12->f0x18_8 = 0;
        } else {
            v14 = (uint64_t)((uint32_t)v13 << 5) * 3;
            local_68 = v14;
            v15 = (void *)sub_144f97130(v14);
            if (v15 == NULL) {
                v12->f0x10_64 = 0;
            } else {
                local_70 = (uint64_t)a3;
                local_78 = (uint64_t)a2;
                v16 = 0;
                do {
                    sub_1429bb510(((struct s_140082520_32 *)(((char *)(v15)) + v16)));
                    v16 = v16 + 96;
                } while (v14 != v16);
                v17 = (struct s_1429badc0_32 *)local_78;
                v12->f0x10_64 = (uint64_t)v15;
                memcpy(v15, ((void *)(v17->f0x10_64)), local_68);
                a3 = (struct s_1429badc0_2 *)local_70;
                v12->f0x8_16 = v13;
                v12->f0x18_8 = 0;
            }
        }
    }
    local_60 = a1;
    if (!v2) {
        v18 = v1 - 1;
        v4 = (void *)a3->f0x8_64;
        v19 = v18 & (uint32_t)a1;
        v20 = *(uint64_u *)(((char *)(v4)) + (v19 << 4));
        v21 = v20 != 0;
        if (((v20 != a1) & v21) != 1) {
            v22 = v21;
        } else {
            v23 = ((char *)(v4)) + 16;
            do {
                v19 = (uint32_t)(((v19 << 4) + (uint64_t)v23 - (uint64_t)v4) >> 4) & v18;
                v24 = v19 << 4;
                v25 = *(uint64_u *)(((char *)(v4)) + v24);
                v22 = v25 != 0;
            } while (v25 != 0 && v25 != a1);
        }
        if (v22 != 0) {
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

void sub_1429bafc0(void *a1, uint64_t a2, struct s_1429bafc0_2 *a3)
{
    uint64_t v1, v2, v4, v6, v8, v10, v13;
    void *v3, *v5, *v12, *v14, *v15, *v18;
    uint16_t v7, v9;
    uint32_t v11;
    v256_t v16, v17;

    v1 = a3->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0x10_64 = 0;
    a3->f0x18_32 = 0;
    if ((uint16_t)a2 == 0) {
        return;
    }
    v2 = (uint64_t)((uint32_t)(uint16_t)a2 << 5) * 3;
    v3 = (void *)sub_144d9c140(16, v2);
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            sub_1429bb510(((struct s_140082520_32 *)(v5)));
        }
        v4 = v4 + 96;
    } while (v2 != v4);
    a3->f0x1a_16 = a2;
    a3->f0x10_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v6 = (uint64_t)((uint32_t)((uint64_t)(uint16_t)a2 * 3) << 5) - 96;
    v7 = a2;
    v8 = 0;
    for (;;) {
        v9 = a3->f0x18_16;
        if (v9 != v7) {
            v10 = v9;
        } else {
            v11 = (uint64_t)v7 + 16;
            v12 = (void *)sub_144d9c140(16, v11 * 96);
            v13 = (uint64_t)((uint32_t)v7 << 5) * 3;
            memcpy(v12, v3, v13);
            v14 = ((char *)(v12)) + v13;
            if (v12 != NULL) {
                sub_1429bb510(((struct s_140082520_32 *)(v14)));
            }
            sub_1429bb510(((struct s_140082520_32 *)(((char *)(v14)) + 96)));
            sub_1429bb510(((struct s_140082520_32 *)(((char *)(v14)) + 192)));
            sub_1429bb510(((struct s_140082520_32 *)(((char *)(v14)) + 288)));
            sub_1429bb510(((struct s_140082520_32 *)(((char *)(v14)) + 384)));
            sub_1429bb510(((struct s_140082520_32 *)(((char *)(v14)) + 480)));
            sub_1429bb510(((struct s_140082520_32 *)(((char *)(v14)) + 576)));
            sub_1429bb510(((struct s_140082520_32 *)(((char *)(v14)) + 672)));
            sub_1429bb510(((struct s_140082520_32 *)(((char *)(v14)) + 768)));
            sub_1429bb510(((struct s_140082520_32 *)(((char *)(v14)) + 864)));
            sub_1429bb510(((struct s_140082520_32 *)(((char *)(v14)) + 960)));
            sub_1429bb510(((struct s_140082520_32 *)(((char *)(v14)) + 1056)));
            sub_1429bb510(((struct s_140082520_32 *)(((char *)(v14)) + 1152)));
            sub_1429bb510(((struct s_140082520_32 *)(((char *)(v14)) + 1248)));
            sub_1429bb510(((struct s_140082520_32 *)(((char *)(v14)) + 1344)));
            sub_1429bb510(((struct s_140082520_32 *)(((char *)(v14)) + 1440)));
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a3->f0x1a_16 = v11;
            a3->f0x10_64 = (uint64_t)v12;
            v10 = a3->f0x18_16;
            v3 = v12;
        }
        v15 = ((char *)(a1)) + v8;
        a3->f0x18_16 = v10 + 1;
        v16 = *(v256_u *)v15;
        v17 = *(v256_u *)(((char *)(v15)) + 32);
        v18 = ((char *)(v3)) + ((uint32_t)((uint64_t)(uint16_t)v10 * 3) << 5);
        *(v256_u *)(((char *)(v18)) + 64) = *(v256_u *)(((char *)(v15)) + 64);
        *(v256_u *)(((char *)(v18)) + 32) = v17;
        *(v256_u *)v18 = v16;
        if (v6 == v8) break;
        v7 = a3->f0x1a_16;
        v3 = (void *)a3->f0x10_64;
        v8 = v8 + 96;
    }
    return;
}

uint64_t class_14630c5e0__vf1(uint64_t a1, uint64_t a2, struct s_1429bb1e0_2 *a3)
{
    uint32_t v1, v3, v13;
    bool v2;
    void *v4, *v9, *v18;
    uint64_t v5, v6, v10, v11, v14, v15, v19, v20;
    uint8_t v7, v8, v16, v17;
    struct class_14630c610 *v12;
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
    v12 = (struct class_14630c610 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630c610_vtbl *)((void *)&g_14630c610));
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

uint64_t class_14630c610::vf0(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v5, v8;
    uint16_t v3;
    struct s_1429bb510_0 *v6, *v7;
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
    v5 = (uint64_t)((uint32_t)v3 << 5) * 3;
    v6 = (struct s_1429bb510_0 *)sub_144f97130(v5);
    if (v6 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v7 = v6;
            v8 = v5;
            do {
                sub_1429bb510(v7);
                v7 = ((struct s_140082520_32 *)(((char *)((void *)v7)) + 96));
                v8 = v8 - 96;
            } while (v8 != 0);
        }
        this->f0x10_64 = (uint64_t)v6;
        this->f0x8_16 = v3;
        v6 = (struct s_1429bb510_0 *)memcpy(v6, ((void *)(*(uint64_u *)local_50)), v5);
    }
    return (uint64_t)v6;
}

uint64_t class_14630c610::vf2(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v7;
    uint16_t v3;
    struct s_1429bb510_0 *v5, *v6;
    uint8_t local_40[10];

    v1 = a3->f0x0_64;
    v2 = a3->f0x8_64;
    if (v1 == 0) {
        ((fn_t)v2)(local_40, v1);
    } else {
        ((fn_t)v2)(local_40, v1);
    }
    v3 = *(uint16_u *)&local_40[8];
    v4 = (uint64_t)((uint32_t)v3 << 5) * 3;
    v5 = (struct s_1429bb510_0 *)sub_144f97130(v4);
    if (v5 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v6 = v5;
            v7 = v4;
            do {
                sub_1429bb510(v6);
                v6 = ((struct s_140082520_32 *)(((char *)((void *)v6)) + 96));
                v7 = v7 - 96;
            } while (v7 != 0);
        }
        this->f0x10_64 = (uint64_t)v5;
        this->f0x8_16 = v3;
        v5 = (struct s_1429bb510_0 *)memcpy(v5, ((void *)(*(uint64_u *)local_40)), v4);
    }
    return (uint64_t)v5;
}

struct class_14630c610 *class_14630c610::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14630c610_vtbl *)((void *)&g_14630c610));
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

struct s_1429bb510_0 *sub_1429bb510(struct s_1429bb510_0 *a1)
{
    sub_1410a0170(a1);
    a1->f0x50_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 48) = v256(0, 0, 0, 0);
    return a1;
}

uint64_t class_14630c590__vf1(uint64_t a1, uint64_t a2, struct s_1429bb540_2 *a3)
{
    uint32_t v1, v3, v13;
    bool v2;
    void *v4, *v9, *v18;
    uint64_t v5, v6, v10, v11, v14, v15, v19, v20;
    uint8_t v7, v8, v16, v17;
    struct class_14630c5c0 *v12;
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
    v12 = (struct class_14630c5c0 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630c5c0_vtbl *)((void *)&g_14630c5c0));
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

uint64_t class_14630c5c0::vf0(uint64_t a2, struct s_140007b80_0 *a3)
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
    v5 = (uint64_t)((uint32_t)v3 << 4) * 3;
    v6 = (void *)sub_144f97130(v5);
    if (v6 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v7 = v6;
            v8 = v5;
            do {
                sub_1410a0170(v7);
                v7 = ((char *)(v7)) + 48;
                v8 = v8 - 48;
            } while (v8 != 0);
        }
        this->f0x10_64 = (uint64_t)v6;
        this->f0x8_16 = v3;
        v6 = (void *)memcpy(v6, ((void *)(*(uint64_u *)local_50)), v5);
    }
    return (uint64_t)v6;
}

uint64_t class_14630c5c0::vf2(uint64_t a2, struct s_140007b80_0 *a3)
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
    v4 = (uint64_t)((uint32_t)v3 << 4) * 3;
    v5 = (void *)sub_144f97130(v4);
    if (v5 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v6 = v5;
            v7 = v4;
            do {
                sub_1410a0170(v6);
                v6 = ((char *)(v6)) + 48;
                v7 = v7 - 48;
            } while (v7 != 0);
        }
        this->f0x10_64 = (uint64_t)v5;
        this->f0x8_16 = v3;
        v5 = (void *)memcpy(v5, ((void *)(*(uint64_u *)local_40)), v4);
    }
    return (uint64_t)v5;
}

struct class_14630c5c0 *class_14630c5c0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14630c5c0_vtbl *)((void *)&g_14630c5c0));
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

struct class_14630c550 *class_14630c550::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

void class_14630c290::dtor()
{
    void *v1, *v3, *v6, *v8, *v10, *v13, *v15, *v18, *v20;
    uint32_t v2, v4, v5, v7, v9, v11, v12, v14, v16, v19, v21, v22;
    uint64_t v17;

    this->vt = ((struct class_14630c290_vtbl *)((void *)&g_14630c290));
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
    this->vt = ((struct class_14630c290_vtbl *)((void *)&g_1461d20e0));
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

uint64_t sub_1429bba20(uint64_t a1, struct s_1429bba20_1 *a2, struct s_1429bba20_2 *a3)
{
    uint32_t v1, v3, v17;
    bool v2;
    void *v4, *v9, *v15, *v16, *v22;
    uint64_t v5, v6, v10, v11, v14, v18, v19, v23, v24;
    uint8_t v7, v8, v20, v21;
    struct class_14630c300 *v12;
    uint16_t v13;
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
    v12 = (struct class_14630c300 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630c300_vtbl *)((void *)&g_14630c300));
        v12->f0x8_16 = 0;
        v13 = a2->f0x8_16;
        if (v13 == 0) {
            v12->f0x10_64 = 0;
            v12->f0x18_8 = 0;
        } else {
            local_68 = (uint64_t)a2;
            v14 = ((uint64_t)v13 << 2) + ((uint64_t)v13 << 4);
            v15 = (void *)sub_144f97130(v14);
            if (v15 == NULL) {
                v12->f0x10_64 = 0;
            } else {
                memset(v15, 0, v14 - (uint32_t)(v14 - 20) % 20);
                v16 = (void *)local_68;
                v12->f0x10_64 = (uint64_t)v15;
                memcpy(v15, ((void *)(*(uint64_u *)v16)), v14);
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

void sub_1429bbc20(void *a1, uint64_t a2, struct s_1429bbc20_2 *a3)
{
    uint64_t v1, v2, v4, v6, v8, v10, v11, v12, v14, v15;
    void *v3, *v5, *v13, *v16, *v17;
    uint16_t v7, v9;

    v1 = a3->f0x0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0x0_64 = 0;
    a3->f0x8_32 = 0;
    if ((uint16_t)a2 == 0) {
        return;
    }
    v2 = (uint64_t)((uint32_t)(uint16_t)a2 << 2) * 5;
    v3 = (void *)sub_144d9c140(4, v2);
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            *(uint128_u *)v5 = 0;
            *(uint32_u *)(((char *)(v5)) + 16) = 0;
        }
        v4 = v4 + 20;
    } while (v2 != v4);
    a3->f0xa_16 = a2;
    a3->f0x0_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v6 = (uint64_t)(uint16_t)a2 * 20 - 20;
    v7 = a2;
    v8 = 0;
    for (;;) {
        v9 = a3->f0x8_16;
        if (v9 != v7) {
            v10 = v9;
        } else {
            v11 = v7;
            v12 = v11 << 2;
            v13 = (void *)sub_144d9c140(4, (v12 + 64) * 5);
            v14 = v12 + (v11 << 4);
            memcpy(v13, v3, v14);
            v15 = v14 + (uint64_t)v13;
            if (v13 != NULL) {
                *(uint128_u *)v15 = 0;
                *(uint32_u *)(v15 + 16) = 0;
            }
            *(uint32_u *)(v15 + 36) = 0;
            *(uint128_u *)(v15 + 20) = 0;
            *(uint128_u *)(v15 + 40) = 0;
            *(uint32_u *)(v15 + 56) = 0;
            *(uint128_u *)(v15 + 60) = 0;
            *(uint32_u *)(v15 + 76) = 0;
            *(uint128_u *)(v15 + 80) = 0;
            *(uint32_u *)(v15 + 96) = 0;
            *(uint128_u *)(v15 + 100) = 0;
            *(uint32_u *)(v15 + 116) = 0;
            *(uint128_u *)(v15 + 120) = 0;
            *(uint32_u *)(v15 + 136) = 0;
            *(uint128_u *)(v15 + 140) = 0;
            *(uint32_u *)(v15 + 156) = 0;
            *(uint32_u *)(v15 + 176) = 0;
            *(uint128_u *)(v15 + 160) = 0;
            *(uint32_u *)(v15 + 196) = 0;
            *(uint128_u *)(v15 + 180) = 0;
            *(uint32_u *)(v15 + 216) = 0;
            *(uint128_u *)(v15 + 200) = 0;
            *(uint128_u *)(v15 + 220) = 0;
            *(uint32_u *)(v15 + 236) = 0;
            *(uint128_u *)(v15 + 240) = 0;
            *(uint32_u *)(v15 + 256) = 0;
            *(uint128_u *)(v15 + 260) = 0;
            *(uint32_u *)(v15 + 276) = 0;
            *(uint128_u *)(v15 + 280) = 0;
            *(uint32_u *)(v15 + 296) = 0;
            *(uint128_u *)(v15 + 300) = 0;
            *(uint32_u *)(v15 + 316) = 0;
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a3->f0xa_16 = v7 + 16;
            a3->f0x0_64 = (uint64_t)v13;
            v10 = a3->f0x8_16;
            v3 = v13;
        }
        v16 = ((char *)(a1)) + v8;
        a3->f0x8_16 = v10 + 1;
        v17 = ((char *)(v3)) + (uint64_t)(uint16_t)v10 * 20;
        *(uint32_u *)(((char *)(v17)) + 16) = *(uint32_u *)(((char *)(v16)) + 16);
        *(uint128_u *)v17 = *(uint128_u *)v16;
        if (v6 == v8) break;
        v7 = a3->f0xa_16;
        v3 = (void *)a3->f0x0_64;
        v8 = v8 + 20;
    }
    return;
}

uint64_t sub_1429bbe60(uint64_t a1, struct s_1429bbe60_1 *a2, struct s_1429bbe60_2 *a3)
{
    uint32_t v1, v3, v19;
    bool v2;
    void *v4, *v9, *v15, *v24;
    uint64_t v5, v6, v10, v11, v14, v16, v17, v20, v21, v25, v26;
    uint8_t v7, v8, v22, v23;
    struct class_14630c350 *v12;
    int16_t v13;
    struct s_1429bbe60_32 *v18;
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
    v12 = (struct class_14630c350 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630c350_vtbl *)((void *)&g_14630c350));
        v12->f0x8_16 = 0;
        v13 = a2->f0x18_16;
        if (v13 == 0) {
            v12->f0x10_64 = 0;
            v12->f0x18_8 = 0;
        } else {
            v14 = ((uint64_t)v13 << 3) + ((uint64_t)v13 << 4);
            local_68 = v14;
            v15 = (void *)sub_144f97130(v14);
            if (v15 == NULL) {
                v12->f0x10_64 = 0;
            } else {
                local_70 = (uint64_t)a3;
                local_78 = (uint64_t)a2;
                v16 = (uint64_t)((uint32_t)v13 << 3) * 3;
                v17 = 0;
                do {
                    sub_140b85030(((struct s_140b84d70_1 *)(((char *)(v15)) + v17)));
                    v17 = v17 + 24;
                } while (v16 != v17);
                v18 = (struct s_1429bbe60_32 *)local_78;
                v12->f0x10_64 = (uint64_t)v15;
                memcpy(v15, ((void *)(v18->f0x10_64)), local_68);
                a3 = (struct s_1429bbe60_2 *)local_70;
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

void sub_1429bc060(void *a1, uint64_t a2, struct s_1429bc060_2 *a3)
{
    uint64_t v1, v2, v4, v6, v8, v10, v11, v12, v14;
    void *v3, *v5, *v13, *v15, *v16, *v17;
    uint16_t v7, v9;

    v1 = a3->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0x10_64 = 0;
    a3->f0x18_32 = 0;
    if ((uint16_t)a2 == 0) {
        return;
    }
    v2 = (uint64_t)((uint32_t)(uint16_t)a2 << 3) * 3;
    v3 = (void *)sub_144d9c140(4, v2);
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            sub_140b85030(((struct s_140b84d70_1 *)(v5)));
        }
        v4 = v4 + 24;
    } while (v2 != v4);
    a3->f0x1a_16 = a2;
    a3->f0x10_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v6 = (uint64_t)(uint16_t)a2 * 24 - 24;
    v7 = a2;
    v8 = 0;
    for (;;) {
        v9 = a3->f0x18_16;
        if (v9 != v7) {
            v10 = v9;
        } else {
            v11 = v7;
            v12 = v11 << 3;
            v13 = (void *)sub_144d9c140(4, (v12 + 128) * 3);
            v14 = v12 + (v11 << 4);
            memcpy(v13, v3, v14);
            v15 = ((char *)(v13)) + v14;
            if (v13 != NULL) {
                sub_140b85030(((struct s_140b84d70_1 *)(v15)));
            }
            sub_140b85030(((struct s_140b84d70_1 *)(((char *)(v15)) + 24)));
            sub_140b85030(((struct s_140b84d70_1 *)(((char *)(v15)) + 48)));
            sub_140b85030(((struct s_140b84d70_1 *)(((char *)(v15)) + 72)));
            sub_140b85030(((struct s_140b84d70_1 *)(((char *)(v15)) + 96)));
            sub_140b85030(((struct s_140b84d70_1 *)(((char *)(v15)) + 120)));
            sub_140b85030(((struct s_140b84d70_1 *)(((char *)(v15)) + 144)));
            sub_140b85030(((struct s_140b84d70_1 *)(((char *)(v15)) + 168)));
            sub_140b85030(((struct s_140b84d70_1 *)(((char *)(v15)) + 192)));
            sub_140b85030(((struct s_140b84d70_1 *)(((char *)(v15)) + 216)));
            sub_140b85030(((struct s_140b84d70_1 *)(((char *)(v15)) + 240)));
            sub_140b85030(((struct s_140b84d70_1 *)(((char *)(v15)) + 264)));
            sub_140b85030(((struct s_140b84d70_1 *)(((char *)(v15)) + 288)));
            sub_140b85030(((struct s_140b84d70_1 *)(((char *)(v15)) + 312)));
            sub_140b85030(((struct s_140b84d70_1 *)(((char *)(v15)) + 336)));
            sub_140b85030(((struct s_140b84d70_1 *)(((char *)(v15)) + 360)));
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a3->f0x1a_16 = v7 + 16;
            a3->f0x10_64 = (uint64_t)v13;
            v10 = a3->f0x18_16;
            v3 = v13;
        }
        v16 = ((char *)(a1)) + v8;
        a3->f0x18_16 = v10 + 1;
        v17 = ((char *)(v3)) + (uint64_t)(uint16_t)v10 * 24;
        *(uint64_u *)(((char *)(v17)) + 16) = *(uint64_u *)(((char *)(v16)) + 16);
        *(uint128_u *)v17 = *(uint128_u *)v16;
        if (v6 == v8) break;
        v7 = a3->f0x1a_16;
        v3 = (void *)a3->f0x10_64;
        v8 = v8 + 24;
    }
    return;
}

uint64_t sub_1429bc260(uint64_t a1, struct s_1429bc260_1 *a2, struct s_1429bc260_2 *a3)
{
    uint32_t v1, v3, v13, v19;
    bool v2;
    void *v4, *v9, *v16, *v24;
    uint64_t v5, v6, v10, v11, v15, v17, v20, v21, v25, v26;
    uint8_t v7, v8, v22, v23;
    struct class_14630c3a0 *v12;
    uint16_t v14;
    struct s_1429bc260_32 *v18;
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
    v12 = (struct class_14630c3a0 *)sub_144f97130(32);
    if (v12 == NULL) {
        v13 = v1;
    } else {
        v12->vt = ((struct class_14630c3a0_vtbl *)((void *)&g_14630c3a0));
        v12->f0x8_16 = 0;
        v14 = a2->f0x28_16;
        if (v14 == 0) {
            v12->f0x10_64 = 0;
            v13 = v1;
            v12->f0x18_8 = 0;
        } else {
            local_68 = (uint64_t)a2;
            v15 = (uint32_t)v14 << 5;
            v16 = (void *)sub_144f97130(v15);
            if (v16 == NULL) {
                v12->f0x10_64 = 0;
                v13 = v1;
            } else {
                local_70 = (uint64_t)a3;
                local_78 = v1;
                v17 = 0;
                do {
                    sub_1429bfe60(((struct s_14098c0e0_32 *)(((char *)(v16)) + v17)));
                    v17 = v17 + 32;
                } while (v15 != v17);
                v18 = (struct s_1429bc260_32 *)local_68;
                v12->f0x10_64 = (uint64_t)v16;
                memcpy(v16, ((void *)(v18->f0x20_64)), v15);
                a3 = (struct s_1429bc260_2 *)local_70;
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

void sub_1429bc460(void *a1, uint64_t a2, struct s_1429bc460_2 *a3)
{
    uint64_t v1, v2, v4, v6, v8, v10, v13;
    void *v3, *v5, *v12, *v14;
    uint16_t v7, v9;
    uint32_t v11;

    v1 = a3->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0x20_64 = 0;
    a3->f0x28_32 = 0;
    if ((uint16_t)a2 == 0) {
        return;
    }
    v2 = (uint32_t)(uint16_t)a2 << 5;
    v3 = (void *)sub_144d9c140(8, v2);
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            sub_1429bfe60(((struct s_14098c0e0_32 *)(v5)));
        }
        v4 = v4 + 32;
    } while (v2 != v4);
    a3->f0x2a_16 = a2;
    a3->f0x20_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v6 = v2 - 32;
    v7 = a2;
    v8 = 0;
    for (;;) {
        v9 = a3->f0x28_16;
        if (v9 != v7) {
            v10 = v9;
        } else {
            v11 = (uint64_t)v7 + 16;
            v12 = (void *)sub_144d9c140(8, v11 << 5);
            v13 = (uint32_t)v7 << 5;
            memcpy(v12, v3, v13);
            v14 = ((char *)(v12)) + v13;
            if (v12 != NULL) {
                sub_1429bfe60(((struct s_14098c0e0_32 *)(v14)));
            }
            sub_1429bfe60(((struct s_14098c0e0_32 *)(((char *)(v14)) + 32)));
            sub_1429bfe60(((struct s_14098c0e0_32 *)(((char *)(v14)) + 64)));
            sub_1429bfe60(((struct s_14098c0e0_32 *)(((char *)(v14)) + 96)));
            sub_1429bfe60(((struct s_14098c0e0_32 *)(((char *)(v14)) + 128)));
            sub_1429bfe60(((struct s_14098c0e0_32 *)(((char *)(v14)) + 160)));
            sub_1429bfe60(((struct s_14098c0e0_32 *)(((char *)(v14)) + 192)));
            sub_1429bfe60(((struct s_14098c0e0_32 *)(((char *)(v14)) + 224)));
            sub_1429bfe60(((struct s_14098c0e0_32 *)(((char *)(v14)) + 256)));
            sub_1429bfe60(((struct s_14098c0e0_32 *)(((char *)(v14)) + 288)));
            sub_1429bfe60(((struct s_14098c0e0_32 *)(((char *)(v14)) + 320)));
            sub_1429bfe60(((struct s_14098c0e0_32 *)(((char *)(v14)) + 352)));
            sub_1429bfe60(((struct s_14098c0e0_32 *)(((char *)(v14)) + 384)));
            sub_1429bfe60(((struct s_14098c0e0_32 *)(((char *)(v14)) + 416)));
            sub_1429bfe60(((struct s_14098c0e0_32 *)(((char *)(v14)) + 448)));
            sub_1429bfe60(((struct s_14098c0e0_32 *)(((char *)(v14)) + 480)));
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a3->f0x2a_16 = v11;
            a3->f0x20_64 = (uint64_t)v12;
            v10 = a3->f0x28_16;
            v3 = v12;
        }
        a3->f0x28_16 = v10 + 1;
        *(v256_u *)(((char *)(v3)) + ((uint32_t)(uint16_t)v10 << 5)) = *(v256_u *)(((char *)(a1)) + v8);
        if (v6 == v8) break;
        v7 = a3->f0x2a_16;
        v3 = (void *)a3->f0x20_64;
        v8 = v8 + 32;
    }
    return;
}

uint64_t sub_1429bc650(uint64_t a1, struct s_1429bc650_1 *a2, struct s_1429bc650_2 *a3)
{
    uint32_t v1, v3, v19;
    bool v2;
    void *v4, *v9, *v15, *v24;
    uint64_t v5, v6, v10, v11, v14, v16, v17, v20, v21, v25, v26;
    uint8_t v7, v8, v22, v23;
    struct class_14630c350 *v12;
    int16_t v13;
    struct s_1429bc650_32 *v18;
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
    v12 = (struct class_14630c350 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630c350_vtbl *)((void *)&g_14630c350));
        v12->f0x8_16 = 0;
        v13 = a2->f0x38_16;
        if (v13 == 0) {
            v12->f0x10_64 = 0;
            v12->f0x18_8 = 0;
        } else {
            v14 = ((uint64_t)v13 << 3) + ((uint64_t)v13 << 4);
            local_68 = v14;
            v15 = (void *)sub_144f97130(v14);
            if (v15 == NULL) {
                v12->f0x10_64 = 0;
            } else {
                local_70 = (uint64_t)a3;
                local_78 = (uint64_t)a2;
                v16 = (uint64_t)((uint32_t)v13 << 3) * 3;
                v17 = 0;
                do {
                    sub_140b85030(((struct s_140b84d70_1 *)(((char *)(v15)) + v17)));
                    v17 = v17 + 24;
                } while (v16 != v17);
                v18 = (struct s_1429bc650_32 *)local_78;
                v12->f0x10_64 = (uint64_t)v15;
                memcpy(v15, ((void *)(v18->f0x30_64)), local_68);
                a3 = (struct s_1429bc650_2 *)local_70;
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

void sub_1429bc850(void *a1, uint64_t a2, struct s_1429bc850_2 *a3)
{
    uint64_t v1, v2, v4, v6, v8, v10, v11, v12, v14;
    void *v3, *v5, *v13, *v15, *v16, *v17;
    uint16_t v7, v9;

    v1 = a3->f0x30_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0x30_64 = 0;
    a3->f0x38_32 = 0;
    if ((uint16_t)a2 == 0) {
        return;
    }
    v2 = (uint64_t)((uint32_t)(uint16_t)a2 << 3) * 3;
    v3 = (void *)sub_144d9c140(4, v2);
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            sub_140b85030(((struct s_140b84d70_1 *)(v5)));
        }
        v4 = v4 + 24;
    } while (v2 != v4);
    a3->f0x3a_16 = a2;
    a3->f0x30_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v6 = (uint64_t)(uint16_t)a2 * 24 - 24;
    v7 = a2;
    v8 = 0;
    for (;;) {
        v9 = a3->f0x38_16;
        if (v9 != v7) {
            v10 = v9;
        } else {
            v11 = v7;
            v12 = v11 << 3;
            v13 = (void *)sub_144d9c140(4, (v12 + 128) * 3);
            v14 = v12 + (v11 << 4);
            memcpy(v13, v3, v14);
            v15 = ((char *)(v13)) + v14;
            if (v13 != NULL) {
                sub_140b85030(((struct s_140b84d70_1 *)(v15)));
            }
            sub_140b85030(((struct s_140b84d70_1 *)(((char *)(v15)) + 24)));
            sub_140b85030(((struct s_140b84d70_1 *)(((char *)(v15)) + 48)));
            sub_140b85030(((struct s_140b84d70_1 *)(((char *)(v15)) + 72)));
            sub_140b85030(((struct s_140b84d70_1 *)(((char *)(v15)) + 96)));
            sub_140b85030(((struct s_140b84d70_1 *)(((char *)(v15)) + 120)));
            sub_140b85030(((struct s_140b84d70_1 *)(((char *)(v15)) + 144)));
            sub_140b85030(((struct s_140b84d70_1 *)(((char *)(v15)) + 168)));
            sub_140b85030(((struct s_140b84d70_1 *)(((char *)(v15)) + 192)));
            sub_140b85030(((struct s_140b84d70_1 *)(((char *)(v15)) + 216)));
            sub_140b85030(((struct s_140b84d70_1 *)(((char *)(v15)) + 240)));
            sub_140b85030(((struct s_140b84d70_1 *)(((char *)(v15)) + 264)));
            sub_140b85030(((struct s_140b84d70_1 *)(((char *)(v15)) + 288)));
            sub_140b85030(((struct s_140b84d70_1 *)(((char *)(v15)) + 312)));
            sub_140b85030(((struct s_140b84d70_1 *)(((char *)(v15)) + 336)));
            sub_140b85030(((struct s_140b84d70_1 *)(((char *)(v15)) + 360)));
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a3->f0x3a_16 = v7 + 16;
            a3->f0x30_64 = (uint64_t)v13;
            v10 = a3->f0x38_16;
            v3 = v13;
        }
        v16 = ((char *)(a1)) + v8;
        a3->f0x38_16 = v10 + 1;
        v17 = ((char *)(v3)) + (uint64_t)(uint16_t)v10 * 24;
        *(uint64_u *)(((char *)(v17)) + 16) = *(uint64_u *)(((char *)(v16)) + 16);
        *(uint128_u *)v17 = *(uint128_u *)v16;
        if (v6 == v8) break;
        v7 = a3->f0x3a_16;
        v3 = (void *)a3->f0x30_64;
        v8 = v8 + 24;
    }
    return;
}

uint64_t sub_1429bca50(uint64_t a1, struct s_1429bca50_1 *a2, struct s_1429bca50_2 *a3)
{
    uint32_t v1, v3, v19;
    bool v2;
    void *v4, *v9, *v15, *v24;
    uint64_t v5, v6, v10, v11, v14, v16, v17, v20, v21, v25, v26;
    uint8_t v7, v8, v22, v23;
    struct class_14630c3f0 *v12;
    int16_t v13;
    struct s_1429bca50_32 *v18;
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
    v12 = (struct class_14630c3f0 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630c3f0_vtbl *)((void *)&g_14630c3f0));
        v12->f0x8_16 = 0;
        v13 = a2->f0x48_16;
        if (v13 == 0) {
            v12->f0x10_64 = 0;
            v12->f0x18_8 = 0;
        } else {
            v14 = ((uint64_t)v13 << 3) + ((uint64_t)v13 << 4);
            local_68 = v14;
            v15 = (void *)sub_144f97130(v14);
            if (v15 == NULL) {
                v12->f0x10_64 = 0;
            } else {
                local_70 = (uint64_t)a3;
                local_78 = (uint64_t)a2;
                v16 = (uint64_t)((uint32_t)v13 << 3) * 3;
                v17 = 0;
                do {
                    sub_14127e940(((struct s_1400f9050_43 *)(((char *)(v15)) + v17)));
                    v17 = v17 + 24;
                } while (v16 != v17);
                v18 = (struct s_1429bca50_32 *)local_78;
                v12->f0x10_64 = (uint64_t)v15;
                memcpy(v15, ((void *)(v18->f0x40_64)), local_68);
                a3 = (struct s_1429bca50_2 *)local_70;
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

void sub_1429bcc50(void *a1, uint64_t a2, struct s_1429bcc50_2 *a3)
{
    uint64_t v1, v2, v4, v6, v8, v10, v11, v12, v14;
    void *v3, *v5, *v13, *v15, *v16, *v17;
    uint16_t v7, v9;

    v1 = a3->f0x40_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0x40_64 = 0;
    a3->f0x48_32 = 0;
    if ((uint16_t)a2 == 0) {
        return;
    }
    v2 = (uint64_t)((uint32_t)(uint16_t)a2 << 3) * 3;
    v3 = (void *)sub_144d9c140(4, v2);
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            sub_14127e940(((struct s_1400f9050_43 *)(v5)));
        }
        v4 = v4 + 24;
    } while (v2 != v4);
    a3->f0x4a_16 = a2;
    a3->f0x40_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v6 = (uint64_t)(uint16_t)a2 * 24 - 24;
    v7 = a2;
    v8 = 0;
    for (;;) {
        v9 = a3->f0x48_16;
        if (v9 != v7) {
            v10 = v9;
        } else {
            v11 = v7;
            v12 = v11 << 3;
            v13 = (void *)sub_144d9c140(4, (v12 + 128) * 3);
            v14 = v12 + (v11 << 4);
            memcpy(v13, v3, v14);
            v15 = ((char *)(v13)) + v14;
            if (v13 != NULL) {
                sub_14127e940(((struct s_1400f9050_43 *)(v15)));
            }
            sub_14127e940(((struct s_1400f9050_43 *)(((char *)(v15)) + 24)));
            sub_14127e940(((struct s_1400f9050_43 *)(((char *)(v15)) + 48)));
            sub_14127e940(((struct s_1400f9050_43 *)(((char *)(v15)) + 72)));
            sub_14127e940(((struct s_1400f9050_43 *)(((char *)(v15)) + 96)));
            sub_14127e940(((struct s_1400f9050_43 *)(((char *)(v15)) + 120)));
            sub_14127e940(((struct s_1400f9050_43 *)(((char *)(v15)) + 144)));
            sub_14127e940(((struct s_1400f9050_43 *)(((char *)(v15)) + 168)));
            sub_14127e940(((struct s_1400f9050_43 *)(((char *)(v15)) + 192)));
            sub_14127e940(((struct s_1400f9050_43 *)(((char *)(v15)) + 216)));
            sub_14127e940(((struct s_1400f9050_43 *)(((char *)(v15)) + 240)));
            sub_14127e940(((struct s_1400f9050_43 *)(((char *)(v15)) + 264)));
            sub_14127e940(((struct s_1400f9050_43 *)(((char *)(v15)) + 288)));
            sub_14127e940(((struct s_1400f9050_43 *)(((char *)(v15)) + 312)));
            sub_14127e940(((struct s_1400f9050_43 *)(((char *)(v15)) + 336)));
            sub_14127e940(((struct s_1400f9050_43 *)(((char *)(v15)) + 360)));
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a3->f0x4a_16 = v7 + 16;
            a3->f0x40_64 = (uint64_t)v13;
            v10 = a3->f0x48_16;
            v3 = v13;
        }
        v16 = ((char *)(a1)) + v8;
        a3->f0x48_16 = v10 + 1;
        v17 = ((char *)(v3)) + (uint64_t)(uint16_t)v10 * 24;
        *(uint64_u *)(((char *)(v17)) + 16) = *(uint64_u *)(((char *)(v16)) + 16);
        *(uint128_u *)v17 = *(uint128_u *)v16;
        if (v6 == v8) break;
        v7 = a3->f0x4a_16;
        v3 = (void *)a3->f0x40_64;
        v8 = v8 + 24;
    }
    return;
}

uint64_t sub_1429bce50(uint64_t a1, struct s_1429bce50_1 *a2, struct s_1429bce50_2 *a3)
{
    uint32_t v1, v3, v18;
    bool v2;
    void *v4, *v9, *v15, *v23;
    uint64_t v5, v6, v10, v11, v14, v16, v19, v20, v24, v25;
    uint8_t v7, v8, v21, v22;
    struct class_14630c440 *v12;
    uint16_t v13;
    struct s_1429bce50_32 *v17;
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
    v12 = (struct class_14630c440 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630c440_vtbl *)((void *)&g_14630c440));
        v12->f0x8_16 = 0;
        v13 = a2->f0x58_16;
        if (v13 == 0) {
            v12->f0x10_64 = 0;
            v12->f0x18_8 = 0;
        } else {
            v14 = (uint64_t)((uint32_t)v13 << 4) * 3;
            local_68 = v14;
            v15 = (void *)sub_144f97130(v14);
            if (v15 == NULL) {
                v12->f0x10_64 = 0;
            } else {
                local_70 = (uint64_t)a3;
                local_78 = (uint64_t)a2;
                v16 = 0;
                do {
                    sub_1429bf7f0(((struct s_140003340_34 *)(((char *)(v15)) + v16)));
                    v16 = v16 + 48;
                } while (v14 != v16);
                v17 = (struct s_1429bce50_32 *)local_78;
                v12->f0x10_64 = (uint64_t)v15;
                memcpy(v15, ((void *)(v17->f0x50_64)), local_68);
                a3 = (struct s_1429bce50_2 *)local_70;
                v12->f0x8_16 = v13;
                v12->f0x18_8 = 0;
            }
        }
    }
    local_60 = a1;
    if (!v2) {
        v18 = v1 - 1;
        v4 = (void *)a3->f0x8_64;
        v19 = v18 & (uint32_t)a1;
        v20 = *(uint64_u *)(((char *)(v4)) + (v19 << 4));
        v21 = v20 != 0;
        if (((v20 != a1) & v21) != 1) {
            v22 = v21;
        } else {
            v23 = ((char *)(v4)) + 16;
            do {
                v19 = (uint32_t)(((v19 << 4) + (uint64_t)v23 - (uint64_t)v4) >> 4) & v18;
                v24 = v19 << 4;
                v25 = *(uint64_u *)(((char *)(v4)) + v24);
                v22 = v25 != 0;
            } while (v25 != 0 && v25 != a1);
        }
        if (v22 != 0) {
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

void sub_1429bd050(void *a1, uint64_t a2, struct s_1429bd050_2 *a3)
{
    uint64_t v1, v2, v4, v6, v8, v10, v13;
    void *v3, *v5, *v12, *v14, *v15, *v17;
    uint16_t v7, v9;
    uint32_t v11;
    v256_t v16;

    v1 = a3->f0x50_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0x50_64 = 0;
    a3->f0x58_32 = 0;
    if ((uint16_t)a2 == 0) {
        return;
    }
    v2 = (uint64_t)((uint32_t)(uint16_t)a2 << 4) * 3;
    v3 = (void *)sub_144d9c140(16, v2);
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            sub_1429bf7f0(((struct s_140003340_34 *)(v5)));
        }
        v4 = v4 + 48;
    } while (v2 != v4);
    a3->f0x5a_16 = a2;
    a3->f0x50_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v6 = (uint64_t)((uint32_t)((uint64_t)(uint16_t)a2 * 3) << 4) - 48;
    v7 = a2;
    v8 = 0;
    for (;;) {
        v9 = a3->f0x58_16;
        if (v9 != v7) {
            v10 = v9;
        } else {
            v11 = (uint64_t)v7 + 16;
            v12 = (void *)sub_144d9c140(16, v11 * 48);
            v13 = (uint64_t)((uint32_t)v7 << 4) * 3;
            memcpy(v12, v3, v13);
            v14 = ((char *)(v12)) + v13;
            if (v12 != NULL) {
                sub_1429bf7f0(((struct s_140003340_34 *)(v14)));
            }
            sub_1429bf7f0(((struct s_140003340_34 *)(((char *)(v14)) + 48)));
            sub_1429bf7f0(((struct s_140003340_34 *)(((char *)(v14)) + 96)));
            sub_1429bf7f0(((struct s_140003340_34 *)(((char *)(v14)) + 144)));
            sub_1429bf7f0(((struct s_140003340_34 *)(((char *)(v14)) + 192)));
            sub_1429bf7f0(((struct s_140003340_34 *)(((char *)(v14)) + 240)));
            sub_1429bf7f0(((struct s_140003340_34 *)(((char *)(v14)) + 288)));
            sub_1429bf7f0(((struct s_140003340_34 *)(((char *)(v14)) + 336)));
            sub_1429bf7f0(((struct s_140003340_34 *)(((char *)(v14)) + 384)));
            sub_1429bf7f0(((struct s_140003340_34 *)(((char *)(v14)) + 432)));
            sub_1429bf7f0(((struct s_140003340_34 *)(((char *)(v14)) + 480)));
            sub_1429bf7f0(((struct s_140003340_34 *)(((char *)(v14)) + 528)));
            sub_1429bf7f0(((struct s_140003340_34 *)(((char *)(v14)) + 576)));
            sub_1429bf7f0(((struct s_140003340_34 *)(((char *)(v14)) + 624)));
            sub_1429bf7f0(((struct s_140003340_34 *)(((char *)(v14)) + 672)));
            sub_1429bf7f0(((struct s_140003340_34 *)(((char *)(v14)) + 720)));
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a3->f0x5a_16 = v11;
            a3->f0x50_64 = (uint64_t)v12;
            v10 = a3->f0x58_16;
            v3 = v12;
        }
        v15 = ((char *)(a1)) + v8;
        a3->f0x58_16 = v10 + 1;
        v16 = *(v256_u *)v15;
        v17 = ((char *)(v3)) + ((uint32_t)((uint64_t)(uint16_t)v10 * 3) << 4);
        *(v256_u *)(((char *)(v17)) + 16) = *(v256_u *)(((char *)(v15)) + 16);
        *(v256_u *)v17 = v16;
        if (v6 == v8) break;
        v7 = a3->f0x5a_16;
        v3 = (void *)a3->f0x50_64;
        v8 = v8 + 48;
    }
    return;
}

uint64_t sub_1429bd260(uint64_t a1, struct s_1429bd260_1 *a2, struct s_1429bd260_2 *a3)
{
    uint32_t v1, v3, v17;
    bool v2;
    void *v4, *v9, *v15, *v22;
    uint64_t v5, v6, v10, v11, v14, v18, v19, v23, v24;
    uint8_t v7, v8, v20, v21;
    struct class_14630c490 *v12;
    uint16_t v13;
    struct s_1429bd260_32 *v16;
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
    v12 = (struct class_14630c490 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630c490_vtbl *)((void *)&g_14630c490));
        v12->f0x8_16 = 0;
        v13 = a2->f0x68_16;
        if (v13 == 0) {
            v12->f0x10_64 = 0;
            v12->f0x18_8 = 0;
        } else {
            local_68 = (uint64_t)a2;
            v14 = ((uint64_t)v13 << 2) + ((uint64_t)v13 << 5);
            v15 = (void *)sub_144f97130(v14);
            if (v15 == NULL) {
                v12->f0x10_64 = 0;
            } else {
                memset(v15, 0, v14 - (uint32_t)(v14 - 36) % 36);
                v16 = (struct s_1429bd260_32 *)local_68;
                v12->f0x10_64 = (uint64_t)v15;
                memcpy(v15, ((void *)(v16->f0x60_64)), v14);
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

void sub_1429bd460(void *a1, uint64_t a2, struct s_1429bd460_2 *a3)
{
    uint64_t v1, v2, v4, v6, v8, v10, v11, v12, v14, v15;
    void *v3, *v5, *v13, *v16, *v17;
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
    v2 = (uint64_t)((uint32_t)(uint16_t)a2 << 2) * 9;
    v3 = (void *)sub_144d9c140(4, v2);
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            *(v256_u *)v5 = v256(0, 0, 0, 0);
            *(uint32_u *)(((char *)(v5)) + 32) = 0;
        }
        v4 = v4 + 36;
    } while (v2 != v4);
    a3->f0x6a_16 = a2;
    a3->f0x60_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v6 = (uint64_t)(uint16_t)a2 * 36 - 36;
    v7 = a2;
    v8 = 0;
    for (;;) {
        v9 = a3->f0x68_16;
        if (v9 != v7) {
            v10 = v9;
        } else {
            v11 = v7;
            v12 = v11 << 2;
            v13 = (void *)sub_144d9c140(4, (v12 + 64) * 9);
            v14 = v12 + (v11 << 5);
            memcpy(v13, v3, v14);
            v15 = v14 + (uint64_t)v13;
            if (v13 != NULL) {
                *(v256_u *)v15 = v256(0, 0, 0, 0);
                *(uint32_u *)(v15 + 32) = 0;
            }
            *(uint32_u *)(v15 + 68) = 0;
            *(v256_u *)(v15 + 36) = v256(0, 0, 0, 0);
            *(v256_u *)(v15 + 72) = v256(0, 0, 0, 0);
            *(uint32_u *)(v15 + 104) = 0;
            *(v256_u *)(v15 + 108) = v256(0, 0, 0, 0);
            *(uint32_u *)(v15 + 140) = 0;
            *(v256_u *)(v15 + 144) = v256(0, 0, 0, 0);
            *(uint32_u *)(v15 + 176) = 0;
            *(v256_u *)(v15 + 180) = v256(0, 0, 0, 0);
            *(uint32_u *)(v15 + 212) = 0;
            *(v256_u *)(v15 + 216) = v256(0, 0, 0, 0);
            *(uint32_u *)(v15 + 248) = 0;
            *(v256_u *)(v15 + 252) = v256(0, 0, 0, 0);
            *(uint32_u *)(v15 + 284) = 0;
            *(uint32_u *)(v15 + 320) = 0;
            *(v256_u *)(v15 + 288) = v256(0, 0, 0, 0);
            *(uint32_u *)(v15 + 356) = 0;
            *(v256_u *)(v15 + 324) = v256(0, 0, 0, 0);
            *(uint32_u *)(v15 + 392) = 0;
            *(v256_u *)(v15 + 360) = v256(0, 0, 0, 0);
            *(v256_u *)(v15 + 396) = v256(0, 0, 0, 0);
            *(uint32_u *)(v15 + 428) = 0;
            *(v256_u *)(v15 + 432) = v256(0, 0, 0, 0);
            *(uint32_u *)(v15 + 464) = 0;
            *(v256_u *)(v15 + 468) = v256(0, 0, 0, 0);
            *(uint32_u *)(v15 + 500) = 0;
            *(v256_u *)(v15 + 504) = v256(0, 0, 0, 0);
            *(uint32_u *)(v15 + 536) = 0;
            *(v256_u *)(v15 + 540) = v256(0, 0, 0, 0);
            *(uint32_u *)(v15 + 572) = 0;
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a3->f0x6a_16 = v7 + 16;
            a3->f0x60_64 = (uint64_t)v13;
            v10 = a3->f0x68_16;
            v3 = v13;
        }
        v16 = ((char *)(a1)) + v8;
        a3->f0x68_16 = v10 + 1;
        v17 = ((char *)(v3)) + (uint64_t)(uint16_t)v10 * 36;
        *(uint32_u *)(((char *)(v17)) + 32) = *(uint32_u *)(((char *)(v16)) + 32);
        *(v256_u *)v17 = *(v256_u *)v16;
        if (v6 == v8) break;
        v7 = a3->f0x6a_16;
        v3 = (void *)a3->f0x60_64;
        v8 = v8 + 36;
    }
    return;
}

uint64_t sub_1429bd6c0(uint64_t a1, struct s_1429bd6c0_1 *a2, struct s_1429bd6c0_2 *a3)
{
    uint32_t v1, v3, v13, v19;
    bool v2;
    void *v4, *v9, *v16, *v24;
    uint64_t v5, v6, v10, v11, v15, v17, v20, v21, v25, v26;
    uint8_t v7, v8, v22, v23;
    struct class_14630c4e0 *v12;
    uint16_t v14;
    struct s_1429bd6c0_32 *v18;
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
    v12 = (struct class_14630c4e0 *)sub_144f97130(32);
    if (v12 == NULL) {
        v13 = v1;
    } else {
        v12->vt = ((struct class_14630c4e0_vtbl *)((void *)&g_14630c4e0));
        v12->f0x8_16 = 0;
        v14 = a2->f0x88_16;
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
                    sub_14095c7b0(((struct s_1402f1f00_0 *)(((char *)(v16)) + v17)));
                    v17 = v17 + 16;
                } while (v15 != v17);
                v18 = (struct s_1429bd6c0_32 *)local_68;
                v12->f0x10_64 = (uint64_t)v16;
                memcpy(v16, ((void *)(v18->f0x80_64)), v15);
                a3 = (struct s_1429bd6c0_2 *)local_70;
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

void sub_1429bd8c0(void *a1, uint64_t a2, struct s_1429bd8c0_2 *a3)
{
    uint64_t v1, v2, v4, v6, v8, v10, v13;
    void *v3, *v5, *v12, *v14;
    uint16_t v7, v9;
    uint32_t v11;

    v1 = a3->f0x80_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0x80_64 = 0;
    a3->f0x88_32 = 0;
    if ((uint16_t)a2 == 0) {
        return;
    }
    v2 = (uint32_t)(uint16_t)a2 << 4;
    v3 = (void *)sub_144d9c140(8, v2);
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            sub_14095c7b0(((struct s_1402f1f00_0 *)(v5)));
        }
        v4 = v4 + 16;
    } while (v2 != v4);
    a3->f0x8a_16 = a2;
    a3->f0x80_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v6 = v2 - 16;
    v7 = a2;
    v8 = 0;
    for (;;) {
        v9 = a3->f0x88_16;
        if (v9 != v7) {
            v10 = v9;
        } else {
            v11 = (uint64_t)v7 + 16;
            v12 = (void *)sub_144d9c140(8, v11 << 4);
            v13 = (uint32_t)v7 << 4;
            memcpy(v12, v3, v13);
            v14 = ((char *)(v12)) + v13;
            if (v12 != NULL) {
                sub_14095c7b0(((struct s_1402f1f00_0 *)(v14)));
            }
            sub_14095c7b0(((struct s_1402f1f00_0 *)(((char *)(v14)) + 16)));
            sub_14095c7b0(((struct s_1402f1f00_0 *)(((char *)(v14)) + 32)));
            sub_14095c7b0(((struct s_1402f1f00_0 *)(((char *)(v14)) + 48)));
            sub_14095c7b0(((struct s_1402f1f00_0 *)(((char *)(v14)) + 64)));
            sub_14095c7b0(((struct s_1402f1f00_0 *)(((char *)(v14)) + 80)));
            sub_14095c7b0(((struct s_1402f1f00_0 *)(((char *)(v14)) + 96)));
            sub_14095c7b0(((struct s_1402f1f00_0 *)(((char *)(v14)) + 112)));
            sub_14095c7b0(((struct s_1402f1f00_0 *)(((char *)(v14)) + 128)));
            sub_14095c7b0(((struct s_1402f1f00_0 *)(((char *)(v14)) + 144)));
            sub_14095c7b0(((struct s_1402f1f00_0 *)(((char *)(v14)) + 160)));
            sub_14095c7b0(((struct s_1402f1f00_0 *)(((char *)(v14)) + 176)));
            sub_14095c7b0(((struct s_1402f1f00_0 *)(((char *)(v14)) + 192)));
            sub_14095c7b0(((struct s_1402f1f00_0 *)(((char *)(v14)) + 208)));
            sub_14095c7b0(((struct s_1402f1f00_0 *)(((char *)(v14)) + 224)));
            sub_14095c7b0(((struct s_1402f1f00_0 *)(((char *)(v14)) + 240)));
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a3->f0x8a_16 = v11;
            a3->f0x80_64 = (uint64_t)v12;
            v10 = a3->f0x88_16;
            v3 = v12;
        }
        a3->f0x88_16 = v10 + 1;
        *(uint128_u *)(((char *)(v3)) + ((uint32_t)(uint16_t)v10 << 4)) = *(uint128_u *)(((char *)(a1)) + v8);
        if (v6 == v8) break;
        v7 = a3->f0x8a_16;
        v3 = (void *)a3->f0x80_64;
        v8 = v8 + 16;
    }
    return;
}

uint64_t sub_1429bdac0(uint64_t a1, struct s_1429bdac0_1 *a2, struct s_1429bdac0_2 *a3)
{
    uint32_t v1, v3, v19;
    bool v2;
    void *v4, *v9, *v15, *v24;
    uint64_t v5, v6, v10, v11, v14, v16, v17, v20, v21, v25, v26;
    uint8_t v7, v8, v22, v23;
    struct class_14630c0b0 *v12;
    int16_t v13;
    struct s_1429bdac0_32 *v18;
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
    v12 = (struct class_14630c0b0 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630c0b0_vtbl *)((void *)&g_14630c0b0));
        v12->f0x8_16 = 0;
        v13 = a2->f0xa8_16;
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
                    sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v15)) + v17)));
                    v17 = v17 + 8;
                } while (v16 != v17);
                v18 = (struct s_1429bdac0_32 *)local_78;
                v12->f0x10_64 = (uint64_t)v15;
                memcpy(v15, ((void *)(v18->f0xa0_64)), local_68);
                a3 = (struct s_1429bdac0_2 *)local_70;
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

void sub_1429bdcc0(void *a1, uint64_t a2, struct s_1429bdcc0_2 *a3)
{
    uint64_t v1, v2, v4, v6, v8, v10, v11;
    void *v3, *v5, *v12, *v13;
    uint16_t v7, v9;

    v1 = a3->f0xa0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0xa0_64 = 0;
    a3->f0xa8_32 = 0;
    if ((uint16_t)a2 == 0) {
        return;
    }
    v2 = (uint32_t)(uint16_t)a2 << 3;
    v3 = (void *)sub_144d9c140(4, v2);
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            sub_1406f8830(((struct s_14012e600_0 *)(v5)));
        }
        v4 = v4 + 8;
    } while (v2 != v4);
    a3->f0xaa_16 = a2;
    a3->f0xa0_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v6 = (uint64_t)(uint16_t)a2 - 1;
    v7 = a2;
    v8 = 0;
    for (;;) {
        v9 = a3->f0xa8_16;
        if (v9 != v7) {
            v10 = v9;
        } else {
            v11 = (uint64_t)v7 << 3;
            v12 = (void *)sub_144d9c140(4, v11 + 128);
            memcpy(v12, v3, v11);
            v13 = ((char *)(v12)) + v11;
            if (v12 != NULL) {
                sub_1406f8830(((struct s_14012e600_0 *)(v13)));
            }
            sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v13)) + 8)));
            sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v13)) + 16)));
            sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v13)) + 24)));
            sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v13)) + 32)));
            sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v13)) + 40)));
            sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v13)) + 48)));
            sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v13)) + 56)));
            sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v13)) + 64)));
            sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v13)) + 72)));
            sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v13)) + 80)));
            sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v13)) + 88)));
            sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v13)) + 96)));
            sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v13)) + 104)));
            sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v13)) + 112)));
            sub_1406f8830(((struct s_14012e600_0 *)(((char *)(v13)) + 120)));
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a3->f0xaa_16 = v7 + 16;
            a3->f0xa0_64 = (uint64_t)v12;
            v10 = a3->f0xa8_16;
            v3 = v12;
        }
        a3->f0xa8_16 = v10 + 1;
        *(uint64_u *)(((char *)(v3)) + ((uint64_t)(uint16_t)v10 << 3)) = *(uint64_u *)(((char *)(a1)) + (v8 << 3));
        if (v6 == v8) break;
        v7 = a3->f0xaa_16;
        v3 = (void *)a3->f0xa0_64;
        v8 = v8 + 1;
    }
    return;
}

uint64_t sub_1429bdea0(uint64_t a1, struct s_1429bdea0_1 *a2, struct s_1429bdea0_2 *a3)
{
    uint32_t v1, v3, v19;
    bool v2;
    void *v4, *v9, *v15, *v24;
    uint64_t v5, v6, v10, v11, v14, v16, v17, v20, v21, v25, v26;
    uint8_t v7, v8, v22, v23;
    struct class_14630bb70 *v12;
    int16_t v13;
    struct s_1429bdea0_32 *v18;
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
        v13 = a2->f0x98_16;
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
                v18 = (struct s_1429bdea0_32 *)local_78;
                v12->f0x10_64 = (uint64_t)v15;
                memcpy(v15, ((void *)(v18->f0x90_64)), local_68);
                a3 = (struct s_1429bdea0_2 *)local_70;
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

void sub_1429be0a0(void *a1, uint64_t a2, struct s_1429be0a0_2 *a3)
{
    uint64_t v1, v2, v4, v6, v8, v10, v11;
    void *v3, *v5, *v12, *v13;
    uint16_t v7, v9;

    v1 = a3->f0x90_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0x90_64 = 0;
    a3->f0x98_32 = 0;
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
    a3->f0x9a_16 = a2;
    a3->f0x90_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v6 = (uint64_t)(uint16_t)a2 - 1;
    v7 = a2;
    v8 = 0;
    for (;;) {
        v9 = a3->f0x98_16;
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
            a3->f0x9a_16 = v7 + 16;
            a3->f0x90_64 = (uint64_t)v12;
            v10 = a3->f0x98_16;
            v3 = v12;
        }
        a3->f0x98_16 = v10 + 1;
        *(uint64_u *)(((char *)(v3)) + ((uint64_t)(uint16_t)v10 << 3)) = *(uint64_u *)(((char *)(a1)) + (v8 << 3));
        if (v6 == v8) break;
        v7 = a3->f0x9a_16;
        v3 = (void *)a3->f0x90_64;
        v8 = v8 + 1;
    }
    return;
}

uint64_t sub_1429be280(uint64_t a1, struct s_1429be280_1 *a2, struct s_1429be280_2 *a3)
{
    uint32_t v1, v3, v13, v19;
    bool v2;
    void *v4, *v9, *v16, *v24;
    uint64_t v5, v6, v10, v11, v15, v17, v20, v21, v25, v26;
    uint8_t v7, v8, v22, v23;
    struct class_14630c530 *v12;
    uint16_t v14;
    struct s_1429be280_32 *v18;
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
    v12 = (struct class_14630c530 *)sub_144f97130(32);
    if (v12 == NULL) {
        v13 = v1;
    } else {
        v12->vt = ((struct class_14630c530_vtbl *)((void *)&g_14630c530));
        v12->f0x8_16 = 0;
        v14 = a2->f0xb8_16;
        if (v14 == 0) {
            v12->f0x10_64 = 0;
            v13 = v1;
            v12->f0x18_8 = 0;
        } else {
            local_68 = (uint64_t)a2;
            v15 = (uint32_t)v14 << 5;
            v16 = (void *)sub_144f97130(v15);
            if (v16 == NULL) {
                v12->f0x10_64 = 0;
                v13 = v1;
            } else {
                local_70 = (uint64_t)a3;
                local_78 = v1;
                v17 = 0;
                do {
                    sub_1429bf160(((char *)(v16)) + v17);
                    v17 = v17 + 32;
                } while (v15 != v17);
                v18 = (struct s_1429be280_32 *)local_68;
                v12->f0x10_64 = (uint64_t)v16;
                memcpy(v16, ((void *)(v18->f0xb0_64)), v15);
                a3 = (struct s_1429be280_2 *)local_70;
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

void sub_1429be480(void *a1, uint64_t a2, struct s_1429be480_2 *a3)
{
    uint64_t v1, v2, v4, v6, v8, v10, v13;
    void *v3, *v5, *v12, *v14;
    uint16_t v7, v9;
    uint32_t v11;

    v1 = a3->f0xb0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0xb0_64 = 0;
    a3->f0xb8_32 = 0;
    if ((uint16_t)a2 == 0) {
        return;
    }
    v2 = (uint32_t)(uint16_t)a2 << 5;
    v3 = (void *)sub_144d9c140(16, v2);
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            sub_1429bf160(v5);
        }
        v4 = v4 + 32;
    } while (v2 != v4);
    a3->f0xba_16 = a2;
    a3->f0xb0_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v6 = v2 - 32;
    v7 = a2;
    v8 = 0;
    for (;;) {
        v9 = a3->f0xb8_16;
        if (v9 != v7) {
            v10 = v9;
        } else {
            v11 = (uint64_t)v7 + 16;
            v12 = (void *)sub_144d9c140(16, v11 << 5);
            v13 = (uint32_t)v7 << 5;
            memcpy(v12, v3, v13);
            v14 = ((char *)(v12)) + v13;
            if (v12 != NULL) {
                sub_1429bf160(v14);
            }
            sub_1429bf160(((char *)(v14)) + 32);
            sub_1429bf160(((char *)(v14)) + 64);
            sub_1429bf160(((char *)(v14)) + 96);
            sub_1429bf160(((char *)(v14)) + 128);
            sub_1429bf160(((char *)(v14)) + 160);
            sub_1429bf160(((char *)(v14)) + 192);
            sub_1429bf160(((char *)(v14)) + 224);
            sub_1429bf160(((char *)(v14)) + 256);
            sub_1429bf160(((char *)(v14)) + 288);
            sub_1429bf160(((char *)(v14)) + 320);
            sub_1429bf160(((char *)(v14)) + 352);
            sub_1429bf160(((char *)(v14)) + 384);
            sub_1429bf160(((char *)(v14)) + 416);
            sub_1429bf160(((char *)(v14)) + 448);
            sub_1429bf160(((char *)(v14)) + 480);
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a3->f0xba_16 = v11;
            a3->f0xb0_64 = (uint64_t)v12;
            v10 = a3->f0xb8_16;
            v3 = v12;
        }
        a3->f0xb8_16 = v10 + 1;
        *(v256_u *)(((char *)(v3)) + ((uint32_t)(uint16_t)v10 << 5)) = *(v256_u *)(((char *)(a1)) + v8);
        if (v6 == v8) break;
        v7 = a3->f0xba_16;
        v3 = (void *)a3->f0xb0_64;
        v8 = v8 + 32;
    }
    return;
}

uint64_t sub_1429be690(uint64_t a1, struct s_1429be690_1 *a2, struct s_1429be690_2 *a3)
{
    uint32_t v1, v3, v17;
    bool v2;
    void *v4, *v9, *v15, *v22;
    uint64_t v5, v6, v10, v11, v14, v18, v19, v23, v24;
    uint8_t v7, v8, v20, v21;
    struct class_14630c300 *v12;
    uint16_t v13;
    struct s_1429be690_32 *v16;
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
    v12 = (struct class_14630c300 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630c300_vtbl *)((void *)&g_14630c300));
        v12->f0x8_16 = 0;
        v13 = a2->f0xc8_16;
        if (v13 == 0) {
            v12->f0x10_64 = 0;
            v12->f0x18_8 = 0;
        } else {
            local_68 = (uint64_t)a2;
            v14 = ((uint64_t)v13 << 2) + ((uint64_t)v13 << 4);
            v15 = (void *)sub_144f97130(v14);
            if (v15 == NULL) {
                v12->f0x10_64 = 0;
            } else {
                memset(v15, 0, v14 - (uint32_t)(v14 - 20) % 20);
                v16 = (struct s_1429be690_32 *)local_68;
                v12->f0x10_64 = (uint64_t)v15;
                memcpy(v15, ((void *)(v16->f0xc0_64)), v14);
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

void sub_1429be890(void *a1, uint64_t a2, struct s_1429be890_2 *a3)
{
    uint64_t v1, v2, v4, v6, v8, v10, v11, v12, v14, v15;
    void *v3, *v5, *v13, *v16, *v17;
    uint16_t v7, v9;

    v1 = a3->f0xc0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0xc0_64 = 0;
    a3->f0xc8_32 = 0;
    if ((uint16_t)a2 == 0) {
        return;
    }
    v2 = (uint64_t)((uint32_t)(uint16_t)a2 << 2) * 5;
    v3 = (void *)sub_144d9c140(4, v2);
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            *(uint128_u *)v5 = 0;
            *(uint32_u *)(((char *)(v5)) + 16) = 0;
        }
        v4 = v4 + 20;
    } while (v2 != v4);
    a3->f0xca_16 = a2;
    a3->f0xc0_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v6 = (uint64_t)(uint16_t)a2 * 20 - 20;
    v7 = a2;
    v8 = 0;
    for (;;) {
        v9 = a3->f0xc8_16;
        if (v9 != v7) {
            v10 = v9;
        } else {
            v11 = v7;
            v12 = v11 << 2;
            v13 = (void *)sub_144d9c140(4, (v12 + 64) * 5);
            v14 = v12 + (v11 << 4);
            memcpy(v13, v3, v14);
            v15 = v14 + (uint64_t)v13;
            if (v13 != NULL) {
                *(uint128_u *)v15 = 0;
                *(uint32_u *)(v15 + 16) = 0;
            }
            *(uint32_u *)(v15 + 36) = 0;
            *(uint128_u *)(v15 + 20) = 0;
            *(uint128_u *)(v15 + 40) = 0;
            *(uint32_u *)(v15 + 56) = 0;
            *(uint128_u *)(v15 + 60) = 0;
            *(uint32_u *)(v15 + 76) = 0;
            *(uint128_u *)(v15 + 80) = 0;
            *(uint32_u *)(v15 + 96) = 0;
            *(uint128_u *)(v15 + 100) = 0;
            *(uint32_u *)(v15 + 116) = 0;
            *(uint128_u *)(v15 + 120) = 0;
            *(uint32_u *)(v15 + 136) = 0;
            *(uint128_u *)(v15 + 140) = 0;
            *(uint32_u *)(v15 + 156) = 0;
            *(uint32_u *)(v15 + 176) = 0;
            *(uint128_u *)(v15 + 160) = 0;
            *(uint32_u *)(v15 + 196) = 0;
            *(uint128_u *)(v15 + 180) = 0;
            *(uint32_u *)(v15 + 216) = 0;
            *(uint128_u *)(v15 + 200) = 0;
            *(uint128_u *)(v15 + 220) = 0;
            *(uint32_u *)(v15 + 236) = 0;
            *(uint128_u *)(v15 + 240) = 0;
            *(uint32_u *)(v15 + 256) = 0;
            *(uint128_u *)(v15 + 260) = 0;
            *(uint32_u *)(v15 + 276) = 0;
            *(uint128_u *)(v15 + 280) = 0;
            *(uint32_u *)(v15 + 296) = 0;
            *(uint128_u *)(v15 + 300) = 0;
            *(uint32_u *)(v15 + 316) = 0;
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a3->f0xca_16 = v7 + 16;
            a3->f0xc0_64 = (uint64_t)v13;
            v10 = a3->f0xc8_16;
            v3 = v13;
        }
        v16 = ((char *)(a1)) + v8;
        a3->f0xc8_16 = v10 + 1;
        v17 = ((char *)(v3)) + (uint64_t)(uint16_t)v10 * 20;
        *(uint32_u *)(((char *)(v17)) + 16) = *(uint32_u *)(((char *)(v16)) + 16);
        *(uint128_u *)v17 = *(uint128_u *)v16;
        if (v6 == v8) break;
        v7 = a3->f0xca_16;
        v3 = (void *)a3->f0xc0_64;
        v8 = v8 + 20;
    }
    return;
}

uint64_t class_14630c2d0__vf1(uint64_t a1, uint64_t a2, struct s_1429beb00_2 *a3)
{
    uint32_t v1, v3, v13;
    bool v2;
    void *v4, *v9, *v18;
    uint64_t v5, v6, v10, v11, v14, v15, v19, v20;
    uint8_t v7, v8, v16, v17;
    struct class_14630c300 *v12;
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
    v12 = (struct class_14630c300 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630c300_vtbl *)((void *)&g_14630c300));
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

uint64_t class_14630c300::vf0(uint64_t a2, struct s_140007b80_0 *a3)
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
    v5 = (uint64_t)((uint32_t)v3 << 2) * 5;
    v6 = (void *)sub_144f97130(v5);
    if (v6 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            memset(v6, 0, (v5 - 20) / 20 * 20 + 20);
        }
        this->f0x10_64 = (uint64_t)v6;
        this->f0x8_16 = v3;
        v6 = (void *)memcpy(v6, ((void *)(*(uint64_u *)local_40)), v5);
    }
    return (uint64_t)v6;
}

uint64_t class_14630c300::vf2(uint64_t a2, struct s_140007b80_0 *a3)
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
    v4 = ((uint64_t)v3 << 2) + ((uint64_t)v3 << 4);
    v5 = (void *)sub_144f97130(v4);
    if (v5 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            memset(v5, 0, (v4 - 20) / 20 * 20 + 20);
        }
        this->f0x10_64 = (uint64_t)v5;
        this->f0x8_16 = v3;
        v5 = (void *)memcpy(v5, ((void *)(*(uint64_u *)local_30)), v4);
    }
    return (uint64_t)v5;
}

struct class_14630c300 *class_14630c300::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14630c300_vtbl *)((void *)&g_14630c300));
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

uint64_t class_14630c500__vf1(uint64_t a1, uint64_t a2, struct s_1429bee40_2 *a3)
{
    uint32_t v1, v3, v13;
    bool v2;
    void *v4, *v9, *v18;
    uint64_t v5, v6, v10, v11, v14, v15, v19, v20;
    uint8_t v7, v8, v16, v17;
    struct class_14630c530 *v12;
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
    v12 = (struct class_14630c530 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630c530_vtbl *)((void *)&g_14630c530));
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

uint64_t class_14630c530::vf0(uint64_t a2, struct s_140007b80_0 *a3)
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
    v5 = (uint32_t)v3 << 5;
    v6 = (void *)sub_144f97130(v5);
    if (v6 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v7 = v6;
            v8 = v5;
            do {
                sub_1429bf160(v7);
                v7 = ((char *)(v7)) + 32;
                v8 = v8 - 32;
            } while (v8 != 0);
        }
        this->f0x10_64 = (uint64_t)v6;
        this->f0x8_16 = v3;
        v6 = (void *)memcpy(v6, ((void *)(*(uint64_u *)local_50)), v5);
    }
    return (uint64_t)v6;
}

uint64_t class_14630c530::vf2(uint64_t a2, struct s_140007b80_0 *a3)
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
    v4 = (uint32_t)v3 << 5;
    v5 = (void *)sub_144f97130(v4);
    if (v5 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v6 = v5;
            v7 = v4;
            do {
                sub_1429bf160(v6);
                v6 = ((char *)(v6)) + 32;
                v7 = v7 - 32;
            } while (v7 != 0);
        }
        this->f0x10_64 = (uint64_t)v5;
        this->f0x8_16 = v3;
        v5 = (void *)memcpy(v5, ((void *)(*(uint64_u *)local_40)), v4);
    }
    return (uint64_t)v5;
}

struct class_14630c530 *class_14630c530::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14630c530_vtbl *)((void *)&g_14630c530));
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

void *sub_1429bf160(void *a1)
{
    *(uint32_u *)a1 = 0;
    *(uint128_t *)(((char *)(a1)) + 16) = 0;
    return a1;
}

uint64_t class_14630c460__vf1(uint64_t a1, uint64_t a2, struct s_1429bf180_2 *a3)
{
    uint32_t v1, v3, v13;
    bool v2;
    void *v4, *v9, *v18;
    uint64_t v5, v6, v10, v11, v14, v15, v19, v20;
    uint8_t v7, v8, v16, v17;
    struct class_14630c490 *v12;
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
    v12 = (struct class_14630c490 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630c490_vtbl *)((void *)&g_14630c490));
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

uint64_t class_14630c490::vf0(uint64_t a2, struct s_140007b80_0 *a3)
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
    v5 = (uint64_t)((uint32_t)v3 << 2) * 9;
    v6 = (void *)sub_144f97130(v5);
    if (v6 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            memset(v6, 0, (v5 - 36) / 36 * 36 + 36);
        }
        this->f0x10_64 = (uint64_t)v6;
        this->f0x8_16 = v3;
        v6 = (void *)memcpy(v6, ((void *)(*(uint64_u *)local_40)), v5);
    }
    return (uint64_t)v6;
}

uint64_t class_14630c490::vf2(uint64_t a2, struct s_140007b80_0 *a3)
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
    v4 = ((uint64_t)v3 << 2) + ((uint64_t)v3 << 5);
    v5 = (void *)sub_144f97130(v4);
    if (v5 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            memset(v5, 0, (v4 - 36) / 36 * 36 + 36);
        }
        this->f0x10_64 = (uint64_t)v5;
        this->f0x8_16 = v3;
        v5 = (void *)memcpy(v5, ((void *)(*(uint64_u *)local_30)), v4);
    }
    return (uint64_t)v5;
}

struct class_14630c490 *class_14630c490::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14630c490_vtbl *)((void *)&g_14630c490));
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

uint64_t class_14630c410__vf1(uint64_t a1, uint64_t a2, struct s_1429bf4c0_2 *a3)
{
    uint32_t v1, v3, v13;
    bool v2;
    void *v4, *v9, *v18;
    uint64_t v5, v6, v10, v11, v14, v15, v19, v20;
    uint8_t v7, v8, v16, v17;
    struct class_14630c440 *v12;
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
    v12 = (struct class_14630c440 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630c440_vtbl *)((void *)&g_14630c440));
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

uint64_t class_14630c440::vf0(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v5, v8;
    uint16_t v3;
    struct s_1429bf7f0_0 *v6, *v7;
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
    v5 = (uint64_t)((uint32_t)v3 << 4) * 3;
    v6 = (struct s_1429bf7f0_0 *)sub_144f97130(v5);
    if (v6 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v7 = v6;
            v8 = v5;
            do {
                sub_1429bf7f0(v7);
                v7 = ((struct s_140003340_34 *)(((char *)((void *)v7)) + 48));
                v8 = v8 - 48;
            } while (v8 != 0);
        }
        this->f0x10_64 = (uint64_t)v6;
        this->f0x8_16 = v3;
        v6 = (struct s_1429bf7f0_0 *)memcpy(v6, ((void *)(*(uint64_u *)local_50)), v5);
    }
    return (uint64_t)v6;
}

uint64_t class_14630c440::vf2(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v7;
    uint16_t v3;
    struct s_1429bf7f0_0 *v5, *v6;
    uint8_t local_40[10];

    v1 = a3->f0x0_64;
    v2 = a3->f0x8_64;
    if (v1 == 0) {
        ((fn_t)v2)(local_40, v1);
    } else {
        ((fn_t)v2)(local_40, v1);
    }
    v3 = *(uint16_u *)&local_40[8];
    v4 = (uint64_t)((uint32_t)v3 << 4) * 3;
    v5 = (struct s_1429bf7f0_0 *)sub_144f97130(v4);
    if (v5 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v6 = v5;
            v7 = v4;
            do {
                sub_1429bf7f0(v6);
                v6 = ((struct s_140003340_34 *)(((char *)((void *)v6)) + 48));
                v7 = v7 - 48;
            } while (v7 != 0);
        }
        this->f0x10_64 = (uint64_t)v5;
        this->f0x8_16 = v3;
        v5 = (struct s_1429bf7f0_0 *)memcpy(v5, ((void *)(*(uint64_u *)local_40)), v4);
    }
    return (uint64_t)v5;
}

struct class_14630c440 *class_14630c440::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14630c440_vtbl *)((void *)&g_14630c440));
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

struct s_1429bf7f0_0 *sub_1429bf7f0(struct s_1429bf7f0_0 *a1)
{
    *(uint128_t *)(((char *)((void *)a1)) + 32) = 0;
    *(uint128_t *)a1 = 0;
    a1->f0x10_32 = 0;
    return a1;
}

uint64_t class_14630c320__vf1(uint64_t a1, uint64_t a2, struct s_1429bf810_2 *a3)
{
    uint32_t v1, v3, v13;
    bool v2;
    void *v4, *v9, *v18;
    uint64_t v5, v6, v10, v11, v14, v15, v19, v20;
    uint8_t v7, v8, v16, v17;
    struct class_14630c350 *v12;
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
    v12 = (struct class_14630c350 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630c350_vtbl *)((void *)&g_14630c350));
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

uint64_t class_14630c350::vf0(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v5, v8;
    uint16_t v3;
    struct s_140b85030_0 *v6, *v7;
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
    v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
    v6 = (struct s_140b85030_0 *)sub_144f97130(v5);
    if (v6 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v7 = v6;
            v8 = (uint64_t)((uint32_t)v3 << 3) * 3;
            do {
                sub_140b85030(v7);
                v7 = ((struct s_140b84d70_1 *)(((char *)((void *)v7)) + 24));
                v8 = v8 - 24;
            } while (v8 != 0);
        }
        this->f0x10_64 = (uint64_t)v6;
        this->f0x8_16 = v3;
        v6 = (struct s_140b85030_0 *)memcpy(v6, ((void *)(*(uint64_u *)local_50)), v5);
    }
    return (uint64_t)v6;
}

uint64_t class_14630c350::vf2(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v7;
    uint16_t v3;
    struct s_140b85030_0 *v5, *v6;
    uint8_t local_40[10];

    v1 = a3->f0x0_64;
    v2 = a3->f0x8_64;
    if (v1 == 0) {
        ((fn_t)v2)(local_40, v1);
    } else {
        ((fn_t)v2)(local_40, v1);
    }
    v3 = *(uint16_u *)&local_40[8];
    v4 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
    v5 = (struct s_140b85030_0 *)sub_144f97130(v4);
    if (v5 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v6 = v5;
            v7 = (uint64_t)((uint32_t)v3 << 3) * 3;
            do {
                sub_140b85030(v6);
                v6 = ((struct s_140b84d70_1 *)(((char *)((void *)v6)) + 24));
                v7 = v7 - 24;
            } while (v7 != 0);
        }
        this->f0x10_64 = (uint64_t)v5;
        this->f0x8_16 = v3;
        v5 = (struct s_140b85030_0 *)memcpy(v5, ((void *)(*(uint64_u *)local_40)), v4);
    }
    return (uint64_t)v5;
}

struct class_14630c350 *class_14630c350::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14630c350_vtbl *)((void *)&g_14630c350));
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

uint64_t class_14630c370__vf1(uint64_t a1, uint64_t a2, struct s_1429bfb40_2 *a3)
{
    uint32_t v1, v3, v13;
    bool v2;
    void *v4, *v9, *v18;
    uint64_t v5, v6, v10, v11, v14, v15, v19, v20;
    uint8_t v7, v8, v16, v17;
    struct class_14630c3a0 *v12;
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
    v12 = (struct class_14630c3a0 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630c3a0_vtbl *)((void *)&g_14630c3a0));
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

uint64_t class_14630c3a0::vf0(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v5, v8;
    uint16_t v3;
    struct s_1429bfe60_0 *v6, *v7;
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
    v5 = (uint32_t)v3 << 5;
    v6 = (struct s_1429bfe60_0 *)sub_144f97130(v5);
    if (v6 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v7 = v6;
            v8 = v5;
            do {
                sub_1429bfe60(v7);
                v7 = ((struct s_14098c0e0_32 *)(((char *)((void *)v7)) + 32));
                v8 = v8 - 32;
            } while (v8 != 0);
        }
        this->f0x10_64 = (uint64_t)v6;
        this->f0x8_16 = v3;
        v6 = (struct s_1429bfe60_0 *)memcpy(v6, ((void *)(*(uint64_u *)local_50)), v5);
    }
    return (uint64_t)v6;
}

uint64_t class_14630c3a0::vf2(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v7;
    uint16_t v3;
    struct s_1429bfe60_0 *v5, *v6;
    uint8_t local_40[10];

    v1 = a3->f0x0_64;
    v2 = a3->f0x8_64;
    if (v1 == 0) {
        ((fn_t)v2)(local_40, v1);
    } else {
        ((fn_t)v2)(local_40, v1);
    }
    v3 = *(uint16_u *)&local_40[8];
    v4 = (uint32_t)v3 << 5;
    v5 = (struct s_1429bfe60_0 *)sub_144f97130(v4);
    if (v5 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v6 = v5;
            v7 = v4;
            do {
                sub_1429bfe60(v6);
                v6 = ((struct s_14098c0e0_32 *)(((char *)((void *)v6)) + 32));
                v7 = v7 - 32;
            } while (v7 != 0);
        }
        this->f0x10_64 = (uint64_t)v5;
        this->f0x8_16 = v3;
        v5 = (struct s_1429bfe60_0 *)memcpy(v5, ((void *)(*(uint64_u *)local_40)), v4);
    }
    return (uint64_t)v5;
}

struct class_14630c3a0 *class_14630c3a0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14630c3a0_vtbl *)((void *)&g_14630c3a0));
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

struct s_1429bfe60_0 *sub_1429bfe60(struct s_1429bfe60_0 *a1)
{
    a1->f0x18_64 = 0;
    a1->f0x10_32 = 0;
    *(uint128_u *)a1 = 0;
    return a1;
}

struct class_14630c290 *class_14630c290::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}
