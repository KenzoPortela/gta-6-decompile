#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a5ca70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/system/system_140e8e790.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/renderer/renderer_141153270.h"
#include "americas/src/sub_story/game/camera/camera_141665590.h"
#include "americas/src/sub_story/game/renderer/renderer_141816a70.h"
#include "americas/src/sub_story/game/physics/physics_141b23c30.h"
#include "americas/src/sub_story/game/scene/scene_142138f50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144fc3d80.h"
#include "americas/src/sub_story/game/camera/camera_145098110.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

struct class_1466ccae0 *class_1466ccae0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

int32_t sub_144a5caa0(struct s_144a5caa0_0 *a1, struct s_144a5caa0_1 *a2)
{
    return ((uint64_t)!(a2->f0x24_f32 > a1->f0x24_f32) << 1) - 1;
}

int8_t sub_144a5cac0(void *a1, struct s_144a5cac0_1 *a2)
{
    uint32_t v1;
    struct s_144a5cac0_32 *v2;
    uint64_t v3, v4;
    uint128_t local_38;

    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_144a5cac0_32 *)a2->f0x8_64;
    v3 = 0;
    do {
        if (v2->f0xd2_8 != 0 || v2->f0xd3_8 != 0) goto continue_b5;
        local_38 = *(uint128_t *)a1;
        v4 = sub_144fc3d80(((struct s_1400044d0_16 *)(&local_38)), ((struct s_140707720_35 *)(v2)));
        if ((uint8_t)v4 != 0) {
            return 1;
        }
    continue_b5:
        v3 = v3 + 1;
        v2 = ((struct s_142138f50_32 *)(((char *)((void *)v2)) + 224));
    } while (v3 < v1);
    return 0;
}

void sub_144a5cb30(void *a1, uint128_t a2)
{
    uint128_t v1, v2;
    void *v3;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a1;
    v2 = pshufb(a2, u128(0x302010080808080, 0x302010003020100));
    v3 = *(ptr_u *)&g_14a9e88c0;
    local_18 = v_fadd32x4(v2, v1);
    local_28 = v_fsub32x4(v1, v2);
    sub_1411534e0(v3, &local_28, &local_18);
    return;
}

int32_t sub_144a5cb70(struct s_145098110_0 *a1, struct s_144a5cb70_1 *a2)
{
    uint64_t rdi;
    uint32_t v1;
    uint64_t v2, v4;
    struct s_144a5cb70_32 *v3;

    v1 = a2->f0x4_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_144a5cb70_32 *)a2->f0x8_64;
        v4 = 1;
        v2 = (rdi & 0xffffffffffffff00) | 1;
        for (;;) {
            if (v3->f0xd2_8 == 0 && v3->f0xd3_8 == 0) {
                if ((uint8_t)sub_145098110(a1, ((struct s_145098110_1 *)(v3))) != 0) {
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
            }
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v4 < v1);
            if (v4 != v1) {
                v3 = ((struct s_142138f50_32 *)(((char *)((void *)v3)) + 224));
                v4 = v4 + 1;
            } else {
                break;
            }
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int32_t sub_144a5cc00(struct s_145098110_0 *a1, struct s_144a5cc00_1 *a2)
{
    uint64_t rdi;
    uint32_t v1;
    uint64_t v2, v4;
    struct s_144a5cc00_32 *v3;

    v1 = a2->f0x4_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_144a5cc00_32 *)a2->f0x8_64;
        v4 = 1;
        v2 = (rdi & 0xffffffffffffff00) | 1;
        for (;;) {
            if (v3->f0xd2_8 != 0 || v3->f0xd3_8 == 1) {
                if ((uint8_t)sub_145098110(a1, ((struct s_145098110_1 *)(v3))) != 0) {
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
            }
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v4 < v1);
            if (v4 != v1) {
                v3 = ((struct s_142138f50_32 *)(((char *)((void *)v3)) + 224));
                v4 = v4 + 1;
            } else {
                break;
            }
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_144a5cc90(struct s_144a5cc90_0 *a1, struct s_144a5cc90_1 *a2)
{
    void *v1, *v4, *v6;
    uint64_t v2, v3;
    uint8_t v5;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32 - 1;
    v3 = (v2 << 5) + (uint64_t)v1;
    if (v3 != (uint64_t)a2) {
        sub_140872980(((char *)((void *)a2)) + 8, ((struct s_1400016d0_33 *)(*(uint64_u *)(v3 + 8))));
        v4 = (void *)(v3 + 16);
        v5 = *(uint8_t *)v4;
        a2->f0x10_8 = v5;
        if (v5 == 1) {
            *(uint8_t *)v4 = 0;
        }
        a2->f0x11_8 = *(uint8_t *)(v3 + 17);
        a2->f0x18_32 = *(uint32_u *)(v3 + 24);
        a2->f0x1c_32 = *(uint32_u *)(v3 + 28);
        v2 = a1->f0x4_32 - 1;
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = v2;
    v6 = ((char *)(v1)) + (v2 << 5);
    VCALL(v6, 0)(v6, 0);
    return;
}

void class_1466cdba0::ctor()
{
    struct s_144a5cd10_32 *v1, *v2, *v3;

    this->vt = ((struct class_1466cdba0_vtbl *)((void *)&g_1466cdba0));
    if (this->f0x10_8 == 1) {
        v1 = (struct s_144a5cd10_32 *)this->f0x8_64;
        if (v1 != NULL) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    this->f0x10_8 = 0;
    if (__builtin_expect(!!(this->f0x8_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v2 = (struct s_144a5cd10_32 *)this->f0x8_64;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            sub_1452dfd90(v2, ((char *)((void *)this)) + 8);
        }
        this->f0x8_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        v3 = (struct s_144a5cd10_32 *)this->f0x8_64;
        this->f0x11_8 = 0;
        if (v3 != NULL) {
            sub_1450cb0e0(v3, ((char *)((void *)this)) + 8);
        }
    } else {
        this->f0x11_8 = 0;
    }
    this->f0x8_64 = 0;
    return;
}

void sub_144a5cdb0(void *a1, int64_t a2, uint64_t a3, struct class_1466cdbb0 *a4)
{
    uint64_t v1, v2, v3, v4, v6, v20;
    uint64_t v5, v12, v13, v16, v17, v27;
    void *v7, *v9, *v14, *v18, *v21, *v22, *v23, *v28, *v30;
    float v8, v10, v24, v25;
    uint32_t v11, v26;
    uint8_t v15, v19, v29, v31;
    uint64_t local_48;

    v1 = a3 - 1;
    local_48 = v1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        v4 = a2;
        do {
            v5 = v4 << 1;
            v6 = v5 + 2;
            v3 = v5 + 1;
            v7 = ((char *)(a1)) + (v6 << 5);
            v8 = *(float_u *)(((char *)(v7)) + 24);
            v9 = ((char *)(a1)) + (v3 << 5);
            v10 = *(float_u *)(((char *)(v9)) + 24);
            v11 = v8 > v10;
            if ((uint8_t)(f32_unordered(v8, v10) ? v11 : (f32_lessgreater(v8, v10) ? v11 : (uint32_t)(*(int32_u *)(((char *)(v7)) + 28) < *(int32_u *)(((char *)(v9)) + 28)))) == 0) {
                v3 = v6;
            }
            v12 = (v3 << 5) + (uint64_t)a1;
            v13 = (v4 << 5) + (uint64_t)a1;
            if (v4 != v3) {
                sub_140872980(((void *)(v13 + 8)), ((struct s_1400016d0_33 *)(*(uint64_u *)(v12 + 8))));
            }
            v14 = (void *)(v12 + 16);
            v15 = *(uint8_t *)v14;
            *(uint8_t *)(v13 + 16) = v15;
            if (v15 == 1) {
                *(uint8_t *)v14 = 0;
            }
            *(uint8_t *)(v13 + 17) = *(uint8_t *)(v12 + 17);
            *(uint32_u *)(v13 + 24) = *(uint32_u *)(v12 + 24);
            *(uint32_u *)(v13 + 28) = *(uint32_u *)(v12 + 28);
            v4 = v3;
        } while (v4 < v2);
    }
    if (((uint8_t)a3 & 1) == 0 && v3 == v2) {
        v16 = (v2 << 5) + (uint64_t)a1;
        v17 = (v1 << 5) + (uint64_t)a1;
        if (v2 != v1) {
            sub_140872980(((void *)(v16 + 8)), ((struct s_1400016d0_33 *)(*(uint64_u *)(v17 + 8))));
        }
        v18 = (void *)(v17 + 16);
        v19 = *(uint8_t *)v18;
        *(uint8_t *)(v16 + 16) = v19;
        if (v19 == 1) {
            *(uint8_t *)v18 = 0;
        }
        *(uint8_t *)(v16 + 17) = *(uint8_t *)(v17 + 17);
        *(uint32_u *)(v16 + 24) = *(uint32_u *)(v17 + 24);
        *(uint32_u *)(v16 + 28) = *(uint32_u *)(v17 + 28);
        v3 = v1;
    }
    if (v3 > a2) {
        for (;;) {
            v20 = (v3 - 1) >> 1;
            v21 = ((char *)(a1)) + (v20 << 5);
            v22 = ((char *)(v21)) + 28;
            v23 = ((char *)(v21)) + 24;
            v24 = *(float_u *)v23;
            v25 = a4->f0x18_f32;
            v26 = v24 > v25;
            if ((uint8_t)(f32_unordered(v24, v25) ? v26 : (f32_lessgreater(v24, v25) ? v26 : (uint32_t)(*(int32_u *)v22 < (int32_t)a4->f0x1c_32))) == 0) break;
            v27 = (v3 << 5) + (uint64_t)a1;
            if (v3 != v20) {
                sub_140872980(((void *)(v27 + 8)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v21)) + 8))));
            }
            v28 = ((char *)(v21)) + 16;
            v29 = *(uint8_t *)v28;
            *(uint8_t *)(v27 + 16) = v29;
            if (v29 == 1) {
                *(uint8_t *)v28 = 0;
            }
            *(uint8_t *)(v27 + 17) = *(uint8_t *)(((char *)(v21)) + 17);
            *(uint32_u *)(v27 + 24) = *(uint32_u *)v23;
            *(uint32_u *)(v27 + 28) = *(uint32_u *)v22;
            if (v20 <= a2) goto L_b25;
            v3 = v20;
        }
    }
    v20 = v3;
L_b25:
    v30 = ((char *)(a1)) + (v20 << 5);
    if (v30 != a4) {
        sub_140872980(((char *)(v30)) + 8, ((struct s_1400016d0_33 *)(a4->f0x8_64)));
    }
    v31 = a4->f0x10_8;
    *(uint8_t *)(((char *)(v30)) + 16) = v31;
    if (v31 == 1) {
        a4->f0x10_8 = 0;
    }
    *(uint8_t *)(((char *)(v30)) + 17) = a4->f0x11_8;
    *(uint32_u *)(((char *)(v30)) + 24) = a4->f0x18_32;
    *(uint32_u *)(((char *)(v30)) + 28) = a4->f0x1c_32;
    return;
}

void sub_144a5cff0(struct s_144a5cff0_0 *a1, struct s_144a5cff0_1 *a2)
{
    uint8_t v1, v3, v4;
    uint32_t v2;
    void *v5;
    struct s_1452dfd90_0 *v6;
    struct s_1450cb0e0_0 *v7;
    uint64_t local_48;
    uint8_t local_40[24];

    local_48 = (uint64_t)&g_1466cdba0;
    *(uint64_u *)local_40 = 0;
    if ((void *)&local_48 != a1) {
        sub_140872980(local_40, ((struct s_1400016d0_33 *)(a1->f0x8_64)));
    }
    *(uint8_t *)&local_40[8] = a1->f0x10_8;
    *(uint8_t *)&local_40[9] = a1->f0x11_8;
    local_48 = (uint64_t)&g_1466cdbb0;
    *(uint32_u *)&local_40[16] = a1->f0x18_32;
    *(uint32_u *)&local_40[20] = a1->f0x1c_32;
    if ((void *)a1 != a2) {
        sub_140872980(((char *)((void *)a1)) + 8, ((struct s_1400016d0_33 *)(a2->f0x8_64)));
    }
    v1 = a2->f0x10_8;
    a1->f0x10_8 = v1;
    if (__builtin_expect(!!(v1 == 1), 0)) {
        a2->f0x10_8 = 0;
    }
    v2 = a2->f0x1c_32;
    a1->f0x11_8 = a2->f0x11_8;
    a1->f0x18_32 = a2->f0x18_32;
    a1->f0x1c_32 = v2;
    if ((void *)&local_48 == a2) {
    } else {
        sub_140872980(((char *)((void *)a2)) + 8, ((struct s_1400016d0_33 *)(*(uint64_u *)local_40)));
    }
    v3 = *(uint8_t *)&local_40[8];
    a2->f0x10_8 = v3;
    if (v3 != 1) {
        v4 = v3;
    } else {
        *(uint8_t *)&local_40[8] = 0;
        v4 = 0;
    }
    a2->f0x11_8 = *(uint8_t *)&local_40[9];
    a2->f0x18_32 = *(uint32_u *)&local_40[16];
    a2->f0x1c_32 = *(uint32_u *)&local_40[20];
    local_48 = (uint64_t)&g_1466cdba0;
    v5 = *(ptr_u *)local_40;
    if (v4 != 0) {
        if (v5 == NULL) {
            return;
        }
        VCALL(v5, 0)(v5, 1);
        v5 = *(ptr_u *)local_40;
    }
    *(uint8_t *)&local_40[8] = 0;
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_40));
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        sub_1452dfd90(v6, local_40);
    }
    *(uint64_u *)local_40 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_40));
    *(uint8_t *)&local_40[9] = 0;
    if (v7 == NULL) {
        return;
    }
    sub_1450cb0e0(v7, local_40);
    return;
}

void sub_144a5d160(struct s_144a5d160_0 *a1, void *a2)
{
    void *v1, *v3, *v4, *v6;
    uint64_t v2;
    uint8_t v5;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32 - 1;
    v3 = ((char *)(v1)) + v2 * 24;
    if (v3 != a2) {
        sub_140872980(((char *)(a2)) + 8, ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v3)) + 8))));
        v4 = ((char *)(v3)) + 16;
        v5 = *(uint8_t *)v4;
        *(uint8_t *)(((char *)(a2)) + 16) = v5;
        if (v5 == 1) {
            *(uint8_t *)v4 = 0;
        }
        *(uint8_t *)(((char *)(a2)) + 17) = *(uint8_t *)(((char *)(v3)) + 17);
        v2 = a1->f0x4_32 - 1;
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = v2;
    v6 = ((char *)(v1)) + v2 * 24;
    VCALL(v6, 0)(v6, 0);
    return;
}

void class_1466ccae0::dtor()
{
    uint64_t v1, v2, v5, v8;
    void *v3, *v6;
    uint32_t v4, v7;

    this->vt = ((struct class_1466ccae0_vtbl *)((void *)&g_1466ccae0));
    sub_141665590(this);
    this->f0x12c_32 = 0;
    v1 = this->f0x130_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x128_32 = 0;
    this->f0x130_64 = 0;
    this->f0x11c_32 = 0;
    v2 = this->f0x120_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x118_32 = 0;
    this->f0x120_64 = 0;
    v3 = (void *)this->f0xa8_64;
    v4 = this->f0xa4_32;
    if (v4 != 0) {
        v5 = (uint64_t)v4 << 5;
        do {
            VCALL(v3, 0)(v3, 0);
            v3 = ((char *)(v3)) + 32;
            v5 = v5 - 32;
        } while (v5 != 0);
        v3 = (void *)this->f0xa8_64;
    }
    this->f0xa4_32 = 0;
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    this->f0xa0_32 = 0;
    this->f0xa8_64 = 0;
    v6 = (void *)this->f0x98_64;
    v7 = this->f0x94_32;
    if (v7 != 0) {
        v8 = ((uint64_t)v7 << 3) + ((uint64_t)v7 << 4);
        do {
            VCALL(v6, 0)(v6, 0);
            v6 = ((char *)(v6)) + 24;
            v8 = v8 - 24;
        } while (v8 != 0);
        v6 = (void *)this->f0x98_64;
    }
    this->f0x94_32 = 0;
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    this->f0x90_32 = 0;
    this->f0x98_64 = 0;
    return;
}
