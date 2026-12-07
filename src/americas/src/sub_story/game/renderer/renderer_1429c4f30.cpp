#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1429c4f30.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7570.h"
#include "americas/src/sub_story/game/audio/audio_140193c00.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1570.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6bbb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/streaming/streaming_14298b0e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142990a90.h"
#include "americas/src/sub_story/game/peds/peds_14299ec00.h"
#include "americas/src/sub_story/game/renderer/renderer_1429a1f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1429a2b90.h"
#include "americas/src/sub_story/game/renderer/renderer_1429a81a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1429b63e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void class_14630be30::dtor()
{
    void *v1, *v3, *v6, *v8, *v10, *v13, *v15, *v18, *v20;
    uint32_t v2, v4, v5, v7, v9, v11, v12, v14, v16, v19, v21, v22;
    uint64_t v17;

    this->vt = ((struct class_14630be30_vtbl *)((void *)&g_14630be30));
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
    this->vt = ((struct class_14630be30_vtbl *)((void *)&g_1461d20e0));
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

uint64_t sub_1429c50b0(uint64_t a1, struct s_1429c50b0_1 *a2, struct s_1429c50b0_2 *a3)
{
    uint32_t v1, v3, v19;
    bool v2;
    void *v4, *v9, *v15, *v24;
    uint64_t v5, v6, v10, v11, v14, v16, v17, v20, v21, v25, v26;
    uint8_t v7, v8, v22, v23;
    struct class_14630bb70 *v12;
    int16_t v13;
    struct s_1429c50b0_32 *v18;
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
        v13 = a2->f0x20_16;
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
                v18 = (struct s_1429c50b0_32 *)local_78;
                v12->f0x10_64 = (uint64_t)v15;
                memcpy(v15, ((void *)(v18->f0x18_64)), local_68);
                a3 = (struct s_1429c50b0_2 *)local_70;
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

void sub_1429c52b0(void *a1, uint64_t a2, struct s_1429c52b0_2 *a3)
{
    uint64_t v1, v2, v4, v6, v8, v10, v11;
    void *v3, *v5, *v12, *v13;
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
            sub_1407cc710(v5);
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
            a3->f0x22_16 = v7 + 16;
            a3->f0x18_64 = (uint64_t)v12;
            v10 = a3->f0x20_16;
            v3 = v12;
        }
        a3->f0x20_16 = v10 + 1;
        *(uint64_u *)(((char *)(v3)) + ((uint64_t)(uint16_t)v10 << 3)) = *(uint64_u *)(((char *)(a1)) + (v8 << 3));
        if (v6 == v8) break;
        v7 = a3->f0x22_16;
        v3 = (void *)a3->f0x18_64;
        v8 = v8 + 1;
    }
    return;
}

uint64_t sub_1429c5470(uint64_t a1, struct s_1429c5470_1 *a2, struct s_1429c5470_2 *a3)
{
    uint32_t v1, v3, v17;
    bool v2;
    void *v4, *v9, *v15, *v22;
    uint64_t v5, v6, v10, v11, v14, v18, v19, v23, v24;
    uint8_t v7, v8, v20, v21;
    struct class_14630bea0 *v12;
    uint16_t v13;
    struct s_1429c5470_32 *v16;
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
        v13 = a2->f0x30_16;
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
                v16 = (struct s_1429c5470_32 *)local_68;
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

void sub_1429c5650(void *a1, uint64_t a2, struct s_1429c5650_2 *a3)
{
    uint64_t v1, v2, v4, v6, v8, v10, v12;
    void *v3, *v5, *v11, *v13;
    uint16_t v7, v9;

    v1 = a3->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0x28_64 = 0;
    a3->f0x30_32 = 0;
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
    a3->f0x32_16 = a2;
    a3->f0x28_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v6 = (uint64_t)(uint16_t)a2 - 1;
    v7 = a2;
    v8 = 0;
    for (;;) {
        v9 = a3->f0x30_16;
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
            a3->f0x32_16 = v7 + 16;
            a3->f0x28_64 = (uint64_t)v11;
            v10 = a3->f0x30_16;
        }
        a3->f0x30_16 = v10 + 1;
        *(uint64_u *)(((char *)(v11)) + ((uint64_t)(uint16_t)v10 << 3)) = *(uint64_u *)(((char *)(a1)) + (v8 << 3));
        if (v6 == v8) break;
        v7 = a3->f0x32_16;
        v3 = (void *)a3->f0x28_64;
        v8 = v8 + 1;
    }
    return;
}

uint64_t sub_1429c57c0(uint64_t a1, struct s_1429c57c0_1 *a2, struct s_1429c57c0_2 *a3)
{
    uint32_t v1, v3, v17;
    bool v2;
    void *v4, *v9, *v15, *v22;
    uint64_t v5, v6, v10, v11, v14, v18, v19, v23, v24;
    uint8_t v7, v8, v20, v21;
    struct class_14630bea0 *v12;
    uint16_t v13;
    struct s_1429c57c0_32 *v16;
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
        v13 = a2->f0x40_16;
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
                v16 = (struct s_1429c57c0_32 *)local_68;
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

void sub_1429c59a0(void *a1, uint64_t a2, struct s_1429c59a0_2 *a3)
{
    uint64_t v1, v2, v4, v6, v8, v10, v12;
    void *v3, *v5, *v11, *v13;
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
    a3->f0x42_16 = a2;
    a3->f0x38_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v6 = (uint64_t)(uint16_t)a2 - 1;
    v7 = a2;
    v8 = 0;
    for (;;) {
        v9 = a3->f0x40_16;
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
            a3->f0x42_16 = v7 + 16;
            a3->f0x38_64 = (uint64_t)v11;
            v10 = a3->f0x40_16;
        }
        a3->f0x40_16 = v10 + 1;
        *(uint64_u *)(((char *)(v11)) + ((uint64_t)(uint16_t)v10 << 3)) = *(uint64_u *)(((char *)(a1)) + (v8 << 3));
        if (v6 == v8) break;
        v7 = a3->f0x42_16;
        v3 = (void *)a3->f0x38_64;
        v8 = v8 + 1;
    }
    return;
}

uint64_t sub_1429c5b10(uint64_t a1, struct s_1429c5b10_1 *a2, struct s_1429c5b10_2 *a3)
{
    uint32_t v1, v3, v19;
    bool v2;
    void *v4, *v9, *v15, *v24;
    uint64_t v5, v6, v10, v11, v14, v16, v17, v20, v21, v25, v26;
    uint8_t v7, v8, v22, v23;
    struct class_14630bbc0 *v12;
    int16_t v13;
    struct s_1429c5b10_32 *v18;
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
        v13 = a2->f0x50_16;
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
                v18 = (struct s_1429c5b10_32 *)local_78;
                v12->f0x10_64 = (uint64_t)v15;
                memcpy(v15, ((void *)(v18->f0x48_64)), local_68);
                a3 = (struct s_1429c5b10_2 *)local_70;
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

void sub_1429c5d10(void *a1, uint64_t a2, struct s_1429c5d10_2 *a3)
{
    uint64_t v1, v2, v4, v8, v9, v14;
    void *v3, *v5, *v10, *v11;
    uint32_t v6, v12, v13;
    int16_t v7;

    v1 = a3->f0x48_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0x48_64 = 0;
    a3->f0x50_32 = 0;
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
    a3->f0x52_16 = a2;
    a3->f0x48_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v6 = a3->f0x50_16;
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
        a3->f0x52_16 = v12;
        a3->f0x48_64 = (uint64_t)v10;
        v6 = a3->f0x50_16;
        v3 = v10;
        v7 = v12;
    continue_b13:
        v13 = v6 + 1;
        a3->f0x50_16 = v13;
        v14 = v8 + 1;
        *(uint32_u *)(((char *)(v3)) + ((uint64_t)(uint16_t)v6 << 2)) = *(uint32_u *)(((char *)(a1)) + (v8 << 2));
        v6 = v13;
        v8 = v14;
    } while ((uint16_t)a2 != v8);
    return;
}

struct class_14630be30 *class_14630be30::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}
