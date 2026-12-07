#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14159f6d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/streaming/streaming_140312470.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403c8350.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/camera/camera_14120a580.h"
#include "americas/src/sub_story/game/camera/camera_1412eaae0.h"
#include "americas/src/sub_story/game/camera/camera_1412f1570.h"
#include "americas/src/sub_story/game/camera/camera_14134c740.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/camera/camera_141c00ad0.h"
#include "americas/src/sub_story/game/camera/camera_142f90850.h"
#include "americas/src/sub_story/game/camera/camera_142fafd90.h"
#include "americas/src/sub_story/game/camera/camera_142fafdb0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3890.h"
#include "americas/src/sub_story/game/script/script_14522cfb0.h"
#include "americas/src/sub_story/game/network/network_14522cfc0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
uint64_t sub_14159f830(FD_ANYARGS);

uint128_t class_1463b4f30::vf56()
{
    uint128_t v1;

    sub_14159f710(this);
    this->sub_14159fa40();
    ((void (*)(FD_ANYARGS))sub_14159f930)(this, this->f0x2298_64, 1,   &v1);
    if (__builtin_expect(!!((this->f0x19_8 & 8) != 0), 0)) {
        return this->sub_142fafd90();
    }
    return v1;
}

void sub_14159f710(struct s_14159f710_0 *a1)
{
    uint32_t local_c;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 138))(a1, &local_c)   != 0) {
        sub_14159f760(((struct class_1463b5c60 *)(a1)), local_c);
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 139))(a1, &local_c)   != 0) {
        sub_14159f790(((struct s_14159f790_0 *)(a1)), local_c);
    }
    return;
}

void sub_14159f760(struct s_14159f760_0 *a1, uint32_t a2)
{
    sub_14159f790(((struct s_14159f790_0 *)(a1)), a2);
    if (__builtin_expect(!!(a1->f0x2928_32 != a2), 0)) {
        a1->f0x2928_32 = a2;
        a1->f0x19_8 = a1->f0x19_8 | 1;
    }
    return;
}

void sub_14159f790(struct s_14159f790_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1->f0x292c_32 != a2), 0)) {
        a1->f0x292c_32 = a2;
    }
    return;
}

int8_t class_1463b57f0::vf139(void *a2)
{
    uint32_t v1;
    struct s_14159f7b0_32 *v2;

    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf11)(this)   == 0) {
        return 0;
    }
    if ((uint8_t)sub_14159fa00(this->f0x292c_32) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((this->f0x19_8 & 0x40) != 0), 0)) {
        v1 = 1;
    } else {
        v2 = (struct s_14159f7b0_32 *)sub_1412eaae0(((struct s_14006a130_0 *)(this->f0x80_64)));
        if (v2 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_14159f840(v2->f0xd0_32) == 0) {
            return 0;
        }
        v1 = 3;
    }
    *(uint32_u *)a2 = v1;
    return 1;
}

uint64_t class_1463b57f0::vf11()
{
    uint64_t rax;

    if ((this->f0x2940_8 & 2) == 0) {
        return sub_14159f830((struct class_1463b4f30 *)this);
    }
    return (rax & 0xffffffffffffff00) | 1;
}

int8_t sub_14159f840(uint32_t a1)
{
    return sub_14159f850((uint32_t)((int32_t)(a1 << 7) >> 25));
}

int8_t sub_14159f850(int32_t a1)
{
    return a1 > 1;
}

int8_t class_1463b57f0::vf138(void *a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v4, v5;
    struct s_14522cfc0_0 *v2;
    int32_t v3;
    struct s_1412f1570_0 *v6;
    uint8_t local_78[32];
    uint8_t local_58[48];

    v1 = sub_14159fa00(this->f0x2928_32);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return 0;
    }
    if (__builtin_expect(!!((this->f0x10_8 & 1) == 0), 0)) {
        return 0;
    }
    if (__builtin_expect(!!(this->f0x230c_32 != 0), 0)) {
        v1 = sub_142f91c90(((struct class_1463b5c60 *)(this)), __noarg, __noarg, a4);
        if ((uint8_t)v1 == 0) {
            *(uint32_u *)a2 = 1;
            return 1;
        }
    }
    if ((this->f0x19_8 & 0x20) != 0) {
        *(uint32_u *)a2 = 1;
        return 1;
    }
    v2 = (struct s_14522cfc0_0 *)this->f0x28_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = (uint32_t)sub_14522cfb0(v2, local_58, 6);
        if (v3 > 0) {
            v4 = 0;
            for (;;) {
                v5 = *(uint64_u *)(local_78 + (v4 << 3) + 32);
                if (v5 != 0) {
                    v1 = ((uint64_t)(sub_14134cfa0(((struct class_1463b5c60 *)(this)), 0)));
                    if (v5 == v1) {
                        *(uint32_u *)a2 = 1;
                        return 1;
                    }
                }
                v4 = v4 + 1;
                if ((uint32_t)v3 == v4) break;
            }
        }
    }
    v6 = (struct s_1412f1570_0 *)sub_1412eaae0(((struct s_14006a130_0 *)(this->f0x80_64)));
    if (v6 != NULL) {
        v1 = sub_1412f1570(v6);
        if ((uint8_t)v1 != 0) {
            *(uint32_u *)a2 = 3;
            return 1;
        }
    }
    return 0;
}

void sub_14159f930(struct s_14159f930_0 *a1, struct s_141778490_0 *a2, uint8_t a3)
{
    uint64_t v1, v2, v4, v8;
    struct s_14159f930_32 *v3, *v7;
    struct s_141778490_0 *v5;
    struct s_14134c740_0 *v6;

    v1 = sub_14159fa10(a1);
    v2 = sub_14159fa00((uint32_t)v1);
    if (a2 == NULL) {
        return;
    }
    if ((uint8_t)v2 == 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_141778490(a2) != 0), 0)) {
        return;
    }
    v3 = (struct s_14159f930_32 *)a1->f0x2238_64;
    v4 = sub_14134d000(a1);
    v5 = (struct s_141778490_0 *)sub_141779490(((void *)(a1->f0x28_64)), ((void *)(v4)), a2, v3, 0);
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        if ((uint8_t)sub_141778490(v5) == 0) {
            return;
        }
    }
    if (a3 == 0) {
        sub_141c00ad0(a1); return;
    }
    v6 = (struct s_14134c740_0 *)sub_1412eaae0(((struct s_14006a130_0 *)(a1->f0x80_64)));
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_14159f930_32 *)a1->f0x2238_64;
    if (__builtin_expect(!!(v7 == NULL), 0)) {
        v8 = 0;
    } else {
        v8 = (__clobbered_rdx & 0xffffffffffffff00) | ((v7->f0x105_8 & 4) >> 2);
    }
    if (__builtin_expect(!!((uint8_t)sub_14134c740(v6, v8, 0, 0, 0) == 0), 1)) {
        return;
    }
    sub_141c00ad0(a1); return;
}

int8_t sub_14159fa00(uint32_t a1)
{
    return (a1 == 4) | (a1 == 1);
}

int32_t sub_14159fa10(struct s_14159fa10_0 *a1)
{
    struct s_14159fa10_32 *v1;
    uint64_t v2;

    v1 = (struct s_14159fa10_32 *)a1->f0x2238_64;
    if (__builtin_expect(!!(v1 == NULL || (v1->f0x103_8 & 4) == 0), 1)) {
        v2 = 0x2928;
    } else {
        v2 = 0x292c;
    }
    return *(uint32_u *)(((char *)((void *)a1)) + v2);
}

void class_1463b4f30::sub_14159fa40()
{
    uint64_t v1, v10, v17;
    struct class_1463b4f30 *v2;
    struct s_14159fa40_33 *v3;
    struct s_14159fc60_0 *v4;
    struct class_1463b4f30 *v5;
    struct s_1450cb0e0_0 *v6;
    struct class_1463b4f30 *v7;
    struct s_14159fa40_34 *v8;
    struct s_14159fa40_35 *v9;
    uint32_t v11, v12, v13, v14, v15;
    struct s_14159fa40_36 *v16;
    void *v18, *v20;
    struct s_14159fc60_0 *v19;
    struct s_1450cb0e0_0 *v21;
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_a8[88];

    if (__builtin_expect(!!((this->f0x19_8 & 1) == 0), 1)) {
        return;
    }
    local_c0 = (uint64_t)this;
    v1 = ((fn_t)(uint64_t)this->vt->vf11)(local_c0);
    v2 = (struct class_1463b4f30 *)local_c0;
    if ((uint8_t)v1 == 0) {
        return;
    }
    if ((v2->f0x11_8 & 4) == 0) {
        v3 = (struct s_14159fa40_33 *)sub_14134d000(((void *)(local_c0)));
        if (v3 != NULL) {
            v4 = (struct s_14159fc60_0 *)sub_1450da490(v3->f0x9c_32);
            if (v4 != NULL) {
                local_b8 = 0;
                sub_145071840(((struct s_1400ff690_0 *)(local_a8)));
                v5 = (struct class_1463b4f30 *)local_c0;
                *(uint64_u *)&local_a8[80] = 0;
                *(uint128_t *)&local_a8[64] = 0;
                sub_14159fce0(v5, ((struct s_14159fce0_1 *)(&local_b8)));
                sub_14159fc60(v4, ((struct s_14159fc60_1 *)(&local_b8)));
                v6 = (struct s_1450cb0e0_0 *)local_b8;
                if (v6 != NULL) {
                    sub_1450cb0e0(v6, &local_b8);
                }
            }
        }
    }
    v7 = (struct class_1463b4f30 *)local_c0;
    v8 = (struct s_14159fa40_34 *)v7->f0x28_64;
    if (v8 == NULL) {
        v7->f0x19_8 = v7->f0x19_8 & 0xfe;
        return;
    }
    v9 = ((struct s_14159fa40_35 *)(*(ptr_u *)&g_1499a9fe0));
    v10 = v9->f0x0_64;
    v11 = v9->f0x8_32;
    v12 = v8->f0x9c_32;
    v13 = (uint32_t)(((uint64_t)v7 - v10) / v11) & 0x1ffff;
    v14 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v13 << 2));
    v15 = (v14 & 0xfffe0000) | v13;
    if (__builtin_expect(!!((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1451a3890)(v12, __noarg)   == 0), 0)) {
        v16 = (struct s_14159fa40_36 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v8, 33, 0, 1, 5);
        if (v16 == NULL) {
            v7 = (struct class_1463b4f30 *)local_c0;
            v7->f0x19_8 = v7->f0x19_8 & 0xfe;
            return;
        }
        v17 = v16->f0x70_64;
        v18 = (void *)(((uint64_t)v16 + 31) & 0xfffffffffffffff0);
        if (v17 != 0) {
            ((fn_t)v17)(v18);
        }
        if (v18 != NULL) {
            *(uint32_u *)v18 = v15;
            *(ptr_u *)(((char *)(v18)) + 8) = v8;
        }
        v16->f0x60_64 = (uint64_t)sub_142fafdb0;
        v16->f0x68_64 = (uint64_t)sub_1408d04c0;
        v16->f0x70_64 = (uint64_t)sub_140004380;
    } else {
        v19 = (struct s_14159fc60_0 *)sub_1450da490(v12);
        v7 = (struct class_1463b4f30 *)local_c0;
        if (v15 == 0x1ffff || (~v14 & v9->f0x30_32) != 0 || v10 == 0) {
            v7->f0x19_8 = v7->f0x19_8 & 0xfe;
            return;
        }
        local_b8 = 0;
        v20 = (void *)(v10 + v11 * v13);
        sub_145071840(((struct s_1400ff690_0 *)(local_a8)));
        *(uint64_u *)&local_a8[80] = 0;
        *(uint128_t *)&local_a8[64] = 0;
        sub_14159fce0(((struct class_1463b4f30 *)(v20)), ((struct s_14159fce0_1 *)(&local_b8)));
        sub_14159fc60(v19, ((struct s_14159fc60_1 *)(&local_b8)));
        v21 = (struct s_1450cb0e0_0 *)local_b8;
        if (v21 != NULL) {
            sub_1450cb0e0(v21, &local_b8);
        }
    }
    v7 = (struct class_1463b4f30 *)local_c0;
    v7->f0x19_8 = v7->f0x19_8 & 0xfe;
    return;
}

uint64_t sub_14159fc60(struct s_14159fc60_0 *a1, struct s_14159fc60_1 *a2)
{
    void *v1;
    uint64_t v2;

    v1 = ((char *)((void *)a1)) + 2992;
    if (v1 != a2) {
        sub_14546b690(v1, ((struct s_1400016d0_33 *)(a2->f0x0_64)));
    }
    a1->f0xbcd_64 = a2->f0x1d_64;
    *(uint128_t *)(((char *)((void *)a1)) + 3008) = *(uint128_t *)(((char *)((void *)a2)) + 16);
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 3032)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 40)));
    a1->f0xbf0_64 = a2->f0x40_64;
    v2 = a2->f0x60_64;
    a1->f0xc10_64 = v2;
    *(uint128_t *)(((char *)((void *)a1)) + 3072) = *(uint128_t *)(((char *)((void *)a2)) + 80);
    return v2;
}

void sub_14159fce0(struct s_14159fce0_0 *a1, struct s_14159fce0_1 *a2)
{
    struct s_14120a580_1 *v1;
    struct s_14546b690_1 *v2;
    uint32_t local_20;
    uint32_t local_1c;

    a2->f0x5c_32 = a1->f0x2928_32;
    v1 = (struct s_14120a580_1 *)a1->f0x2238_64;
    sub_14120a580(&local_1c, v1);
    a2->f0x50_32 = local_1c;
    a2->f0x54_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 6))(a1, v1);
    a2->f0x58_32 = (uint32_t)sub_1417785e0(((struct s_1403c5e10_32 *)(a1->f0x2238_64)), ((struct s_1403c5e10_32 *)(a1->f0x2298_64)));
    v2 = (struct s_14546b690_1 *)a1->f0x28_64;
    sub_14546b690(a2, v2);
    a2->f0x1d_64 = a1->f0x3d_64;
    *(uint128_t *)(((char *)((void *)a2)) + 16) = *(uint128_t *)(((char *)((void *)a1)) + 48);
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 40)), ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 72)));
    a2->f0x40_64 = a1->f0x60_64;
    sub_140312470(&local_20, ((struct s_1400016d0_33 *)(sub_14134d000(a1))), v2, 1);
    a2->f0x60_32 = local_20;
    a2->f0x64_32 = *(uint32_u *)&g_14abbef40;
    return;
}
