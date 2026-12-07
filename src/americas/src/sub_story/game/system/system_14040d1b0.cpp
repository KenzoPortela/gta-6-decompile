#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14040d1b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/control/control_14001a4e0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_1409ea760.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/script/script_14106fa20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e237a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/network/network_144f52410.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"

void sub_14040d1b0(struct s_14040d1b0_0 *a1)
{
    uint8_t local_11;

    a1->f0x30_32 = *(uint32_u *)&g_14abbef40;
    sub_14040d5e0(((struct s_14040d5e0_0 *)(a1)));
    sub_14040d410(((struct s_140014c60_34 *)(a1)));
    VCALL(a1, 2)(a1);
    sub_140f8d720();
    a1->f0xe060_8 = 0;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 5))(a1)   != 0) {
        local_11 = 0;
        VCALL(a1, 6)(a1, ((char *)((void *)a1)) + 80, &local_11);
        a1->f0xe060_8 = 1;
        *(uint128_t *)(((char *)((void *)a1)) + 0xe070) = *(uint128_t *)&g_14a15dff0;
        a1->f0xe080_32 = local_11 != 0 ? *(uint32_u *)&g_14abbef40 + 0x2710 : 0xffffffff;
    }
    return;
}

void sub_14040d250(struct s_14040d250_0 *a1)
{
    uint64_t v1, v3;
    struct s_14040d250_32 *v2;

    if (a1->f0x1c_32 != 0) {
        v1 = 0;
        do {
            v2 = ((struct s_14040d250_32 *)(*(ptr_u *)(a1->f0x20_64 + (v1 << 3))));
            sub_14040d2c0(v2);
            VCALL(v2, 0)(v2, 1);
            v1 = v1 + 1;
        } while (v1 < a1->f0x1c_32);
    }
    a1->f0x1c_32 = 0;
    v3 = a1->f0x20_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x20_64 = 0;
    a1->f0x18_32 = 0;
    return;
}

void sub_14040d2c0(struct s_14040d2c0_0 *a1)
{
    a1->f0x48_32 = 2;
    sub_14040d2f0(a1);
    VCALL(a1, 4)(a1); return;
}

uint64_t sub_14040d2f0(struct s_14040d2f0_0 *a1)
{
    uint64_t v1;

    VCALL(a1, 3)(a1);
    sub_14106fe20(((struct s_14040da20_0 *)(a1)), 0);
    a1->f0x3c_32 = 0;
    v1 = a1->f0x40_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x40_64 = 0;
    a1->f0x38_32 = 0;
    a1->f0xe178_32 = 0x3f800000;
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140f8d720)()));
}

struct class_146385ef0 *class_146385ef0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;
    struct s_1450cb0e0_0 *v3;

    this->vt = ((struct class_146385ef0_vtbl *)((void *)&g_1463854c0));
    this->f0xe164_32 = 0;
    v1 = this->f0xe168_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0xe160_32 = 0;
    this->f0xe168_64 = 0;
    this->f0xe084_64 = 50;
    this->f0x50_64 = 512;
    this->f0x3c_32 = 0;
    v2 = this->f0x40_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    v3 = (struct s_1450cb0e0_0 *)this->f0x28_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, ((char *)((void *)this)) + 40);
    }
    this->f0x28_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

void sub_14040d410(struct s_14040d410_0 *a1)
{
    uint32_t v1, v5, v8, v10, v11, v15, v16, v17;
    int32_t v2;
    uint64_t v3, v6, v7;
    int64_t v4;
    struct s_14040d410_32 *v9;
    void *v12, *v13;
    struct s_14040d410_33 *v14;

    v1 = *(uint32_u *)&g_14a020ed4;
    if (v1 == 0) {
        return;
    }
    v2 = v1 - 1;
    if (v2 < 0) {
        return;
    }
    v3 = a1->f0x18_64;
    v4 = (uint32_t)v2;
    v5 = v1;
    v6 = v1;
    for (;;) {
        v7 = (v4 << 2) + (uint64_t)g_14a020ed8;
        v8 = *(uint32_u *)v7;
        if (v8 != 0x1ffff) {
            v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
            v10 = v8 & 0x1ffff;
            v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
            if ((~v11 & v9->f0x30_32) == 0) {
                if ((v11 & 0x7fe0000) == (v8 & 0xfffe0000)) {
                    v12 = (void *)v9->f0x0_64;
                    if (v12 != NULL) {
                        v13 = ((char *)(v12)) + v10 * v9->f0x8_32;
                        v14 = (struct s_14040d410_33 *)sub_144f855e0(*(uint32_u *)(((char *)(v13)) + 156));
                        if (v14 == NULL) {
                            sub_1409ea760(((struct s_1400016d0_33 *)(v13)));
                        } else {
                            if (v14->f0x1a8_64 != v3) goto continue_b13;
                            sub_142e237a0(((struct s_14040da20_0 *)(a1)), v13);
                        }
                        v15 = *(uint32_u *)&g_14a020ed4;
                        v16 = v15 - 1;
                        if (v5 != v15) {
                            *(uint32_u *)v7 = *(uint32_u *)(g_14a020ed8 + ((uint64_t)v16 << 2));
                            *(uint32_u *)&g_14a020ed4 = v16;
                            v6 = v16;
                            goto continue_b13;
                        }
                        *(uint32_u *)&g_14a020ed4 = v16;
                        v6 = v16;
                        goto continue_b13;
                    }
                }
            }
        }
        v17 = v6 - 1;
        if (v5 == (uint32_t)v6) {
            *(uint32_u *)&g_14a020ed4 = v17;
            v6 = v17;
        } else {
            *(uint32_u *)v7 = *(uint32_u *)(g_14a020ed8 + ((uint64_t)v17 << 2));
            *(uint32_u *)&g_14a020ed4 = v17;
            v6 = v17;
        }
    continue_b13:
        if (v4 > 0) {
            v4 = v4 - 1;
            v5 = v5 - 1;
        } else {
            break;
        }
    }
    return;
}

struct class_146385f90 *class_146385f90::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;
    struct s_1450cb0e0_0 *v3;

    this->vt = ((struct class_146385f90_vtbl *)((void *)&g_1463854c0));
    this->f0xe164_32 = 0;
    v1 = this->f0xe168_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0xe160_32 = 0;
    this->f0xe168_64 = 0;
    this->f0xe084_64 = 50;
    this->f0x50_64 = 512;
    this->f0x3c_32 = 0;
    v2 = this->f0x40_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    v3 = (struct s_1450cb0e0_0 *)this->f0x28_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, ((char *)((void *)this)) + 40);
    }
    this->f0x28_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}

void sub_14040d5e0(struct s_14040d5e0_0 *a1)
{
    uint64_t v1, v5, v6, v9, v17, v21, v27;
    struct s_14040d5e0_32 *v2;
    void *v3, *v15, *v23, *v28;
    uint32_t v4, v7, v8, v10, v16, v18, v19, v20, v22, v24, v25, v26;
    struct s_14040d5e0_33 *v11;
    int32_t v12;
    struct s_14040d5e0_34 *v13;
    uint16_t v14;
    uint32_t local_40;
    uint32_t local_3c;

    a1->f0x3c_32 = 0;
    v1 = a1->f0x40_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x40_64 = 0;
    a1->f0x38_32 = 0;
    v2 = (struct s_14040d5e0_32 *)a1->f0x10_64;
    if (v2->f0x28_32 != 0) {
        v3 = (void *)sub_144d9c140(4, 4);
        v4 = a1->f0x3c_32;
        if (v4 != 0) {
            memcpy(v3, ((void *)(a1->f0x40_64)), (uint64_t)v4 << 2);
        }
        v5 = a1->f0x40_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        a1->f0x40_64 = (uint64_t)v3;
        a1->f0x38_32 = 1;
        v6 = *(uint64_u *)(a1->f0x10_64 + 48);
        local_3c = 0x3fffff;
        sub_1400bf810(v6, &local_3c, 0);
        v7 = local_3c;
        if ((uint8_t)sub_14040d840(v7) != 0) {
            v8 = a1->f0x3c_32;
            if (v8 == 1) {
                sub_140c10e10(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 56)), 2);
                v9 = a1->f0x3c_32;
                v10 = local_3c;
                v3 = (void *)a1->f0x40_64;
            } else {
                v9 = v8;
                v10 = v7;
            }
            a1->f0x3c_32 = v9 + 1;
            *(uint32_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v9 << 2)) = v10;
        }
    } else {
        v11 = ((struct s_140036ff0_33 *)(*(ptr_u *)&g_14a9ec8e0));
        v12 = (uint32_t)sub_1452afef0(v11, 2, v2->f0x38_32);
        if (v12 >= 0) {
            v13 = ((struct s_140073030_34 *)(*(ptr_u *)(v11->f0x90_64 + ((uint64_t)(uint32_t)v12 << 3))));
            v14 = v13->f0x18_16;
            if (v14 != 0) {
                v15 = (void *)sub_144d9c140(4, (uint64_t)v14 << 2);
                v16 = a1->f0x3c_32;
                if (v16 != 0) {
                    memcpy(v15, ((void *)(a1->f0x40_64)), (uint64_t)v16 << 2);
                }
                v17 = a1->f0x40_64;
                if (v17 != 0) {
                    sub_144d9c130(v17);
                }
                a1->f0x40_64 = (uint64_t)v15;
                a1->f0x38_32 = v14;
                v18 = 0;
                do {
                    sub_144f52410(((void *)(v13->f0x10_64)), &local_40, v18);
                    v19 = local_40;
                    if ((uint8_t)sub_14040d840(v19) == 0) goto continue_b12;
                    v20 = a1->f0x3c_32;
                    if (v20 == a1->f0x38_32) {
                        sub_140c10e10(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 56)), (v20 > 1 ? v20 >> 1 : 1) + v20);
                        v21 = a1->f0x3c_32;
                        v22 = local_40;
                    } else {
                        v21 = v20;
                        v22 = v19;
                    }
                    v23 = (void *)a1->f0x40_64;
                    a1->f0x3c_32 = v21 + 1;
                    *(uint32_u *)(((char *)(v23)) + ((uint64_t)(uint32_t)v21 << 2)) = v22;
                continue_b12:
                    v24 = v18 + 1;
                    v18 = v24;
                } while (v14 != v18);
            }
        }
    }
    v25 = a1->f0x38_32;
    if (v25 == 0) {
        return;
    }
    v26 = a1->f0x3c_32;
    if (v25 <= v26) {
        return;
    }
    if (v26 == 0) {
        v27 = a1->f0x40_64;
        v28 = NULL;
    } else {
        v28 = (void *)sub_144d9c140(4, (uint64_t)v26 << 2);
        memcpy(v28, ((void *)(a1->f0x40_64)), (uint64_t)a1->f0x3c_32 << 2);
        v27 = a1->f0x40_64;
    }
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    a1->f0x40_64 = (uint64_t)v28;
    a1->f0x38_32 = v26;
    return;
}

int8_t sub_14040d840(uint32_t a1)
{
    struct s_14040d840_32 *v1;

    if ((~a1 & 0x3fffff) != 0) {
        v1 = (struct s_14040d840_32 *)sub_144e929d0(a1);
        if (v1 != NULL) {
            return (v1->f0x99_8 & 7) == 5;
        }
    }
    return 0;
}
