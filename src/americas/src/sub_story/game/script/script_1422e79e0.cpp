#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1422e79e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/scene/scene_1401dd720.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/script/script_140650680.h"
#include "americas/src/sub_story/game/physics/physics_14082fec0.h"
#include "americas/src/sub_story/game/physics/physics_14082fee0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/script/script_14100aec0.h"
#include "americas/src/sub_story/game/script/script_14100bc70.h"
#include "americas/src/sub_story/game/control/control_14100c980.h"
#include "americas/src/sub_story/game/renderer/renderer_14127ac00.h"
#include "americas/src/sub_story/game/streaming/streaming_1412ec0c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/scene/scene_14133bc10.h"
#include "americas/src/sub_story/game/control/control_14139b640.h"
#include "americas/src/sub_story/game/script/script_1414c1400.h"
#include "americas/src/sub_story/game/peds/peds_1414c1490.h"
#include "americas/src/sub_story/game/text/text_14153f2e0.h"
#include "americas/src/sub_story/game/text/text_141542330.h"
#include "americas/src/sub_story/game/script/script_14183c310.h"
#include "americas/src/sub_story/game/task/ai_141868090.h"
#include "americas/src/sub_story/game/task/ai_1418681e0.h"
#include "americas/src/sub_story/game/task/ai_141903c70.h"
#include "americas/src/sub_story/game/script/script_141903d80.h"
#include "americas/src/sub_story/game/network/network_141925550.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0f330.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/audio/audio_141d0ac10.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6ac30.h"
#include "americas/src/sub_story/game/control/control_142261000.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e5340.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e75c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142a56270.h"
#include "americas/src/sub_story/game/control/control_142a56420.h"
#include "americas/src/sub_story/game/network/network_144034a00.h"
#include "americas/src/sub_story/game/network/network_144036d50.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_1461ab6c0::vf1(void *a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint32_t local_14;
    uint32_t local_10;
    uint32_t local_c;
    uint32_t local_8;
    uint32_t local_4;

    v1 = *(uint32_u *)a2;
    if (v1 < -43285763) {
        if (!(v1 > -721661908)) {
            if (v1 == -2142977696) {
                return (uint64_t)this + 232;
            }
            if (v1 == -2054232125) {
                local_4 = 0x858ee7c3;
                v2 = (uint64_t)&local_4;
                v3 = sub_1422e9a40(this, ((void *)(v2)));
                return v3;
            }
        } else {
            if (v1 == -721661907) {
                local_10 = 0xd4fc502d;
                v2 = (uint64_t)&local_10;
                v3 = sub_1422e9a40(this, ((void *)(v2)));
                return v3;
            }
            if (v1 == -646992215) {
                return *(uint64_u *)&g_149e24db0;
            }
        }
    } else if (v1 < 423618503) {
        if (v1 == -43285763) {
            return (uint64_t)this + 240;
        }
        if (v1 == -14019920) {
            local_c = 0xff2a12b0;
            v2 = (uint64_t)&local_c;
            v3 = sub_1422e9a40(this, ((void *)(v2)));
            return v3;
        }
    } else {
        if (v1 == 423618503) {
            return 0;
        }
        if (v1 == 1512881240) {
            return (uint64_t)this + 248;
        }
        if (v1 == 1772242112) {
            local_8 = 0x69a244c0;
            v2 = (uint64_t)&local_8;
            v3 = sub_1422e9a40(this, ((void *)(v2)));
            return v3;
        }
    }
    local_14 = v1;
    v3 = ((struct class_1461ab020 *)((struct class_1461ab020 *)this))->vf1(&local_14);
    return v3;
}

int8_t class_1461ab580__vf2(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_1422e9a30(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_1461ab6c0__vf2(((uint64_t)((struct class_1461ab6c0 *)__noarg)), &local_18);
    }
    return v2;
}

void *class_1461ab580__vf3(uint64_t a1, void *a2)
{
    sub_1422e9a30(a2);
    return a2;
}

void *sub_1422e7b20(uint64_t a1, void *a2)
{
    class_1461ab6c0__vf3(((uint64_t)((struct class_1461ab6c0 *)__noarg)), a2);
    return a2;
}

int32_t sub_1422e7b40(void)
{
    return 288;
}

struct class_1461ab6c0 *class_1461ab580::vf7()
{
    struct s_1422e7b50_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1461ab6c0 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1474f9268));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1461ab6c0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1461ab6c0 *)(v10))->ctor_3(this);
            v10->vt = ((struct class_1461ab6c0_vtbl *)((void *)&g_1461ab580));
            *(ptr_u *)(((char *)((void *)v10)) + 232) = (void *)&g_1461ab670;
            *(ptr_u *)(((char *)((void *)v10)) + 240) = (void *)&g_1461ab698;
            *(ptr_u *)(((char *)((void *)v10)) + 248) = (void *)&g_1461ab6a8;
            *(uint64_u *)(((char *)((void *)v10)) + 280) = this->f0x118_64;
            if (this->f0x114_8 == 1) {
                ((void (*)(FD_ANYARGS))sub_141903c70)(v10, 152);
            }
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

uint64_t class_1461ab580::vf8()
{
    return sub_1422e99e0(this);
}

uint64_t class_1461ab580::vf10()
{
    int8_t v1;

    v1 = this->f0x110_8;
    if ((~v1 & 3) != 0) {
        return 0;
    }
    if (v1 < 0) {
        return sub_1422e99e0(this);
    }
    return ((struct class_1461ab6c0 *)((struct class_1461ab6c0 *)this))->vf26();
}

uint64_t sub_1422e7c70(struct s_1422e8260_0 *a1, struct s_1422e8260_1 *a2)
{
    return sub_1422e8260(a1, a2);
}

int32_t class_1461ab6c0::vf23(uint64_t a2, uint32_t a3)
{
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[32];
    uint8_t local_28[32];

    local_4c = a3;
    *(ptr_u *)local_28 = this;
    *(uint64_u *)&local_28[8] = a2;
    *(ptr_u *)&local_28[16] = &local_4c;
    *(ptr_u *)&local_28[24] = &local_50;
    local_50 = 0;
    *(ptr_u *)local_48 = local_28;
    *(ptr_u *)&local_48[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_48[8] = (void *)sub_1422e7f50;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    sub_1422e7f80(this, ((char *)((void *)this)) + 16, ((uint64_t)(local_48)));
    return local_50;
}

uint64_t sub_1422e7cf0(void *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v3;
    uint64_t v2;
    uint128_t local_48;
    uint32_t local_34;
    uint64_t local_30;
    uint64_t local_28;

    local_34 = 0x69a244c0;
    v1 = (void *)VCALL(a1, 1)(a1, &local_34);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v2 = VCALL(v1, 1)(v1, a2, a1, a3);
        if ((uint32_t)v2 == 0) {
            v3 = (void *)a5;
            local_28 = *(uint64_u *)a6;
            local_30 = *(uint64_u *)v3;
            local_48 = 0;
            v2 = sub_141b0f330(a1, a2, a3, a4, ((uint64_t)(&local_30)), ((uint64_t)(&local_28)), __unset(stack_38), __unset(stack_40));
        }
    }
    return v2;
}

uint64_t sub_1422e7d90(struct s_1422e7d90_0 *a1, struct s_1422e7d90_1 *a2)
{
    uint64_t rax;
    uint8_t v1, v2;
    uint64_t v3, v5, v9;
    struct s_14082fee0_0 *v4;
    int32_t v6, v8, v11;
    void *v7, *v10, *v12;
    uint8_t local_28[16];

    v1 = ~a1->f0x110_8;
    if ((v1 & 3) != 0) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = a1->f0x112_8;
    if ((uint8_t)sub_14100b6c0(v2) == 0) {
        v3 = sub_1406506e0(v2);
        if ((uint8_t)v3 == 0) {
            return v3;
        }
        v3 = sub_14100b6d0(a1);
        if (v3 == 0) {
            return v3;
        }
        v4 = ((struct s_14082fee0_0 *)(*(ptr_u *)v3));
        v5 = sub_14082fec0(95, 0);
        v3 = sub_14082fee0(v4, 0x8000005f, (uint32_t)v5, local_28);
        if ((uint8_t)v3 == 0) {
            return v3;
        }
        v6 = a2->f0x4_32;
        if (v6 != a2->f0x0_32) {
            v3 = v6;
        } else {
            sub_1422612f0(a2, (v6 > 1 ? v6 >> 1 : 1) + v6);
            v3 = a2->f0x4_32;
        }
        v7 = (void *)a2->f0x8_64;
        a2->f0x4_32 = v3 + 1;
        if (v7 != NULL) {
            v3 = (uint32_t)v3;
            *(uint32_u *)(((char *)(v7)) + (v3 << 2)) = 0x7342c67c;
        }
    } else {
        v8 = a2->f0x4_32;
        if (v8 != a2->f0x0_32) {
            v9 = v8;
        } else {
            sub_1422612f0(a2, (v8 > 1 ? v8 >> 1 : 1) + v8);
            v9 = a2->f0x4_32;
        }
        v10 = (void *)a2->f0x8_64;
        v11 = v9 + 1;
        a2->f0x4_32 = v11;
        if (v10 == NULL) {
            v3 = v11;
        } else {
            *(uint32_u *)(((char *)(v10)) + ((uint64_t)(uint32_t)v9 << 2)) = 0x7342c67c;
            v3 = a2->f0x4_32;
        }
        if ((uint32_t)v3 == a2->f0x0_32) {
            sub_1422612f0(a2, ((uint32_t)v3 > 1 ? (uint32_t)v3 >> 1 : 1) + (uint32_t)v3);
            v3 = a2->f0x4_32;
        }
        v12 = (void *)a2->f0x8_64;
        a2->f0x4_32 = v3 + 1;
        if (v12 != NULL) {
            v3 = (uint32_t)v3;
            *(uint32_u *)(((char *)(v12)) + (v3 << 2)) = 0x96e04b45;
        }
    }
    return v3;
}

uint64_t class_1461ab580::vf28()
{
    void *v1;

    v1 = (void *)sub_140650730(this->f0x100_64, this->f0x108_32);
    return sub_14100b750(v1, this->f0x118_64, this->f0x110_8);
}

uint64_t class_1461ab580::vf29()
{
    void *v1;

    v1 = (void *)sub_140650730(this->f0x100_64, this->f0x108_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14100b750(v1, this->f0x118_64, this->f0x110_8);
}

uint64_t sub_1422e7f50(struct s_1422e7f50_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = sub_1422e80f0(((struct s_1401dd7c0_32 *)(a1->f0x0_64)), a2, ((void *)(a1->f0x8_64)), (uint16_t)*(uint32_u *)a1->f0x10_64);
    *(uint32_u *)a1->f0x18_64 = v1;
    return v1;
}

void sub_1422e7f80(struct class_1461ab6c0 *a1, void *a2, uint64_t a3)
{
    sub_1415404e0(sub_141925550(a1->vt->vf20(a1)), a2, a3, 0); return;
}

int32_t sub_1422e7fc0(struct s_1422e7fc0_0 *a1, struct s_1422e7fc0_1 *a2)
{
    uint64_t v1, v5, v7, v8;
    struct s_1422e7fc0_32 *v2;
    struct s_1422e7fc0_33 *v3;
    void *v4, *v6;
    uint32_t v9;

    v1 = a2->f0x8_64;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_1422e7fc0_32 *)a1->f0x0_64;
    if (v2->f0x8_64 == 0) {
        return 0;
    }
    v3 = (struct s_1422e7fc0_33 *)a1->f0x8_64;
    v4 = ((char *)((void *)v2)) + 16;
    v5 = (uint32_t)v1;
    if ((uint8_t)sub_1422e80a0(((char *)((void *)a2)) + 16, v4, (uint32_t)v1) == 0) {
        return 0;
    }
    v6 = ((char *)((void *)v3)) + 16;
    v3->f0xd0_32 = 0;
    v3->f0x0_64 = (uint64_t)v6;
    v3->f0x8_64 = 0;
    v7 = v2->f0x8_64;
    if (v5 >= v7) {
        *(uint64_u *)a1->f0x10_64 = a2->f0xd8_64;
        return 1;
    }
    v8 = 0;
    do {
        v9 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v5 << 2));
        if (v9 != 0) {
            v3->f0xd0_32 = v8 + 1;
            *(uint32_u *)(((char *)((void *)v3)) + ((int64_t)(int32_t)v8 << 2) + 16) = v9;
            v8 = (int32_t)v3->f0xd0_32;
            v3->f0x0_64 = (uint64_t)v6;
            v3->f0x8_64 = v8;
        }
        v5 = v5 + 1;
    } while (v7 != v5);
    *(uint64_u *)a1->f0x10_64 = a2->f0xd8_64;
    return 1;
}

int8_t sub_1422e80a0(void *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v5, v6;
    uint64_t v3, v4;
    uint8_t v7;

    v1 = *(uint32_u *)(((char *)(a1)) + 192);
    v2 = *(uint32_u *)(((char *)(a2)) + 192);
    if ((v1 < v2 ? v1 : v2) >= a3) {
        if (a3 == 0) {
            return 1;
        }
        v3 = 1;
        for (;;) {
            v4 = v3 << 2;
            v5 = *(uint32_u *)(((char *)(a1)) + v4 - 4);
            v6 = *(uint32_u *)(((char *)(a2)) + v4 - 4);
            v7 = v5 == v6;
            if (v5 != v6) {
                return v7;
            }
            if (v3 < a3) {
                v3 = v3 + 1;
            } else {
                break;
            }
        }
    } else {
        v7 = 0;
    }
    return v7;
}

uint64_t sub_1422e80f0(struct s_1422e80f0_0 *a1, void *a2, void *a3, uint64_t a4)
{
    struct s_14127ac00_0 *v1;
    uint64_t v2, v3, v4, v5, v8;
    uint16_t v6, v7;
    uint8_t local_7c[20];
    uint32_t local_68;
    uint8_t local_64[6];
    uint32_t local_5c;
    uint8_t local_58[6];
    uint8_t local_50[6];
    uint8_t local_48[6];

    VCALL(a1, 15)(a1, local_7c);
    if (__builtin_expect(!!(((uint8_t)a4 & 1) != 0), 0)) {
        local_5c = *(uint32_u *)local_7c;
        sub_142a56420(&local_5c, a2);
    }
    v1 = (struct s_14127ac00_0 *)VCALL(a1, 10)(a1);
    v2 = VCALL(a1, 12)(a1);
    if ((int8_t)a1->f0x110_8 > -1) {
        v3 = 0;
    } else {
        *(uint64_u *)&local_7c[12] = VCALL(a1, 11)(a1);
        VCALL(a1, 13)(a1, local_64);
        *(uint64_u *)&local_7c[4] = VCALL(a3, 10)(a3);
        v4 = VCALL(a3, 11)(a3);
        v5 = VCALL(a3, 12)(a3);
        VCALL(a3, 13)(a3, local_48);
        *(uint32_u *)local_50 = *(uint32_u *)local_48;
        v6 = *(uint16_u *)&local_48[4];
        *(uint16_u *)&local_50[4] = v6;
        v7 = *(uint16_u *)&local_64[4];
        *(uint32_u *)local_58 = *(uint32_u *)local_64;
        v8 = *(uint64_u *)&local_7c[4];
        *(uint16_u *)&local_58[4] = v7;
        v3 = sub_140592930(v1, *(uint64_u *)&local_7c[12], (uint32_t)v2, ((struct s_140063cc0_0 *)(local_58)), v8, v4, (uint8_t)v5, ((uint64_t)(local_50)));
        if (((uint8_t)(((uint32_t)a4 & 2) >> 1) & ((uint32_t)v3 == 2)) == 1) {
            local_68 = *(uint32_u *)local_7c;
            sub_14100b390(&local_68, (uint32_t)v2, v1, a2);
            v3 = 2;
        }
    }
    return v3;
}

uint64_t sub_1422e8260(struct s_1422e8260_0 *a1, struct s_1422e8260_1 *a2)
{
    struct s_144036d50_0 *v1;
    uint32_t v2, v4, v11, v18, v20, v27, v28, v29;
    uint8_t v3;
    uint32_t v5, v12, v21;
    uint64_t v6, v7, v8, v9, v10, v13, v14, v15, v16, v17, v22, v23, v24, v25, v26;
    struct s_144034b60_0 *v19;
    uint8_t local_1d8[32];
    uint32_t local_1b8;
    uint8_t local_1b4[8];
    uint32_t local_1ac;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint8_t local_1a0[32];
    uint8_t local_180[256];
    uint8_t local_80[32];
    uint8_t local_60[32];

    v1 = (struct s_144036d50_0 *)VCALL(a1, 19)(a1);
    if ((uint32_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_144036d50_0 *)VCALL(a1, 3)(a1, &local_1a4);
    sub_1422e86b0(&local_1a8);
    v2 = local_1a4;
    if (v2 == local_1a8) {
        return (uint64_t)v1;
    }
    sub_1422e86c0(&local_1ac);
    if (v2 == local_1ac) {
        return (uint64_t)v1;
    }
    v1 = (struct s_144036d50_0 *)sub_14100b6d0(a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    sub_140644b10(((struct s_140005030_32 *)(local_1b4)), 2);
    VCALL(a1, 15)(a1, &local_1b8);
    v3 = a1->f0x112_8;
    if ((uint8_t)sub_1406506e0(v3) == 0) {
        if ((uint8_t)sub_14100b6c0(v3) == 0) {
            v1 = (struct s_144036d50_0 *)sub_140644920(((struct s_140005030_32 *)(local_1b4)));
            return (uint64_t)v1;
        }
        ((struct class_1461ab6c0 *)((struct class_1461ab6c0 *)local_1a0))->ctor_3(a1);
        *(uint32_u *)&local_180[248] = 0;
        *(ptr_u *)local_1a0 = (void *)&g_1461af940;
        *(ptr_u *)&local_180[200] = (void *)&g_1461ab670;
        v4 = local_1b8;
        *(ptr_u *)&local_180[216] = (void *)&g_1461ab6a8;
        *(ptr_u *)&local_180[208] = (void *)&g_1461ab698;
        if (v4 != 0) {
            v5 = *(uint32_u *)&local_180[192];
            *(uint32_u *)&local_180[192] = v5 + 1;
            *(uint32_u *)(local_1d8 + ((int64_t)v5 << 2) + 88) = v4;
            v6 = *(int32_u *)&local_180[192];
            *(ptr_u *)&local_1a0[16] = local_180;
            *(uint64_u *)&local_1a0[24] = v6;
        }
        *(uint32_u *)&local_180[252] = 0;
        v7 = a1->f0x10c_64;
        sub_1414c1490(((struct s_1414c1490_0 *)(local_1a0)), v1, v7);
        v8 = a2->f0x0_64;
        v9 = a2->f0x8_64;
        if (v8 == 0) {
            v10 = ((fn_t)v9)(local_1a0, v1, v7);
        } else {
            v10 = ((fn_t)v9)(v8, local_1a0, v7);
        }
        ((struct class_1461ab6c0 *)((struct class_1461ab6c0 *)local_1a0))->ctor();
        if ((uint32_t)v10 == 1) {
            v1 = (struct s_144036d50_0 *)sub_140644920(((struct s_140005030_32 *)(local_1b4)));
            return (uint64_t)v1;
        }
        ((struct class_1461ab6c0 *)((struct class_1461ab6c0 *)local_1a0))->ctor_3(a1);
        *(uint32_u *)&local_180[248] = 0;
        *(ptr_u *)local_1a0 = (void *)&g_1461af940;
        *(ptr_u *)&local_180[200] = (void *)&g_1461ab670;
        v11 = local_1b8;
        *(ptr_u *)&local_180[208] = (void *)&g_1461ab698;
        *(ptr_u *)&local_180[216] = (void *)&g_1461ab6a8;
        if (v11 != 0) {
            v12 = *(uint32_u *)&local_180[192];
            *(uint32_u *)&local_180[192] = v12 + 1;
            *(uint32_u *)(local_1d8 + ((int64_t)v12 << 2) + 88) = v11;
            v13 = *(int32_u *)&local_180[192];
            *(ptr_u *)&local_1a0[16] = local_180;
            *(uint64_u *)&local_1a0[24] = v13;
        }
        *(uint32_u *)&local_180[252] = 1;
        v14 = a1->f0x10c_64;
        sub_1414c1490(((struct s_1414c1490_0 *)(local_1a0)), v1, v14);
        v15 = a2->f0x0_64;
        v16 = a2->f0x8_64;
        if (v15 == 0) {
            v17 = ((fn_t)v16)(local_1a0, v1, v14);
        } else {
            v17 = ((fn_t)v16)(v15, local_1a0, v14);
        }
        ((struct class_1461ab6c0 *)((struct class_1461ab6c0 *)local_1a0))->ctor();
        if ((uint32_t)v17 != 1) {
            v18 = local_1b8;
            *(ptr_u *)local_1a0 = a2;
            *(ptr_u *)&local_1a0[8] = a1;
            *(ptr_u *)&local_80[8] = (void *)sub_1422e88b0;
            *(ptr_u *)local_80 = local_1a0;
            *(ptr_u *)&local_80[16] = (void *)sub_1422e87a0;
            *(ptr_u *)&local_80[24] = (void *)sub_140004380;
            *(uint32_u *)&local_1a0[16] = v18;
            *(ptr_u *)&local_1a0[24] = v1;
            sub_144036d50(v1, ((struct s_140007b80_0 *)(local_80)));
        }
    } else {
        v19 = (struct s_144034b60_0 *)sub_14100ca20(((char *)((void *)a1)) + 268, a1);
        if (v19 == NULL) {
            ((struct class_1461ab6c0 *)((struct class_1461ab6c0 *)local_1a0))->ctor_3(a1);
            *(uint32_u *)&local_180[248] = 0;
            *(ptr_u *)local_1a0 = (void *)&g_1461af840;
            *(ptr_u *)&local_180[208] = (void *)&g_1461ab698;
            *(ptr_u *)&local_180[200] = (void *)&g_1461ab670;
            *(ptr_u *)&local_180[216] = (void *)&g_1461ab6a8;
            v20 = local_1b8;
            if (v20 != 0) {
                v21 = *(uint32_u *)&local_180[192];
                *(uint32_u *)&local_180[192] = v21 + 1;
                *(uint32_u *)(local_1d8 + ((int64_t)v21 << 2) + 88) = v20;
                v22 = *(int32_u *)&local_180[192];
                *(ptr_u *)&local_1a0[16] = local_180;
                *(uint64_u *)&local_1a0[24] = v22;
            }
            *(uint32_u *)&local_180[252] = 0;
            v23 = a1->f0x10c_64;
            sub_1414c1490(((struct s_1414c1490_0 *)(local_1a0)), v1, v23);
            v24 = a2->f0x0_64;
            v25 = a2->f0x8_64;
            if (v24 == 0) {
                v26 = ((fn_t)v25)(local_1a0, v1, v23);
            } else {
                v26 = ((fn_t)v25)(v24, local_1a0, v23);
            }
            ((struct class_1461ab6c0 *)((struct class_1461ab6c0 *)local_1a0))->ctor();
            if ((uint32_t)v26 != 1) {
                v27 = local_1b8;
                *(ptr_u *)local_1a0 = a2;
                *(ptr_u *)&local_1a0[8] = a1;
                *(uint32_u *)&local_1a0[16] = v27;
                *(ptr_u *)&local_1a0[24] = v1;
                v28 = *(uint32_u *)(a1->f0x8_64 + 1196);
                *(ptr_u *)local_80 = local_1a0;
                *(ptr_u *)&local_80[8] = (void *)sub_1422e87c0;
                *(ptr_u *)&local_80[16] = (void *)sub_1422e87a0;
                *(ptr_u *)&local_80[24] = (void *)sub_140004380;
                sub_141542330(v28, v1, ((struct s_140007b80_0 *)(local_80)));
            }
        } else {
            *(ptr_u *)local_1a0 = a2;
            v29 = local_1b8;
            *(ptr_u *)&local_1a0[8] = a1;
            *(uint32_u *)&local_1a0[16] = v29;
            *(ptr_u *)&local_1a0[24] = v1;
            *(ptr_u *)local_60 = local_1a0;
            *(ptr_u *)&local_60[8] = (void *)sub_1422e86d0;
            *(ptr_u *)&local_60[16] = (void *)sub_1422e87a0;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            sub_144034b60(v19, local_60);
        }
    }
    v1 = (struct s_144036d50_0 *)sub_140644920(((struct s_140005030_32 *)(local_1b4)));
    return (uint64_t)v1;
}

void sub_1422e86b0(void *a1)
{
    *(uint32_u *)a1 = 0x53fb04c;
    return;
}

void sub_1422e86c0(void *a1)
{
    *(uint32_u *)a1 = 0xd1f7ab38;
    return;
}

int32_t sub_1422e86d0(struct s_1422e86d0_0 *a1, void *a2, struct s_1422e86d0_2 *a3)
{
    uint32_t v1, v4, v7;
    uint64_t v2, v3, v6, v9, v10, v11;
    int32_t v5;
    struct s_1422e86d0_32 *v8;
    uint8_t local_178[48];
    uint8_t local_148[32];
    uint8_t local_128[196];

    v1 = *(uint32_u *)a2;
    v2 = a3->f0x8_64;
    v3 = a3->f0x10_64;
    ((struct class_1461abab0 *)((struct class_1461abab0 *)local_148))->ctor_3(((struct class_1461ab580 *)(a1->f0x8_64)));
    v4 = a1->f0x10_32;
    if (v4 != 0) {
        v5 = *(uint32_u *)&local_128[192];
        *(uint32_u *)&local_128[192] = v5 + 1;
        *(uint32_u *)(local_178 + ((int64_t)v5 << 2) + 80) = v4;
        v6 = *(int32_u *)&local_128[192];
        *(ptr_u *)&local_148[16] = local_128;
        *(uint64_u *)&local_148[24] = v6;
    }
    sub_141541f40(((struct s_1422ea210_0 *)(local_148)), ((void *)(a1->f0x18_64)), v1, v2, v3);
    if (((uint32_t (*)(FD_ANYARGS))VCALL(local_148, 19))(local_148)   == 0) {
        v7 = 0;
    } else {
        v8 = (struct s_1422e86d0_32 *)a1->f0x0_64;
        v9 = v8->f0x0_64;
        v10 = v8->f0x8_64;
        if (v9 == 0) {
            v11 = ((fn_t)v10)(local_148);
        } else {
            v11 = ((fn_t)v10)(v9, local_148);
        }
        v7 = v11;
    }
    ((struct class_1461ab6c0 *)((struct class_1461ab6c0 *)local_148))->ctor();
    return v7;
}

void sub_1422e87a0(struct s_1422e87a0_0 *a1, struct s_1422e87a0_1 *a2)
{
    if (a1 != NULL) {
        *(uint128_u *)a1 = *(uint128_u *)a2;
        a1->f0x10_32 = a2->f0x10_32;
        a1->f0x18_64 = a2->f0x18_64;
    }
    return;
}

int32_t sub_1422e87c0(struct s_1422e87c0_0 *a1, struct s_1422e87c0_1 *a2, uint32_t a3, void *a4)
{
    uint32_t v1, v5;
    int32_t v2;
    uint64_t v3, v7, v8, v9;
    uint8_t v4;
    struct s_1422e87c0_32 *v6;
    uint8_t local_188[40];
    uint8_t local_160[8];
    uint8_t local_158[32];
    uint8_t local_138[196];

    ((struct class_1461ab970 *)((struct class_1461ab970 *)local_158))->ctor(((struct class_1461ab580 *)(a1->f0x8_64)));
    v1 = a1->f0x10_32;
    if (v1 != 0) {
        v2 = *(uint32_u *)&local_138[192];
        *(uint32_u *)&local_138[192] = v2 + 1;
        *(uint32_u *)(local_188 + ((int64_t)v2 << 2) + 80) = v1;
        v3 = *(int32_u *)&local_138[192];
        *(ptr_u *)&local_158[16] = local_138;
        *(uint64_u *)&local_158[24] = v3;
    }
    *(uint64_u *)local_160 = 0xffff0000000000;
    sub_1412ec0c0(((struct s_1412ec0c0_0 *)(local_160)), ((struct s_1412ec0c0_1 *)(a2)));
    v5 = a2->f0x18_32;
    v4 = *(uint8_t *)&local_160[4];
    *(uint8_t *)&local_160[5] = 255;
    *(uint8_t *)&local_160[4] = (v4 & 0x80) | 3;
    *(uint32_u *)local_160 = v5;
    sub_1414c1400(((struct s_1414c1410_0 *)(local_158)), a1->f0x18_64, a3, a4, ((uint64_t)(local_160)));
    v6 = (struct s_1422e87c0_32 *)a1->f0x0_64;
    v7 = v6->f0x0_64;
    v8 = v6->f0x8_64;
    if (v7 == 0) {
        v9 = ((fn_t)v8)(local_158);
    } else {
        v9 = ((fn_t)v8)(v7, local_158);
    }
    sub_141f6ac30(((struct class_1461ab970 *)(local_158)));
    ((struct class_1461ab6c0 *)((struct class_1461ab6c0 *)local_158))->ctor();
    return v9;
}

int32_t sub_1422e88b0(struct s_1422e88b0_0 *a1, struct s_1422e88b0_1 *a2, uint64_t a3)
{
    uint32_t v1, v5;
    int32_t v2;
    uint64_t v3, v6, v8, v9, v10;
    uint8_t v4;
    struct s_1422e88b0_32 *v7;
    uint8_t local_168[32];
    uint8_t local_148[8];
    uint8_t local_140[32];
    uint8_t local_120[196];

    ((struct class_1461ab580 *)((struct class_1461ab580 *)local_140))->ctor(((struct class_1461ab580 *)(a1->f0x8_64)));
    v1 = a1->f0x10_32;
    if (v1 != 0) {
        v2 = *(uint32_u *)&local_120[192];
        *(uint32_u *)&local_120[192] = v2 + 1;
        *(uint32_u *)(local_168 + ((int64_t)v2 << 2) + 72) = v1;
        v3 = *(int32_u *)&local_120[192];
        *(ptr_u *)&local_140[16] = local_120;
        *(uint64_u *)&local_140[24] = v3;
    }
    *(uint64_u *)local_148 = 0xffff0000000000;
    sub_1412ec0c0(((struct s_1412ec0c0_0 *)(local_148)), ((struct s_1412ec0c0_1 *)(a2)));
    v5 = a2->f0x18_32;
    v4 = *(uint8_t *)&local_148[4];
    *(uint8_t *)&local_148[5] = 255;
    *(uint8_t *)&local_148[4] = (v4 & 0x80) | 3;
    *(uint32_u *)local_148 = v5;
    v6 = a1->f0x18_64;
    sub_1422e75c0(((struct s_14025b9a0_37 *)(local_140)), ((void *)(v6)), a3 - v6 - 40, *(uint64_u *)local_148);
    v7 = (struct s_1422e88b0_32 *)a1->f0x0_64;
    v8 = v7->f0x0_64;
    v9 = v7->f0x8_64;
    if (v8 == 0) {
        v10 = ((fn_t)v9)(local_140);
    } else {
        v10 = ((fn_t)v9)(v8, local_140);
    }
    ((struct class_1461ab6c0 *)((struct class_1461ab6c0 *)local_140))->ctor();
    return v10;
}

struct class_1461ab580 *class_1461ab580::ctor(struct class_1461ab580 *a2)
{
    ((struct class_1461ab6c0 *)((struct class_1461ab6c0 *)this))->ctor_3(a2);
    this->vt = ((struct class_1461ab580_vtbl *)((void *)&g_1461ab580));
    this->f0xe8_64 = (uint64_t)&g_1461ab670;
    this->f0xf0_64 = (uint64_t)&g_1461ab698;
    this->f0xf8_64 = (uint64_t)&g_1461ab6a8;
    this->f0x118_64 = 0x7fffffffffffffff;
    return this;
}

uint64_t sub_1422e89f0(struct class_1461ab6c0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_4;

    v1 = *(uint32_u *)a2;
    if (v1 != 0x8044c160) {
        local_4 = v1;
        v2 = ((struct class_1461ab6c0 *)(a1))->vf1(&local_4);
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t class_1461af940__vf2(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_1422e86c0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_1461ab6c0__vf2(((uint64_t)((struct class_1461ab6c0 *)__noarg)), &local_18);
    }
    return v2;
}

void *class_1461af940__vf3(uint64_t a1, void *a2)
{
    sub_1422e86c0(a2);
    return a2;
}

struct class_1461ab6c0 *class_1461af940::vf7()
{
    struct s_1422e8a80_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1461ab6c0 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1474f9268));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1461ab6c0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1461ab6c0 *)(v10))->ctor_3(((struct class_1461ab580 *)(this)));
            *(uint64_u *)(((char *)((void *)v10)) + 280) = this->f0x118_64;
            v10->vt = ((struct class_1461ab6c0_vtbl *)((void *)&g_1461af940));
            *(ptr_u *)(((char *)((void *)v10)) + 232) = (void *)&g_1461ab670;
            *(ptr_u *)(((char *)((void *)v10)) + 240) = (void *)&g_1461ab698;
            *(ptr_u *)(((char *)((void *)v10)) + 248) = (void *)&g_1461ab6a8;
            if (this->f0x114_8 == 1) {
                ((void (*)(FD_ANYARGS))sub_141903c70)(v10, 152);
            }
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t sub_1422e8b70(void)
{
    return 6;
}

void *class_1461af940::vf15(void *a2)
{
    uint32_t v1, v2;

    *(uint32_u *)a2 = 0;
    v1 = this->f0x11c_32;
    if (v1 == 0) {
        v2 = 0x7342c67c;
    } else {
        if (v1 != 1) {
            return a2;
        }
        v2 = 0x96e04b45;
    }
    *(uint32_u *)a2 = v2;
    return a2;
}

uint64_t sub_1422e8bb0(struct s_1422e8bb0_0 *a1)
{
    return ((uint64_t)(sub_140650730(a1->f0x100_64, a1->f0x108_32)));
}

uint64_t class_1461af940::vf30()
{
    void *v1;
    uint32_t v2, v4;
    uint64_t v3;

    v1 = (void *)sub_140650730(this->f0x100_64, this->f0x108_32);
    if (*(uint32_u *)(*(uint64_u *)v1 + 28) != 0x80000014) {
        return (uint64_t)v1;
    }
    v2 = this->f0x11c_32;
    if (v2 == 0) {
        v3 = 8;
    } else {
        if (v2 != 1) {
            return (uint64_t)v1;
        }
        v3 = 12;
    }
    v4 = *(uint32_u *)(((char *)(v1)) + v3);
    this->f0x118_32 = v4;
    return v4;
}

void *class_1461ab6c0__vf3(uint64_t a1, void *a2)
{
    sub_1422e8c40(a2);
    return a2;
}

void sub_1422e8c40(void *a1)
{
    *(uint32_u *)a1 = 0x8864cae1;
    return;
}

int8_t class_1461ab6c0__vf2(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_1422e8c40(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_1461ab020__vf2(((uint64_t)((struct class_1461ab020 *)__noarg)), &local_18);
    }
    return v2;
}

struct class_1461ab970 *class_1461ab970::ctor(struct class_1461ab580 *a2)
{
    ((struct class_1461ab6c0 *)((struct class_1461ab6c0 *)this))->ctor_3(a2);
    this->vt = ((struct class_1461ab970_vtbl *)((void *)&g_1461ab970));
    this->f0xe8_64 = (uint64_t)&g_1461aba60;
    this->f0xf0_64 = (uint64_t)&g_1461aba88;
    this->f0xf8_64 = (uint64_t)&g_1461aba98;
    *(uint128_u *)(((char *)((void *)this)) + 280) = 0;
    this->f0x128_64 = 0xffffffff00000000;
    return this;
}

struct class_1461ab6c0 *sub_1422e8d00(void *a1, uint32_t a2)
{
    struct class_1461ab6c0 *v1;
    struct s_1422e8d00_32 *v2;
    uint32_t v3, v4, v5, v7, v9;
    uint64_t v6, v8, v10;
    bool v11;

    v1 = ((struct class_1461ab6c0 *)(((char *)(a1)) - 248));
    sub_141f6ac30(((struct class_1461ab970 *)(v1)));
    ((struct class_1461ab6c0 *)(v1))->ctor();
    if (a2 == 0) {
        return v1;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1474f9268));
    v3 = ((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32;
    v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
    v6 = v2->f0x20_64;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    v8 = v5 & 0x1ffff;
    v9 = v5 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v6 & 0x1ffff) | v9;
        v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v8) + 0x100000000);
        v11 = v6 == v10;
        if (v6 != v10) {
            v6 = v11 ? v6 : v10;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, v1);
    }
    return v1;
}

struct class_1461ab6c0 *sub_1422e8df0(void *a1, uint32_t a2)
{
    struct class_1461ab6c0 *v1;
    struct s_1422e8df0_32 *v2;
    uint32_t v3, v4, v5, v7, v9;
    uint64_t v6, v8, v10;
    bool v11;

    v1 = ((struct class_1461ab6c0 *)(((char *)(a1)) - 240));
    sub_141f6ac30(((struct class_1461ab970 *)(v1)));
    ((struct class_1461ab6c0 *)(v1))->ctor();
    if (a2 == 0) {
        return v1;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1474f9268));
    v3 = ((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32;
    v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
    v6 = v2->f0x20_64;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    v8 = v5 & 0x1ffff;
    v9 = v5 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v6 & 0x1ffff) | v9;
        v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v8) + 0x100000000);
        v11 = v6 == v10;
        if (v6 != v10) {
            v6 = v11 ? v6 : v10;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, v1);
    }
    return v1;
}

struct class_1461ab6c0 *sub_1422e8ee0(void *a1, uint32_t a2)
{
    struct class_1461ab6c0 *v1;
    struct s_1422e8ee0_32 *v2;
    uint32_t v3, v4, v5, v7, v9;
    uint64_t v6, v8, v10;
    bool v11;

    v1 = ((struct class_1461ab6c0 *)(((char *)(a1)) - 232));
    sub_141f6ac30(((struct class_1461ab970 *)(v1)));
    ((struct class_1461ab6c0 *)(v1))->ctor();
    if (a2 == 0) {
        return v1;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1474f9268));
    v3 = ((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32;
    v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
    v6 = v2->f0x20_64;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    v8 = v5 & 0x1ffff;
    v9 = v5 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v6 & 0x1ffff) | v9;
        v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v8) + 0x100000000);
        v11 = v6 == v10;
        if (v6 != v10) {
            v6 = v11 ? v6 : v10;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, v1);
    }
    return v1;
}

struct class_1461ab970 *class_1461ab970::vf0(uint32_t a2)
{
    struct s_1422e8fd0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_141f6ac30(this);
    ((struct class_1461ab6c0 *)((struct class_1461ab6c0 *)this))->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1474f9268));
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
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

int8_t class_1461ab970__vf2(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_1422e95b0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_1461ab6c0__vf2(((uint64_t)((struct class_1461ab6c0 *)__noarg)), &local_18);
    }
    return v2;
}

void *class_1461ab970__vf3(uint64_t a1, void *a2)
{
    sub_1422e95b0(a2);
    return a2;
}

struct class_1461ab6c0 *class_1461ab970::vf7()
{
    struct s_1422e9110_33 *v1;
    uint64_t v2, v3, v4, v5, v8, v15, v19, v20, v21, v22, v23;
    bool v6;
    uint32_t v7, v13, v25;
    void *v9, *v11, *v12, *v14, *v16, *v17;
    struct class_1461ab6c0 *v10;
    struct s_1422e9110_37 *v18, *v24;
    uint64_t local_50;
    uint64_t local_48;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1474f9268));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1461ab6c0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1461ab6c0 *)(v10))->ctor_3(((struct class_1461ab580 *)(this)));
            v11 = ((char *)((void *)v10)) + 296;
            v10->vt = ((struct class_1461ab6c0_vtbl *)((void *)&g_1461ab970));
            *(ptr_u *)(((char *)((void *)v10)) + 232) = (void *)&g_1461aba60;
            *(ptr_u *)(((char *)((void *)v10)) + 240) = (void *)&g_1461aba88;
            *(ptr_u *)(((char *)((void *)v10)) + 248) = (void *)&g_1461aba98;
            *(uint64_u *)(((char *)((void *)v10)) + 280) = 0;
            v12 = ((char *)((void *)v10)) + 288;
            *(uint64_u *)v12 = this->f0x120_64;
            *(uint32_u *)v11 = 0;
            *(uint32_u *)(((char *)((void *)v10)) + 300) = this->f0x12c_32;
            v13 = this->f0x128_32;
            if (v13 != 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v14 = (void *)*(uint64_t __seg_gs *)0x58;
                v15 = *(uint64_u *)v14 + 5208;
                v16 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v15 << 3)) + 136);
                sub_140004b40(((struct s_140004b40_0 *)(v16)));
                if (*(uint8_t *)(*(uint64_u *)(((char *)(v14)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v17 = (void *)*(uint64_t __seg_gs *)0x58;
                    v18 = ((struct s_141868090_35 *)(*(ptr_u *)(*(uint64_u *)v17 + 5232)));
                    if (*(uint8_t *)(*(uint64_u *)(((char *)(v17)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v18 = ((struct s_141868090_35 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232)));
                }
                v19 = sub_14139b640(((struct s_14139b640_0 *)(((char *)((void *)v18)) + 5512)), v13, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v15 << 3)) + 129) & 1, 1);
                sub_144d9dab0(((struct s_140004b40_0 *)(v16)));
                *(uint32_u *)v11 = v19;
            }
            if (this->f0x114_8 != 1) {
                return v10;
            }
            sub_141903c70(v10);
            v20 = *(uint64_u *)v12;
            sub_14131d9d0(v11);
            if (v20 == 0) {
                *(uint64_u *)v12 = 0;
                return v10;
            }
            v21 = *(uint64_u *)&g_14abce178;
            local_50 = v20;
            if (((v21 + 0x1fffff >= v20) & (v21 <= v20)) == 1) {
                v22 = *(uint64_u *)&g_14abce1e8;
                v23 = (uint64_t)&local_50 - v22;
                if (((v23 > 0xffffff) | ((uint64_t)&local_50 < v22)) == 0) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v23 >> 9)) = 1;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v24 = ((struct s_141868090_35 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232)));
            local_48 = local_50 | 0x100000000000000;
            v25 = (uint32_t)sub_1418681e0(((struct s_14139b640_0 *)(((char *)((void *)v24)) + 5512)), &local_48, 1);
            if (__builtin_expect(!!(v25 == v24->f0x1598_32), 1)) {
                __trap("bp");
            }
            *(uint32_u *)v11 = (v25 << 4) | (v24->f0x17d0_32 << 28) | 0x80000000;
            *(uint64_u *)v12 = 0;
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t class_1461ab970::vf9(void *a2)
{
    void *v1;
    uint64_t v2;

    if ((~this->f0x110_8 & 3) != 0) {
        return 0;
    }
    v1 = ((char *)((void *)this)) + 280;
    if (v1 == a2) {
        return 1;
    }
    if ((uint8_t)sub_1406506e0(this->f0x112_8) != 0) {
        v2 = ((struct class_1461ab6c0 *)(this))->sub_1406507f0();
        return (v2 == (uint64_t)a2) & (v2 != 0);
    }
    return 0;
}

uint64_t class_1461ab970::vf10()
{
    int8_t v1;
    uint64_t v2;

    v1 = this->f0x110_8;
    if ((~v1 & 3) != 0) {
        v2 = 0;
    } else {
        if (v1 > -1) {
            return ((struct class_1461ab6c0 *)((struct class_1461ab6c0 *)this))->vf26();
        }
        v2 = (uint64_t)this + 280;
    }
    return v2;
}

void *class_1461ab970::vf15(void *a2)
{
    sub_141b19d80(a2, this->f0x12c_32);
    return a2;
}

uint64_t class_1461ab970::vf27()
{
    return sub_141f6ac30(this);
}

uint64_t class_1461ab970::vf29()
{
    uint64_t v1, v3;
    uint32_t v2;
    uint8_t local_10[8];

    v1 = this->f0x120_64;
    if (v1 != 0) {
        return v1;
    }
    v2 = this->f0x128_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v1 = 0;
    } else {
        sub_140644b10(((struct s_140005030_32 *)(local_10)), 2);
        sub_140644ef0();
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        if ((int32_t)v2 > -1) {
            v1 = 0;
        } else {
            v3 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232) + ((v2 & 0xf) << 6);
            v1 = *(uint64_u *)(*(uint64_u *)(v3 + 5520) + ((v2 >> 4) & 0xffff) * *(uint32_u *)(v3 + 5532)) & 0xffffffffffffff;
        }
        sub_140645130();
        sub_140644920(((struct s_140005030_32 *)(local_10)));
    }
    return v1;
}

void sub_1422e95b0(void *a1)
{
    *(uint32_u *)a1 = 0x44115e37;
    return;
}

int8_t class_1461af840__vf2(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_1422e86b0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_1461ab6c0__vf2(((uint64_t)((struct class_1461ab6c0 *)__noarg)), &local_18);
    }
    return v2;
}

void *class_1461af840__vf3(uint64_t a1, void *a2)
{
    sub_1422e86b0(a2);
    return a2;
}

void *class_1461af840__vf15(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x7342c67c;
    return a2;
}

struct class_1461abab0 *class_1461abab0::ctor_3(struct class_1461ab580 *a2)
{
    ((struct class_1461ab6c0 *)((struct class_1461ab6c0 *)this))->ctor_3(a2);
    this->vt = ((struct class_1461abab0_vtbl *)((void *)&g_1461abab0));
    this->f0xe8_64 = (uint64_t)&g_1461abba0;
    this->f0xf0_64 = (uint64_t)&g_1461abbc8;
    this->f0xf8_64 = (uint64_t)&g_1461abbd8;
    this->f0x118_32 = 0;
    this->f0x120_64 = 0x7fffffffffffffff;
    return this;
}

struct class_1461ab6c0 *sub_1422e96a0(void *a1, uint32_t a2)
{
    struct class_1461ab6c0 *v1;
    struct s_1422e96a0_32 *v2;
    uint32_t v3, v4, v5, v7, v9;
    uint64_t v6, v8, v10;
    bool v11;

    v1 = ((struct class_1461ab6c0 *)(((char *)(a1)) - 248));
    ((struct class_1461ab6c0 *)(v1))->ctor();
    if (a2 == 0) {
        return v1;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1474f9268));
    v3 = ((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32;
    v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
    v6 = v2->f0x20_64;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    v8 = v5 & 0x1ffff;
    v9 = v5 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v6 & 0x1ffff) | v9;
        v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v8) + 0x100000000);
        v11 = v6 == v10;
        if (v6 != v10) {
            v6 = v11 ? v6 : v10;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v2->f0x18_64 != 0), 0)) {
        sub_140189080(v2, v1);
    }
    return v1;
}

struct class_1461ab6c0 *sub_1422e9780(void *a1, uint32_t a2)
{
    struct class_1461ab6c0 *v1;
    struct s_1422e9780_32 *v2;
    uint32_t v3, v4, v5, v7, v9;
    uint64_t v6, v8, v10;
    bool v11;

    v1 = ((struct class_1461ab6c0 *)(((char *)(a1)) - 240));
    ((struct class_1461ab6c0 *)(v1))->ctor();
    if (a2 == 0) {
        return v1;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1474f9268));
    v3 = ((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32;
    v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
    v6 = v2->f0x20_64;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    v8 = v5 & 0x1ffff;
    v9 = v5 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v6 & 0x1ffff) | v9;
        v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v8) + 0x100000000);
        v11 = v6 == v10;
        if (v6 != v10) {
            v6 = v11 ? v6 : v10;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v2->f0x18_64 != 0), 0)) {
        sub_140189080(v2, v1);
    }
    return v1;
}

struct class_1461ab6c0 *sub_1422e9860(void *a1, uint32_t a2)
{
    struct class_1461ab6c0 *v1;
    struct s_1422e9860_32 *v2;
    uint32_t v3, v4, v5, v7, v9;
    uint64_t v6, v8, v10;
    bool v11;

    v1 = ((struct class_1461ab6c0 *)(((char *)(a1)) - 232));
    ((struct class_1461ab6c0 *)(v1))->ctor();
    if (a2 == 0) {
        return v1;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1474f9268));
    v3 = ((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32;
    v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
    v6 = v2->f0x20_64;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    v8 = v5 & 0x1ffff;
    v9 = v5 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v6 & 0x1ffff) | v9;
        v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v8) + 0x100000000);
        v11 = v6 == v10;
        if (v6 != v10) {
            v6 = v11 ? v6 : v10;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v2->f0x18_64 != 0), 0)) {
        sub_140189080(v2, v1);
    }
    return v1;
}

int8_t class_1461abab0__vf2(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_1422e99d0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_1461ab6c0__vf2(((uint64_t)((struct class_1461ab6c0 *)__noarg)), &local_18);
    }
    return v2;
}

void *class_1461abab0__vf3(uint64_t a1, void *a2)
{
    sub_1422e99d0(a2);
    return a2;
}

int32_t sub_1422e99a0(void)
{
    return 296;
}

uint64_t class_1461abab0::vf8()
{
    return sub_1406506f0(this);
}

void *class_1461abab0::vf15(void *a2)
{
    *(uint32_u *)a2 = this->f0x118_32;
    return a2;
}

void sub_1422e99d0(void *a1)
{
    *(uint32_u *)a1 = 0xd192a806;
    return;
}

uint64_t sub_1422e99e0(struct class_1461ab580 *a1)
{
    uint64_t v1, v2;

    v1 = ((uint64_t)(sub_140650730(a1->f0x100_64, a1->f0x108_32)));
    if (v1 == 0 || *(uint32_u *)(*(uint64_u *)v1 + 28) != 0x80000014) {
        v2 = 0;
    } else {
        v2 = v1 + a1->f0x118_64 + 40;
    }
    return v2;
}

void sub_1422e9a30(void *a1)
{
    *(uint32_u *)a1 = 0x6caf61ce;
    return;
}

uint64_t sub_1422e9a40(struct class_1461ab6c0 *a1, void *a2)
{
    struct s_1422e9a40_32 *v1;
    void *v2, *v3;
    uint64_t v4, v5;
    uint32_t local_34;
    uint8_t local_30[21];

    if ((int8_t)a1->f0x110_8 < 0) {
        return 0;
    }
    v1 = (struct s_1422e9a40_32 *)sub_14100ca20(((char *)((void *)a1)) + 268, a1);
    if (v1 == NULL || v1->f0x240_8 != 1) {
        return 0;
    }
    sub_144034bb0(((struct s_1401a0620_0 *)(v1)), ((struct s_144034bb0_1 *)(local_30)), 0xc53812ff);
    if (*(uint64_u *)local_30 == 0) {
        return 0;
    }
    v2 = (void *)sub_14100b6d0(((struct class_1461ab580 *)(a1)));
    if (v2 != NULL) {
        v3 = (void *)sub_14100b750(v2, *(uint64_u *)&local_30[8], *(uint8_t *)&local_30[20]);
        if (v3 != NULL) {
            v4 = ((uint64_t)(sub_14100b6f0(0x71f1b253eef78686, v3)));
            if (v4 != 0) {
                local_34 = *(uint32_u *)a2;
                v5 = ((struct class_146625810 *)((struct class_146625810 *)(v4 + 8)))->vf1(&local_34);
                return v5;
            }
        }
    }
    return 0;
}

uint64_t class_146625810::vf1(void *a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)a2;
    if (v1 < -721661907) {
        if (v1 == -2142977696 || v1 == -2054232125) {
            return (uint64_t)this + 8;
        }
    } else {
        if (v1 == -721661907) {
            return (uint64_t)this + 32;
        }
        if (v1 == -14019920) {
            return (uint64_t)this + 24;
        }
        if (v1 == 1772242112) {
            return (uint64_t)this + 16;
        }
    }
    return v1 == -864435939 ? (uint64_t)this : 0;
}
