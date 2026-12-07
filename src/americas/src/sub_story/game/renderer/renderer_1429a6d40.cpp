#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1429a6d40.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/network/network_1406fdb00.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6bbb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/renderer/renderer_141d9bad0.h"
#include "americas/src/sub_story/game/streaming/streaming_14298b0e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142990a90.h"
#include "americas/src/sub_story/game/peds/peds_14299ec00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void class_14630d140::dtor()
{
    void *v1, *v3, *v6, *v8, *v10, *v13, *v15, *v18, *v20;
    uint32_t v2, v4, v5, v7, v9, v11, v12, v14, v16, v19, v21, v22;
    uint64_t v17;

    this->vt = ((struct class_14630d140_vtbl *)((void *)&g_14630d140));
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
    this->vt = ((struct class_14630d140_vtbl *)((void *)&g_1461d20e0));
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

uint64_t sub_1429a6ec0(struct s_1429a6ec0_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6, *v8;
    struct class_14630d180 *v7;
    uint64_t local_38;
    uint8_t local_30[17];

    local_38 = 0x950bb4db41310c9d;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v4 = v2 & 0x41310c9d;
        v3 = a1->f0x10_64;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0x950bb4db41310c9d) {
            if (v5 != 0) {
                v6 = (void *)(v3 + 16);
                do {
                    v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                    v5 = *(uint64_u *)(v3 + (v4 << 4));
                } while (v5 != 0 && v5 != 0x950bb4db41310c9d);
            }
        }
        if (v5 != 0) {
            return 0x950bb4db41310c9d;
        }
    }
    v7 = (struct class_14630d180 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = ((struct class_14630d180_vtbl *)((void *)&g_14630d180));
        v7->f0x8_64 = (uint64_t)sub_1429a6fb0;
        v7->f0x10_64 = (uint64_t)sub_1429a7040;
        v7->f0x18_8 = 0;
    }
    v8 = (void *)sub_140c27880(((struct s_140c27880_0 *)(((char *)((void *)a1)) + 8)), ((struct s_1400155c0_1 *)(local_30)), &local_38);
    if (*(uint8_t *)&local_30[16] != 1) {
        return (uint64_t)v8;
    }
    v8 = *(ptr_u *)local_30;
    *(ptr_u *)(((char *)(v8)) + ((uint64_t)*(uint32_u *)&local_30[12] << 4) + 8) = v7;
    return (uint64_t)v8;
}

uint64_t sub_1429a6fb0(struct s_1429a6fb0_0 *a1, uint16_t a2, struct s_1429a6fb0_2 *a3)
{
    uint32_t v1;
    void *v2;
    int32_t v3, v4;
    uint64_t v5;
    uint8_t local_34[12];
    uint8_t local_28[24];

    if (a2 == 0) {
        sub_1406fdb00(((struct s_1401925c0_0 *)(local_34)));
        a3->f0x0_64 = *(uint64_u *)local_34;
        v1 = *(uint32_u *)&local_34[8];
        a3->f0x8_32 = v1;
        if ((void *)local_34 == a3) {
            v2 = (void *)(uint64_t)v1;
        } else {
            v3 = *(uint32_u *)&local_28[20];
            a3->f0x20_32 = v3;
            if (v3 == 0) {
                v2 = (void *)(uint64_t)v1;
            } else {
                v2 = (void *)memcpy(((char *)((void *)a3)) + 12, local_28, (int64_t)v3 << 2);
            }
        }
    } else {
        a3->f0x8_32 = a1->f0x8_32;
        v2 = (void *)a1->f0x0_64;
        a3->f0x0_64 = (uint64_t)v2;
        if ((void *)a3 == a1) {
            return (uint64_t)v2;
        }
        v4 = a1->f0x20_32;
        a3->f0x20_32 = v4;
        if (v4 == 0) {
            v2 = (void *)(uint64_t)v4;
        } else {
            v2 = (void *)(uint64_t)((int64_t)v4 << 2);
            v5 = 0;
            do {
                *(uint32_u *)(((char *)((void *)a3)) + v5 + 12) = *(uint32_u *)(((char *)((void *)a1)) + v5 + 12);
                v5 = v5 + 4;
            } while ((uint64_t)v2 != v5);
        }
    }
    return (uint64_t)v2;
}

uint64_t sub_1429a7040(uint64_t a1, struct s_1429a7040_1 *a2, struct s_1429a7040_2 *a3)
{
    uint32_t v1, v3, v15, v16;
    bool v2;
    void *v4, *v9, *v14, *v21;
    uint64_t v5, v6, v10, v11, v17, v18, v22, v23;
    uint8_t v7, v8, v19, v20;
    struct class_14630d1b0 *v12;
    struct s_1429a7040_32 *v13;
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
    v12 = (struct class_14630d1b0 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630d1b0_vtbl *)((void *)&g_14630d1b0));
        v12->f0x8_16 = 0;
        v13 = (struct s_1429a7040_32 *)sub_144f97130(44);
        if (v13 == NULL) {
            v12->f0x10_64 = 0;
        } else {
            v13->f0x0_64 = 1;
            v14 = ((char *)((void *)v13)) + 8;
            sub_1406fdb00(((struct s_1401925c0_0 *)(v14)));
            v12->f0x10_64 = (uint64_t)v14;
            *(v256_u *)v14 = *(v256_u *)a2;
            v15 = a2->f0x20_32;
            v12->f0x8_16 = 1;
            v12->f0x18_8 = 1;
            v13->f0x28_32 = v15;
        }
    }
    local_60 = a1;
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
    v4 = (void *)sub_140c27880(a3, ((struct s_1400155c0_1 *)(local_58)), &local_60);
    if (__builtin_expect(!!(*(uint8_t *)&local_58[16] != 1), 0)) {
        return (uint64_t)v4;
    }
    v4 = *(ptr_u *)local_58;
    *(ptr_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = v12;
    return (uint64_t)v4;
}

uint64_t class_14630d1b0::vf0(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v5, v9;
    uint16_t v3;
    void *v6;
    struct s_1406fdb00_0 *v7, *v8;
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
        sub_140108890(((void *)(v4 - 8)));
    }
    v5 = ((uint64_t)v3 << 2) + ((uint64_t)v3 << 5);
    v6 = (void *)sub_144f97130(v5 + 8);
    if (v6 == NULL) {
        this->f0x10_64 = 0;
    } else {
        *(uint64_u *)v6 = v3;
        v7 = ((struct s_1401925c0_0 *)(((char *)(v6)) + 8));
        if (v3 != 0) {
            v8 = v7;
            v9 = (uint64_t)((uint32_t)v3 << 2) * 9;
            do {
                sub_1406fdb00(v8);
                v8 = ((struct s_1401925c0_0 *)(((char *)((void *)v8)) + 36));
                v9 = v9 - 36;
            } while (v9 != 0);
        }
        this->f0x10_64 = (uint64_t)v7;
        this->f0x8_16 = v3;
        v6 = (void *)memcpy(v7, ((void *)(*(uint64_u *)local_50)), v5);
    }
    return (uint64_t)v6;
}

uint64_t class_14630d1b0::vf2(uint64_t a2, struct s_140007b80_0 *a3)
{
    uint64_t v1, v2, v4, v8;
    uint16_t v3;
    void *v5;
    struct s_1406fdb00_0 *v6, *v7;
    uint8_t local_40[10];

    v1 = a3->f0x0_64;
    v2 = a3->f0x8_64;
    if (v1 == 0) {
        ((fn_t)v2)(local_40, v1);
    } else {
        ((fn_t)v2)(local_40, v1);
    }
    v3 = *(uint16_u *)&local_40[8];
    v4 = ((uint64_t)v3 << 2) + ((uint64_t)v3 << 5);
    v5 = (void *)sub_144f97130(v4 + 8);
    if (v5 == NULL) {
        this->f0x10_64 = 0;
    } else {
        *(uint64_u *)v5 = v3;
        v6 = ((struct s_1401925c0_0 *)(((char *)(v5)) + 8));
        if (v3 != 0) {
            v7 = v6;
            v8 = (uint64_t)((uint32_t)v3 << 2) * 9;
            do {
                sub_1406fdb00(v7);
                v7 = ((struct s_1401925c0_0 *)(((char *)((void *)v7)) + 36));
                v8 = v8 - 36;
            } while (v8 != 0);
        }
        this->f0x10_64 = (uint64_t)v6;
        this->f0x8_16 = v3;
        v5 = (void *)memcpy(v6, ((void *)(*(uint64_u *)local_40)), v4);
    }
    return (uint64_t)v5;
}

struct class_14630d1b0 *class_14630d1b0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14630d1b0_vtbl *)((void *)&g_14630d1b0));
    v1 = this->f0x10_64;
    if (v1 != 0) {
        sub_140108890(((void *)(v1 - 8)));
        this->f0x10_64 = 0;
        this->f0x8_16 = 0;
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

uint64_t class_14630d180__vf1(uint64_t a1, uint64_t a2, struct s_1429a73f0_2 *a3)
{
    uint32_t v1, v3, v13;
    bool v2;
    void *v4, *v9, *v18;
    uint64_t v5, v6, v10, v11, v14, v15, v19, v20;
    uint8_t v7, v8, v16, v17;
    struct class_14630d1b0 *v12;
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
    v12 = (struct class_14630d1b0 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630d1b0_vtbl *)((void *)&g_14630d1b0));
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

struct class_14630d140 *class_14630d140::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}
