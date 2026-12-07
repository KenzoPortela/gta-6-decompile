#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1429a1580.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9cf50.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6bbb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/renderer/renderer_141d9adb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14298b0e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142990a90.h"
#include "americas/src/sub_story/game/peds/peds_14299ec00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void class_14630d5d0::dtor()
{
    void *v1, *v3, *v6, *v8, *v10, *v13, *v15, *v18, *v20;
    uint32_t v2, v4, v5, v7, v9, v11, v12, v14, v16, v19, v21, v22;
    uint64_t v17;

    this->vt = ((struct class_14630d5d0_vtbl *)((void *)&g_14630d5d0));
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
    this->vt = ((struct class_14630d5d0_vtbl *)((void *)&g_1461d20e0));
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

uint64_t sub_1429a1700(struct s_1429a1700_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6, *v8;
    struct class_14630bbe0 *v7;
    uint64_t local_38;
    uint8_t local_30[17];

    local_38 = 0x93dca78cf929cbd3;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v4 = v2 & 0xf929cbd3;
        v3 = a1->f0x10_64;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0x93dca78cf929cbd3) {
            if (v5 != 0) {
                v6 = (void *)(v3 + 16);
                do {
                    v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                    v5 = *(uint64_u *)(v3 + (v4 << 4));
                } while (v5 != 0 && v5 != 0x93dca78cf929cbd3);
            }
        }
        if (v5 != 0) {
            return 0x93dca78cf929cbd3;
        }
    }
    v7 = (struct class_14630bbe0 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = ((struct class_14630bbe0_vtbl *)((void *)&g_14630bbe0));
        v7->f0x8_64 = (uint64_t)sub_1429a17f0;
        v7->f0x10_64 = (uint64_t)sub_1429a19d0;
        v7->f0x18_8 = 1;
    }
    v8 = (void *)sub_140c27880(((struct s_140c27880_0 *)(((char *)((void *)a1)) + 8)), ((struct s_1400155c0_1 *)(local_30)), &local_38);
    if (*(uint8_t *)&local_30[16] != 1) {
        return (uint64_t)v8;
    }
    v8 = *(ptr_u *)local_30;
    *(ptr_u *)(((char *)(v8)) + ((uint64_t)*(uint32_u *)&local_30[12] << 4) + 8) = v7;
    return (uint64_t)v8;
}

void sub_1429a17f0(void *a1, uint64_t a2, struct s_1429a17f0_2 *a3)
{
    uint64_t v1, v2, v4, v6, v8, v10, v11, v12, v14;
    void *v3, *v5, *v13, *v15, *v16, *v17;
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
    a3->f0xa_16 = a2;
    a3->f0x0_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v6 = (uint64_t)(uint16_t)a2 * 12 - 12;
    v7 = a2;
    v8 = 0;
    for (;;) {
        v9 = a3->f0x8_16;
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
            a3->f0xa_16 = v7 + 16;
            a3->f0x0_64 = (uint64_t)v13;
            v10 = a3->f0x8_16;
            v3 = v13;
        }
        v16 = ((char *)(a1)) + v8;
        a3->f0x8_16 = v10 + 1;
        v17 = ((char *)(v3)) + (uint64_t)(uint16_t)v10 * 12;
        *(uint32_u *)(((char *)(v17)) + 8) = *(uint32_u *)(((char *)(v16)) + 8);
        *(uint64_u *)v17 = *(uint64_u *)v16;
        if (v6 == v8) break;
        v7 = a3->f0xa_16;
        v3 = (void *)a3->f0x0_64;
        v8 = v8 + 12;
    }
    return;
}

uint64_t sub_1429a19d0(uint64_t a1, struct s_1429a19d0_1 *a2, struct s_1429a19d0_2 *a3)
{
    uint32_t v1, v3, v19;
    bool v2;
    void *v4, *v9, *v15, *v18, *v24;
    uint64_t v5, v6, v10, v11, v14, v16, v17, v20, v21, v25, v26;
    uint8_t v7, v8, v22, v23;
    struct class_14630bc10 *v12;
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
    v12 = (struct class_14630bc10 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630bc10_vtbl *)((void *)&g_14630bc10));
        v12->f0x8_16 = 0;
        v13 = a2->f0x8_16;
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
                v18 = (void *)local_78;
                v12->f0x10_64 = (uint64_t)v15;
                memcpy(v15, ((void *)(*(uint64_u *)v18)), local_68);
                a3 = (struct s_1429a19d0_2 *)local_70;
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

uint64_t class_14630bc10::vf0(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v5, v8;
    uint16_t v3;
    struct s_14055fef0_0 *v6, *v7;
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
    v5 = ((uint64_t)v3 << 2) + ((uint64_t)v3 << 3);
    v6 = (struct s_14055fef0_0 *)sub_144f97130(v5);
    if (v6 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v7 = v6;
            v8 = (uint64_t)((uint32_t)v3 << 2) * 3;
            do {
                sub_14055fef0(v7);
                v7 = ((struct s_14002aae0_0 *)(((char *)((void *)v7)) + 12));
                v8 = v8 - 12;
            } while (v8 != 0);
        }
        this->f0x10_64 = (uint64_t)v6;
        this->f0x8_16 = v3;
        v6 = (struct s_14055fef0_0 *)memcpy(v6, ((void *)(*(uint64_u *)local_50)), v5);
    }
    return (uint64_t)v6;
}

uint64_t class_14630bc10::vf2(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v7;
    uint16_t v3;
    struct s_14055fef0_0 *v5, *v6;
    uint8_t local_40[10];

    v1 = a3->f0x0_64;
    v2 = a3->f0x8_64;
    if (v1 == 0) {
        ((fn_t)v2)(local_40, v1);
    } else {
        ((fn_t)v2)(local_40, v1);
    }
    v3 = *(uint16_u *)&local_40[8];
    v4 = ((uint64_t)v3 << 2) + ((uint64_t)v3 << 3);
    v5 = (struct s_14055fef0_0 *)sub_144f97130(v4);
    if (v5 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v6 = v5;
            v7 = (uint64_t)((uint32_t)v3 << 2) * 3;
            do {
                sub_14055fef0(v6);
                v6 = ((struct s_14002aae0_0 *)(((char *)((void *)v6)) + 12));
                v7 = v7 - 12;
            } while (v7 != 0);
        }
        this->f0x10_64 = (uint64_t)v5;
        this->f0x8_16 = v3;
        v5 = (struct s_14055fef0_0 *)memcpy(v5, ((void *)(*(uint64_u *)local_40)), v4);
    }
    return (uint64_t)v5;
}

struct class_14630bc10 *class_14630bc10::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14630bc10_vtbl *)((void *)&g_14630bc10));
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

uint64_t class_14630bbe0__vf1(uint64_t a1, uint64_t a2, struct s_1429a1d90_2 *a3)
{
    uint32_t v1, v3, v13;
    bool v2;
    void *v4, *v9, *v18;
    uint64_t v5, v6, v10, v11, v14, v15, v19, v20;
    uint8_t v7, v8, v16, v17;
    struct class_14630bc10 *v12;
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
    v12 = (struct class_14630bc10 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630bc10_vtbl *)((void *)&g_14630bc10));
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

struct class_14630d5d0 *class_14630d5d0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}
