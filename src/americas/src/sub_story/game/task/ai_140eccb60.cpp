#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/audio/audio_1400f8220.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/animation/animation_14036c0a0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/task/ai_14050c660.h"
#include "americas/src/sub_story/game/peds/peds_14050c810.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/audio/audio_1407a4c20.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/control/control_1408d04d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408faca0.h"
#include "americas/src/sub_story/game/task/ai_1408fc720.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/physics/physics_1409df720.h"
#include "americas/src/sub_story/game/camera/camera_140a11da0.h"
#include "americas/src/sub_story/game/audio/audio_140a11e10.h"
#include "americas/src/sub_story/game/task/ai_140a12410.h"
#include "americas/src/sub_story/game/audio/audio_140a2eec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87450.h"
#include "americas/src/sub_story/game/audio/audio_140be9ec0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2f8e0.h"
#include "americas/src/sub_story/game/control/control_140d26d90.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/task/ai_140ece7b0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/frontend/frontend_141058e20.h"
#include "americas/src/sub_story/game/task/ai_1411dd820.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/task/ai_14170d360.h"
#include "americas/src/sub_story/game/task/ai_141a88c70.h"
#include "americas/src/sub_story/game/peds/peds_142d70550.h"
#include "americas/src/sub_story/game/task/ai_1433b8f40.h"
#include "americas/src/sub_story/game/camera/camera_1433ce990.h"
#include "americas/src/sub_story/game/camera/camera_1433ceb10.h"
#include "americas/src/sub_story/game/task/ai_1433ceba0.h"
#include "americas/src/sub_story/game/camera/camera_1433cecc0.h"
#include "americas/src/sub_story/game/audio/audio_1433ced10.h"
#include "americas/src/sub_story/game/camera/camera_1433ceed0.h"
#include "americas/src/sub_story/game/camera/camera_1433cef00.h"
#include "americas/src/sub_story/game/camera/camera_1433cef10.h"
#include "americas/src/sub_story/game/camera/camera_1433cf1e0.h"
#include "americas/src/sub_story/game/task/ai_1433cf250.h"
#include "americas/src/sub_story/game/camera/camera_1433cf300.h"
#include "americas/src/sub_story/game/camera/camera_1433cf360.h"
#include "americas/src/sub_story/game/camera/camera_1433cfd50.h"
#include "americas/src/sub_story/game/camera/camera_1433e6f50.h"
#include "americas/src/sub_story/game/peds/peds_1433f3130.h"
#include "americas/src/sub_story/game/task/ai_1438b2f30.h"
#include "americas/src/sub_story/game/task/ai_1438b2f40.h"
#include "americas/src/sub_story/game/task/ai_1438bde10.h"
#include "americas/src/sub_story/game/camera/camera_1438cf6b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144e66b30.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/camera/camera_144f8cb60.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/audio/audio_14522cfa0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a20.h"
#include "americas/src/sub_story/game/streaming/streaming_1454167c0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/system/system_1456e0320.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14571ff00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145720130.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145720540.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145720830.h"

int32_t class_1463fba30::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!((int32_t)a2 >= 0), 0)) {
        if (__builtin_expect(!!(a2 == 4), 1)) {
            if (__builtin_expect(!!(a3 == 1), 1)) {
                sub_140ecce30(this);
                return 0;
            }
            if (a3 != 0) {
                if (a3 != 2) {
                    return 0;
                }
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            sub_140ecd460(this);
            return 0;
        }
        if (a2 > 13) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_140ecd5b0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_140ecd3d0(this);
            return 0;
        case 1:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1433ceb10(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_1433ce990(this);
            return 0;
        case 2:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1433cecc0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1433ceba0(this);
            return 0;
        case 3:
            if (a3 == 2) {
                sub_1433cef00(this);
                return 0;
            }
            if (a3 == 1) {
                sub_1433ceed0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1433ced10(this);
            return 0;
        case 4:
            return 1;
        case 5:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1433cf1e0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1433cef10(this);
            return 0;
        case 6:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1433cf300(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            ((void (*)(FD_ANYARGS))sub_1433cf250)(this);
            return 0;
        case 7:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_1433cf6d0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1408d0550(((struct class_1463ca1c0 *)(this)));
            return 0;
        case 8:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1433cf690(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1433cf360(this);
            return 0;
        case 9:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1433cf940(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1433cf720(this);
            return 0;
        case 10:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1433cf9d0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1433cf970(this);
            return 0;
        case 11:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1433cf940(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_1433cfa40(this);
            return 0;
        case 12:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1433cfbc0(((struct class_1463fa7c0 *)(this)));
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1408d0550(((struct class_1463ca1c0 *)(this)));
            return 0;
        case 13:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) == 0) {
        v1 = 0;
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        return v1;
    }
    return 0;
}

void sub_140ecce30(struct class_1463fba30 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_140eccec0(a1);
    if (__builtin_expect(!!(a1->f0x270_8 == 1 && a1->f0x278_8 == 0), 0)) {
        sub_1408fba50(((struct s_140321750_0 *)(a1->f0x20_64)), a1->f0x68_32, 3);
    }
    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) != 0) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 13);
    }
    sub_144ecf9b0(); return;
}

int8_t sub_140eccea0(struct s_140eccea0_0 *a1, uint32_t a2)
{
    uint8_t v1;
    struct s_140eccea0_32 *v2;

    v1 = 1;
    if (a1->f0x68_32 > a2) {
        v2 = ((struct s_14036c0e0_0 *)(*(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)a2 << 3) + 32)));
        if (v2 != NULL) {
            v1 = (v2->f0xc0_8 & 2) >> 1;
        }
    }
    return v1;
}

void sub_140eccec0(struct class_1463fba30 *a1)
{
    uint32_t v1, v5, v6, v7, v8, v9;
    struct s_140eccec0_33 *v2;
    struct s_140eccfb0_0 *v3;
    void *v4;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_140eccec0_33 *)sub_144e23bb0(v1);
    v3 = (struct s_140eccfb0_0 *)sub_14050c810(((struct s_140321750_0 *)(a1->f0x20_64)), a1->f0x68_32);
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(v1) != 0), 0)) {
        return;
    }
    if (__builtin_expect(!!(v2 == NULL || v3 == NULL), 0)) {
        return;
    }
    v4 = ((char *)((void *)v2)) + 112;
    if (__builtin_expect(!!((uint8_t)sub_140eccfb0(v3, ((struct s_1401aded0_32 *)(v4))) != 0), 0)) {
        sub_140ece200(a1, ((struct s_140ece200_1 *)(v3)), ((struct s_140ece200_2 *)(v4)));
        v5 = v2->f0x114_32;
        if (v5 <= 1) {
            v2->f0x114_32 = 2;
            v6 = *(uint32_u *)&g_14abbef40;
            v2->f0x134_32 = v6;
            v7 = v6;
            v8 = v6;
            goto L_b11;
        }
        v9 = v5;
    } else {
        v9 = v2->f0x114_32;
    }
    if (__builtin_expect(!!(v9 != 2), 1)) {
        sub_140ecd140(((struct s_140a12300_0 *)(v4)), (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(sub_140ecd030(a1) != 0)); return;
    }
    v7 = *(uint32_u *)&g_14abbef40;
    v8 = v2->f0x134_32;
L_b11:
    if (v7 - v8 < 2001) {
        sub_140ecd140(((struct s_140a12300_0 *)(v4)), (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(sub_140ecd030(a1) != 0)); return;
    }
    sub_140a12410(((struct s_140a12300_0 *)(v4)));
    sub_140ecd140(((struct s_140a12300_0 *)(v4)), (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(sub_140ecd030(a1) != 0)); return;
}

int32_t sub_140eccfb0(struct s_140eccfb0_0 *a1, struct s_140eccfb0_1 *a2)
{
    uint32_t v1, v4, v5;
    uint8_t v2;
    uint64_t v3, v6;
    uint8_t local_b8[92];

    v1 = a1->f0xd0_32;
    v2 = a1->f0xb72_8;
    v3 = sub_1454167c0(v1, a1->f0x6a0_32, 0);
    v4 = a2->f0xa0_32;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_b8))->ctor(((struct class_1461bf888 *)(((char *)((void *)a2)) + 16)), (uint64_t)(0));
    if (__builtin_expect(!!((uint8_t)v3 != 0 || (v2 & 4) == 0), 1)) {
        v5 = 0;
    } else {
        v6 = ((int8_t (*)(FD_ANYARGS))sub_1451565c0)(*(uint32_u *)&local_b8[64], *(uint32_u *)&local_b8[88], 0);
        v5 = ((uint64_t)(uint32_t)v6 & 0xffffffffffffff00) | (((uint8_t)v6 ^ 1) & (v4 == 0));
    }
    return v5;
}

void *sub_140ecd030(struct class_1463fba30 *a1)
{
    struct s_140ecd030_32 *v1;
    int32_t v2, v4, v7;
    uint64_t v3, v5, v8, v9;
    struct s_140ecd030_33 *v6;
    uint8_t local_128[296];

    v1 = (struct s_140ecd030_32 *)sub_140ecd0f0(a1);
    if (v1 != NULL) {
        if ((v1->f0xd0_32 & 0x7ff) != 123) {
            return (void *)v1;
        }
        v2 = v1->f0x68_32;
        if (v2 < 1) {
            return (void *)v1;
        }
        v3 = (int64_t)v2 + 1;
        v4 = 0;
        do {
            v5 = *(uint64_u *)(((char *)((void *)v1)) + (v3 << 3) + 16);
            if (v5 != 0) {
                *(uint64_u *)(local_128 + ((int64_t)v4 << 3) + 32) = v5;
                v4 = v4 + 1;
            }
            v3 = v3 - 1;
        } while (v3 > 1);
        if (v4 == 0) {
            return (void *)v1;
        }
        for (;;) {
            v6 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_128 + ((int64_t)v4 << 3) + 24)));
            if ((v6->f0xd0_32 & 0x7ff) == 119) break;
            v7 = v6->f0x68_32;
            v4 = v4 - 1;
            if (v7 < 1) goto continue_b15;
            v8 = (int64_t)v7 + 1;
            do {
                v9 = *(uint64_u *)(((char *)((void *)v6)) + (v8 << 3) + 16);
                if (v9 != 0) {
                    *(uint64_u *)(local_128 + ((int64_t)v4 << 3) + 32) = v9;
                    v4 = v4 + 1;
                }
                v8 = v8 - 1;
            } while (v8 > 1);
        continue_b15:
            if (v4 == 0) {
                return (void *)v1;
            }
        }
        v1 = (struct s_140ecd030_32 *)v6;
    }
    return (void *)v1;
}

void *sub_140ecd0f0(struct class_1463fba30 *a1)
{
    struct class_1463fba30 *v1;

    if (a1->f0x18_64 == 0) {
        return NULL;
    }
    v1 = a1;
    do {
        v1 = (struct class_1463fba30 *)v1->f0x18_64;
        if (v1 != NULL) continue;
        do {
            a1 = (struct class_1463fba30 *)a1->f0x18_64;
            if (__builtin_expect(!!(a1 == NULL), 1)) {
                return NULL;
            }
        } while ((a1->f0xd0_32 & 0x7ff) != 119);
        v1 = a1;
        break;
    } while ((v1->f0xd0_32 & 0x7ff) != 123);
    return (void *)v1;
}

void sub_140ecd140(struct s_140ecd140_0 *a1, uint32_t a2)
{
    struct s_140ecd140_32 *v1;
    uint32_t v2, v9, v11;
    struct s_140ecd140_33 *v3;
    void *v4;
    struct s_14529f360_0 *v5;
    struct s_140ecd140_35 *v6;
    struct s_144e2d5a0_0 *v7;
    bool v8;
    struct s_140ecd140_37 *v10;
    uint8_t local_cc[4];
    uint8_t local_c8[92];

    v1 = (struct s_140ecd140_32 *)a1->f0xe0_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_140ecd140_33 *)sub_144fa1860(v2);
    if (a1->f0xa0_32 == 0) {
        return;
    }
    if (__builtin_expect(!!(a1->f0x0_64 == 0), 1)) {
        v4 = ((char *)((void *)a1)) + 16;
        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_c8))->ctor(((struct class_1461bf888 *)(v4)));
        if ((uint8_t)sub_1451565c0(*(uint32_u *)&local_c8[64], *(uint32_u *)&local_c8[88]) != 0) {
            v5 = (struct s_14529f360_0 *)sub_144dd79f0(v2);
            if (v5 != NULL) {
                ((struct class_1461bf888 *)((struct class_1461bf888 *)local_c8))->ctor(((struct class_1461bf888 *)(v4)));
                if (__builtin_expect(!!((uint8_t)sub_1407fb410(v5, ((struct class_1461bf888 *)(local_c8))) == 0), 1)) {
                    v6 = (struct s_140ecd140_35 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v2) + 1616))), 114);
                    if (__builtin_expect(!!(v6 == NULL), 0)) {
                        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_c8))->ctor(((struct class_1461bf888 *)(v4)));
                        v7 = (struct s_144e2d5a0_0 *)sub_140922090(v5, ((struct class_1461bf888 *)(local_c8)));
                        v8 = 0.0f >= as_f32((uint32_t)sub_144e2d5a0(v7, ((struct s_1400016d0_33 *)(a1->f0xe0_64)), local_cc, 0, 0));
                        if (__builtin_expect(!!((((uint8_t)a2 ^ 1) | v8) != 0), 0)) {
                            if (v8) goto L_b11;
                            sub_140a12410(a1);
                            return;
                        }
                    } else {
                        if ((v6->f0xb72_8 & 4) == 0) {
                            if ((uint8_t)a2 != 0) goto L_b11;
                            sub_140a12410(a1);
                            return;
                        }
                        if (__builtin_expect(!!((uint8_t)sub_1454167c0(v6->f0xd0_32, v6->f0x6a0_32, 0) == 0), 1)) {
                            v3->f0xe64_8 = v3->f0xe64_8 | 4;
                            goto L_b11;
                        }
                    }
                    if (a1->f0xe8_8 == 0) {
                        v3->f0xe64_8 = v3->f0xe64_8 | 4;
                    }
                L_b11:
                    if (a1->f0xa4_32 == 5) {
                        return;
                    }
                    sub_140ecd9b0(a1);
                    v9 = *(uint32_u *)(a1->f0xe0_64 + 156);
                    if ((a1->f0xa4_32 & 0xfffffffd) != 4) {
                        if (__builtin_expect(!!((uint8_t)sub_1403e7e90(v9) != 0), 0)) {
                            a1->f0xa4_32 = 5;
                            return;
                        }
                        if (a1->f0xa4_32 == 3) goto L_b19;
                        return;
                    }
                    v10 = (struct s_140ecd140_37 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v9) + 1616))), 114);
                    if (v10 == NULL || (v10->f0xb72_8 & 4) == 0) {
                        return;
                    }
                    if ((uint8_t)sub_140ecd920(a1, ((struct class_1463fbe50 *)(v10))) != 0) {
                        return;
                    }
                    a1->f0xa4_32 = 5;
                    a1->f0xe8_8 = 0;
                    return;
                }
            }
        }
        if (a1->f0xa4_32 == 2) {
            return;
        }
        sub_140a12410(a1);
        return;
    }
    sub_140ecd9b0(a1);
    v11 = a1->f0xa4_32;
    if (__builtin_expect(!!((v11 & 0xfffffffd) == 4), 1)) {
        return;
    }
    if (v11 != 3) {
        return;
    }
L_b19:
    if (*(uint32_u *)&g_14abbef40 - a1->f0xc4_32 >= 3001) {
        a1->f0xa4_32 = 5;
    }
    return;
}

void sub_140ecd3d0(struct class_1463fba30 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_140ecd3d0_32 *v2;
    void *v6;
    uint16_t v7;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x228_32;
    if (v1 == 0x1ffff) {
        sub_144ecf9b0(); return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if (__builtin_expect(!!((v1 ^ v4) > 0x1ffff), 1)) {
        sub_144ecf9b0(); return;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        sub_144ecf9b0(); return;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 != NULL) {
        if (a1->f0x258_16 == 0) {
            v7 = (uint16_t)sub_140a2f020(*(uint16_u *)(((char *)(v6)) + v3 * v2->f0x8_32 + 76));
            if (a1->f0x258_16 != v7) {
                a1->f0x258_16 = v7;
            }
        }
    }
    sub_144ecf9b0(); return;
}

void sub_140ecd460(struct class_1463fba30 *a1)
{
    struct s_140ecd460_32 *v1;
    uint32_t v2, v5, v6, v7;
    struct s_140a87760_3 *v3;
    struct s_140ecd460_33 *v4;
    struct s_1452dfc40_1 *v8, *v13;
    uint64_t v9;
    uint16_t v10;
    struct s_140ecd460_34 *v11;
    uint8_t v12;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_140ecd460_32 *)sub_14050c810(((struct s_140321750_0 *)(a1->f0x20_64)), a1->f0x68_32);
    if (__builtin_expect(!!(v1 == NULL || (v1->f0x59c_8 & 0x20) == 0), 0)) {
        v2 = a1->f0x228_32;
        if (v2 == 0x1ffff) {
            v3 = NULL;
        } else {
            v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
            v5 = v2 & 0x1ffff;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
            if ((v2 ^ v6) > 0x1ffff) {
                v3 = NULL;
            } else {
                v7 = v4->f0x30_32;
                if ((v6 & v7) != v7) {
                    v3 = NULL;
                } else {
                    v3 = (struct s_140a87760_3 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
                }
            }
        }
        v8 = (struct s_1452dfc40_1 *)a1->f0x118_64;
        if (v8 == NULL) {
            if (v3 == NULL) {
                sub_144ecf9b0(); return;
            }
            v9 = sub_144e66bb0(a1->f0x258_16);
            v10 = a1->f0x258_16;
            if (__builtin_expect(!!((uint8_t)v9 == 0), 0)) {
                v11 = (struct s_140ecd460_34 *)sub_1433cfe00(v3, v10);
                v12 = a1->f0x290_8;
                if (v12 == 1) {
                    v11->f0x19c_8 = v11->f0x19c_8 | 8;
                    if (v12 != 0) {
                        a1->f0x290_8 = 0;
                    }
                }
            } else {
                v11 = (struct s_140ecd460_34 *)sub_1433cfd50(v3, v10, 4);
            }
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0);
        } else {
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), v8, 0);
            if (a1->f0x118_64 != 0) {
                sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
                v13 = (struct s_1452dfc40_1 *)a1->f0x118_64;
                if (v13 != NULL) {
                    sub_1452dfd90(((struct s_1400016d0_33 *)(v13)), ((char *)((void *)a1)) + 280);
                }
                a1->f0x118_64 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
            }
        }
    }
    sub_144ecf9b0(); return;
}

void sub_140ecd5b0(struct class_1463fba30 *a1)
{
    uint16_t v1, v12;
    uint64_t v2, v25;
    struct s_140ecd5b0_32 *v3;
    uint32_t v4, v5, v7, v8, v10, v16, v19, v20, v21, v24, v26, v28;
    struct s_140ecd5b0_39 *v6;
    struct s_140ecd5b0_38 *v9;
    struct s_140ecd5b0_33 *v11;
    struct s_140ecd5b0_34 *v13;
    struct s_140ecd5b0_40 *v14;
    struct s_140ecd5b0_35 *v15;
    uint8_t v17;
    struct s_140ecd5b0_36 *v18;
    void *v22, *v23, *v29;
    struct s_140ecd5b0_37 *v27;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = a1->f0x258_16;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = 13;
    } else {
        v3 = (struct s_140ecd5b0_32 *)a1->f0x10_64;
        if (__builtin_expect(!!((uint8_t)sub_144e66bb0(v1) != 0), 0)) {
            v4 = v3->f0x9c_32;
            if (__builtin_expect(!!(sub_144dd7510(v4) != 0), 0)) {
                v2 = 4;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2);
                sub_144ecf9b0(); return;
            }
            v5 = a1->f0x1d0_32;
            if (((void * (*)(FD_ANYARGS))sub_144f8cb60)(v5, 4)   == 0) {
                v6 = (struct s_140ecd5b0_39 *)sub_144dd7540(v4);
                if (v6 == NULL) {
                    v7 = v5;
                } else {
                    sub_14145ef00(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 448)), ((void *)(v6->f0x898_64)));
                    v7 = a1->f0x1d0_32;
                }
            } else {
                v7 = v5;
            }
            v2 = ((uint64_t)(sub_144f8cb60(v7) == 0) << 3) + 5;
        } else if ((uint8_t)sub_140ecd890(a1->f0x258_16) != 0) {
            v8 = a1->f0x200_32;
            if (__builtin_expect(!!(sub_144f3a220(v8) == 0), 0)) {
                v9 = (struct s_140ecd5b0_38 *)sub_144dd7540(v3->f0x9c_32);
                if (v9 == NULL) {
                    v10 = v8;
                } else {
                    sub_1433bbc00(((struct s_1400ff690_0 *)(((char *)((void *)a1)) + 496)), v9->f0x8e8_64);
                    v10 = a1->f0x200_32;
                }
            } else {
                v10 = v8;
            }
            v2 = ((uint64_t)(sub_144f3a220(v10) == 0) << 2) + 9;
        } else {
            v11 = (struct s_140ecd5b0_33 *)a1->f0x118_64;
            if (__builtin_expect(!!(v11 != NULL && (v11->f0xd0_32 & 0x7ff) == 114), 1)) {
                v12 = v11->f0x598_64;
                if (((uint8_t)v12 & 0x40) != 0) {
                    v2 = 4;
                    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2);
                    sub_144ecf9b0(); return;
                }
                if (!((v12 >> 8) & 1)) {
                    v13 = (struct s_140ecd5b0_34 *)v11->f0x740_64;
                    if (__builtin_expect(!!(v13 != NULL), 0)) {
                        if (v13->f0x309_8 != 0) goto L_140ecd652;
                        v14 = (struct s_140ecd5b0_40 *)v13->f0x4a0_64;
                        if (v14 != NULL) {
                            if ((int8_t)v12 > -1 || v14->f0x14_32 != 0) goto L_140ecd652;
                            v2 = 4;
                            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2);
                            sub_144ecf9b0(); return;
                        }
                    }
                }
                if ((int8_t)v12 < 0) {
                    v2 = 4;
                    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2);
                    sub_144ecf9b0(); return;
                }
            }
        L_140ecd652:
            if ((uint8_t)sub_140ecdd20(a1) != 0) {
                v2 = 8;
            } else {
                v15 = (struct s_140ecd5b0_35 *)sub_144dd7510(v3->f0x9c_32);
                v16 = a1->f0x228_32;
                if (__builtin_expect(!!(v16 == 0x1ffff), 0)) {
                    v17 = 0;
                } else {
                    v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
                    v19 = v16 & 0x1ffff;
                    v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
                    if ((v16 ^ v20) > 0x1ffff) {
                        v17 = 0;
                    } else {
                        v21 = v18->f0x30_32;
                        if ((v20 & v21) != v21) {
                            v17 = 0;
                        } else {
                            v22 = (void *)v18->f0x0_64;
                            if (v22 == NULL) {
                                v17 = 0;
                            } else {
                                v23 = ((char *)(v22)) + v19 * v18->f0x8_32;
                                v24 = *(uint32_u *)(((char *)(v23)) + 72);
                                if (v24 == 0) {
                                    v17 = 0;
                                } else {
                                    v25 = 0;
                                    for (;;) {
                                        v26 = *(uint32_u *)(((char *)(v23)) + (v25 << 2) + 40);
                                        if ((v26 & 0x3f8000) == 0x130000) break;
                                        v25 = v25 + 1;
                                        if (v24 == v25) {
                                            v17 = 0;
                                            goto L_b21;
                                        }
                                    }
                                    v27 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f7c0));
                                    v28 = v26 & 0x7fff;
                                    v29 = (void *)v27->f0x0_64;
                                    if (((v29 == NULL) | ((~*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2)) & v27->f0x30_32) != 0)) != 0) {
                                        v17 = 0;
                                    } else {
                                        v17 = *(int32_u *)(((char *)(v29)) + v28 * v27->f0x8_32) > -1;
                                    }
                                }
                            }
                        }
                    }
                }
            L_b21:
                if (__builtin_expect(!!(v15 == NULL || v17 != 0), 1)) {
                    if ((uint8_t)sub_140ecdde0(a1) == 0) {
                        v2 = 4;
                    } else {
                        v2 = 1;
                    }
                } else {
                    v2 = (uint32_t)((uint8_t)(v15->f0xfa_8 - 5) < 2) + 6;
                }
            }
        }
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2);
    sub_144ecf9b0(); return;
}

uint64_t sub_140ecd880(struct s_14546c920_0 *a1, uint32_t a2)
{
    return sub_14546c910(a1, a2);
}

int32_t sub_140ecd890(uint16_t a1)
{
    struct s_140ecd890_32 *v1;
    uint32_t v2, v3;

    v1 = ((struct s_1407a4c20_32 *)(*(ptr_u *)&g_14ab83d78));
    v2 = a1;
    v3 = v1->f0xc_32;
    if (v3 <= v2) {
        if (__builtin_expect(!!(v1->f0x9c_32 + v3 > v2), 0)) {
            return 0;
        }
    }
    return sub_140ecd8e0(sub_144f1ba00(v3, ((void *)(v1->f0x10_64)), a1));
}

int32_t sub_140ecd8e0(void *a1)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;

    if (a1 != NULL) {
        v1 = VCALL(a1, 1)(a1, 0x9b538d77);
        v2 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v1 != 0) {
            return v2;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0x6b356e40)   != 0) {
            return v2;
        }
    }
    return 0;
}

int32_t sub_140ecd920(struct s_140ecd920_0 *a1, struct class_1463fbe50 *a2)
{
    struct s_14075e560_0 *v1;
    struct s_140ecd920_32 *v2;
    struct s_140ecd920_33 *v3;
    uint32_t v4;
    struct s_140ecd920_34 *v5;
    uint128_t v6;
    uint16_t local_1a;

    local_1a = 0;
    v1 = (struct s_14075e560_0 *)((struct class_1463fbe50 *)(a2))->vf67(&local_1a);
    v2 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
    v3 = (struct s_140ecd920_33 *)sub_144f1ba00(v2->f0xc_32, ((void *)(v2->f0x10_64)), local_1a);
    v4 = ((uint64_t)&local_1a & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return v4;
    }
    if ((v3->f0x38_8 & 8) == 0) {
        return v4;
    }
    if (v1 == NULL) {
        v5 = (struct s_140ecd920_34 *)a1->f0xe0_64;
        v6 = atan2f(v5->f0x44_32, v5->f0x54_32);
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_14075e560)(v1,   &v6);
    }
    if ((uint8_t)sub_14571ff00(a1, v6) == 0) {
        v4 = 0;
    }
    return v4;
}

int8_t sub_140ecd9b0(struct s_140ecd9b0_0 *a1)
{
    struct s_140ecd9b0_32 *v1;
    struct s_140ecd9b0_33 *v2;
    struct s_140ecd9b0_37 *v3, *v4;
    void *v5;
    struct s_140ecd9b0_36 *v6;
    struct s_140e5d2f0_0 *v7;
    uint128_t local_d8;
    uint8_t local_c8[24];
    uint8_t local_b0[92];

    v1 = (struct s_140ecd9b0_32 *)a1->f0xe0_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if (a1->f0xa0_32 == 0) {
        return 0;
    }
    if (a1->f0xa4_32 - 4 <= 2) {
        return 0;
    }
    v2 = (struct s_140ecd9b0_33 *)a1->f0x0_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = (struct s_140ecd9b0_37 *)a1->f0x8_64;
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            v3 = (struct s_140ecd9b0_37 *)sub_144f97130(3840);
            if (v3 == NULL) {
                a1->f0x8_64 = 0;
                return 0;
            }
            v3->f0x0_64 = 0xffffffff;
            v3->f0x8_32 = 0;
            *(uint128_t *)(((char *)((void *)v3)) + 16) = 0;
            v3->f0x620_32 = 64;
            *(v256_u *)(((char *)((void *)v3)) + 1588) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
            *(v256_u *)(((char *)((void *)v3)) + 1620) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
            *(v256_u *)(((char *)((void *)v3)) + 1652) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
            *(v256_u *)(((char *)((void *)v3)) + 1684) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
            v3->f0x630_32 = 1;
            v3->f0x6b4_32 = 0;
            v3->f0xef0_32 = 0;
            a1->f0x8_64 = (uint64_t)v3;
        }
        if ((v2->f0x1c_8 & 4) == 0) {
            return 0;
        }
        if ((uint8_t)sub_1411dd820(v2, ((struct s_1411dd820_1 *)(v3))) == 0) {
            return 0;
        }
        v4 = (struct s_140ecd9b0_37 *)a1->f0x8_64;
        if (__builtin_expect(!!(v4->f0x4_32 != 1 || (int32_t)v4->f0x620_32 < 2), 0)) {
            a1->f0xa4_32 = 5;
            return 0;
        }
    } else {
        v5 = ((char *)((void *)a1)) + 16;
        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_b0))->ctor(((struct class_1461bf888 *)(v5)));
        if (__builtin_expect(!!((uint8_t)sub_1451565c0(*(uint32_u *)&local_b0[64], *(uint32_u *)&local_b0[88]) == 0), 1)) {
            return 0;
        }
        v6 = ((struct s_1402cac40_0 *)(*(ptr_u *)(*(uint64_u *)(sub_144da10f0(v1->f0x9c_32) + 1632) + 32)));
        if (v6 == NULL) {
            return 0;
        }
        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_b0))->ctor(((struct class_1461bf888 *)(v5)));
        if ((uint8_t)sub_1406d3bd0(v6->f0x178_32, *(uint32_u *)&local_b0[64]) == 0) {
            return 0;
        }
        v4 = (struct s_140ecd9b0_37 *)sub_140ecdbe0(a1, ((struct s_140ecdc40_2 *)(local_c8)));
        if ((uint8_t)(uint64_t)v4 == 0) {
            v7 = (struct s_140e5d2f0_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0xe0_64 + 156));
            if (v7 == NULL) {
                return 0;
            }
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_b0))->ctor(((struct class_1461bf888 *)(v5)));
            if ((uint32_t)sub_141059680(v7, ((struct class_1461bf888 *)(local_b0))) != 4) {
                return 0;
            }
            a1->f0xa4_32 = 6;
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_b0))->ctor(((struct class_1461bf888 *)(v5)));
            ((uint64_t (*)(FD_ANYARGS))sub_140e5d2f0)(v7, &local_d8, local_b0,   &v4);
            *(uint128_t *)(((char *)((void *)a1)) + 176) = local_d8;
            return 1;
        }
    }
    a1->f0xa4_32 = 4;
    return 1;
}

int32_t sub_140ecdbe0(struct s_140ecdbe0_0 *a1, struct s_140ecdc40_2 *a2)
{
    struct s_142d74fa0_0 *v1;

    v1 = (struct s_142d74fa0_0 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return sub_142d74fa0(v1, ((struct s_142d74fa0_1 *)(a2)));
    }
    if ((uint8_t)sub_1451565c0(a1->f0x50_32, a1->f0x68_32) == 0) {
        return 0;
    }
    return sub_140ecdc40(*(uint32_u *)(a1->f0xe0_64 + 156), ((struct s_1400df830_33 *)(((char *)((void *)a1)) + 16)), a2);
}

int8_t sub_140ecdc40(uint32_t a1, struct s_140ecdc40_1 *a2, struct s_140ecdc40_2 *a3)
{
    struct s_140ecdc40_34 *v1;
    struct s_140ecdc40_35 *v2;
    uint32_t v3;
    struct s_140ecdc40_36 *v4;

    v1 = ((struct s_140ecdc40_34 *)(*(ptr_u *)(*(uint64_u *)(sub_144da10f0(a1) + 1632) + 32)));
    if (v1 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 47))(v1)   == 0) {
        return 0;
    }
    if ((uint8_t)sub_1406d3bd0(v1->f0x178_32, a2->f0x40_32) == 0) {
        return 0;
    }
    if (v1->f0x68_32 != 0) {
        v2 = (struct s_140ecdc40_35 *)v1->f0x20_64;
        for (; v2 != NULL; v2 = ((struct s_140ecdc40_35 *)(v2->f0x20_64))) {
            if (VCALL(v2, 52)(v2)   == 0) break;
            v1 = (struct s_140ecdc40_34 *)VCALL(v2, 52)(v2);
            if (v2->f0x68_32 == 0) break;
        }
    }
    v3 = v1->f0xd0_32;
    if ((v3 & 0x7ff) == 238 || (int32_t)(v3 << 21) >> 21 == 239) {
        v4 = (struct s_140ecdc40_36 *)v1->f0x2c0_64;
        if (v4 != NULL && v4->f0x965_8 != 0) {
            a3->f0x0_64 = 0;
            a3->f0x8_64 = (uint64_t)v4;
            return 1;
        }
    }
    return 0;
}

int8_t sub_140ecdd20(struct class_1463fba30 *a1)
{
    struct s_140ecdd20_32 *v1;
    uint64_t v2;
    float v3;
    uint128_t v4, v5, v6, v7;
    uint8_t local_5c[4];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_140ecdd20_32 *)a1->f0x10_64;
    if ((uint8_t)sub_144e238f0(v1->f0x9c_32) != 0) {
        return 0;
    }
    if (__builtin_expect(!!(sub_1409df720(v1) != 0), 0)) {
        local_58 = 0;
        v2 = sub_145720830(a1, &local_58, local_5c);
        if ((uint8_t)v2 != 0) {
            local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_48, &local_38);
            v3 = *(float_u *)&g_14875b974;
            v4 = v_fsub32x4(local_58, local_38);
            v5 = (uint128_t)as_u32(v3 * v3);
            v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_140ecdde0(struct class_1463fba30 *a1)
{
    uint32_t v1, v3, v4, v6, v7, v8, v17, v35, v37, v38, v39, v40, v41;
    struct s_140ecdde0_32 *v2;
    struct s_140ecdde0_33 *v5;
    void *v9, *v16, *v19, *v20, *v42, *v43;
    struct s_140ecdde0_34 *v10;
    uint64_t v11, v18, v21, v24, v30, v32, v36, v45, v46;
    struct s_140ecdde0_35 *v12;
    uint16_t v13;
    struct s_140ecdde0_36 *v14;
    struct s_140ecdde0_37 *v15;
    struct s_140ecdde0_38 *v22;
    struct s_140ecdde0_39 *v23;
    struct s_140ecdde0_40 *v25;
    uint128_t v26;
    struct s_140ecdde0_42 *v27;
    float v28;
    struct s_1433f3130_0 *v29;
    struct s_140ecdde0_41 *v31;
    struct s_1433f3660_0 *v33;
    struct s_140ecdde0_43 *v34;
    struct s_140ecdde0_44 *v44;
    uint8_t local_148[64];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[48];
    uint8_t local_88[32];

    v1 = a1->f0x120_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((~v3 & v2->f0x30_32) == 0 && (v3 & 0x7fe0000) == (v1 & 0xfffe0000) && v2->f0x0_64 != 0) {
            return 0;
        }
    }
    v4 = a1->f0x228_32;
    if (__builtin_expect(!!(v4 == 0x1ffff), 1)) {
        return 0;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((v4 ^ v7) > 0x1ffff) {
        return 0;
    }
    v8 = v5->f0x30_32;
    if ((v7 & v8) != v8) {
        return 0;
    }
    v9 = (void *)v5->f0x0_64;
    if (v9 == NULL) {
        return 0;
    }
    v10 = (struct s_140ecdde0_34 *)a1->f0x10_64;
    v11 = v6 * v5->f0x8_32;
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(v10->f0x9c_32) != 0), 0)) {
        return 0;
    }
    v12 = (struct s_140ecdde0_35 *)a1->f0x118_64;
    if (__builtin_expect(!!(v12 != NULL && (v12->f0xd0_32 & 0x7ff) == 114), 1)) {
        v13 = v12->f0x598_64;
        if (!((v13 >> 8) & 1)) {
            v14 = (struct s_140ecdde0_36 *)v12->f0x740_64;
            if (v14 != NULL) {
                if (v14->f0x309_8 != 0) goto L_140ecdf3c;
                v15 = (struct s_140ecdde0_37 *)v14->f0x4a0_64;
                if (v15 != NULL) {
                    if (((uint8_t)v13 & 0xc0) == 0 || v15->f0x14_32 != 0) goto L_140ecdf3c;
                    return 0;
                }
            }
        }
        if (__builtin_expect(!!(((uint8_t)v13 & 0xc0) != 0), 0)) {
            return 0;
        }
    }
L_140ecdf3c:
    v16 = ((char *)(v9)) + v11;
    *(uint128_t *)local_f8 = 0;
    *(uint128_t *)local_108 = 0;
    sub_140e41150(v10, v16, a1->f0x258_16, ((struct s_140003fc0_0 *)(local_f8)), ((uint64_t)(local_108)), 1);
    v17 = *(uint32_u *)&local_f8[4];
    if (v17 != 0) {
        v18 = sub_14522cfa0(v10, local_b8, 6);
        v19 = *(ptr_u *)&local_f8[8];
        v20 = ((char *)(v19)) + ((uint64_t)v17 << 3);
        do {
            if ((uint32_t)v18 != 0) {
                v21 = 0;
                do {
                    v22 = ((struct s_140ecdde0_38 *)(*(ptr_u *)(local_148 + (v21 << 3) + 144)));
                    if (v22 == NULL) goto continue_b29;
                    v23 = (struct s_140ecdde0_39 *)v22->f0x20_64;
                    if (v23 == NULL) {
                        v24 = 0;
                    } else {
                        v24 = v23->f0x60_64;
                    }
                    if ((uint8_t)sub_1433f3440(v24, *(uint64_u *)v19, ((struct s_1400095e0_32 *)(local_108))) != 0) goto break_b39;
                continue_b29:
                    v21 = v21 + 1;
                } while ((uint32_t)v18 != v21);
            }
            v25 = (struct s_140ecdde0_40 *)sub_1456e0320(v10->f0x9c_32);
            if (v25 == NULL) {
                v26 = sub_1433e7110(v16);
                v27 = (struct s_140ecdde0_42 *)sub_144f1b9b0(a1->f0x258_16);
                if (((v27 == NULL) | !(0.0f >= as_f32((uint32_t)v26))) != 0) {
                    v28 = as_f32((uint32_t)v26);
                } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v27, 1))(v27, 0xa8d9022d)   == 0) {
                    v28 = as_f32((uint32_t)v26);
                } else {
                    v28 = v27->f0x130_f32;
                }
                v29 = ((struct s_140beb110_0 *)(*(ptr_u *)&g_149df7ad8));
                sub_144f92060(((uint64_t)(v16)), ((struct s_1401a1ca0_37 *)(local_e8)));
                v30 = sub_1433f3130(v29, *(uint64_u *)v19, ((struct s_1400095e0_32 *)(local_108)), ((uint64_t)(local_e8)), v28);
            } else {
                v31 = (struct s_140ecdde0_41 *)sub_140578fe0(v25->f0x10_32, ((struct s_14012d550_32 *)(v25->f0x48_64)));
                if (v31 == NULL) goto continue_b38;
                *(ptr_u *)&local_148[56] = v20;
                v32 = v31->f0x8_64;
                v33 = ((struct s_140beb110_0 *)(*(ptr_u *)&g_149df7ad8));
                sub_144f92060(((uint64_t)(v16)), ((struct s_1401a1ca0_37 *)(local_d8)));
                v20 = *(ptr_u *)&local_148[56];
                v30 = sub_1433f3660(v33, *(uint64_u *)v19, ((struct s_1400095e0_32 *)(local_108)), ((uint64_t)(local_d8)), v32);
            }
            if (v30 == 0) goto continue_b38;
            v34 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v35 = (uint32_t)((v30 - v34->f0x0_64) / v34->f0x8_32) & 0x1ffff;
            v36 = (uint64_t)v35 << 2;
            v37 = *(uint32_u *)(v34->f0x28_64 + v36) & 0xfffe0000;
            v38 = v37 + v35;
            a1->f0x120_32 = v38;
            if (v38 == 0x1ffff) {
                v39 = 0;
                goto L_b40;
            }
            v40 = *(uint32_u *)(v34->f0x28_64 + v36);
            if ((v40 & 0x7fe0000) != v37) {
                v39 = 0;
                goto L_b40;
            }
            v41 = v34->f0x30_32;
            if ((v40 & v41) != v41) {
                v39 = 0;
                goto L_b40;
            }
            v42 = (void *)v34->f0x0_64;
            if (v42 == NULL) break;
            v43 = ((char *)(v42)) + v35 * v34->f0x8_32;
            v44 = (struct s_140ecdde0_44 *)sub_140a11da0(v10);
            if (v44 != NULL) {
                v44->f0x11_8 = v44->f0x11_8 | 0x20;
            }
            sub_141a88c70(((struct s_1400016d0_33 *)(v43)));
            a1->f0xdc_8 = a1->f0xdc_8 + 1;
            *(ptr_u *)local_c8 = a1;
            *(ptr_u *)&local_c8[8] = v43;
            *(ptr_u *)local_88 = local_c8;
            *(ptr_u *)&local_88[8] = (void *)sub_1433d15f0;
            *(ptr_u *)&local_88[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_88[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_88)));
            v39 = ((uint64_t)v43 & 0xffffffffffffff00) | 1;
            goto L_b40;
        continue_b38:
            v19 = ((char *)(v19)) + 8;
        } while (v19 != v20);
    }
break_b39:
    v39 = 0;
L_b40:
    v45 = *(uint64_u *)&local_108[8];
    if (v45 != 0) {
        sub_144d9c130(v45);
    }
    v46 = *(uint64_u *)&local_f8[8];
    if (v46 == 0) {
        return v39;
    }
    sub_144d9c130(v46);
    return v39;
}

void sub_140ece200(struct class_1463fba30 *a1, struct s_140ece200_1 *a2, struct s_140ece200_2 *a3)
{
    struct s_140ece200_32 *v1;
    struct s_145720130_3 *v2;
    bool v3;
    struct s_140ece200_33 *v4;
    uint32_t v5, v6, v8, v9, v10;
    struct s_140ece200_34 *v7;
    void *v11;
    uint16_t local_ba;
    uint8_t local_b8[92];

    if (__builtin_expect(!!((a2->f0x6a1_8 & 4) == 0), 1)) {
        v1 = (struct s_140ece200_32 *)a1->f0x18_64;
        if (v1 == NULL) {
            return;
        }
        if (a1->f0x278_8 == 1) {
            local_ba = 0;
            do {
                v2 = (struct s_145720130_3 *)VCALL(v1, 70)(v1, &local_ba);
                v1 = (struct s_140ece200_32 *)v1->f0x18_64;
                v3 = v2 == NULL;
            } while (((v1 != NULL) & v3) != 0);
            if (!v3) {
                sub_145720130(((struct class_1461bf888 *)(local_b8)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct class_1463fbe50 *)(a2)), v2, local_ba);
                if ((uint8_t)sub_1451565c0(*(uint32_u *)&local_b8[64], *(uint32_u *)&local_b8[88]) != 0) goto L_b11;
            }
        }
        v4 = (struct s_140ece200_33 *)sub_140ecd030(a1);
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            if (a1->f0x270_8 != 0) {
                return;
            }
            a3->f0xa4_32 = 5;
            return;
        }
        v5 = v4->f0xd0_32;
        if ((v5 & 0x7ff) == 123) {
            sub_140ece3e0(((struct class_146519000 *)(v4)), a3);
            return;
        }
        if ((int32_t)(v5 << 21) >> 21 != 119) {
            return;
        }
        sub_145720540(((struct class_14651a0e0 *)(v4)), a3);
        return;
    }
    v6 = a2->f0x360_32;
    if (v6 == 0x1ffff) {
        a3->f0xa4_32 = 5;
        return;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((v6 ^ v9) > 0x1ffff || (v10 = v7->f0x30_32, (v9 & v10) != v10)) {
        a3->f0xa4_32 = 5;
        return;
    }
    v11 = (void *)v7->f0x0_64;
    if (v11 == NULL) {
        a3->f0xa4_32 = 5;
        return;
    }
    sub_145720130(((struct class_1461bf888 *)(local_b8)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct class_1463fbe50 *)(a2)), ((struct s_140090fb0_0 *)(((char *)(v11)) + v8 * v7->f0x8_32)), a2->f0x36c_16);
    if ((uint8_t)sub_1451565c0(*(uint32_u *)&local_b8[64], *(uint32_u *)&local_b8[88]) == 0) {
        a3->f0xa4_32 = 5;
        return;
    }
L_b11:
    a3->f0xa4_32 = 3;
    a3->f0xc4_32 = *(uint32_u *)&g_14abbef40;
    a3->f0xa0_32 = 2;
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a3)) + 16)), ((struct class_1461bf888 *)(local_b8)));
    return;
}

void sub_140ece3e0(struct s_140ece3e0_0 *a1, struct s_140ece3e0_1 *a2)
{
    uint32_t v1, v3, v4, v14;
    struct s_140ece3e0_34 *v2;
    struct s_140ece3e0_33 *v5;
    struct s_1438bde10_1 *v6;
    uint64_t v7, v13;
    struct s_140ece3e0_35 *v8;
    uint8_t v9, v10;
    struct s_140ece3e0_37 *v11;
    uint128_t v12;
    uint64_t local_128;
    uint32_t local_11c;
    uint8_t local_118[24];
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint8_t local_d8[92];

    local_128 = 0;
    v1 = a1->f0x1e8_32;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((v1 ^ v3) <= 0x1ffff) {
            v4 = v2->f0x30_32;
            if (__builtin_expect(!!((v3 & v4) == v4 && v2->f0x0_64 != 0), 0)) {
                return;
            }
        }
    }
    v5 = (struct s_140ece3e0_33 *)a1->f0x10_64;
    if (a1->f0x488_8 == 1) {
        if ((uint8_t)sub_1408fb5c0(a1) == 0) {
            if (__builtin_expect(!!((uint8_t)sub_140ece6d0(a1, &local_128) != 0), 0)) {
                v6 = (struct s_1438bde10_1 *)local_128;
                v7 = sub_1438bde10(v5, v6);
                v8 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v9 = v8->f0x8_8;
                if ((uint8_t)v7 == 0) {
                    v10 = v9;
                } else {
                    if (v9 == 0) {
                        sub_1455db994();
                    }
                    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 1) == 0) {
                        return;
                    }
                    v11 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v10 = v11->f0x8_8;
                }
                if (v10 == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    *(uint64_u *)&local_118[16] = 0;
                    *(uint128_t *)local_118 = 0;
                }
                sub_1438b2f30(local_118);
                sub_1438cf6b0(((struct class_1461bf888 *)(local_d8)), v5, v6, ((struct s_140001830_35 *)(local_118)), (uint8_t)v7);
                if ((uint8_t)sub_1451565c0(*(uint32_u *)&local_d8[64], *(uint32_u *)&local_d8[88]) != 0) {
                    a2->f0xa4_32 = 3;
                    a2->f0xa0_32 = 4;
                    a2->f0xc4_32 = *(uint32_u *)&g_14abbef40;
                    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a2)) + 16)), ((struct class_1461bf888 *)(local_d8)));
                    return;
                }
            }
        }
    }
    local_11c = 0;
    sub_140ece7b0(a1, &local_11c, 1, 0);
    v12 = *(uint32_u *)&g_14908fd20;
    local_f8 = *(uint128_t *)(((char *)((void *)v5)) + 112);
    sub_144dc3790(&local_f8, local_e8);
    v13 = sub_14170d840(local_e8, v12, &g_14a94ff30);
    v14 = local_11c;
    sub_14170db80(local_d8, v5->f0x9c_32, ((struct s_14040bfb0_1 *)(&g_14a954e40)), v14, (uint8_t)v13, 1, 0x3f000000, 1, 0, 0, 0xbf800000, 0xbf800000, 0);
    if ((uint8_t)sub_1451565c0(*(uint32_u *)&local_d8[64], *(uint32_u *)&local_d8[88]) == 0) {
        return;
    }
    a2->f0xa4_32 = 3;
    a2->f0xc4_32 = *(uint32_u *)&g_14abbef40;
    a2->f0xa0_32 = 3;
    a2->f0xc0_32 = v14;
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a2)) + 16)), ((struct class_1461bf888 *)(local_d8)));
    return;
}

int8_t sub_140ece6d0(struct s_140ece6d0_0 *a1, void *a2)
{
    struct s_140ece6d0_32 *v1;
    uint16_t v2;
    uint64_t v3;

    v1 = (struct s_140ece6d0_32 *)a1->f0x10_64;
    if ((uint8_t)sub_144e72530(v1->f0x9c_32) != 0 || a1->f0x6f0_64 != 0) {
        return 0;
    }
    if (sub_1401ee510(((void *)(*(uint64_u *)&g_149dc5c30)), v1) != 0) {
        return 0;
    }
    v2 = *(uint16_u *)(sub_144e59150(v1->f0x9c_32) + 348);
    if (__builtin_expect(!!((uint8_t)sub_140ece770(((struct s_1401af7e0_32 *)(sub_144ef6450(v2)))) != 0), 0)) {
        if ((uint8_t)sub_1408fc720(a1) == 0) {
            v3 = sub_1438b4130(a1, *(uint32_u *)&g_14a951c0c);
            if (v3 != 0) {
                *(uint64_u *)a2 = v3;
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_140ece770(struct s_140ece770_0 *a1)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    return (a1->f0x98_8 & 8) >> 3;
}
