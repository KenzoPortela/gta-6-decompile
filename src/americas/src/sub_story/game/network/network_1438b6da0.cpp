#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1438b6da0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140063c30.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/audio/audio_1406d8330.h"
#include "americas/src/sub_story/game/network/network_1407a03d0.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a69160.h"
#include "americas/src/sub_story/game/network/network_140d560e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/network/network_1412be990.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150cd60.h"
#include "americas/src/sub_story/game/task/ai_1418bd9d0.h"
#include "americas/src/sub_story/game/task/ai_1418bdee0.h"
#include "americas/src/sub_story/game/task/ai_1419f18e0.h"
#include "americas/src/sub_story/game/peds/peds_1424a7ee0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/network/network_14522b4e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_14651ba00::vf27(uint32_t a2, uint32_t a3)
{
    uint8_t v1;
    uint32_t v2;

    v1 = this->f0x1c8_8;
    if ((v1 & 1) != 0) {
        this->f0x1c8_8 = v1 & 0xfe;
        sub_14546c910(((struct class_1463ca1c0 *)(this)), 3);
    }
    if ((int32_t)a2 >= 0) {
        if (a2 > 3) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_1438b6f70(this);
                return 0;
            }
            break;
        case 1:
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                return sub_1438b70c0(this);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1438b7070(this);
            return 0;
        case 2:
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                sub_1438b7130(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1438b7120(this);
            return 0;
        case 3:
            if (a3 == 2) {
                v2 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v2;
            }
            if (a3 == 1) {
                return sub_1438b71d0(this);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1438b7180(this);
            return 0;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v2 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v2;
}

int32_t class_14651ba00::vf28()
{
    struct s_1438b6ea0_32 *v1;
    uint32_t v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_1438b6ea0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v2 = sub_144dd79f0(v1->f0x9c_32) == 0;
    }
    sub_144ecf9b0();
    return v2;
}

uint64_t class_14651ba00::vf33()
{
    struct s_1438b6ee0_32 *v1;
    void *v2;

    v1 = (struct s_1438b6ee0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1438b6ee0_32 *)sub_144f3aef0(v1->f0x9c_32);
    if (v1 != NULL) {
        v2 = ((char *)((void *)v1)) + 16;
        if ((uint32_t)sub_1450e52e0(v2, 181) == 0) {
            sub_145478af0(v2, 181, *(uint32_u *)&g_14abbef40 - (uint32_t)f32_to_i64_trunc(this->f0xd8_f32 * 1000.0f));
        }
        return sub_145478af0(v2, 182, *(uint32_u *)&g_14abbef40);
    }
    return (uint64_t)v1;
}

void sub_1438b6f70(struct class_14651ba00 *a1)
{
    uint128_t xmm0;
    uint64_t v1, v4;
    uint128_t v2;
    void *v3;
    uint32_t v5, v6, v10;
    uint8_t v7;
    bool v8;
    float v9;

    v1 = sub_144f3aef0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (!(v1 == 0)) {
        v3 = (void *)(v1 + 16);
        v4 = sub_1450e52e0(v3, 181);
        v5 = (uint32_t)sub_1450e52e0(v3, 182);
        v6 = v5 - (uint32_t)v4;
        v7 = ((uint32_t)v4 != 0) & (v5 != 0);
        v8 = v7 == 0;
        if (v7 != 0) {
            v2 = insert128(xmm0, as_u32((float)(int64_t)(uint64_t)v6 * 0.001f), 0, 32);
        } else {
            v2 = 0;
        }
        sub_145478af0(v3, 181, *(uint32_u *)&g_14abbef40 - (v8 ? 0 : v6));
        sub_145478af0(v3, 182, 0);
    } else {
        v2 = 0;
    }
    v9 = as_f32((uint32_t)sub_1438b7980(v2));
    a1->f0x12c_f32 = v9;
    if (as_f32((uint32_t)v2) > v9 * 0.5f) {
        v10 = 3;
    } else if ((uint8_t)sub_140063c30() == 0) {
        v10 = 3;
    } else {
        v10 = (uint32_t)(uint8_t)sub_1438b72e0(*(uint32_u *)(a1->f0x10_64 + 156)) + 1;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v10); return;
}

void sub_1438b7070(struct class_14651ba00 *a1)
{
    void *v1;
    uint128_t v2;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[24];

    v1 = (void *)a1->f0x10_64;
    v2 = *(uint128_t *)(((char *)(v1)) + 80);
    local_48 = *(uint128_t *)(((char *)(v1)) + 112);
    local_38 = v2;
    sub_1438b7850(&local_38, &local_48, local_28);
    sub_1438b7420(a1, local_28);
    return;
}

int32_t sub_1438b70c0(struct class_14651ba00 *a1)
{
    uint32_t v1;

    if ((uint8_t)sub_1438b7240(a1) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_140063c30() != 0), 0)) {
            return 0;
        }
        v1 = 3;
    } else {
        if ((uint8_t)sub_1438b72e0(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
            return 1;
        }
        v1 = 2;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1);
    return 0;
}

void sub_1438b7120(struct class_14651ba00 *a1)
{
    sub_1438b7620(a1); return;
}

void sub_1438b7130(struct class_14651ba00 *a1)
{
    if (a1->f0xd4_f32 > a1->f0x12c_f32) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3); return;
    }
    if ((uint8_t)sub_1438b7240(a1) == 0) {
        if ((uint8_t)sub_140063c30() == 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3); return;
        }
    } else {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
    }
    return;
}

void sub_1438b7180(struct class_14651ba00 *a1)
{
    void *v1;
    uint128_t v2;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[24];

    v1 = (void *)a1->f0x10_64;
    v2 = *(uint128_t *)(((char *)(v1)) + 80);
    local_48 = *(uint128_t *)(((char *)(v1)) + 112);
    local_38 = v2;
    sub_1438b7300(&local_38, &local_48, local_28);
    sub_1438b7420(a1, local_28);
    return;
}

int32_t sub_1438b71d0(struct class_14651ba00 *a1)
{
    uint64_t v1, v3;
    uint32_t v2;
    void *v4;

    v1 = sub_1438b7240(a1);
    v2 = *(uint32_u *)(a1->f0x10_64 + 156);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        if ((uint8_t)sub_1438b72e0(v2) != 0) {
            return 0;
        }
    }
    v3 = sub_144f3aef0(v2);
    if (v3 == 0) {
        return 1;
    }
    v4 = (void *)(v3 + 16);
    sub_145478af0(v4, 181, 0);
    sub_145478af0(v4, 182, *(uint32_u *)&g_14abbef40);
    return 1;
}

int8_t sub_1438b7240(struct class_14651ba00 *a1)
{
    struct s_1403e5eb0_0 *v1;
    struct s_1411e9410_0 *v2;
    void *v3;

    v1 = (struct s_1403e5eb0_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    v2 = (struct s_1411e9410_0 *)sub_140a69640(v1);
    if (v2 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1411e9410(v2, *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768));
    }
    v3 = ((char *)((void *)a1)) + 312;
    if (__builtin_expect(!!((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(v3))) == 0), 0)) {
        return sub_1403e5eb0(v1, ((struct class_1461bf888 *)(v3)));
    }
    return 1;
}

int8_t sub_1438b72e0(uint32_t a1)
{
    struct s_1438b72e0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1438b72e0_32 *)sub_144dd1230(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x10_8;
    }
    return v2 & 1;
}

void sub_1438b7300(void *a1, void *a2, void *a3)
{
    uint128_t v1, v3, v4, v5, v6, v7;
    void *v2, *v9;
    struct s_14522b9d0_1 *v8;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[28];

    local_78 = *(uint128_t *)a2;
    v1 = *(uint128_t *)a1;
    sub_144dc3790(&local_78, local_58);
    v2 = *(ptr_u *)&g_14ab7f678;
    *(uint64_u *)&local_58[16] = 0;
    v3 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v_fmul32x4(v1, u128(0x4170000041700000, 0x4170000041700000)), *(uint128_u *)local_58);
    *(uint128_t *)local_58 = 0;
    *(uint32_u *)&local_58[24] = 0xffffffff;
    *(uint32_u *)&local_58[12] = 0x1240380;
    local_68 = v7;
    v8 = (struct s_14522b9d0_1 *)sub_14150d210(v2, &local_68, 200.0f, local_58, 0xbf800000, 0);
    if (v8 == NULL) {
        *(uint128_t *)a3 = 0;
    } else {
        v9 = *(ptr_u *)&g_14ab7f678;
        local_88 = v7;
        sub_14522b9d0(v9, v8, &local_88, a3, 0x3e99999a, 0x3f000000);
    }
    return;
}

void sub_1438b7420(struct class_14651ba00 *a1, void *a2)
{
    struct s_1438b7420_32 *v1;
    struct s_14529f360_0 *v2;
    void *v3, *v5, *v8;
    uint16_t v4;
    uint64_t v6, v7;
    struct s_1450cb0e0_0 *v9;
    struct s_1450cb0e0_0 *v10;
    struct s_1450cb0e0_0 *v11;
    uint128_t local_918;
    uint8_t local_908[144];
    uint8_t local_878[868];
    uint64_t local_4c8;
    uint8_t local_4c0[281];
    uint8_t local_390[864];

    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a2)) & 7) == 0) {
        return;
    }
    v1 = (struct s_1438b7420_32 *)a1->f0x10_64;
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    v3 = ((char *)((void *)a1)) + 312;
    if ((uint8_t)sub_1451565c0(a1->f0x178_32, a1->f0x190_32) != 0) {
        sub_1419f18e0(v2, ((struct class_1461bf888 *)(v3)));
        if (a1->f0x178_32 != -1) {
            a1->f0x178_32 = 0xffffffff;
        }
    }
    local_918 = *(uint128_t *)a2;
    ((struct class_14641c458 *)(local_390))->sub_1424a81f0(v1);
    ((struct class_1466e0190 *)((struct class_1466e0190 *)local_878))->ctor(((struct s_140007b80_0 *)(local_390)), &local_918);
    sub_1405c23b0(((struct s_1405c23b0_0 *)(local_878)), 0x50c051f2);
    *(uint32_u *)&local_878[756] = 0x3fc00000;
    *(uint8_t *)&local_878[765] = 0;
    *(uint32_u *)&local_4c0[32] = (*(uint32_u *)&local_4c0[32] & 0xfffbbfef) | 0x44000;
    *(uint8_t *)&local_4c0[264] = *(uint8_t *)&local_4c0[264] | 0x18;
    *(uint32_u *)&local_878[864] = 0x3fc00000;
    *(uint8_t *)&local_4c0[280] = 1;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_390))->ctor_3();
    sub_1418bdee0(((struct class_14641c458 *)(local_390)), 7, ((struct s_1418bdee0_2 *)(local_878)));
    sub_140f20540(v2, ((struct class_1461bf888 *)(local_908)), ((struct class_14641c458 *)(local_390)));
    sub_140f20b70(((struct class_1461bf888 *)(v3)), ((struct class_1461bf888 *)(local_908)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_390))->dtor();
    *(ptr_u *)local_878 = (void *)&g_1466e1680;
    v4 = *(uint16_u *)&local_4c0[18];
    if (v4 != 0) {
        v5 = *(ptr_u *)&local_4c0[8];
        v6 = (uint32_t)v4 << 3;
        v7 = 0;
        do {
            v8 = ((char *)(v5)) + v7;
            v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)v8));
            if (v9 != NULL) {
                sub_1450cb0e0(v9, v8);
            }
            v7 = v7 + 8;
            *(uint64_u *)v8 = 0;
        } while (v6 != v7);
        if (v5 != NULL) {
            sub_144d9c130(((uint64_t)(v5)));
        }
    }
    v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_4c0));
    if (v10 != NULL) {
        sub_1450cb0e0(v10, local_4c0);
    }
    *(uint64_u *)local_4c0 = 0;
    v11 = (struct s_1450cb0e0_0 *)local_4c8;
    if (v11 != NULL) {
        sub_1450cb0e0(v11, &local_4c8);
    }
    return;
}

void sub_1438b7620(struct class_14651ba00 *a1)
{
    struct s_1438b7620_32 *v1;
    struct s_14529f360_0 *v2;
    void *v3, *v13, *v16;
    float v4, v7, v9, v10;
    uint32_t v5, v6, v11;
    bool v8;
    uint16_t v12;
    uint64_t v14, v15;
    struct s_1450cb0e0_0 *v17;
    struct s_1450cb0e0_0 *v18;
    struct s_1450cb0e0_0 *v19;
    uint8_t local_8f8[760];
    uint64_t local_548;
    uint8_t local_540[264];
    uint8_t local_418[144];
    uint8_t local_388[16];

    v1 = (struct s_1438b7620_32 *)a1->f0x10_64;
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    v3 = ((char *)((void *)a1)) + 312;
    if ((uint8_t)sub_1451565c0(a1->f0x178_32, a1->f0x190_32) != 0) {
        sub_1419f18e0(v2, ((struct class_1461bf888 *)(v3)));
        if (a1->f0x178_32 != -1) {
            a1->f0x178_32 = 0xffffffff;
        }
    }
    ((struct class_1466e0250 *)((struct class_1466e0250 *)local_8f8))->ctor(1);
    sub_1405c23b0(((struct s_1405c23b0_0 *)(local_8f8)), 0x50c051f2);
    ((struct class_14641c458 *)(local_388))->sub_1424a81f0(v1);
    v4 = *(float_u *)local_388;
    v5 = *(uint32_u *)&local_388[12];
    v6 = *(uint32_u *)&local_388[8];
    v7 = *(float_u *)&local_8f8[96];
    v8 = f32_unordered(v4, v7);
    if (!f32_lessgreater(v4, v7) && !v8 && v5 == *(uint32_u *)&local_8f8[108] && v6 == *(uint32_u *)&local_8f8[104]) {
        v9 = *(float_u *)&local_388[4];
        v10 = *(float_u *)&local_8f8[100];
        if (v9 == v10) goto L_1438b771d;
    }
    v11 = *(uint32_u *)&local_388[4];
    *(float_u *)&local_8f8[96] = v4;
    *(uint32_u *)&local_8f8[100] = v11;
    *(uint32_u *)&local_8f8[108] = v5;
    *(uint32_u *)&local_8f8[104] = v6;
L_1438b771d:
    *(uint32_u *)&local_8f8[756] = 0x40400000;
    *(uint32_u *)&local_540[216] = (uint32_t)sub_1406d8a90(v1->f0x9c_32);
    *(uint32_u *)&local_540[260] = *(uint32_u *)&local_540[260] | 0x121;
    *(uint32_u *)&local_540[32] = *(uint32_u *)&local_540[32] | 0x6002;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->ctor_3();
    sub_141322550(((struct class_14641c458 *)(local_388)), 8, ((struct s_141322550_2 *)(local_8f8)));
    sub_140f20540(v2, ((struct class_1461bf888 *)(local_418)), ((struct class_14641c458 *)(local_388)));
    sub_140f20b70(((struct class_1461bf888 *)(v3)), ((struct class_1461bf888 *)(local_418)));
    ((struct class_14641c458 *)((struct class_14641c458 *)local_388))->dtor();
    *(ptr_u *)local_8f8 = (void *)&g_1466e1680;
    v12 = *(uint16_u *)&local_540[18];
    if (v12 != 0) {
        v13 = *(ptr_u *)&local_540[8];
        v14 = (uint32_t)v12 << 3;
        v15 = 0;
        do {
            v16 = ((char *)(v13)) + v15;
            v17 = ((struct s_1400016d0_33 *)(*(ptr_u *)v16));
            if (v17 != NULL) {
                sub_1450cb0e0(v17, v16);
            }
            v15 = v15 + 8;
            *(uint64_u *)v16 = 0;
        } while (v14 != v15);
        if (v13 != NULL) {
            sub_144d9c130(((uint64_t)(v13)));
        }
    }
    v18 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_540));
    if (v18 != NULL) {
        sub_1450cb0e0(v18, local_540);
    }
    *(uint64_u *)local_540 = 0;
    v19 = (struct s_1450cb0e0_0 *)local_548;
    if (v19 != NULL) {
        sub_1450cb0e0(v19, &local_548);
    }
    return;
}

void sub_1438b7850(void *a1, void *a2, void *a3)
{
    uint128_t v1, v3, v4, v5, v6, v7;
    void *v2, *v9;
    struct s_14522b9d0_1 *v8;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[28];

    local_78 = *(uint128_t *)a2;
    v1 = *(uint128_t *)a1;
    sub_144dc3790(&local_78, local_58);
    v2 = *(ptr_u *)&g_14ab7f678;
    *(uint64_u *)&local_58[16] = 0;
    v3 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v_fmul32x4(v1, u128(0x4170000041700000, 0x4170000041700000)), *(uint128_u *)local_58);
    *(uint128_t *)local_58 = 0;
    *(uint32_u *)&local_58[24] = 0xffffffff;
    *(uint64_u *)&local_58[8] = 0x38000040000;
    local_68 = v7;
    v8 = (struct s_14522b9d0_1 *)sub_14150d210(v2, &local_68, 200.0f, local_58, 0xbf800000, 0);
    if (v8 == NULL) {
        *(uint128_t *)a3 = 0;
    } else {
        v9 = *(ptr_u *)&g_14ab7f678;
        local_88 = v7;
        sub_14522b9d0(v9, v8, &local_88, a3, 0x3e99999a, 0x3f000000);
    }
    return;
}

float sub_1438b7980(float a1)
{
    uint64_t v1, v2;
    float v3, v4, v5;
    uint8_t local_30[8];

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v2;
    sub_144e523e0(local_30, (uint32_t)v2 & 0x7fff);
    v3 = as_f32((uint32_t)sub_140d560e0(local_30, 0.4f, 0.1f));
    if (!(0.0f > v3) && !(v3 > 1.0f)) {
        v4 = *(float_u *)&g_14908fdd0;
        v5 = as_f32((uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3)));
        return f32_max_x86(15.0f, f32_fma(v5, *(float_u *)&g_14908fdd4 - v4, v4 - a1)) * v5;
    }
    v3 = as_f32((uint32_t)sub_140d560e0(local_30, 0.4f, 0.1f));
    if (!(0.0f > v3) && !(v3 > 1.0f)) {
        v4 = *(float_u *)&g_14908fdd0;
        v5 = as_f32((uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3)));
        return f32_max_x86(15.0f, f32_fma(v5, *(float_u *)&g_14908fdd4 - v4, v4 - a1)) * v5;
    }
    v3 = as_f32((uint32_t)sub_140d560e0(local_30, 0.4f, 0.1f));
    if (!(0.0f > v3) && !(v3 > 1.0f)) {
        v4 = *(float_u *)&g_14908fdd0;
        v5 = as_f32((uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3)));
        return f32_max_x86(15.0f, f32_fma(v5, *(float_u *)&g_14908fdd4 - v4, v4 - a1)) * v5;
    }
    v3 = as_f32((uint32_t)sub_140d560e0(local_30, 0.4f, 0.1f));
    if (!(0.0f > v3) && !(v3 > 1.0f)) {
        v4 = *(float_u *)&g_14908fdd0;
        v5 = as_f32((uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3)));
        return f32_max_x86(15.0f, f32_fma(v5, *(float_u *)&g_14908fdd4 - v4, v4 - a1)) * v5;
    }
    v3 = as_f32((uint32_t)sub_140d560e0(local_30, 0.4f, 0.1f));
    if (!(0.0f > v3) && !(v3 > 1.0f)) {
        v4 = *(float_u *)&g_14908fdd0;
        v5 = as_f32((uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3)));
        return f32_max_x86(15.0f, f32_fma(v5, *(float_u *)&g_14908fdd4 - v4, v4 - a1)) * v5;
    }
    v3 = as_f32((uint32_t)sub_140d560e0(local_30, 0.4f, 0.1f));
    if (!(0.0f > v3) && !(v3 > 1.0f)) {
        v4 = *(float_u *)&g_14908fdd0;
        v5 = as_f32((uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3)));
        return f32_max_x86(15.0f, f32_fma(v5, *(float_u *)&g_14908fdd4 - v4, v4 - a1)) * v5;
    }
    v3 = as_f32((uint32_t)sub_140d560e0(local_30, 0.4f, 0.1f));
    if (!(0.0f > v3) && !(v3 > 1.0f)) {
        v4 = *(float_u *)&g_14908fdd0;
        v5 = as_f32((uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3)));
        return f32_max_x86(15.0f, f32_fma(v5, *(float_u *)&g_14908fdd4 - v4, v4 - a1)) * v5;
    }
    v3 = as_f32((uint32_t)sub_140d560e0(local_30, 0.4f, 0.1f));
    if (!(0.0f > v3) && !(v3 > 1.0f)) {
        v4 = *(float_u *)&g_14908fdd0;
        v5 = as_f32((uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3)));
        return f32_max_x86(15.0f, f32_fma(v5, *(float_u *)&g_14908fdd4 - v4, v4 - a1)) * v5;
    }
    v3 = as_f32((uint32_t)sub_140d560e0(local_30, 0.4f, 0.1f));
    if (!(0.0f > v3) && !(v3 > 1.0f)) {
        v4 = *(float_u *)&g_14908fdd0;
        v5 = as_f32((uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3)));
        return f32_max_x86(15.0f, f32_fma(v5, *(float_u *)&g_14908fdd4 - v4, v4 - a1)) * v5;
    }
    v3 = as_f32((uint32_t)sub_140d560e0(local_30, 0.4f, 0.1f));
    if (!(0.0f > v3) && !(v3 > 1.0f)) {
        v4 = *(float_u *)&g_14908fdd0;
        v5 = as_f32((uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3)));
        return f32_max_x86(15.0f, f32_fma(v5, *(float_u *)&g_14908fdd4 - v4, v4 - a1)) * v5;
    }
    v3 = as_f32((uint32_t)sub_140d560e0(local_30, 0.4f, 0.1f));
    if (!(0.0f > v3) && !(v3 > 1.0f)) {
        v4 = *(float_u *)&g_14908fdd0;
        v5 = as_f32((uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3)));
        return f32_max_x86(15.0f, f32_fma(v5, *(float_u *)&g_14908fdd4 - v4, v4 - a1)) * v5;
    }
    v3 = as_f32((uint32_t)sub_140d560e0(local_30, 0.4f, 0.1f));
    if (!(0.0f > v3) && !(v3 > 1.0f)) {
        v4 = *(float_u *)&g_14908fdd0;
        v5 = as_f32((uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3)));
        return f32_max_x86(15.0f, f32_fma(v5, *(float_u *)&g_14908fdd4 - v4, v4 - a1)) * v5;
    }
    v3 = as_f32((uint32_t)sub_140d560e0(local_30, 0.4f, 0.1f));
    if (!(0.0f > v3) && !(v3 > 1.0f)) {
        v4 = *(float_u *)&g_14908fdd0;
        v5 = as_f32((uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3)));
        return f32_max_x86(15.0f, f32_fma(v5, *(float_u *)&g_14908fdd4 - v4, v4 - a1)) * v5;
    }
    v3 = as_f32((uint32_t)sub_140d560e0(local_30, 0.4f, 0.1f));
    if (!(0.0f > v3) && !(v3 > 1.0f)) {
        v4 = *(float_u *)&g_14908fdd0;
        v5 = as_f32((uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3)));
        return f32_max_x86(15.0f, f32_fma(v5, *(float_u *)&g_14908fdd4 - v4, v4 - a1)) * v5;
    }
    v3 = as_f32((uint32_t)sub_140d560e0(local_30, 0.4f, 0.1f));
    if (!(0.0f > v3) && !(v3 > 1.0f)) {
        v4 = *(float_u *)&g_14908fdd0;
        v5 = as_f32((uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3)));
        return f32_max_x86(15.0f, f32_fma(v5, *(float_u *)&g_14908fdd4 - v4, v4 - a1)) * v5;
    }
    v3 = as_f32((uint32_t)sub_140d560e0(local_30, 0.4f, 0.1f));
    if (!(0.0f > v3) && !(v3 > 1.0f)) {
        v4 = *(float_u *)&g_14908fdd0;
        v5 = as_f32((uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3)));
        return f32_max_x86(15.0f, f32_fma(v5, *(float_u *)&g_14908fdd4 - v4, v4 - a1)) * v5;
    }
    v3 = as_f32((uint32_t)sub_140d560e0(local_30, 0.4f, 0.1f));
    if (!(0.0f > v3) && !(v3 > 1.0f)) {
        v4 = *(float_u *)&g_14908fdd0;
        v5 = as_f32((uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3)));
        return f32_max_x86(15.0f, f32_fma(v5, *(float_u *)&g_14908fdd4 - v4, v4 - a1)) * v5;
    }
    v3 = as_f32((uint32_t)sub_140d560e0(local_30, 0.4f, 0.1f));
    if (!(0.0f > v3) && !(v3 > 1.0f)) {
        v4 = *(float_u *)&g_14908fdd0;
        v5 = as_f32((uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3)));
        return f32_max_x86(15.0f, f32_fma(v5, *(float_u *)&g_14908fdd4 - v4, v4 - a1)) * v5;
    }
    v3 = as_f32((uint32_t)sub_140d560e0(local_30, 0.4f, 0.1f));
    if (0.0f > v3 || v3 > 1.0f) {
        v3 = as_f32((uint32_t)sub_140d560e0(local_30, 0.4f, 0.1f));
        if (0.0f > v3 || v3 > 1.0f) {
            v3 = as_f32((uint32_t)sub_140d560e0(local_30, 0.4f, 0.1f));
        }
    }
    v4 = *(float_u *)&g_14908fdd0;
    v5 = as_f32((uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3)));
    return f32_max_x86(15.0f, f32_fma(v5, *(float_u *)&g_14908fdd4 - v4, v4 - a1)) * v5;
}
