#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1409dd790.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/network/network_141791850.h"
#include "americas/src/sub_story/game/script/script_141791870.h"
#include "americas/src/sub_story/game/network/network_14180fe30.h"
#include "americas/src/sub_story/game/network/network_14180fed0.h"
#include "americas/src/sub_story/game/network/network_14180fee0.h"
#include "americas/src/sub_story/game/network/network_141810000.h"
#include "americas/src/sub_story/game/network/network_14190a010.h"
#include "americas/src/sub_story/game/text/text_14195f870.h"
#include "americas/src/sub_story/game/network/network_1419db790.h"
#include "americas/src/sub_story/game/weapons/weapons_141d86a20.h"
#include "americas/src/sub_story/game/stats/stats_14220ca30.h"
#include "americas/src/sub_story/game/script/script_142928fd0.h"
#include "americas/src/sub_story/game/script/SignOut.h"
#include "americas/src/sub_story/game/stats/stats_143b703f0.h"
#include "americas/src/sub_story/game/network/network_1440eb070.h"
#include "americas/src/sub_story/game/renderer/renderer_1440ec5d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144e4ba50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_1450f2b70.h"
#include "americas/src/sub_story/game/network/network_1455caa00.h"
#include "americas/src/sub_story/game/network/network_1455e16b0.h"
#include "americas/src/sub_story/game/network/network_1455e2478.h"
#include "americas/src/sub_story/game/network/network_14585e4a0.h"
#include "americas/src/sub_story/game/task/ai_1459257e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6bbc0.h"
#include "americas/src/sub_story/game/stats/stats_145db2ba0.h"

void sub_1409dd790(void)
{
    void *v1;

    v1 = *(ptr_u *)&g_1499aa6b8;
    if (v1 != NULL) {
        ((struct class_146301050 *)(v1))->sub_1409dd7b0(); return;
    }
    return;
}

void class_146301050::sub_1409dd7b0()
{
    sub_1409dd860(((struct s_1409dd860_0 *)(((char *)((void *)this)) + 32)));
    sub_1409dd7e0(((struct s_1409dd7f0_0 *)(((char *)((void *)this)) + 568))); return;
}

void sub_1409dd7e0(struct s_1409dd7f0_0 *a1)
{
    sub_1409dd7f0(a1); return;
}

void sub_1409dd7f0(struct s_1409dd7f0_0 *a1)
{
    uint8_t v1;
    void *v2;

    ((struct class_146301bb0 *)((struct class_146301bb0 *)a1))->vf4();
    if (__builtin_expect(!!(a1->f0x7d_8 != 2), 1)) {
        return;
    }
    v1 = a1->f0x80_8;
    if (v1 == 3) {
        v2 = *(ptr_u *)&g_14aad5e18;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 11))(v2)   != 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_14292c340)(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1); return;
        }
    } else if (v1 == 2) {
        sub_143b70450(((struct class_14652c990 *)(*(uint64_u *)&g_14aad5e18)));
        a1->f0x80_8 = 3;
    }
    return;
}

void class_146301bb0::vf4()
{
    this->sub_1409dd940(); return;
}

void sub_1409dd860(struct s_1409dd860_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4;

    if (__builtin_expect(!!(a1->f0xe8_8 == 0), 0)) {
        a1->f0xe8_8 = 1;
    }
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 3;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)((void *)a1)) + v3 + 8);
            VCALL(v4, 6)(v4);
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    ((struct class_146301120 *)((struct class_146301120 *)((uint64_t)a1 + 240)))->vf1();
    sub_1409dd8f0(((struct s_1401e0fd0_56 *)(a1)));
    sub_1409ddaf0(a1); return;
}

void class_1463010e0::vf6()
{
    if (__builtin_expect(!!(this->f0x80_8 == 1), 0)) {
        this->f0x80_8 = 0;
        sub_1409ddd80(this); return;
    }
    return;
}

__regs_t sub_1409dd8f0(struct s_1409dd8f0_0 *a1)
{
    uint128_t xmm0;
    uint64_t v1;
    void *v2;

    v1 = sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x5c_8);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        v2 = ((char *)((void *)a1)) + 56;
        ((int32_t (*)(FD_ANYARGS))sub_144e4ba50)(v2,   &xmm0);
        v1 = sub_1455caa00(a1->f0x54_32);
        if ((uint8_t)v1 != 0) {
            sub_14292c820(((struct s_14292ad60_37 *)(a1)));
            return __tailcall(((struct class_1463a01e0 *)((struct class_1463a01e0 *)v2))->vf30());
        }
    }
    return __regs(  v1,   xmm0);
}

void class_146301bb0::sub_1409dd940()
{
    struct class_14654cdc0 *v1;
    struct s_1409dd940_32 *v2;

    if (this->f0x7d_8 != 1) {
        return;
    }
    sub_1440ec5d0(((struct s_1402fdbf0_0 *)(((char *)((void *)this)) + 112)));
    if (this->f0x7c_8 != 1) {
        if ((uint8_t)sub_1440eb4c0(((struct class_1465a6f40 *)(&g_14aad5e08))) != 0) {
            return;
        }
        v1 = ((struct class_14654cdc0 *)(*(ptr_u *)&g_14aad5e10));
        if (v1 == NULL) {
            sub_14292c340(this); return;
        }
        if (v1->f0x2c4_32 == 1) {
            v2 = (struct s_1409dd940_32 *)sub_1403744e0(((void *)(*(uint64_u *)&g_1499aa6b8)));
            if (v2->f0xe8_8 == 0) {
                sub_1450f6bb0(((struct class_1465e5e40 *)(&g_1499aa648)));
            }
            v2->f0xe4_32 = 1;
            sub_14292c340(this); return;
        }
    } else if ((uint32_t)sub_14220d4a0() == 0x65101611) {
        return;
    }
    sub_14292c340(this); return;
}

uint64_t class_146301120::vf1()
{
    uint8_t v1, v6;
    struct class_146301120 *v2;
    uint32_t v3;
    uint64_t v4, v7;
    void *v5;

    v1 = this->f0xc8_8;
    if (__builtin_expect(!!(v1 == 2), 0)) {
        v2 = ((struct class_146301120 *)(((char *)((void *)this)) + 204));
        if ((uint8_t)sub_140005970(((uint64_t)this & 0xffffffffffffff00) | this->f0xf0_8) != 0) {
            sub_141791870(((struct s_14003ac60_0 *)(v2)));
        }
        v3 = this->f0xe8_32;
        if ((uint8_t)sub_1455caa00(v3) == 0) {
            v2 = (struct class_146301120 *)(uint64_t)v3;
        } else {
            if (__builtin_expect(!!(this->f0xe4_32 == 0), 0)) {
                sub_14180fe30(((struct s_14003ac60_0 *)(v2)), this->f0xf4_32, this->f0x100_32);
                sub_141791870(((struct s_14003ac60_0 *)(v2)));
            } else {
                sub_14195f870(((struct s_14003ac60_0 *)(v2)), this->f0xfc_32, this->f0xf8_32);
                sub_141791850(((struct s_14003ac60_0 *)(v2)));
            }
            this->f0xc9_8 = 1;
        }
    } else {
        v2 = this;
    }
    v4 = sub_140005970(((uint64_t)v2 & 0xffffffffffffff00) | this->f0xf0_8);
    if (__builtin_expect(!!((uint8_t)v4 == 0), 0)) {
        v5 = ((char *)((void *)this)) + 204;
        v4 = sub_144e4ba50(((struct s_14003ac60_0 *)(v5)));
        if (v1 == 1) {
            v4 = sub_14180fee0(((struct s_14003ac60_0 *)(v5)));
            sub_14180fed0(((struct s_14003ac60_0 *)(v5)));
            ((struct class_1463a01e0 *)((struct class_1463a01e0 *)v5))->vf30();
        }
    }
    v6 = this->f0xc9_8;
    if (__builtin_expect(!!(v6 != 0), 1)) {
        this->sub_1409dddd0();
        v7 = this->sub_1409dde30();
        this->f0xc9_8 = 0;
    } else {
        v7 = (v4 & 0xffffffffffffff00) | v6;
    }
    return v7;
}

int32_t sub_1409ddaf0(struct s_1409ddaf0_0 *a1)
{
    uint32_t v1, v3, v4, v6;
    uint64_t v2, v5, v7, v8, v14, v15, v16, v19, v20;
    uint8_t v9, v17;
    void *v10;
    bool v11;
    struct s_1409ddaf0_33 *v12;
    struct s_1409ddaf0_34 *v13;
    struct s_1409ddaf0_35 *v18;
    uint32_t local_bc;
    uint8_t local_b8[41];
    uint64_t local_88;
    uint8_t local_80[32];
    uint8_t local_60[32];

    v1 = a1->f0xe4_32;
    local_bc = v1;
    if (v1 != 1) {
        v2 = v1;
    } else {
        v3 = a1->f0x4_32;
        if (v3 == 0) {
            a1->f0xe4_32 = 2;
            v4 = ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(local_bc == 3);
            goto L_b9;
        }
        v2 = (uint64_t)v3 << 3;
        v5 = 0;
        for (;;) {
            if (*(uint8_t *)(*(uint64_u *)(((char *)((void *)a1)) + v5 + 8) + 112) == 0) break;
            v5 = v5 + 8;
            if (v2 == v5) {
                v6 = a1->f0x4_32;
                a1->f0xe4_32 = 2;
                if (v6 == 0) break;
                v7 = (uint64_t)v6 << 3;
                v8 = 0;
                for (;;) {
                    v9 = atomic_add8((uint64_t)&a1->f0xe0_8, 1);
                    v10 = *(ptr_u *)(((char *)((void *)a1)) + v8 + 8);
                    *(ptr_u *)local_80 = local_b8;
                    *(ptr_u *)&local_80[8] = (void *)sub_14292c550;
                    *(ptr_u *)&local_80[16] = (void *)sub_1401167b0;
                    *(ptr_u *)local_b8 = a1;
                    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
                    v2 = VCALL(v10, 5)(v10, local_80);
                    v8 = v8 + 8;
                    if (v7 == v8) goto break_b8;
                }
            }
        }
    }
break_b8:
    v11 = local_bc == 3;
    v4 = (v2 & 0xffffffffffffff00) | (uint8_t)v11;
    if (v11) {
        v12 = (struct s_1409ddaf0_33 *)((struct class_146301050 *)(*(uint64_u *)&g_1499aa6b8))->sub_145b6bbc0();
        *(ptr_u *)local_60 = local_b8;
        *(ptr_u *)&local_60[8] = (void *)sub_14292c560;
        *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
        *(ptr_u *)local_b8 = a1;
        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
        sub_141d86a20(v12->f0x8_32, ((void *)(v12->f0x10_64)), ((struct s_140007b80_0 *)(local_60)));
        a1->f0xe4_32 = 0;
        if (a1->f0xe9_8 != 0) {
            return v4;
        }
        if ((uint8_t)sub_140388490() == 0) {
            return v4;
        }
        a1->f0xe9_8 = 1;
        local_88 = 7;
        sub_140004b40(((struct s_140004b40_0 *)(&g_147bb4958)));
        v13 = ((struct s_140007b80_0 *)(*(ptr_u *)&g_147bb4938));
        *(ptr_u *)&local_b8[8] = v13;
        *(ptr_u *)&local_b8[16] = (void *)&g_147bb4938;
        *(uint64_u *)&local_b8[24] = 0;
        *(ptr_u *)&local_b8[32] = (void *)&g_147bb4938;
        v14 = *(uint64_u *)&g_147bb4950;
        *(uint8_t *)&local_b8[40] = 255;
        *(ptr_u *)&g_147bb4950 = local_b8;
        *(uint64_u *)local_b8 = v14;
        if (v13 != NULL) {
            do {
                v15 = v13->f0x0_64;
                v16 = v13->f0x8_64;
                if (v15 == 0) {
                    ((fn_t)v16)(&local_88);
                } else {
                    ((fn_t)v16)(v15, &local_88);
                }
                v17 = *(uint8_t *)&local_b8[40];
                if (__builtin_expect(!!((v17 & 1) == 0), 0)) {
                    *(uint8_t *)&local_b8[40] = v17 | 1;
                    v13 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_b8[8]));
                } else {
                    v18 = ((struct s_1409ddaf0_35 *)(*(ptr_u *)&local_b8[8]));
                    if (__builtin_expect(!!(v18 == NULL), 0)) {
                        v19 = *(uint64_u *)&local_b8[16];
                        if (__builtin_expect(!!(((((uint8_t)v19 & 1) == 0) | (v19 < 2)) != 0), 0)) {
                            v13 = NULL;
                            continue;
                        }
                        v20 = v19 & 0xfffffffffffffffe;
                        *(uint64_u *)&local_b8[16] = v20;
                        v13 = ((struct s_140007b80_0 *)(*(ptr_u *)v20));
                    } else {
                        v13 = (struct s_1409ddaf0_34 *)v18->f0x10_64;
                    }
                    *(ptr_u *)&local_b8[8] = v13;
                }
            } while ((uint64_t)v13 != *(uint64_u *)&local_b8[24]);
            v14 = *(uint64_u *)*(uint64_u *)&g_147bb4950;
        }
        *(uint64_u *)&g_147bb4950 = v14;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_147bb4958)));
        return v4;
    }
L_b9:
    if (a1->f0xe0_8 != 0 || a1->f0xe4_32 != 2) {
        return v4;
    }
    a1->f0xe4_32 = 3;
    return v4;
}

uint64_t sub_1409ddd80(struct s_1409ddd80_0 *a1)
{
    uint8_t v1;
    uint32_t v2;

    v1 = (uint8_t)sub_14292a9c0(a1);
    v2 = 2 - (uint32_t)v1;
    if (__builtin_expect(!!(v2 != a1->f0x78_32), 0)) {
        a1->f0x78_32 = v2;
        return ((fn_t)a1->f0x58_64)(((uint64_t)a1 + 23) & 0xfffffffffffffff0, 0x2c25c211, ((uint64_t)v1 << 1) + 1);
    }
    return v1;
}

void class_146301120::sub_1409dddd0()
{
    struct s_1409dddd0_33 *v1;
    uint64_t local_18;

    if (__builtin_expect(!!((uint8_t)sub_14585e4a0() != 0), 0)) {
        if (this->f0xc0_64 != 0) {
            sub_145db2ba0(((struct class_14654d200 *)(*(uint64_u *)(((char *)(sub_1419db790())) + 120))), &local_18);
            v1 = (struct s_1409dddd0_33 *)local_18;
            ((int8_t (*)(FD_ANYARGS))sub_1455e2478)(v1->f0x10_64, this->f0xc0_64, 0);
            sub_14190a010(v1);
        }
    }
    return;
}

uint64_t class_146301120::sub_1409dde30()
{
    uint64_t v1;
    struct s_1409dde30_32 *v2;
    struct s_1409dde30_34 *v3;
    uint64_t local_20;

    v1 = sub_14585e4a0();
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        this->f0xc8_8 = 0;
        v2 = (struct s_1409dde30_32 *)sub_144f97130(56);
        if (v2 != NULL) {
            v2->f0x30_64 = 0;
            *(v256_u *)&v2->f0x10_64 = v256(0, 0, 0, 0);
        }
        v2->f0x8_64 = (uint64_t)this;
        v2->f0x0_64 = sub_145925880();
        v2->f0x10_64 = (uint64_t)sub_14292bf40;
        sub_145db2ba0(((struct class_14654d200 *)(*(uint64_u *)(((char *)(sub_1419db790())) + 120))), &local_20);
        v3 = (struct s_1409dde30_34 *)local_20;
        if (__builtin_expect(!!((uint32_t)sub_1455e16b0(v3->f0x10_64)   != 0), 0)) {
            this->f0xc8_8 = 2;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 56);
        }
        v1 = sub_14190a010(v3);
    } else {
        this->f0xc8_8 = 2;
    }
    return v1;
}
