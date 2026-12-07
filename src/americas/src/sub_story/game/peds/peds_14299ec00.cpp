#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14299ec00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9cf50.h"
#include "americas/src/sub_story/game/peds/peds_140ba7f60.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6bbb0.h"
#include "americas/src/sub_story/game/frontend/frontend_141296c40.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/scene/scene_141adbc10.h"
#include "americas/src/sub_story/game/renderer/renderer_141d9a9f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14298b0e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void class_14630d6e0::dtor()
{
    void *v1, *v3, *v6, *v8, *v10, *v13, *v15, *v18, *v20;
    uint32_t v2, v4, v5, v7, v9, v11, v12, v14, v16, v19, v21, v22;
    uint64_t v17;

    this->vt = ((struct class_14630d6e0_vtbl *)((void *)&g_14630d6e0));
    sub_14299ed80(this);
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
    this->vt = ((struct class_14630d6e0_vtbl *)((void *)&g_1461d20e0));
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

void sub_14299ed80(struct s_14299ee70_0 *a1)
{
    sub_14299ee70(a1);
    sub_14299eda0(((struct class_14630bae0 *)(((char *)((void *)a1)) + 64))); return;
}

void sub_14299eda0(struct s_14299eda0_0 *a1)
{
    uint32_t v1, v6, v7, v9, v10;
    void *v2, *v4, *v5, *v8;
    uint64_t v3;

    v1 = a1->f0x8_32;
    v2 = (void *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint64_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) goto L_b13;
            v4 = ((char *)(v4)) + 16;
        }
    }
    if ((uint32_t)v3 != v1) {
        for (;;) {
            v5 = *(ptr_u *)(((char *)(v2)) + ((uint64_t)(uint32_t)v3 << 4) + 8);
            if (v5 != NULL) {
                VCALL(v5, 4)(v5, 1);
            }
            for (;;) {
                v6 = (uint32_t)v3 + 1;
                if (v6 >= v1) {
                    if (v6 == v1) {
                        v2 = (void *)a1->f0x10_64;
                        goto L_b13;
                    }
                    v3 = v6;
                } else {
                    if (*(uint64_u *)(((char *)(v2)) + ((uint64_t)v6 << 4)) != 0) break;
                    v3 = v6;
                }
            }
            v3 = v6;
        }
    }
L_b13:
    v7 = a1->f0xc_32;
    v8 = v2;
    v9 = v7;
    while (v9 != 0) {
        if (*(uint64_u *)v8 != 0) {
            v10 = v9 - 1;
            *(uint64_u *)v8 = 0;
            a1->f0xc_32 = v10;
            v9 = v10;
        }
        v8 = ((char *)(v8)) + 16;
    }
    if (a1->f0x8_32 != 0) {
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        a1->f0x10_64 = 0;
        a1->f0x8_32 = 0;
    }
    return;
}

void sub_14299ee70(struct s_14299ee70_0 *a1)
{
    sub_141adbc10(a1);
    sub_14299eea0(a1);
    a1->f0x39_16 = 0;
    return;
}

void sub_14299eea0(struct s_14299eea0_0 *a1)
{
    uint32_t v1, v6, v7, v9, v10;
    void *v2, *v4, *v5, *v8;
    uint64_t v3;

    v1 = a1->f0x8_32;
    v2 = (void *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint64_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) goto L_b13;
            v4 = ((char *)(v4)) + 16;
        }
    }
    if ((uint32_t)v3 != v1) {
        for (;;) {
            v5 = *(ptr_u *)(((char *)(v2)) + ((uint64_t)(uint32_t)v3 << 4) + 8);
            if (v5 != NULL) {
                VCALL(v5, 3)(v5, 1);
            }
            for (;;) {
                v6 = (uint32_t)v3 + 1;
                if (v6 >= v1) {
                    if (v6 == v1) {
                        v2 = (void *)a1->f0x10_64;
                        goto L_b13;
                    }
                    v3 = v6;
                } else {
                    if (*(uint64_u *)(((char *)(v2)) + ((uint64_t)v6 << 4)) != 0) break;
                    v3 = v6;
                }
            }
            v3 = v6;
        }
    }
L_b13:
    v7 = a1->f0xc_32;
    v8 = v2;
    v9 = v7;
    while (v9 != 0) {
        if (*(uint64_u *)v8 != 0) {
            v10 = v9 - 1;
            *(uint64_u *)v8 = 0;
            a1->f0xc_32 = v10;
            v9 = v10;
        }
        v8 = ((char *)(v8)) + 16;
    }
    if (a1->f0x8_32 != 0) {
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        a1->f0x10_64 = 0;
        a1->f0x8_32 = 0;
    }
    return;
}

uint64_t sub_14299ef70(struct s_14299ef70_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    void *v6, *v8;
    struct class_14630d720 *v7;
    uint64_t local_38;
    uint8_t local_30[17];

    local_38 = 0xb54dc2c2615ee031;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = v1 - 1;
        v4 = v2 & 0x615ee031;
        v3 = a1->f0x10_64;
        v5 = *(uint64_u *)(v3 + (v4 << 4));
        if (v5 != 0xb54dc2c2615ee031) {
            if (v5 != 0) {
                v6 = (void *)(v3 + 16);
                do {
                    v4 = (uint32_t)(((v4 << 4) + (uint64_t)v6 - v3) >> 4) & v2;
                    v5 = *(uint64_u *)(v3 + (v4 << 4));
                } while (v5 != 0 && v5 != 0xb54dc2c2615ee031);
            }
        }
        if (v5 != 0) {
            return 0xb54dc2c2615ee031;
        }
    }
    v7 = (struct class_14630d720 *)sub_144f97130(32);
    if (v7 != NULL) {
        v7->vt = ((struct class_14630d720_vtbl *)((void *)&g_14630d720));
        v7->f0x8_64 = (uint64_t)sub_14299f0e0;
        v7->f0x10_64 = (uint64_t)sub_14299f300;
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

struct class_14630bae0 *class_14630bae0::deleting_dtor(uint32_t a2)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    this->vt = ((struct class_14630bae0_vtbl *)((void *)&g_14630bae0));
    sub_14299eda0(this);
    v1 = (void *)this->f0x10_64;
    v2 = this->f0xc_32;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint64_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint64_u *)v3 = 0;
            this->f0xc_32 = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 16;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

void sub_14299f0e0(void *a1, uint64_t a2, struct s_14299f0e0_2 *a3)
{
    uint64_t v1, v2, v4, v6, v8, v10, v13;
    void *v3, *v5, *v12, *v14, *v15, *v18;
    uint16_t v7, v9;
    uint32_t v11;
    v256_t v16, v17;

    v1 = a3->f0x0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a3->f0x0_64 = 0;
    a3->f0x8_32 = 0;
    if ((uint16_t)a2 == 0) {
        return;
    }
    v2 = (uint64_t)((uint32_t)(uint16_t)a2 << 4) * 5;
    v3 = (void *)sub_144d9c140(4, v2);
    v4 = 0;
    do {
        v5 = ((char *)(v3)) + v4;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            sub_140ba7f60(v5);
        }
        v4 = v4 + 80;
    } while (v2 != v4);
    a3->f0xa_16 = a2;
    a3->f0x0_64 = (uint64_t)v3;
    if (v3 == NULL) {
        return;
    }
    v6 = (uint64_t)((uint32_t)((uint64_t)(uint16_t)a2 * 5) << 4) - 80;
    v7 = a2;
    v8 = 0;
    for (;;) {
        v9 = a3->f0x8_16;
        if (v9 != v7) {
            v10 = v9;
        } else {
            v11 = (uint64_t)v7 + 16;
            v12 = (void *)sub_144d9c140(4, v11 * 80);
            v13 = (uint64_t)((uint32_t)v7 << 4) * 5;
            memcpy(v12, v3, v13);
            v14 = ((char *)(v12)) + v13;
            if (v12 != NULL) {
                sub_140ba7f60(v14);
            }
            sub_140ba7f60(((char *)(v14)) + 80);
            sub_140ba7f60(((char *)(v14)) + 160);
            sub_140ba7f60(((char *)(v14)) + 240);
            sub_140ba7f60(((char *)(v14)) + 320);
            sub_140ba7f60(((char *)(v14)) + 400);
            sub_140ba7f60(((char *)(v14)) + 480);
            sub_140ba7f60(((char *)(v14)) + 560);
            sub_140ba7f60(((char *)(v14)) + 640);
            sub_140ba7f60(((char *)(v14)) + 720);
            sub_140ba7f60(((char *)(v14)) + 800);
            sub_140ba7f60(((char *)(v14)) + 880);
            sub_140ba7f60(((char *)(v14)) + 960);
            sub_140ba7f60(((char *)(v14)) + 1040);
            sub_140ba7f60(((char *)(v14)) + 1120);
            sub_140ba7f60(((char *)(v14)) + 1200);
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
        v17 = *(v256_u *)(((char *)(v15)) + 32);
        v18 = ((char *)(v3)) + ((uint32_t)((uint64_t)(uint16_t)v10 * 5) << 4);
        *(v256_u *)(((char *)(v18)) + 48) = *(v256_u *)(((char *)(v15)) + 48);
        *(v256_u *)(((char *)(v18)) + 32) = v17;
        *(v256_u *)v18 = v16;
        if (v6 == v8) break;
        v7 = a3->f0xa_16;
        v3 = (void *)a3->f0x0_64;
        v8 = v8 + 80;
    }
    return;
}

uint64_t sub_14299f300(uint64_t a1, struct s_14299f300_1 *a2, struct s_14299f300_2 *a3)
{
    uint32_t v1, v3, v18;
    bool v2;
    void *v4, *v9, *v15, *v17, *v23;
    uint64_t v5, v6, v10, v11, v14, v16, v19, v20, v24, v25;
    uint8_t v7, v8, v21, v22;
    struct class_14630d750 *v12;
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
    v12 = (struct class_14630d750 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630d750_vtbl *)((void *)&g_14630d750));
        v12->f0x8_16 = 0;
        v13 = a2->f0x8_16;
        if (v13 == 0) {
            v12->f0x10_64 = 0;
            v12->f0x18_8 = 0;
        } else {
            v14 = (uint64_t)((uint32_t)v13 << 4) * 5;
            local_68 = v14;
            v15 = (void *)sub_144f97130(v14);
            if (v15 == NULL) {
                v12->f0x10_64 = 0;
            } else {
                local_70 = (uint64_t)a3;
                local_78 = (uint64_t)a2;
                v16 = 0;
                do {
                    sub_140ba7f60(((char *)(v15)) + v16);
                    v16 = v16 + 80;
                } while (v14 != v16);
                v17 = (void *)local_78;
                v12->f0x10_64 = (uint64_t)v15;
                memcpy(v15, ((void *)(*(uint64_u *)v17)), local_68);
                a3 = (struct s_14299f300_2 *)local_70;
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

uint64_t class_14630d750::vf0(uint64_t a2, struct s_140007b80_0 *a3)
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
    v5 = (uint64_t)((uint32_t)v3 << 4) * 5;
    v6 = (void *)sub_144f97130(v5);
    if (v6 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v7 = v6;
            v8 = v5;
            do {
                sub_140ba7f60(v7);
                v7 = ((char *)(v7)) + 80;
                v8 = v8 - 80;
            } while (v8 != 0);
        }
        this->f0x10_64 = (uint64_t)v6;
        this->f0x8_16 = v3;
        v6 = (void *)memcpy(v6, ((void *)(*(uint64_u *)local_50)), v5);
    }
    return (uint64_t)v6;
}

uint64_t sub_14299f5d0(struct s_14299f5d0_0 *a1, uint64_t a2, struct s_14299f5d0_2 *a3)
{
    uint64_t v1, v2, v3;
    uint8_t local_10[10];

    *(uint64_u *)local_10 = a1->f0x10_64;
    *(uint16_u *)&local_10[8] = a1->f0x8_16;
    v1 = a3->f0x0_64;
    v2 = a3->f0x8_64;
    if (v1 == 0) {
        v3 = ((fn_t)v2)(local_10);
    } else {
        v3 = ((fn_t)v2)(v1, local_10);
    }
    return v3;
}

uint64_t class_14630d750::vf2(uint64_t a2, struct s_140007b80_0 *a3)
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
    v4 = (uint64_t)((uint32_t)v3 << 4) * 5;
    v5 = (void *)sub_144f97130(v4);
    if (v5 == NULL) {
        this->f0x10_64 = 0;
    } else {
        if (v3 != 0) {
            v6 = v5;
            v7 = v4;
            do {
                sub_140ba7f60(v6);
                v6 = ((char *)(v6)) + 80;
                v7 = v7 - 80;
            } while (v7 != 0);
        }
        this->f0x10_64 = (uint64_t)v5;
        this->f0x8_16 = v3;
        v5 = (void *)memcpy(v5, ((void *)(*(uint64_u *)local_40)), v4);
    }
    return (uint64_t)v5;
}

struct class_14630d750 *class_14630d750::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14630d750_vtbl *)((void *)&g_14630d750));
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

void sub_14299f700(struct s_14299f700_0 *a1, uint64_t a2, struct s_14299f700_2 *a3)
{
    uint64_t v1;

    if (a3 == NULL) {
        return;
    }
    v1 = a3->f0x10_64;
    ((fn_t)a1->f0x8_64)(v1, a3->f0x8_16, a2); return;
}

uint64_t class_14630d720__vf1(uint64_t a1, uint64_t a2, struct s_14299f720_2 *a3)
{
    uint32_t v1, v3, v13;
    bool v2;
    void *v4, *v9, *v18;
    uint64_t v5, v6, v10, v11, v14, v15, v19, v20;
    uint8_t v7, v8, v16, v17;
    struct class_14630d750 *v12;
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
    v12 = (struct class_14630d750 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->vt = ((struct class_14630d750_vtbl *)((void *)&g_14630d750));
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

uint64_t sub_14299f890(struct s_14299f890_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    return ((fn_t)a1->f0x10_64)(a2, a3, a4, a4);
}

struct class_14630d6e0 *class_14630d6e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}
