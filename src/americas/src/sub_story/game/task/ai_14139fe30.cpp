#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14139fe30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14013d760.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14040c5f0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041dea0.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/task/ai_140999f30.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/task/ai_140dc6740.h"
#include "americas/src/sub_story/game/task/ai_1434298d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144ea5460.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_14523d920.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b7790.h"
#include "americas/src/sub_story/game/task/ai_1453b77c0.h"
#include "americas/src/sub_story/game/task/ai_1453b78a0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"

void sub_14139fe30(struct class_146404bd0 *a1)
{
    uint32_t v1, v2, v5, v6, v9, v10, v13, v14, v17, v18, v21, v22, v25, v26, v29;
    uint64_t v3, v4, v7, v8, v11, v12, v15, v16, v19, v20, v23, v24, v27, v28, v30, v33, v34, v35;
    struct s_14139fe30_32 *v31;
    uint16_t v32;

    v1 = a1->f0xaf8_32;
    v2 = v1 & 0x3fffff;
    if (v2 <= 7) {
        v3 = (uint64_t)v2 * 24;
        if (*(uint32_u *)(g_148761650 + v3) == v1) {
            v4 = v3 + (uint64_t)g_148761648;
            sub_140004b40(((struct s_140004b40_0 *)(&g_148764d68)));
            *(uint128_u *)v4 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764d68)));
        }
    }
    a1->f0xaf8_32 = 0;
    v5 = a1->f0x8cc_32;
    v6 = v5 & 0x3fffff;
    if (v6 <= 7) {
        v7 = (uint64_t)v6 * 24;
        if (*(uint32_u *)(g_148761718 + v7) == v5) {
            v8 = v7 + (uint64_t)g_148761710;
            sub_140004b40(((struct s_140004b40_0 *)(&g_148764d88)));
            *(uint128_u *)v8 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764d88)));
        }
    }
    a1->f0x8cc_32 = 0;
    v9 = a1->f0xb00_32;
    v10 = v9 & 0x3fffff;
    if (v10 <= 63) {
        v11 = (uint64_t)v10 * 24;
        if (*(uint32_u *)(g_1487617e0 + v11) == v9) {
            v12 = v11 + (uint64_t)g_1487617d8;
            sub_140004b40(((struct s_140004b40_0 *)(&g_14a9e7c30)));
            *(uint128_u *)v12 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c30)));
        }
    }
    a1->f0xb00_32 = 0;
    v13 = a1->f0xb04_32;
    v14 = v13 & 0x3fffff;
    if (v14 <= 63) {
        v15 = (uint64_t)v14 * 24;
        if (*(uint32_u *)(g_148761de8 + v15) == v13) {
            v16 = v15 + (uint64_t)g_148761de0;
            sub_140004b40(((struct s_140004b40_0 *)(&g_14a9e7c30)));
            *(uint128_u *)v16 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9e7c30)));
        }
    }
    a1->f0xb04_32 = 0;
    v17 = a1->f0xb10_32;
    v18 = v17 & 0x3fffff;
    if (v18 <= 7) {
        v19 = (uint64_t)v18 * 24;
        if (*(uint32_u *)(g_148763098 + v19) == v17) {
            v20 = v19 + (uint64_t)g_148763090;
            sub_140004b40(((struct s_140004b40_0 *)(&g_148764da8)));
            *(uint128_u *)v20 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764da8)));
        }
    }
    a1->f0xb10_32 = 0;
    v21 = a1->f0xb14_32;
    v22 = v21 & 0x3fffff;
    if (v22 <= 7) {
        v23 = (uint64_t)v22 * 24;
        if (*(uint32_u *)(g_148763160 + v23) == v21) {
            v24 = v23 + (uint64_t)g_148763158;
            sub_140004b40(((struct s_140004b40_0 *)(&g_148764dc8)));
            *(uint128_u *)v24 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764dc8)));
        }
    }
    a1->f0xb14_32 = 0;
    v25 = a1->f0xb08_32;
    v26 = v25 & 0x3fffff;
    if (v26 <= 127) {
        v27 = (uint64_t)v26 * 24;
        if (*(uint32_u *)(g_148762470 + v27) == v25) {
            v28 = v27 + (uint64_t)g_148762468;
            sub_140004b40(((struct s_140004b40_0 *)(&g_148764de8)));
            *(uint128_u *)v28 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764de8)));
        }
    }
    a1->f0xb08_32 = 0;
    v29 = a1->f0xb0c_32;
    if ((v29 & 0x3fffff) == 0 && *(uint32_u *)&g_148763078 == v29) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_148764e08)));
        *(uint128_u *)&g_148763070 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148764e08)));
    }
    a1->f0xb0c_32 = 0;
    sub_1413a0490(a1, 0);
    v30 = a1->f0xa10_64;
    if (v30 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v30, 64);
    }
    sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)((void *)a1)) + 2520)));
    sub_1452a2430(((char *)((void *)a1)) + 2256);
    a1->f0x8b8_64 = 3;
    sub_144ea5460(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1784)));
    a1->f0x6c0_64 = (uint64_t)&g_1466dff70;
    if (a1->f0x6d8_64 != 0) {
        v31 = (struct s_14139fe30_32 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)a1)) + 1728)));
        if (v31 != NULL) {
            v32 = a1->f0x6d0_16;
            if (v32 != 0) {
                v33 = 0;
                do {
                    sub_1453b5fd0(v31->f0x1790_32, ((void *)(v31->f0x1798_64)), *(uint32_u *)(a1->f0x6c8_64 + (v33 << 2)), a1->f0x6d8_64);
                    v33 = v33 + 1;
                } while (v32 != v33);
            }
        }
    }
    a1->f0x6d0_16 = 0;
    a1->f0x6e0_64 = 0;
    a1->f0x6c0_64 = (uint64_t)&g_146187b70;
    if (a1->f0x6d2_16 != 0) {
        v34 = a1->f0x6c8_64;
        if (v34 != 0) {
            sub_144d9c130(v34);
        }
    }
    ((struct class_14640b320 *)((struct class_14640b320 *)((uint64_t)a1 + 1472)))->dtor();
    ((struct class_14640b320 *)((struct class_14640b320 *)((uint64_t)a1 + 1376)))->dtor();
    sub_1413a0250(((struct s_140406bd0_0 *)(((char *)((void *)a1)) + 1248)), ((void *)(a1->f0x508_64)), 0);
    a1->f0x39c_32 = 0;
    v35 = a1->f0x3a0_64;
    if (v35 != 0) {
        sub_144d9c130(v35);
    }
    a1->f0x398_32 = 0;
    a1->f0x3a0_64 = 0;
    ((struct class_1464029b0 *)((struct class_1464029b0 *)((uint64_t)a1 + 304)))->ctor_2();
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}

void sub_1413a0250(struct s_14041e2c0_0 *a1, void *a2, uint8_t a3)
{
    sub_1413a0290(a1);
    sub_1413a0310(a1, a2, a3);
    sub_14041e2c0(a1); return;
}

void sub_1413a0290(struct s_1413a0290_0 *a1)
{
    struct s_1405c0200_0 *v1;

    if (a1->f0x20_64 == 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdd78)));
    v1 = (struct s_1405c0200_0 *)sub_14523d920(*(uint16_u *)(a1->f0x20_64 + 304));
    if (v1 != NULL) {
        sub_1405c0200(v1, ((void *)(a1->f0x28_64)), 1);
    }
    a1->f0x20_64 = 0;
    a1->f0x47_8 = a1->f0x47_8 & 0xef;
    a1->f0x40_32 = 0x1ffff;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd78))); return;
}

void sub_1413a0310(struct s_1413a0310_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v3, v4, v8, v10, v11, v12;
    struct s_1413a0310_35 *v2;
    struct s_1413a0310_36 *v5;
    struct s_1413a0310_32 *v6;
    struct s_1413a0310_33 *v7;
    struct s_1413a0310_34 *v9;
    void *v13;
    uint8_t local_38[16];

    a1->f0x47_8 = a1->f0x47_8 & 0xdf;
    if ((a1->f0x46_8 & 2) != 0) {
        v1 = a1->f0x30_32;
        if (v1 != 0x1ffff) {
            v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
            v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
            if ((v1 ^ v3) <= 0x1ffff) {
                v4 = v2->f0x30_32;
                if ((v3 & v4) == v4) {
                    if (v2->f0x0_64 != 0) {
                        *(uint32_u *)local_38 = 0;
                        *(uint64_u *)&local_38[8] = 0;
                        sub_1453b7790(((struct s_14075cca0_32 *)(local_38)));
                        v5 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14ab7f648));
                        sub_1453b7c70(((struct s_140090fb0_0 *)((a1->f0x30_32 & 0x1ffff) * v5->f0x8_32 + v5->f0x0_64)), 64);
                        a1->f0x46_8 = a1->f0x46_8 & 0xfd;
                        while (*(uint32_u *)local_38 != 0) {
                            sub_1453b77c0(((struct s_14075cca0_32 *)(local_38)));
                        }
                        a3 = (uint32_t)a3;
                    }
                }
            }
        }
    }
    if ((uint8_t)a3 == 0) {
        a1->f0x47_8 = a1->f0x47_8 & 0xe7;
        return;
    }
    v6 = (struct s_1413a0310_32 *)a1->f0x28_64;
    if (v6 != a2) {
        a1->f0x47_8 = a1->f0x47_8 & 0xe7;
        return;
    }
    if (a2 == NULL || v6 == NULL) {
        a1->f0x47_8 = a1->f0x47_8 & 0xe7;
        return;
    }
    v7 = (struct s_1413a0310_33 *)sub_14040c5f0(v6->f0x9c_32);
    if (v7 == NULL) {
        a1->f0x47_8 = a1->f0x47_8 & 0xe7;
        return;
    }
    v8 = v7->f0x800_32;
    if (v8 == 0x1ffff) {
        a1->f0x47_8 = a1->f0x47_8 & 0xe7;
        return;
    }
    v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149099b08));
    v10 = v8 & 0x1ffff;
    v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
    if ((v8 ^ v11) <= 0x1ffff) {
        v12 = v9->f0x30_32;
        if ((v11 & v12) == v12) {
            v13 = (void *)v9->f0x0_64;
            if (v13 != NULL) {
                sub_140999fc0(((struct s_140999fc0_0 *)(((char *)(v13)) + v10 * v9->f0x8_32)), v6);
            }
        }
    }
    a1->f0x47_8 = a1->f0x47_8 & 0xe7;
    return;
}

void sub_1413a0490(struct class_146404bd0 *a1, struct s_14342ada0_1 *a2)
{
    struct s_1413a0490_32 *v1, *v5;
    void *v2;
    struct s_1450cb0e0_0 *v3;
    struct s_1450cb0e0_0 *v4;

    v1 = (struct s_1413a0490_32 *)a1->f0x9f0_64;
    if (v1 != NULL) {
        v2 = (void *)v1->f0x98_64;
        if (v2 != NULL) {
            VCALL(v2, 0)(v2, 1);
        }
        v3 = (struct s_1450cb0e0_0 *)v1->f0x8_64;
        if (v3 != NULL) {
            sub_1450cb0e0(v3, ((char *)((void *)v1)) + 8);
        }
        v1->f0x8_64 = 0;
        v4 = (struct s_1450cb0e0_0 *)v1->f0x0_64;
        if (v4 != NULL) {
            sub_1450cb0e0(v4, v1);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 176);
        a1->f0x9f0_64 = 0;
    }
    if (a2 != NULL) {
        v5 = (struct s_1413a0490_32 *)sub_144f97130(176);
        if (v5 != NULL) {
            sub_14342ada0(v5, a2);
        }
        a1->f0x9f0_64 = (uint64_t)v5;
    }
    return;
}

void class_14640b320::dtor()
{
    struct s_1413a0550_32 *v1;
    uint16_t v2, v4, v11;
    uint64_t v3, v6, v8, v9, v12, v13;
    void *v5, *v7;
    struct s_1413a0550_33 *v10;

    this->vt = ((struct class_14640b320_vtbl *)((void *)&g_14640b320));
    if (this->f0x20_64 != 0) {
        v1 = (struct s_1413a0550_32 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)this)) + 8)));
        if (v1 != NULL) {
            v2 = this->f0x18_16;
            if (v2 != 0) {
                v3 = 0;
                do {
                    sub_1453b5fd0(v1->f0x1790_32, ((void *)(v1->f0x1798_64)), *(uint32_u *)(this->f0x10_64 + (v3 << 2)), this->f0x20_64);
                    v3 = v3 + 1;
                } while (v2 != v3);
            }
        }
    }
    this->f0x18_16 = 0;
    this->f0x28_64 = 0;
    this->f0x40_16 = 0;
    this->f0x30_8 = 1;
    this->f0x50_64 = 0;
    v4 = this->f0x42_16;
    if (v4 != 0) {
        v5 = (void *)this->f0x38_64;
        v6 = (uint64_t)v4 * 208;
        v7 = ((char *)(v5)) + 47;
        v8 = 0;
        do {
            v9 = *(uint64_u *)(((char *)(v5)) + v8 + 192);
            if (v9 != 0) {
                ((fn_t)v9)(((uint64_t)v7 + v8) & 0xfffffffffffffff0);
            }
            v8 = v8 + 208;
        } while (v6 != v8);
        if (v5 != NULL) {
            sub_144d9c130(((uint64_t)(v5)));
        }
    }
    this->f0x8_64 = (uint64_t)&g_1466dff70;
    if (this->f0x20_64 != 0) {
        v10 = (struct s_1413a0550_33 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)this)) + 8)));
        if (v10 != NULL) {
            v11 = this->f0x18_16;
            if (v11 != 0) {
                v12 = 0;
                do {
                    sub_1453b5fd0(v10->f0x1790_32, ((void *)(v10->f0x1798_64)), *(uint32_u *)(this->f0x10_64 + (v12 << 2)), this->f0x20_64);
                    v12 = v12 + 1;
                } while (v11 != v12);
            }
        }
    }
    this->f0x18_16 = 0;
    this->f0x28_64 = 0;
    this->f0x8_64 = (uint64_t)&g_146187b70;
    if (this->f0x1a_16 != 0) {
        v13 = this->f0x10_64;
        if (v13 != 0) {
            sub_144d9c130(v13); return;
        }
    }
    return;
}

void class_1464029b0::ctor_2()
{
    uint64_t v1, v4, v5;
    struct s_1413a06f0_32 *v2;
    uint16_t v3;

    this->vt = ((struct class_1464029b0_vtbl *)((void *)&g_1464029b0));
    this->f0x20_64 = (uint64_t)&g_1464029e0;
    sub_140d48e60(this, 0);
    if (this->f0x12a_16 != 0) {
        v1 = this->f0x120_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    this->f0xf8_64 = (uint64_t)&g_1466dff70;
    if (this->f0x110_64 != 0) {
        v2 = (struct s_1413a06f0_32 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)this)) + 248)));
        if (v2 != NULL) {
            v3 = this->f0x108_16;
            if (v3 != 0) {
                v4 = 0;
                do {
                    sub_1453b5fd0(v2->f0x1790_32, ((void *)(v2->f0x1798_64)), *(uint32_u *)(this->f0x100_64 + (v4 << 2)), this->f0x110_64);
                    v4 = v4 + 1;
                } while (v3 != v4);
            }
        }
    }
    this->f0x108_16 = 0;
    this->f0x118_64 = 0;
    this->f0xf8_64 = (uint64_t)&g_146187b70;
    if (this->f0x10a_16 != 0) {
        v5 = this->f0x100_64;
        if (v5 != 0) {
            sub_144d9c130(v5); return;
        }
    }
    return;
}
