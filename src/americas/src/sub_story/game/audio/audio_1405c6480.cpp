#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1e90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f50.h"
#include "americas/src/sub_story/game/renderer/renderer_140103a80.h"
#include "americas/src/sub_story/game/network/network_140114120.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/audio/audio_14012a2a0.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/peds/peds_140263e20.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/script/script_1404477a0.h"
#include "americas/src/sub_story/game/animation/animation_140447980.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/task/ai_14050c660.h"
#include "americas/src/sub_story/game/peds/peds_14050c810.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/task/ai_140577d00.h"
#include "americas/src/sub_story/game/audio/audio_140674c70.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/streaming/streaming_1408faca0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/control/control_1409eb450.h"
#include "americas/src/sub_story/game/control/control_140bde490.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/task/ai_140e5e160.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141802960.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd36f0.h"
#include "americas/src/sub_story/game/audio/audio_142cd0340.h"
#include "americas/src/sub_story/game/task/ai_142cfbca0.h"
#include "americas/src/sub_story/game/animation/animation_14315c5e0.h"
#include "americas/src/sub_story/game/animation/animation_14315c680.h"
#include "americas/src/sub_story/game/animation/animation_143160af0.h"
#include "americas/src/sub_story/game/task/ai_143465030.h"
#include "americas/src/sub_story/game/weapons/weapons_1439ad890.h"
#include "americas/src/sub_story/game/peds/peds_14471a520.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"
#include "americas/src/sub_story/game/peds/peds_144fde830.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ef0.h"
#include "americas/src/sub_story/game/audio/audio_1451e71c0.h"
#include "americas/src/sub_story/game/peds/peds_14526d8a0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a20.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/peds/peds_145478b00.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c5750.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1456cc2a0.h"

int32_t sub_1405c6480(uint64_t a1)
{
    struct s_140bdead0_0 *v1;

    if (*(uint8_t *)&g_149e42163 == 1) {
        v1 = (struct s_140bdead0_0 *)sub_144ef6310(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            return sub_140bdead0(v1);
        }
    }
    return 0;
}

uint64_t sub_1405c64c0(struct s_1405c64d0_0 *a1)
{
    if (a1 != NULL) {
        return sub_1405c64d0(a1);
    }
    return 0;
}

uint64_t sub_1405c64d0(struct s_1405c64d0_0 *a1)
{
    uint64_t v1;

    sub_140004b40(a1);
    v1 = a1->f0x38_64;
    sub_144d9dab0(a1);
    return v1;
}

void sub_1405c6500(struct s_1405c6500_0 *a1)
{
    uint64_t v1;
    struct s_1405c6500_33 *v2;
    int32_t v3;
    struct s_1405c6570_1 *v4;

    if (*(uint8_t *)&g_149e42168 == 1) {
        v1 = a1->f0x8_64;
        v2 = ((struct s_140003340_34 *)(*(ptr_u *)(sub_144da10f0(*(uint32_u *)((v1 & 0xfffffffffffffff0) + 156)) + 1616)));
        v3 = v2->f0x10_32;
        if (v3 >= 0) {
            v4 = ((struct s_1405c6570_1 *)(*(ptr_u *)(((char *)((void *)v2)) + ((int64_t)v3 << 3) + 32)));
            if (v4 != NULL) {
                sub_1405c6570(v1, v4);
                sub_1405c6640(a1->f0x8_64, v4); return;
            }
        }
    }
    return;
}

void sub_1405c6570(uint64_t a1, struct s_1405c6570_1 *a2)
{
    if (__builtin_expect(!!((a2->f0xd0_32 & 0x1fc07ff) == 0x4c007b), 0)) {
        if ((uint8_t)sub_1439af080(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156)) != 0) {
            sub_1439af130(a1); return;
        }
    }
    return;
}

int8_t sub_1405c65c0(uint64_t a1, struct s_1405c65c0_1 *a2)
{
    struct s_1405c65c0_33 *v1;
    int32_t v2;
    struct s_1405c65c0_34 *v3;
    uint64_t v4;

    if (*(uint8_t *)&g_149e42167 != 1) {
        return 0;
    }
    v1 = ((struct s_140003340_34 *)(*(ptr_u *)(sub_144da10f0(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156)) + 1616)));
    v2 = v1->f0x10_32;
    if (__builtin_expect(!!(v2 < 0), 1)) {
        return 0;
    }
    v3 = ((struct s_1405c65c0_34 *)(*(ptr_u *)(((char *)((void *)v1)) + ((int64_t)v2 << 3) + 32)));
    if (v3 != NULL && (v3->f0xd0_32 & 0x7ff) == 100) {
        if ((uint8_t)sub_143465030(v3) != 0) {
            v4 = sub_1439af150(a1);
            if ((uint8_t)v4 != 0) {
                a2->f0x80_64 = (uint64_t)v3;
                return 1;
            }
        }
    }
    return 0;
}

void sub_1405c6640(uint64_t a1, struct s_1405c6640_1 *a2)
{
    uint32_t v1;
    struct s_1405c6640_32 *v2;

    v1 = a2->f0xd0_32;
    if (__builtin_expect(!!((v1 & 0x7ff) != 218), 1)) {
        return;
    }
    if ((v1 & 0x1fc0000) != 0x40000 || a2->f0x68_32 == 0) {
        return;
    }
    v2 = (struct s_1405c6640_32 *)a2->f0x20_64;
    if (v2 == NULL) {
        return;
    }
    if ((v2->f0xd0_32 & 0x7ff) == 214) {
        if ((uint8_t)sub_1439af080(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156)) != 0) {
            if ((uint8_t)sub_1439af0b0(a1) != 0) {
                sub_1439af130(a1); return;
            }
        }
    }
    return;
}

int8_t sub_1405c66d0(struct s_1405c66d0_0 *a1, struct s_1405c66d0_1 *a2)
{
    uint64_t v1, v13;
    struct s_1405c66d0_32 *v2;
    struct s_1405c66d0_33 *v3;
    int32_t v4, v11;
    struct s_1405c66d0_34 *v5, *v8;
    uint32_t v6, v7, v9;
    struct s_1405c66d0_35 *v10;
    struct s_1405c66d0_36 *v12;

    if (__builtin_expect(!!(*(uint8_t *)&g_149e42162 != 1), 1)) {
        return 0;
    }
    v1 = a1->f0x8_64;
    v2 = (struct s_1405c66d0_32 *)sub_144da10f0(*(uint32_u *)((v1 & 0xfffffffffffffff0) + 156));
    v3 = (struct s_1405c66d0_33 *)v2->f0x650_64;
    v4 = v3->f0x10_32;
    if (v4 < 0) {
        return 0;
    }
    v5 = ((struct s_1405c66d0_34 *)(*(ptr_u *)(((char *)((void *)v3)) + ((int64_t)v4 << 3) + 32)));
    if (v5 == NULL) {
        return 0;
    }
    v6 = v5->f0xd0_32;
    if (__builtin_expect(!!((v6 & 0x7ff) == 402), 0)) {
        if ((v6 & 0x1fc0000) != 0x100000 || v5->f0x68_32 == 0) {
            return 0;
        }
        v5 = (struct s_1405c66d0_34 *)v5->f0x20_64;
        if (v5 == NULL) {
            return 0;
        }
        v7 = v5->f0xd0_32;
    } else {
        v7 = v6;
    }
    if ((v7 & 0x7ff) != 207) {
        return 0;
    }
    if ((uint8_t)sub_1405c6bb0(v5) == 0) {
        return 0;
    }
    if (__builtin_expect(!!(v5->f0x68_32 != 0), 0)) {
        v8 = (struct s_1405c66d0_34 *)v5->f0x20_64;
        if (v8 != NULL) {
            v9 = v8->f0xd0_32;
            if ((v9 & 0x7ff) != 208) {
                v8 = NULL;
            } else if ((uint8_t)sub_1405c7800(v9, v8->f0x16c_8) == 0) {
                return 0;
            }
        }
    } else {
        v8 = NULL;
    }
    v10 = (struct s_1405c66d0_35 *)v2->f0x660_64;
    v11 = v10->f0x10_32;
    if (v11 < 0) {
        v12 = NULL;
    } else {
        v12 = ((struct s_14006a130_0 *)(*(ptr_u *)(((char *)((void *)v10)) + ((int64_t)v11 << 3) + 32)));
        if (v12 != NULL) {
            if ((v12->f0xd0_32 & 0x7ff) != 201) {
                return 0;
            }
            if ((uint8_t)sub_1405c7670(((struct class_1463ca1c0 *)(v12)), ((struct s_140003c30_33 *)(a1))) == 0) {
                return 0;
            }
            v1 = a1->f0x8_64;
        }
    }
    v13 = sub_1439af150(v1);
    if ((uint8_t)v13 != 0) {
        a2->f0x8_64 = (uint64_t)v5;
        a2->f0x58_64 = (uint64_t)v12;
        a2->f0x28_64 = (uint64_t)v8;
        return 1;
    }
    return 0;
}

int32_t sub_1405c6870(uint64_t a1)
{
    int32_t v1, v10, v11, v12;
    struct s_1405c6870_32 *v2;
    struct s_1405c6870_33 *v3;
    struct s_140674c70_0 *v4;
    uint8_t v5;
    struct s_1405c6870_34 *v6;
    struct s_1405c6870_35 *v7;
    int32_t v8, v14;
    struct s_1405c6870_36 *v9;
    struct s_1405c6870_37 *v13;
    struct s_1405c6870_38 *v15;

    if (*(uint8_t *)&g_149e4216a != 1) {
        return 0;
    }
    v1 = *(uint32_u *)((a1 & 0xfffffffffffffff0) + 156);
    v2 = (struct s_1405c6870_32 *)sub_144dd7540(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    if ((v2->f0x10_8 & 0x20) == 0) {
        return 0;
    }
    v3 = (struct s_1405c6870_33 *)v2->f0x898_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_140674c70_0 *)sub_144ef6380(v1);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        if ((uint8_t)sub_140674c70(v4) != 0) {
            return 0;
        }
    }
    v5 = v3->f0xfa_8;
    if (v5 == 0 || (v5 <= 13 && ((uint32_t)8328 >> ((uint32_t)v5 & 0x1f)) & 1) || (uint8_t)(v5 - 9) < 3) {
        v6 = (struct s_1405c6870_34 *)sub_144da10f0(v1);
        v7 = (struct s_1405c6870_35 *)v6->f0x650_64;
        v8 = v7->f0x10_32;
        if (v8 < 0) {
            return 0;
        }
        v9 = ((struct s_1405c6870_36 *)(*(ptr_u *)(((char *)((void *)v7)) + ((int64_t)v8 << 3) + 32)));
        if (v9 == NULL) {
            return 0;
        }
        v10 = v9->f0xd0_32;
        if (__builtin_expect(!!((v10 & 0x7ff) == 123), 0)) {
            v11 = (int32_t)(v10 << 7) >> 25;
            if ((v11 - 10 > 1 && v11 != 16) || v9->f0x68_32 == 0) {
                return 0;
            }
            v9 = (struct s_1405c6870_36 *)v9->f0x20_64;
            if (v9 == NULL) {
                return 0;
            }
            v12 = v9->f0xd0_32;
        } else {
            v12 = v10;
        }
        if ((v12 & 0x1fc07ff) != 0xc0099 || (v9->f0x68_32 != 0 && v9->f0x20_64 != 0)) {
            return 0;
        }
        v13 = (struct s_1405c6870_37 *)v6->f0x660_64;
        v14 = v13->f0x10_32;
        if (v14 >= 0) {
            v15 = ((struct s_14006a130_0 *)(*(ptr_u *)(((char *)((void *)v13)) + ((int64_t)v14 << 3) + 32)));
            if (v15 != NULL && (v15->f0xd0_32 & 0x7ff) != 46) {
                return 0;
            }
        }
        return sub_145478b00(v1);
    }
    return 0;
}

int32_t sub_1405c69f0(struct s_1405c69f0_0 *a1)
{
    uint64_t rdi;
    uint32_t v1, v2, v3, v5, v9, v10;
    struct s_1405c69f0_34 *v4;
    struct s_1405c69f0_35 *v6;
    uint64_t v7;
    void *v8;
    uint8_t local_3a[2];
    uint32_t local_38;
    uint32_t local_34;

    if (__builtin_expect(!!(*(int32_u *)&g_147c2a888 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_147c2a888);
        if (*(uint32_u *)&g_147c2a888 == -1) {
            ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147c2a850))->ctor(0xd0df7c7a);
            *(ptr_u *)&g_147c2a850 = (void *)&g_146719cd0;
            *(uint16_u *)&g_147c2a880 = 1;
            v1 = *(uint32_u *)&g_147c2a85c;
            if ((*(uint64_u *)&g_147c2a870 | *(uint64_u *)&g_147c2a860) == 0) {
                v2 = *(uint32_u *)&g_147c2a858;
            } else {
                v2 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_147c2a878))(&g_147c2a860);
            }
            *(uint8_t *)&g_147c2a880 = (uint8_t)sub_1409d3e70(v2 + v1, (__clobbered_rdx & 0xffffffffffffff00) | 1);
            atexit(sub_142cfbca0);
            sub_1455db934(&g_147c2a888);
            rdi = v1;
        }
    }
    v3 = (rdi & 0xffffffffffffff00) | 1;
    sub_140133280(local_3a, 1, *(uint8_t *)&g_147c2a880);
    v4 = (struct s_1405c69f0_34 *)sub_144f01450(a1);
    if (v4 == NULL) {
        v3 = 0;
        sub_140133500(*(uint8_t *)local_3a, *(uint8_t *)&local_3a[1]);
        return v3;
    }
    if ((uint8_t)sub_144f3ad40(((struct s_1402112f0_0 *)(v4))) != 0) {
        sub_140133500(*(uint8_t *)local_3a, *(uint8_t *)&local_3a[1]);
        return v3;
    }
    if ((uint8_t)sub_141fd36f0(((struct s_1402112f0_0 *)(v4))) != 0) {
        sub_140133500(*(uint8_t *)local_3a, *(uint8_t *)&local_3a[1]);
        return v3;
    }
    if ((uint8_t)sub_144f3add0(((struct s_1402112f0_0 *)(v4)), 25) != 0) {
        sub_140133500(*(uint8_t *)local_3a, *(uint8_t *)&local_3a[1]);
        return v3;
    }
    v5 = v4->f0x1250_32 - 5;
    if (v5 <= 108) {
        switch ((uint64_t)v5) {
        case 0: case 1: case 2: case 3: case 4: case 6: case 7: case 9: case 11: case 12: case 14: case 15: case 16: case 17: case 20: case 21: case 26: case 28: case 29: case 30: case 31: case 33: case 34: case 35: case 36: case 37: case 38: case 44: case 45: case 47: case 48: case 49: case 50: case 51: case 52: case 54: case 55: case 56: case 59: case 60: case 61: case 63: case 65: case 66: case 67: case 68: case 69: case 70: case 72: case 73: case 74: case 76: case 77: case 81: case 83: case 84: case 85: case 86: case 90: case 92: case 93: case 95: case 102: case 103: case 104: case 106: case 107: case 108:
            sub_140133500(*(uint8_t *)local_3a, *(uint8_t *)&local_3a[1]);
            return v3;
        case 5: case 8: case 10: case 13: case 18: case 19: case 22: case 23: case 24: case 25: case 27: case 32: case 39: case 40: case 41: case 42: case 43: case 46: case 53: case 57: case 58: case 62: case 64: case 71: case 75: case 78: case 79: case 80: case 82: case 87: case 88: case 89: case 91: case 94: case 96: case 97: case 98: case 99: case 100: case 101: case 105:
            break;
        default:
            __unreachable();
        }
    }
    v6 = (struct s_1405c69f0_35 *)v4->f0x1020_64;
    if (v6 != NULL) {
        v7 = a1->f0x58_64;
        v9 = v6->f0x24_32;
        v8 = (void *)v6->f0x28_64;
        v10 = *(uint32_u *)(*(uint64_u *)&g_14abb6910 + 248);
        sub_1400b1f50(v9, v8, &local_34, ((void *)(v7)));
        if (local_34 != v10) {
            sub_140133500(*(uint8_t *)local_3a, *(uint8_t *)&local_3a[1]);
            return v3;
        }
        sub_142cd0340(v9, v8, &local_38, ((void *)(v7)));
        if (local_38 != v10) {
            sub_140133500(*(uint8_t *)local_3a, *(uint8_t *)&local_3a[1]);
            return v3;
        }
    }
    v3 = 0;
    sub_140133500(*(uint8_t *)local_3a, *(uint8_t *)&local_3a[1]);
    return v3;
}

int8_t sub_1405c6bb0(struct s_1405c6bb0_0 *a1)
{
    uint32_t v1;

    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (__builtin_expect(!!(v1 != 22), 0)) {
        if (v1 == 23) {
            return (a1->f0xa29_8 & 4) == 0;
        }
        if (v1 == 28) {
            return 1;
        }
    } else if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0) {
        return (a1->f0xa29_8 & 4) == 0;
    }
    return 0;
}

int8_t sub_1405c6bf0(uint64_t a1, struct s_1405c6bf0_1 *a2)
{
    void *v1, *v2;
    struct s_1405c6bf0_33 *v3;
    int32_t v4;
    struct s_1405c6bf0_34 *v5;
    uint32_t v6, v7, v8, v9, v10, v13;
    struct s_1405c6bf0_35 *v11;
    uint64_t v12, v17;
    struct s_140674c70_0 *v14;
    struct s_140447980_0 *v15;
    uint8_t v16;

    if (*(uint8_t *)&g_149e42169 != 1) {
    L_b21:
        return 0;
    }
    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 156;
    v3 = ((struct s_140003340_34 *)(*(ptr_u *)(sub_144da10f0(*(uint32_u *)v2) + 1616)));
    v4 = v3->f0x10_32;
    if (v4 < 0) {
        return 0;
    }
    v5 = ((struct s_140321750_0 *)(*(ptr_u *)(((char *)((void *)v3)) + ((int64_t)v4 << 3) + 32)));
    if (v5 == NULL) {
        return 0;
    }
    v6 = v5->f0xd0_32;
    if ((v6 & 0x7ff) == 167) {
        if ((uint8_t)sub_14471a520(v6) != 0) {
            return 0;
        }
        if ((uint8_t)sub_1408b2890(v6) == 0) {
            return 0;
        }
        a2->f0x78_64 = (uint64_t)v5;
        if (v5->f0x68_32 == 0) {
            return 0;
        }
        v5 = (struct s_1405c6bf0_34 *)v5->f0x20_64;
        if (v5 == NULL) {
            return 0;
        }
        v7 = v5->f0xd0_32;
    } else {
        v7 = v6;
    }
    if (__builtin_expect(!!((v7 & 0x7ff) == 5), 0)) {
        if ((uint8_t)sub_1405c6f40(v5) == 0) {
            return 0;
        }
        a2->f0x68_64 = (uint64_t)v5;
        if (v5->f0x68_32 == 0) {
            return 0;
        }
        v5 = (struct s_1405c6bf0_34 *)v5->f0x20_64;
        if (v5 == NULL) {
            return 0;
        }
        v7 = v5->f0xd0_32;
    }
    if (__builtin_expect(!!((v7 & 0x7ff) == 73), 0)) {
        if ((uint8_t)sub_1405c7820(v5) == 0) {
            return 0;
        }
        a2->f0x70_64 = (uint64_t)v5;
        if (v5->f0x68_32 == 0) {
            return 0;
        }
        v5 = (struct s_1405c6bf0_34 *)v5->f0x20_64;
        if (v5 == NULL) {
            return 0;
        }
        v7 = v5->f0xd0_32;
    }
    if ((v7 & 0x7ff) == 123) {
        if (v5->f0x68_32 == 0) {
            return 0;
        }
        v5 = (struct s_1405c6bf0_34 *)v5->f0x20_64;
        if (v5 == NULL) {
            return 0;
        }
    }
    v8 = v5->f0xd0_32;
    if (__builtin_expect(!!((v8 & 0x7ff) == 124), 0)) {
        if ((uint8_t)sub_1456cc2a0(v5) == 0) {
            return 0;
        }
        a2->f0x88_64 = (uint64_t)v5;
        if (v5->f0x68_32 == 0) {
            return 0;
        }
        v5 = (struct s_1405c6bf0_34 *)v5->f0x20_64;
        if (v5 == NULL) {
            return 0;
        }
        v9 = v5->f0xd0_32;
    } else {
        v9 = v8;
    }
    if (__builtin_expect(!!((v9 & 0x7ff) == 125 && (v9 & 0x1fc0000) == 0x1c0000), 0)) {
        if (v5->f0x68_32 == 0) {
            return 0;
        }
        v5 = (struct s_1405c6bf0_34 *)v5->f0x20_64;
        if (v5 == NULL) {
            return 0;
        }
        v9 = v5->f0xd0_32;
    }
    if ((v9 & 0x7ff) == 116) {
        if (v5->f0x68_32 == 0) {
            return 0;
        }
        v5 = (struct s_1405c6bf0_34 *)v5->f0x20_64;
        if (v5 == NULL) {
            return 0;
        }
        v10 = v5->f0xd0_32;
        if (__builtin_expect(!!((v10 & 0x7ff) == 118), 0)) {
            if (v5->f0x68_32 == 0) {
                return 0;
            }
            v5 = (struct s_1405c6bf0_34 *)v5->f0x20_64;
            if (v5 == NULL) {
                return 0;
            }
            v9 = v5->f0xd0_32;
        } else {
            v9 = v10;
        }
        if ((v9 & 0x7ff) == 113) {
            if (v5->f0x68_32 == 0) {
                return 0;
            }
            v5 = (struct s_1405c6bf0_34 *)v5->f0x20_64;
            if (v5 == NULL) {
                return 0;
            }
            v9 = v5->f0xd0_32;
        }
    }
    if ((v9 & 0x7ff) != 114) {
        return 0;
    }
    if ((uint8_t)sub_1405c72d0(v5) == 0) {
        return 0;
    }
    a2->f0x90_64 = (uint64_t)v5;
    v11 = (struct s_1405c6bf0_35 *)sub_144fbf8e0(*(uint32_u *)v2);
    if (v11 != NULL) {
        if ((uint8_t)sub_1405c6f00(v11->f0x1c_32, ((void *)(v11->f0x20_64))) != 0) goto L_b21;
        if ((uint8_t)sub_1405c6fb0(v11) != 0) goto L_b21;
    }
    v12 = sub_1400825f0(((struct s_1400016d0_33 *)(v1)));
    v13 = *(uint32_u *)v2;
    if (__builtin_expect(!!((uint8_t)v12 != 0), 1)) {
        v14 = (struct s_140674c70_0 *)sub_144ef6380(v13);
        if (v14 != NULL) {
            if ((uint8_t)sub_140674c70(v14) != 0) goto L_b21;
        }
    }
    v15 = (struct s_140447980_0 *)sub_144fe0500(v13);
    if (__builtin_expect(!!(v15 == NULL), 1)) {
        v16 = 1;
    } else {
        v17 = sub_140447980(v15);
        v16 = (uint8_t)v17 ^ 1;
    }
    return v16;
}

int8_t sub_1405c6f00(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    struct s_1405c6f00_32 *v3;

    if (a1 == 0) {
        return 0;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    for (;;) {
        v3 = ((struct s_1405c6f00_32 *)(*(ptr_u *)(((char *)(a2)) + v2)));
        if (__builtin_expect(!!(v3->f0x18_64 != 0), 0)) {
            if ((v3->f0xfd_8 & 1) == 0) {
                return 1;
            }
        }
        v2 = v2 + 8;
        if (v1 == v2) break;
    }
    return 0;
}

int32_t sub_1405c6f40(struct s_1405c6f40_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_1405c6f40_32 *v2;
    struct s_1405c7010_0 *v5;

    v1 = a1->f0x118_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14a9ec8f0));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((v1 ^ v3) > 0x1ffff) {
        return 0;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) == v4) {
        if (v2->f0x0_64 != 0) {
            v5 = (struct s_1405c7010_0 *)sub_1404477d0(((struct s_140321750_0 *)(a1->f0x20_64)), a1->f0x68_32);
            if (v5 != NULL) {
                return sub_1405c7010(v5);
            }
        }
    }
    return 0;
}

int8_t sub_1405c6fb0(struct s_1405c6fb0_0 *a1)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3, v5, v7;
    struct s_1405c6fb0_32 *v6;

    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0x20_64;
    v3 = (uint64_t)v1 << 3;
    v4 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v5 = 0;
    do {
        v6 = ((struct s_14012a2a0_2 *)(*(ptr_u *)(((char *)(v2)) + v5)));
        if ((v6->f0xfd_8 & 1) != 0) goto continue_b4;
        v7 = sub_14526dd60(((struct class_146400770 *)(v6)), ((struct s_1400016d0_33 *)(v4)));
        if (__builtin_expect(!!((uint8_t)v7 != 0), 0)) {
            return 1;
        }
    continue_b4:
        v5 = v5 + 8;
    } while (v3 != v5);
    return 0;
}

int8_t sub_1405c7010(struct s_1405c7010_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_1405c7010_33 *v2;
    void *v6;
    struct s_1405c7010_34 *v7;

    if (__builtin_expect(!!((a1->f0xd0_32 & 0x1fc0000) != 0x180000), 1)) {
        return 0;
    }
    if (*(uint64_u *)(a1->f0x208_64 + 48) != 0) {
        return 0;
    }
    v1 = a1->f0x150_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return 0;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        return 0;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1405c7150(((struct s_1405c7150_0 *)(((char *)(v6)) + v3 * v2->f0x8_32))) != 0) {
        v7 = (struct s_1405c7010_34 *)sub_1409eb630(((struct class_14651a0e0 *)(a1)));
        if (v7 != NULL) {
            v7 = (struct s_1405c7010_34 *)sub_1405c70d0(((struct s_14050c730_0 *)(v7->f0x20_64)), v7->f0x68_32);
            if ((uint8_t)(uint64_t)v7 != 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

int32_t sub_1405c70d0(struct s_14050c730_0 *a1, uint32_t a2)
{
    struct s_1405c70d0_32 *v1;
    struct s_1405c75c0_0 *v2;

    v1 = (struct s_1405c70d0_32 *)sub_14050c730(a1, a2);
    if (v1 != NULL) {
        return sub_1405c7120(((struct s_140321750_0 *)(v1->f0x20_64)), v1->f0x68_32);
    }
    v2 = (struct s_1405c75c0_0 *)sub_14050c960(a1, a2);
    if (v2 == NULL) {
        return 0;
    }
    return sub_1405c75c0(v2);
}

int8_t sub_1405c7120(struct s_14050c810_0 *a1, uint32_t a2)
{
    struct s_1405c7120_32 *v1;
    uint8_t v2;

    v1 = (struct s_1405c7120_32 *)sub_14050c810(a1, a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0xb18_32 != 0;
    }
    return v2;
}

int8_t sub_1405c7150(struct s_1405c7150_0 *a1)
{
    struct s_1405c7150_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((uint8_t)sub_1451e71c0(((struct class_1461f6560 *)(a1->f0x28_64))) == 0), 1)) {
        v1 = (struct s_1405c7150_32 *)a1->f0x28_64;
        if (__builtin_expect(!!((uint8_t)sub_144fdeb10(((struct s_14012d550_32 *)(v1->f0x58_64))) == 0), 1)) {
            v2 = sub_1405c7190(((struct s_140003730_35 *)(v1)));
            return (uint8_t)v2 ^ 1;
        }
    }
    return 0;
}

int8_t sub_1405c7190(struct s_1405c7190_0 *a1)
{
    bool v1;

    v1 = as_f32((uint32_t)((uint32_t (*)(FD_ANYARGS))sub_1405c71c0)(((struct s_1400aee10_36 *)(a1)), a1->f0x18_32)) == 0.0f;
    return v1;
}

void sub_1405c71c0(struct s_1405c71c0_0 *a1, uint32_t a2)
{
    float v1, v2;

    v1 = as_f32((uint32_t)sub_1405c7210(((struct s_1405c7210_0 *)(a1)), a2));
    if (0.0f > v1) {
        return;
    }
    v2 = a1->f0x24_f32;
    return;
}

float sub_1405c7210(struct s_1405c7210_0 *a1, uint32_t a2)
{
    struct s_1405c7210_32 *v1;
    uint32_t v2;
    uint32_t local_2c;

    if (a2 == 0) {
        return -1.0f;
    }
    v1 = (struct s_1405c7210_32 *)a1->f0x48_64;
    if (v1 == NULL || v1->f0x18_64 == 0 || a1->f0x14_32 == -1) {
        v2 = 0xbf800000;
    } else if ((uint8_t)sub_1405c7280(a1) == 0) {
        v2 = 0xbf800000;
    } else {
        sub_140577d00(&local_2c, a2);
        v2 = as_u32((float)(int64_t)(uint64_t)local_2c * 0.016666668f);
    }
    return as_f32(v2);
}

int8_t sub_1405c7280(struct s_1405c7280_0 *a1)
{
    struct s_1405c7280_32 *v1;
    uint32_t v2;
    uint8_t v3;
    struct s_1405c7280_34 *v4;
    struct s_1405c7280_36 *v5;

    v1 = (struct s_1405c7280_32 *)a1->f0x48_64;
    v2 = a1->f0x10_32;
    if (__builtin_expect(!!(v2 >= *(uint32_u *)(v1->f0x18_64 + 116)), 0)) {
        v3 = 0;
    } else {
        v4 = (struct s_1405c7280_34 *)sub_145309310(v2, ((struct s_14012d550_32 *)(v1)));
        if (v4 == NULL) {
            v3 = 1;
        } else {
            v5 = ((struct s_140006c10_32 *)(*(ptr_u *)(v4->f0x8_64 + 88)));
            v3 = a1->f0x14_32 < v5->f0xc_32;
        }
    }
    return v3;
}

int32_t sub_1405c72d0(struct s_1405c72d0_0 *a1)
{
    struct s_1405c72d0_32 *v1;
    struct s_1405c72d0_33 *v2;
    uint32_t v3, v5, v7, v8;
    struct s_1405c72d0_34 *v4;
    struct s_1405c72d0_37 *v6;
    struct s_1405c72d0_38 *v9;

    if ((a1->f0xd0_32 & 0x1f80000) != 0x180000) {
        return 0;
    }
    v1 = (struct s_1405c72d0_32 *)a1->f0x740_64;
    if (v1 != NULL) {
        if ((int32_t)v1->f0xa0_32 < 3) {
            return 0;
        }
        if (__builtin_expect(!!((a1->f0xb74_8 & 2) != 0), 0)) {
            if ((uint8_t)sub_140e23c20(v1->f0x90_32, v1->f0x94_32) != 0) {
                return 0;
            }
        } else if ((uint8_t)sub_1405c74f0(v1) == 0) {
            return 0;
        }
        v2 = ((struct s_140521f40_32 *)(*(ptr_u *)(a1->f0x740_64 + 1184)));
        if (v2 == NULL || (v2->f0x44_8 & 4) == 0) {
            return 0;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_140e21350(a1->f0x6a0_32) != 0), 0)) {
        return 0;
    }
    v3 = a1->f0xb18_32;
    if (v3 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_1405c75b0(v3) == 0), 0)) {
            if (a1->f0xb10_32 != 3) {
                return 0;
            }
            if ((uint8_t)sub_140e5e590(v3) != 0) {
                return 0;
            }
        }
    }
    v4 = (struct s_1405c72d0_34 *)sub_1454c5750(a1);
    if (v4 != NULL && (v4->f0x40_8 & 0x20) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1405c74a0(a1, 0) == 0) {
        return 0;
    }
    if (a1->f0x4e0_32 <= 1) {
        if (((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0) == 0) {
            return 0;
        }
    }
    v5 = *(uint32_u *)(a1->f0x10_64 + 156);
    v6 = (struct s_1405c72d0_37 *)sub_1405c7460(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v5) + 1640))));
    if (v6 == NULL) {
        return 1;
    }
    v7 = v6->f0xd0_32;
    v8 = v7 & 0x7ff;
    if ((v8 != 267 && v8 != 268) || (v7 & 0x1fc0000) != 0) {
        return 1;
    }
    v9 = (struct s_1405c72d0_38 *)sub_144f12500(v5);
    if (v9 == NULL) {
        return 1;
    }
    if ((v9->f0x215_8 & 0x40) != 0) {
        return 1;
    }
    return 0;
}

uint64_t sub_1405c7460(struct s_1405c7460_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x10_32;
    if (v1 != -1) {
        return ((uint64_t)(sub_1405c7470(a1, v1)));
    }
    return 0;
}

struct s_1405c7470_16 *sub_1405c7470(void *a1, uint32_t a2)
{
    struct s_1405c7470_16 *v1, *v2;

    v1 = ((struct s_1405c7470_16 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)a2 << 3) + 32)));
    if (v1 == NULL) {
        return NULL;
    }
    while (v1->f0x68_32 != 0) {
        v2 = (struct s_1405c7470_16 *)v1->f0x20_64;
        if (v2 == NULL) break;
        v1 = v2;
    }
    return v1;
}

int32_t sub_1405c74a0(struct s_1405c74a0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    int32_t v2;
    uint32_t v3;

    v1 = a2;
    v2 = a1->f0xd0_32 << 7;
    v3 = v2 >> 25;
    if (v3 != 6) {
        if (v3 != 5) {
            return (v1 & 0xffffffffffffff00) | (uint8_t)(v2 > 201326591);
        }
    } else if ((a1->f0xb72_8 & 1) == 0) {
        v1 = (v1 & 0xffffffffffffff00) | (uint8_t)(a1->f0x740_64 == 0);
    } else {
        v1 = (v1 & 0xffffffffffffff00) | 1;
    }
    return v1;
}

int8_t sub_1405c74f0(struct s_1405c74f0_0 *a1)
{
    uint32_t v1;
    uint32_t local_14;

    if (a1->f0x4a0_64 != 0) {
        sub_1405c7540(a1->f0x90_32, a1->f0x94_32, &local_14);
        v1 = local_14;
        if (v1 != 0) {
            return *(uint32_u *)(a1->f0x4a0_64 + 8) == v1;
        }
    }
    return 0;
}

void sub_1405c7540(uint32_t a1, uint32_t a2, void *a3)
{
    uint32_t local_38;
    uint32_t local_34;
    uint8_t local_30[16];

    if (a1 != 0) {
        sub_140073530(((struct class_14670d520 *)(local_30)), a1, a2);
        sub_14315c680(((struct s_140014c20_0 *)(local_30)), a3);
        if (*(uint32_u *)a3 != 0) {
            sub_14315c5e0(((struct class_14670d520 *)(local_30)), &local_34);
            sub_143160af0(((struct class_1463cdd30 *)(local_30)), &local_38);
            if (local_34 == local_38) {
                return;
            }
        }
    }
    *(uint32_u *)a3 = 0;
    return;
}

int8_t sub_1405c75b0(uint32_t a1)
{
    return (a1 == 24) | (a1 == 18);
}

int8_t sub_1405c75c0(struct s_1405c75c0_0 *a1)
{
    struct s_1405c75c0_32 *v1;
    uint32_t v2, v4, v5;
    struct s_1405c75c0_33 *v3;
    uint64_t v6;

    v1 = (struct s_1405c75c0_32 *)sub_14050c730(((struct s_14050c730_0 *)(a1->f0x20_64)), a1->f0x68_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_1405c7120(((struct s_140321750_0 *)(v1->f0x20_64)), v1->f0x68_32) == 0) {
            return 0;
        }
    }
    v2 = a1->f0x158_32;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
        v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
        if ((v2 ^ v4) <= 0x1ffff) {
            v5 = v3->f0x30_32;
            if ((v4 & v5) == v5 && v3->f0x0_64 != 0) {
                return 0;
            }
        }
    }
    if (a1->f0x3c8_8 != 0) {
        return 0;
    }
    v6 = sub_141802bf0(a1->f0x120_32);
    if (__builtin_expect(!!((uint8_t)v6 == 0 && a1->f0x410_8 != 1), 1)) {
        return 0;
    }
    if (__builtin_expect(!!((a1->f0x3c6_8 & 4) != 0 && a1->f0x411_8 != 1), 0)) {
        return 0;
    }
    return 1;
}

int32_t sub_1405c7670(struct s_1405c7670_0 *a1, struct s_1405c7670_1 *a2)
{
    uint64_t v1, v4;
    void *v2;
    struct s_1405c7670_32 *v3;
    uint128_t v5, v8, v11, v13;
    struct s_1405c7670_33 *v6;
    uint32_t v7;
    float v9, v10, v12;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[8];
    uint8_t local_68[16];

    v1 = ((uint64_t)(sub_140fc33d0(a1)));
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    if (*(uint8_t *)(v1 + 208) != 1) {
        return 0;
    }
    v2 = (void *)(v1 + 96);
    if ((uint8_t)sub_145311e60(v2) != 0 && *(uint8_t *)(v1 + 228) == 0) {
        v3 = (struct s_1405c7670_32 *)a1->f0x10_64;
        v4 = ((uint64_t)(sub_144d9f7c0(v3->f0x9c_32)));
        if (v4 != 0) {
            *(uint128_t *)local_68 = 0;
            sub_144ff9ef0(((struct class_1464029b0 *)(v2)), local_68, 0);
            local_88 = *(uint128_t *)(((char *)((void *)v3)) + 112);
            sub_144dc3790(&local_88, local_78);
            v5 = atan2f(*(float_u *)local_78 - *(float_u *)local_68, *(float_u *)&local_68[4] - *(float_u *)&local_78[4]);
            v6 = (struct s_1405c7670_33 *)sub_144ecfea0(((void *)(v4)));
            local_98 = *(uint128_t *)v6;
            v7 = v6->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_98, v7, 1,   &v8);
            v9 = as_f32((uint32_t)v5) - as_f32((uint32_t)v8);
            v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v9), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v11 = fmodf(v10 + v9, 6.2831855f);
            v12 = as_f32((uint32_t)v11) - v10;
            v13 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v12 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v11, as_u32(v12), 0, 32));
            if (f32_max_x86(as_f32((uint32_t)(v13 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v13)) >= *(float_u *)(g_146171078 + ((uint64_t)(a2->f0x10_8 == 0) << 2))) {
                return 0;
            }
            a1 = NULL;
        }
        return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    }
    return 0;
}

int8_t sub_1405c7800(uint32_t a1, uint8_t a2)
{
    return ((a1 & 0x1fc0000) == 0x40000) & a2;
}

int8_t sub_1405c7820(struct s_1405c7820_0 *a1)
{
    uint32_t v1;
    struct s_1405c7820_32 *v2;

    v1 = a1->f0xd0_32 & 0x1fc0000;
    if (__builtin_expect(!!(v1 != 0x80000), 1)) {
        return 0;
    }
    if (a1->f0x68_32 == 0) {
        v2 = (struct s_1405c7820_32 *)(uint64_t)v1;
    } else {
        v2 = (struct s_1405c7820_32 *)a1->f0x20_64;
        if (v2 != NULL && (v2->f0xd0_32 & 0x7ff) == 123) {
            v2 = (struct s_1405c7820_32 *)sub_1405c7870(((struct class_14651ad40 *)(v2->f0x20_64)), v2->f0x68_32);
            if ((uint8_t)(uint64_t)v2 != 0) {
                return 0;
            }
        }
    }
    return 1;
}

int32_t sub_1405c7870(struct s_1408fb9c0_0 *a1, uint32_t a2)
{
    struct s_1405c7870_32 *v1;

    v1 = (struct s_1405c7870_32 *)sub_1408fb9b0(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1405c70d0(((struct s_14050c730_0 *)(v1->f0x20_64)), v1->f0x68_32);
}
