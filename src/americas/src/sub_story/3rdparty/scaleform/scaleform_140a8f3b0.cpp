#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f3b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/task/ai_140140f80.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/task/ai_1402bbcf0.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/stats/stats_1404f1710.h"
#include "americas/src/sub_story/game/task/ai_140558190.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/peds/peds_140804e40.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_1408fc920.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/task/ai_140ac7070.h"
#include "americas/src/sub_story/game/peds/peds_140c30ba0.h"
#include "americas/src/sub_story/game/audio/audio_140d83970.h"
#include "americas/src/sub_story/game/audio/audio_140e107d0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/network/network_14162cc50.h"
#include "americas/src/sub_story/game/peds/peds_1424d3830.h"
#include "americas/src/sub_story/game/task/ai_1438a8760.h"
#include "americas/src/sub_story/game/system/system_1443bfaf0.h"
#include "americas/src/sub_story/game/audio/audio_14461b510.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/network/network_145091bf0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/physics/physics_1451884f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"
#include "americas/src/sub_story/game/streaming/streaming_145418cb0.h"
#include "americas/src/sub_story/game/frontend/frontend_145436af0.h"
#include "americas/src/sub_story/game/network/network_1455b9fd0.h"

uint64_t class_1465f5630::vf31()
{
    struct s_140a8f3b0_32 *v1;
    void *v2, *v3;
    uint64_t v4;

    v1 = (struct s_140a8f3b0_32 *)this->f0x10_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_1451565c0(this->f0x178_32, this->f0x190_32) != 0) {
            v2 = (void *)sub_144dd79f0(v1->f0x9c_32);
            if (v2 != NULL) {
                v3 = ((char *)((void *)this)) + 312;
                v4 = this->vt->vf147(this);
                sub_140a8f430(v2, ((struct class_1461bf888 *)(v3)), (uint8_t)v4);
            }
        }
    }
    if (this->f0x178_32 != -1) {
        this->f0x178_32 = 0xffffffff;
    }
    return sub_140c30d70(((struct class_146417b70 *)(this)));
}

void sub_140a8f430(void *a1, struct s_140a8f460_1 *a2, uint8_t a3)
{
    sub_140a8f460(((struct s_140a8f460_0 *)(((char *)(a1)) + 1120)), a2, a3); return;
}

int8_t class_1465f5630::vf147()
{
    uint32_t v1;
    uint8_t v2;

    v1 = this->f0xc0_32;
    if (__builtin_expect(!!(((uint8_t)v1 & 2) != 0), 0)) {
        v2 = 1;
    } else if (((uint8_t)v1 & 4) == 0) {
        v2 = ((uint8_t)v1 & 0x20) == 0;
    } else {
        v2 = 0;
    }
    return v2;
}

void sub_140a8f460(struct s_140a8f460_0 *a1, struct s_140a8f460_1 *a2, uint8_t a3)
{
    uint32_t v1, v2, v6;
    struct s_1404815e0_0 *v3;
    bool v4;
    struct s_140a8f460_33 *v5;
    void *v7;
    struct s_140a8f5d0_1 *v8;

    v1 = a2->f0x40_32;
    v2 = a2->f0x58_32;
    if ((uint8_t)sub_1451565c0(v1, v2) == 0) {
        return;
    }
    v3 = (struct s_1404815e0_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x30_64 + 156));
    v4 = v3 == NULL;
    if (!v4) {
        sub_140a8f620(((struct s_1403e5eb0_0 *)(v3)), v1, v2);
    }
    v5 = (struct s_140a8f460_33 *)sub_145418cb0(((struct s_145418cb0_0 *)(a1)), a2);
    if (v5 == NULL) {
        return;
    }
    if (__builtin_expect(!!(a3 != 0), 0)) {
        *(uint8_t *)(((char *)(sub_144e371c0(*(uint32_u *)(a1->f0x30_64 + 156)))) + 98) = 1;
    }
    v6 = a2->f0x58_32;
    if (__builtin_expect(!!(((v6 == -1) & (uint8_t)sub_1451565c0(a2->f0x40_32, v6)) == 1), 0)) {
        sub_140a8f5c0(v5, 1);
        if (!v4) {
            sub_1404815e0(v3); return;
        }
    } else {
        v7 = ((char *)((void *)v5)) + 48;
        sub_140a8fe90(((struct class_14641c458 *)(v7)), v6, a2->f0x70_32);
        if (__builtin_expect(!!((a2->f0x88_8 & 4) != 0), 0)) {
            if (v5->f0x320_32 == 0 && (int32_t)v5->f0xbc_32 <= 0) {
                if (v5->f0x338_8 == 0) {
                    v5->f0x338_8 = 1;
                }
                if (v5->f0x448_8 != 0) {
                    v5->f0x448_8 = 0;
                }
            }
        }
        v8 = (struct s_140a8f5d0_1 *)sub_14047f570(((struct class_14641c458 *)(v7)));
        if (v8 != NULL) {
            sub_140a8f5d0(*(uint32_u *)(a1->f0x30_64 + 156), v8); return;
        }
    }
    return;
}

void sub_140a8f5c0(struct s_140a8f5c0_0 *a1, uint8_t a2)
{
    if (a1->f0x338_8 != a2) {
        a1->f0x338_8 = a2;
    }
    return;
}

void sub_140a8f5d0(uint32_t a1, struct s_140a8f5d0_1 *a2)
{
    struct s_140a8f5d0_32 *v1;
    uint32_t v2;
    void *v3;

    v1 = (struct s_140a8f5d0_32 *)sub_144dd79f0(a1);
    if (v1 != NULL) {
        v2 = a2->f0x304_32;
        v3 = ((char *)((void *)a2)) + 112;
        if (__builtin_expect(!!(v1->f0x220_32 != v2), 0)) {
            a2->f0x301_8 = 1;
        }
        sub_140a8fc00(v1, ((struct s_140401e00_32 *)(v3)), v2);
        a2->f0x114_8 = 0;
    }
    return;
}

uint64_t sub_140a8f620(struct s_140a8f620_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2;
    uint64_t v3;

    v1 = a1->f0x1500_32;
    v2 = a1->f0x1518_32;
    v3 = sub_1451565c0(v1, v2);
    if (__builtin_expect(!!((uint8_t)v3 == 0), 1)) {
        return v3;
    }
    v3 = sub_1406d3bd0(v1, a2);
    if ((uint8_t)v3 == 0 || v2 != a3) {
        return v3;
    }
    if (a1->f0x1564_32 == 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_140d83a90)(((char *)((void *)a1)) + 5456,   &v3);
    }
    if (a1->f0x157c_32 == 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_145436af0)(((char *)((void *)a1)) + 5480,   &v3);
    }
    if (a1->f0x1594_32 == 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_145436af0)(((char *)((void *)a1)) + 5504,   &v3);
    }
    if (a1->f0x1500_32 != -1) {
        a1->f0x1500_32 = 0xffffffff;
    }
    return v3;
}

uint64_t class_1466508f0::vf31()
{
    struct s_140a8f6c0_32 *v1;
    struct s_140a8f830_0 *v2;
    bool v3;
    uint64_t v4, v5, v6;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    sub_140a8f7d0(this);
    v1 = (struct s_140a8f6c0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        sub_140c30d20(((struct class_14632f570 *)(this)));
        return ((uint64_t)(sub_144ecf9b0()));
    }
    v2 = (struct s_140a8f830_0 *)sub_144d9f7c0(v1->f0x9c_32);
    v3 = v2 == NULL;
    if (!v3) {
        sub_140a8f830(v2);
        sub_140a8f7c0(((struct s_1402bbcf0_0 *)(((char *)((void *)v2)) + 8144)));
    }
    if ((this->f0x1ec_8 & 1) != 0) {
        v4 = *(uint64_u *)&g_149e39c50;
        if (v4 == 0) {
            v5 = this->f0x2d0_64;
            if (v5 == 0) goto L_b6;
        } else {
            v6 = ((fn_t)v4)(0x149e39c00, v1);
            v5 = this->f0x2d0_64;
            if (((v5 == 0) | (uint8_t)v6) != 0) goto L_b6;
        }
        sub_140a8fa00(((struct s_140212920_0 *)(sub_144f124c0(((void *)(*(uint64_u *)(((char *)(sub_144f12500(v1->f0x9c_32))) + 48))), 0))), v5, 0.0);
    }
L_b6:
    if (!v3) {
        sub_140a8fa20(((struct s_140a8fa20_0 *)(v2)), ((struct s_1400016d0_33 *)(this)));
    }
    this->f0x350_8 = 0;
    sub_140a8f870(((struct class_1465b4690 *)(((char *)((void *)this)) + 744)));
    sub_140a8f980(*(uint32_u *)(this->f0x10_64 + 156));
    sub_140c30d20(((struct class_14632f570 *)(this)));
    return ((uint64_t)(sub_144ecf9b0()));
}

void sub_140a8f7c0(struct s_1451886b0_0 *a1)
{
    sub_1451886b0(a1); return;
}

void sub_140a8f7d0(struct class_1466508f0 *a1)
{
    struct s_140a8f7d0_32 *v1;
    uint32_t v2;

    v1 = (struct s_140a8f7d0_32 *)a1->f0x2e0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = atomic_add32((uint64_t)&v1->f0x30_32, 0xffffffff);
    if (v2 == 1) {
        sub_144e3f350(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
    }
    a1->f0x2e0_64 = 0;
    sub_1402f0750(((struct class_14633aab0 *)(a1->f0x2d0_64)), 0xb1f77ea); return;
}

void sub_140a8f830(struct s_140a8f830_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x6e70_64;
    if (v1 != NULL) {
        VCALL(v1, 1)(v1, 1);
        a1->f0x6e70_64 = 0;
    }
    a1->f0x6e78_8 = 0;
    return;
}

void sub_140a8f870(struct s_140a8f870_0 *a1)
{
    struct s_140a8f870_33 *v1;
    int16_t v2;
    uint64_t v3;
    struct s_140a8f870_32 *v4;

    a1->f0x64_32 = 0x1ffff;
    if (__builtin_expect(!!(a1->f0x28_64 != 0), 0)) {
        v1 = (struct s_140a8f870_33 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)a1)) + 16)));
        if (v1 != NULL) {
            v2 = a1->f0x20_16;
            if (v2 != 0) {
                v3 = 0;
                do {
                    sub_1453b5fd0(v1->f0x1790_32, ((void *)(v1->f0x1798_64)), *(uint32_u *)(a1->f0x18_64 + (v3 << 2)), a1->f0x28_64);
                    v3 = v3 + 1;
                } while (v2 != v3);
            }
        }
    }
    a1->f0x20_16 = 0;
    a1->f0x30_64 = 0;
    v4 = (struct s_140a8f870_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_140a8f910(v4->f0x9c_32, 0); return;
    }
    return;
}

void sub_140a8f910(uint32_t a1, uint8_t a2)
{
    uint64_t v1;
    struct s_1455b9fd0_0 *v2;
    uint8_t local_a;
    uint8_t local_9;

    v1 = sub_144e6ea40(a1);
    if (v1 != 0) {
        v2 = (struct s_1455b9fd0_0 *)sub_144e6e9f0(((void *)(v1)));
        if (__builtin_expect(!!(a2 != 0), 0)) {
            local_9 = 255;
            sub_1409e5a90(v2, 0xe58ba9cf, ((uint64_t)(sub_1443bfaf0)), v2, ((uint64_t)(&local_9)));
        } else {
            local_a = 255;
            sub_140ac7480(v2, 0xe58ba9cf, ((uint64_t)(sub_1443bfaf0)), v2, ((uint64_t)(&local_a)));
        }
    }
    return;
}

void sub_140a8f980(uint32_t a1)
{
    uint64_t v1;
    struct s_1402191e0_0 *v2;
    uint8_t local_1a;
    uint8_t local_19;

    v1 = sub_144e6ea40(a1);
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1402191e0_0 *)sub_144e6e9f0(((void *)(v1)));
    local_19 = 255;
    sub_140ac7480(v2, 0x49840a6a, ((uint64_t)(sub_14461bf70)), v2, ((uint64_t)(&local_19)));
    local_1a = 255;
    sub_140ac7480(v2, 0xb0a7cd10, ((uint64_t)(sub_14461bf70)), v2, ((uint64_t)(&local_1a)));
    sub_1402191e0(v2, 0x7d6555d5); return;
}

void sub_140a8fa00(struct s_140a8fa00_0 *a1, uint64_t a2, uint128_t a3)
{
    if (a2 == 0 || a1->f0x240_64 != a2) {
        return;
    }
    sub_140212920(a1, 0, a3, 0); return;
}

void sub_140a8fa20(struct s_140a8fa20_0 *a1, struct s_1450caf90_0 *a2)
{
    struct s_1450cb0e0_0 *v1;
    int32_t v2, v7, v8;
    void *v3, *v5, *v9, *v11;
    uint64_t v4, v6;
    int64_t v10, v12;
    uint64_t local_20;

    local_20 = (uint64_t)a2;
    if (a2 == NULL) {
        v1 = NULL;
    } else {
        sub_1450caf90(a2, &local_20);
        v1 = (struct s_1450cb0e0_0 *)local_20;
    }
    v2 = a1->f0x1ea8_32;
    if (__builtin_expect(!!(v2 > 0), 0)) {
        v3 = ((char *)((void *)a1)) + 7800;
        v4 = (int64_t)v2 << 3;
        v5 = v3;
        v6 = v4;
        while (*(uint64_u *)v5 != (uint64_t)v1) {
            v5 = ((char *)(v5)) + 8;
            if (v6 == 8) break;
            v6 = v6 - 8;
        }
        if ((uint64_t)v5 != (uint64_t)v3 + v4) {
            v7 = (uint32_t)(((uint64_t)v5 - (uint64_t)v3) >> 3);
            if (v7 != -1) {
                v8 = v2 - 1;
                if (__builtin_expect(!!(v8 > v7), 0)) {
                    v9 = ((char *)((void *)a1)) + ((int64_t)v7 << 3) + 7800;
                    v10 = v7;
                    do {
                        v11 = ((char *)(v9)) + 8;
                        v10 = v10 + 1;
                        sub_140872980(v9, ((struct s_1400016d0_33 *)(*(uint64_u *)v11)));
                        v12 = (int64_t)(int32_t)a1->f0x1ea8_32 - 1;
                        v9 = v11;
                    } while (v10 < v12);
                    v1 = (struct s_1450cb0e0_0 *)local_20;
                } else {
                    v12 = (uint32_t)v8;
                }
                a1->f0x1ea8_32 = v12;
            }
        }
    }
    if (v1 != NULL) {
        sub_1450cb0e0(v1, &local_20);
    }
    return;
}

struct class_14647b528 *class_14647b528::vf1(uint32_t a2)
{
    struct s_140a8faf0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148efd868));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_14647b528::ctor_2()
{
    this->vt = ((struct class_14647b528_vtbl *)((void *)&g_14647b528));
    sub_14099cc20(((struct s_1403db950_0 *)(this)));
    sub_140e107d0(((struct s_140804ea0_0 *)(((char *)((void *)this)) + 16))); return;
}

void sub_140a8fc00(struct s_140a8fc00_0 *a1, struct s_140a8fc00_1 *a2, uint32_t a3)
{
    struct s_140a8fd20_1 *v1;
    int32_t v2;
    struct s_140a8fd70_0 *v3;
    uint8_t local_150[8];
    uint8_t local_148[144];
    uint8_t local_b8[8];
    uint8_t local_b0[144];

    v1 = (struct s_140a8fd20_1 *)a1->f0xd0_64;
    if (v1 == NULL) {
        return;
    }
    memcpy(((char *)((void *)a1)) + 376, ((char *)((void *)a2)) + 8, 136);
    a1->f0x200_32 = a2->f0x90_32;
    a1->f0x204_64 = a2->f0x94_64;
    a1->f0x20c_64 = a2->f0x9c_64;
    a1->f0x214_8 = a2->f0xa4_8;
    a1->f0x21c_8 = 1;
    a1->f0x220_32 = a3;
    ((struct class_1465f67f8 *)((struct class_1465f67f8 *)local_150))->ctor(v1, ((struct s_140a8fd70_0 *)(a2)));
    v2 = a1->f0x218_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (struct s_140a8fd70_0 *)sub_1403fb7d0(v2);
        if (v3 != NULL) {
            ((struct class_1465f67f8 *)((struct class_1465f67f8 *)local_b8))->ctor(((struct s_1401180c0_34 *)(local_150)), v3);
            memcpy(local_148, local_b0, 136);
            *(uint64_u *)&local_148[136] = *(uint64_u *)&local_b0[136];
        }
    }
    memcpy(((char *)((void *)a1)) + 224, local_148, 136);
    a1->f0x168_64 = *(uint64_u *)&local_148[136];
    return;
}

void class_1465f67f8::ctor(struct s_1401180c0_34 *a2, struct s_140a8fd70_0 *a3)
{
    memcpy(((char *)((void *)this)) + 8, ((char *)((void *)a2)) + 8, 136);
    this->vt = ((struct class_1465f67f8_vtbl *)((void *)&g_1465f67f8));
    this->f0x90_64 = a2->f0x90_64;
    sub_140a8fd70(a3, this); return;
}

void sub_140a8fd70(struct s_140a8fd70_0 *a1, struct class_1465f67f8 *a2)
{
    uint32_t v1, v2, v3;

    sub_140a8ff60(((struct s_140a8ff60_0 *)(a1)), ((struct s_140a8ff60_0 *)(a2)));
    v1 = a2->f0x90_32 | a1->f0x94_32;
    v2 = a2->f0x94_32;
    a2->f0x90_32 = v1;
    v3 = v2 | a1->f0x98_32;
    a2->f0x94_32 = v3;
    a2->f0x90_32 = ~a1->f0x9c_32 & v1;
    a2->f0x94_32 = ~a1->f0xa0_32 & v3;
    return;
}

uint64_t class_146519000::vf31()
{
    struct s_1424d3830_0 *v1;
    uint32_t v2;
    struct s_140a8fdd0_32 *v3;
    struct s_140a8fdd0_33 *v4;
    struct s_14162cc50_0 *v5;
    struct s_140a8fdd0_34 *v6;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_1424d3830_0 *)this->f0x700_64;
    if (v1 != NULL) {
        sub_1424d3830(v1);
    }
    if (this->f0x470_8 != 1) {
        sub_141459510(this);
    } else {
        v2 = (int32_t)(this->f0xd0_32 << 7) >> 25;
        if (v2 == (uint32_t)this->vf35()) {
            sub_141459510(this);
        }
    }
    v3 = (struct s_140a8fdd0_32 *)this->f0x10_64;
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        this->f0x64d_8 = 0;
        return ((uint64_t)(sub_144ecf9b0()));
    }
    v4 = (struct s_140a8fdd0_33 *)sub_144e23bb0(v3->f0x9c_32);
    if (v4 != NULL) {
        v4->f0x20_8 = 1;
        if ((this->f0xc0_8 & 1) != 0) {
            v5 = (struct s_14162cc50_0 *)sub_144e23bb0(v3->f0x9c_32);
            sub_14162cc50(v5, (uint32_t)((int32_t)(this->f0xd0_32 << 21) >> 21));
        }
    }
    if (this->f0x64d_8 == 1) {
        v6 = (struct s_140a8fdd0_34 *)sub_144dd79f0(v3->f0x9c_32);
        if (v6 != NULL) {
            v6->f0x163c_8 = 0;
        }
    }
    this->f0x64d_8 = 0;
    return ((uint64_t)(sub_144ecf9b0()));
}

void sub_140a8fe90(struct s_140a8fe90_0 *a1, int32_t a2, uint32_t a3)
{
    void *v1, *v5, *v6, *v7, *v8, *v9;
    uint64_t v2, v4;
    uint32_t v3;
    int32_t v10, v11;

    if (__builtin_expect(!!((int32_t)a1->f0x8c_32 <= a2), 1)) {
        return;
    }
    if (*(uint32_u *)(((char *)(sub_145091bf0(a1, (uint32_t)a2))) + 128) != a3) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 144;
    v2 = (uint32_t)a2;
    v3 = v2;
    do {
        v4 = v3;
        v5 = ((char *)(v1)) + ((v4 << 7) + (v4 << 3));
        v6 = ((char *)(v5)) + 104;
        if (*(uint32_u *)v6 != 0) {
            *(uint32_u *)v6 = 0;
        }
        v7 = ((char *)(v5)) + 72;
        v8 = *(ptr_u *)v7;
        if (v8 != NULL) {
            VCALL(v8, 0)(v8, 1);
            *(uint64_u *)v7 = 0;
        }
        v9 = ((char *)(v5)) + 128;
        if (*(uint32_u *)v9 != -1) {
            *(uint32_u *)v9 = 0xffffffff;
        }
        v10 = a1->f0x8c_32;
        v11 = v3 + 1;
        v3 = v11;
    } while ((int32_t)v3 < v10);
    sub_1411e51f0(((struct s_140001550_33 *)(((char *)((void *)a1)) + 136)), ((struct s_140f206e0_32 *)(((char *)(v1)) + ((v2 << 7) + (v2 << 3)))), ((struct s_140f206e0_32 *)(((char *)(v1)) + (((uint64_t)(uint32_t)v10 << 7) + ((uint64_t)(uint32_t)v10 << 3))))); return;
}

void sub_140a8ff60(struct s_140a8ff60_0 *a1, struct s_140a8ff60_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    uint32_t v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33;

    v1 = a1->f0xc_f32;
    if (v1 >= 0.0f) {
        a2->f0xc_f32 = v1;
    }
    v2 = a1->f0x10_f32;
    if (v2 >= 0.0f) {
        a2->f0x10_f32 = v2;
    }
    v3 = a1->f0x14_f32;
    if (__builtin_expect(!!(v3 >= 0.0f), 0)) {
        a2->f0x14_f32 = v3;
    }
    v4 = a1->f0x18_f32;
    if (__builtin_expect(!!(v4 >= 0.0f), 0)) {
        a2->f0x18_f32 = v4;
    }
    v5 = a1->f0x1c_f32;
    if (v5 >= 0.0f) {
        a2->f0x1c_f32 = v5;
    }
    v6 = a1->f0x20_f32;
    if (v6 >= 0.0f) {
        a2->f0x20_f32 = v6;
    }
    v7 = a1->f0x24_f32;
    if (v7 >= 0.0f) {
        a2->f0x24_f32 = v7;
    }
    v8 = a1->f0x28_f32;
    if (v8 >= 0.0f) {
        a2->f0x28_f32 = v8;
    }
    v9 = a1->f0x2c_f32;
    if (v9 >= 0.0f) {
        a2->f0x2c_f32 = v9;
    }
    v10 = a1->f0x30_f32;
    if (v10 >= 0.0f) {
        a2->f0x30_f32 = v10;
    }
    v11 = a1->f0x34_f32;
    if (v11 >= 0.0f) {
        a2->f0x34_f32 = v11;
    }
    v12 = a1->f0x38_f32;
    if (v12 >= 0.0f) {
        a2->f0x38_f32 = v12;
    }
    v13 = a1->f0x3c_f32;
    if (v13 >= 0.0f) {
        a2->f0x3c_f32 = v13;
    }
    v14 = a1->f0x40_f32;
    if (v14 >= 0.0f) {
        a2->f0x40_f32 = v14;
    }
    v15 = a1->f0x44_f32;
    if (v15 >= 0.0f) {
        a2->f0x44_f32 = v15;
    }
    v16 = a1->f0x48_f32;
    if (v16 >= 0.0f) {
        a2->f0x48_f32 = v16;
    }
    v17 = a1->f0x4c_f32;
    if (v17 >= 0.0f) {
        a2->f0x4c_f32 = v17;
    }
    v18 = a1->f0x50_f32;
    if (v18 >= 0.0f) {
        a2->f0x50_f32 = v18;
    }
    v19 = a1->f0x54_f32;
    if (v19 >= 0.0f) {
        a2->f0x54_f32 = v19;
    }
    v20 = a1->f0x58_f32;
    if (v20 >= 0.0f) {
        a2->f0x58_f32 = v20;
    }
    v21 = a1->f0x5c_f32;
    if (v21 >= 0.0f) {
        a2->f0x5c_f32 = v21;
    }
    v22 = a1->f0x60_32;
    if (v22 != -1) {
        a2->f0x60_32 = v22;
    }
    v23 = a1->f0x64_32;
    if (v23 != -1) {
        a2->f0x64_32 = v23;
    }
    v24 = a1->f0x68_32;
    if (v24 != -1) {
        a2->f0x68_32 = v24;
    }
    v25 = a1->f0x6c_32;
    if (v25 != -1) {
        a2->f0x6c_32 = v25;
    }
    v26 = a1->f0x84_32;
    if (v26 != -1) {
        a2->f0x84_32 = v26;
    }
    v27 = a1->f0x7c_32;
    if (v27 != -1) {
        a2->f0x7c_32 = v27;
    }
    v28 = a1->f0x80_32;
    if (v28 != -1) {
        a2->f0x80_32 = v28;
    }
    v29 = a1->f0x8c_32;
    if (v29 != -1) {
        a2->f0x8c_32 = v29;
    }
    v30 = a1->f0x88_32;
    if (v30 != -1) {
        a2->f0x88_32 = v30;
    }
    v31 = a1->f0x70_32;
    if (v31 != -1) {
        a2->f0x70_32 = v31;
    }
    v32 = a1->f0x74_32;
    if (v32 != -1) {
        a2->f0x74_32 = v32;
    }
    v33 = a1->f0x78_32;
    if (v33 != -1) {
        a2->f0x78_32 = v33;
    }
    return;
}
