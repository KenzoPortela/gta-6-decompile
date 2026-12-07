#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1429c5ef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/camera/camera_1406c3940.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9cf50.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6bbb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/streaming/streaming_14298b0e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142990a90.h"
#include "americas/src/sub_story/game/peds/peds_14299ec00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void class_14630bda0::dtor()
{
    void *v1, *v3, *v6, *v8, *v10, *v13, *v15, *v18, *v20;
    uint32_t v2, v4, v5, v7, v9, v11, v12, v14, v16, v19, v21, v22;
    uint64_t v17;

    this->vt = ((struct class_14630bda0_vtbl *)((void *)&g_14630bda0));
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
    this->vt = ((struct class_14630bda0_vtbl *)((void *)&g_1461d20e0));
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

uint64_t sub_1429c6070(uint64_t a1, struct s_1429c6070_1 *a2, struct s_1429c6070_2 *a3)
{
    uint32_t v1, v3, v19;
    bool v2;
    void *v4, *v9, *v15, *v18, *v24;
    uint64_t v5, v6, v10, v11, v14, v16, v17, v20, v21, v25, v26;
    uint8_t v7, v8, v22, v23;
    struct class_14630be10 *v12;
    int16_t v13;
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
    v12 = (struct class_14630be10 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630be10_vtbl *)((void *)&g_14630be10));
        v12->f0x8_16 = 0;
        v13 = a2->f0x8_16;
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
                    sub_1406c3bc0(((struct s_140037f30_1 *)(((char *)(v15)) + v17)));
                    v17 = v17 + 8;
                } while (v16 != v17);
                v18 = (void *)local_78;
                v12->f0x10_64 = (uint64_t)v15;
                memcpy(v15, ((void *)(*(uint64_u *)v18)), local_68);
                a3 = (struct s_1429c6070_2 *)local_70;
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

void sub_1429c6270(void *a1, uint64_t a2, struct s_1429c6270_2 *a3)
{
    uint64_t v1, v2, v4, v6, v8, v10, v11;
    void *v3, *v5, *v12, *v13;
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
    v2 = (uint32_t)(uint16_t)a2 << 3;
    v3 = (void *)sub_144d9c140(4, v2);
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            sub_1406c3bc0(((struct s_140037f30_1 *)(v5)));
        }
        v4 = v4 + 8;
    } while (v2 != v4);
    a3->f0xa_16 = a2;
    a3->f0x0_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v6 = (uint64_t)(uint16_t)a2 - 1;
    v7 = a2;
    v8 = 0;
    for (;;) {
        v9 = a3->f0x8_16;
        if (v9 != v7) {
            v10 = v9;
        } else {
            v11 = (uint64_t)v7 << 3;
            v12 = (void *)sub_144d9c140(4, v11 + 128);
            memcpy(v12, v3, v11);
            v13 = ((char *)(v12)) + v11;
            if (v12 != NULL) {
                sub_1406c3bc0(((struct s_140037f30_1 *)(v13)));
            }
            sub_1406c3bc0(((struct s_140037f30_1 *)(((char *)(v13)) + 8)));
            sub_1406c3bc0(((struct s_140037f30_1 *)(((char *)(v13)) + 16)));
            sub_1406c3bc0(((struct s_140037f30_1 *)(((char *)(v13)) + 24)));
            sub_1406c3bc0(((struct s_140037f30_1 *)(((char *)(v13)) + 32)));
            sub_1406c3bc0(((struct s_140037f30_1 *)(((char *)(v13)) + 40)));
            sub_1406c3bc0(((struct s_140037f30_1 *)(((char *)(v13)) + 48)));
            sub_1406c3bc0(((struct s_140037f30_1 *)(((char *)(v13)) + 56)));
            sub_1406c3bc0(((struct s_140037f30_1 *)(((char *)(v13)) + 64)));
            sub_1406c3bc0(((struct s_140037f30_1 *)(((char *)(v13)) + 72)));
            sub_1406c3bc0(((struct s_140037f30_1 *)(((char *)(v13)) + 80)));
            sub_1406c3bc0(((struct s_140037f30_1 *)(((char *)(v13)) + 88)));
            sub_1406c3bc0(((struct s_140037f30_1 *)(((char *)(v13)) + 96)));
            sub_1406c3bc0(((struct s_140037f30_1 *)(((char *)(v13)) + 104)));
            sub_1406c3bc0(((struct s_140037f30_1 *)(((char *)(v13)) + 112)));
            sub_1406c3bc0(((struct s_140037f30_1 *)(((char *)(v13)) + 120)));
            if (v3 != NULL) {
                sub_144d9c130(((uint64_t)(v3)));
            }
            a3->f0xa_16 = v7 + 16;
            a3->f0x0_64 = (uint64_t)v12;
            v10 = a3->f0x8_16;
            v3 = v12;
        }
        a3->f0x8_16 = v10 + 1;
        *(uint64_u *)(((char *)(v3)) + ((uint64_t)(uint16_t)v10 << 3)) = *(uint64_u *)(((char *)(a1)) + (v8 << 3));
        if (v6 == v8) break;
        v7 = a3->f0xa_16;
        v3 = (void *)a3->f0x0_64;
        v8 = v8 + 1;
    }
    return;
}

uint64_t sub_1429c6420(uint64_t a1, struct s_1429c6420_1 *a2, struct s_1429c6420_2 *a3)
{
    uint32_t v1, v3, v15;
    bool v2;
    void *v4, *v9, *v20;
    uint64_t v5, v6, v10, v11, v13, v14, v16, v17, v21, v22;
    uint8_t v7, v8, v18, v19;
    struct class_14630be10 *v12;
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
    v12 = (struct class_14630be10 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630be10_vtbl *)((void *)&g_14630be10));
        v12->f0x8_16 = 0;
        v13 = sub_144f97130(8);
        if (v13 == 0) {
            v12->f0x10_64 = 0;
        } else {
            v12->f0x10_64 = v13;
            v14 = a2->f0x10_64;
            v12->f0x8_16 = 1;
            v12->f0x18_8 = 1;
            *(uint64_u *)v13 = v14;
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

uint64_t sub_1429c65c0(void *a1, uint16_t a2, struct s_1429c65c0_2 *a3)
{
    uint64_t v1;
    uint64_t local_18;

    if (a2 == 0) {
        sub_1406c3bc0(((struct s_140037f30_1 *)(&local_18)));
        v1 = local_18;
    } else {
        v1 = *(uint64_u *)a1;
    }
    a3->f0x10_64 = v1;
    return v1;
}

uint64_t class_14630bde0__vf1(uint64_t a1, uint64_t a2, struct s_1429c65f0_2 *a3)
{
    uint32_t v1, v3, v13;
    bool v2;
    void *v4, *v9, *v18;
    uint64_t v5, v6, v10, v11, v14, v15, v19, v20;
    uint8_t v7, v8, v16, v17;
    struct class_14630be10 *v12;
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
    v12 = (struct class_14630be10 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630be10_vtbl *)((void *)&g_14630be10));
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

uint64_t class_14630be10::vf0(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v5, v8;
    int16_t v3;
    struct s_1406c3bc0_0 *v6, *v7;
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
    v5 = (uint64_t)v3 << 3;
    v6 = (struct s_1406c3bc0_0 *)sub_144f97130(v5);
    if (v6 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v7 = v6;
            v8 = (uint32_t)v3 << 3;
            do {
                sub_1406c3bc0(v7);
                v7 = ((struct s_140037f30_1 *)(((char *)((void *)v7)) + 8));
                v8 = v8 - 8;
            } while (v8 != 0);
        }
        this->f0x10_64 = (uint64_t)v6;
        this->f0x8_16 = v3;
        v6 = (struct s_1406c3bc0_0 *)memcpy(v6, ((void *)(*(uint64_u *)local_50)), v5);
    }
    return (uint64_t)v6;
}

uint64_t class_14630be10::vf2(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v7;
    uint16_t v3;
    struct s_1406c3bc0_0 *v5, *v6;
    uint8_t local_40[10];

    v1 = a3->f0x0_64;
    v2 = a3->f0x8_64;
    if (v1 == 0) {
        ((fn_t)v2)(local_40, v1);
    } else {
        ((fn_t)v2)(local_40, v1);
    }
    v3 = *(uint16_u *)&local_40[8];
    v4 = (uint64_t)v3 << 3;
    v5 = (struct s_1406c3bc0_0 *)sub_144f97130(v4);
    if (v5 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v6 = v5;
            v7 = (uint32_t)v3 << 3;
            do {
                sub_1406c3bc0(v6);
                v6 = ((struct s_140037f30_1 *)(((char *)((void *)v6)) + 8));
                v7 = v7 - 8;
            } while (v7 != 0);
        }
        this->f0x10_64 = (uint64_t)v5;
        this->f0x8_16 = v3;
        v5 = (struct s_1406c3bc0_0 *)memcpy(v5, ((void *)(*(uint64_u *)local_40)), v4);
    }
    return (uint64_t)v5;
}

struct class_14630be10 *class_14630be10::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14630be10_vtbl *)((void *)&g_14630be10));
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

struct class_14630bda0 *class_14630bda0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}
