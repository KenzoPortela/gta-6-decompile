#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1433b8f40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140090b80.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_140423010.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c9a70.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/camera/camera_140a11da0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/scene/scene_140dd1620.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/frontend/frontend_1412930b0.h"
#include "americas/src/sub_story/game/audio/audio_1412af1d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141425f50.h"
#include "americas/src/sub_story/game/network/network_1414e6900.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14186ead0.h"
#include "americas/src/sub_story/game/text/text_1418914d0.h"
#include "americas/src/sub_story/game/script/script_141968c60.h"
#include "americas/src/sub_story/game/streaming/streaming_141980e20.h"
#include "americas/src/sub_story/game/peds/peds_141a0aa90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf4540.h"
#include "americas/src/sub_story/game/renderer/renderer_14208c3a0.h"
#include "americas/src/sub_story/game/system/system_14270d140.h"
#include "americas/src/sub_story/game/task/ai_142e95280.h"
#include "americas/src/sub_story/game/peds/peds_1432093e0.h"
#include "americas/src/sub_story/game/task/ai_1433b84e0.h"
#include "americas/src/sub_story/game/task/ai_144b5d6f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/system/system_1451ee110.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a20.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/peds/peds_1453b2fa0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c5750.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1463fb190::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!((int32_t)a2 >= 0), 1)) {
        if (__builtin_expect(!!(a2 > 9), 0)) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_1433b9590(this);
                return 0;
            }
            break;
        case 1:
            if (a3 == 2) {
                sub_1433b9a20(this);
                return 0;
            }
            if (a3 == 1) {
                sub_1433b9990(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1433b9600(this);
            return 0;
        case 2:
            if (a3 == 2) {
                sub_1433baba0(this);
                return 0;
            }
            if (a3 == 1) {
                sub_1433ba9c0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1433ba850(this);
            return 0;
        case 3:
            if (a3 == 2) {
                sub_1433bae00(this);
                return 0;
            }
            if (a3 == 1) {
                sub_1433bac30(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1433babb0(this);
            return 0;
        case 4:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1433baeb0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1433bae80(*(uint32_u *)(this->f0x10_64 + 156));
            return 0;
        case 5:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1433bb070(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1433baf30(((struct s_140001440_32 *)(this->f0x10_64)), this->f0x1e0_32);
            return 0;
        case 6:
            if (__builtin_expect(!!(a3 == 1), 1)) {
                sub_1433bb4c0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1433bb300(this);
            return 0;
        case 7:
            if (a3 == 1) {
                sub_1433b9bb0(this);
                return 0;
            }
            break;
        case 8:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1433bb730(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_1433bb520(this);
            return 0;
        case 9:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_1463fb190::vf28()
{
    struct s_1433b9110_32 *v1;
    struct s_1433b9110_33 *v2;
    uint32_t v3, v5, v6, v8, v9, v10, v12, v14, v15, v17, v19;
    struct s_1433b9110_34 *v4;
    struct s_1433b9110_35 *v7;
    void *v11;
    struct s_1433b9110_36 *v13;
    struct s_1433b9110_37 *v16;
    struct s_1453b2fa0_0 *v18;

    v1 = (struct s_1433b9110_32 *)this->f0x10_64;
    if (((struct class_1463fbe50 *)((struct class_1463fbe50 *)this))->vf67(0) == 0) {
        return 1;
    }
    v2 = (struct s_1433b9110_33 *)sub_1433ba130(((struct s_140321750_0 *)(this)));
    if (v2 == NULL) {
        return 1;
    }
    if (!(v2->f0x100_f32 > 1e-6f)) {
        return 1;
    }
    if ((uint8_t)sub_144e72530(v1->f0x9c_32) == 0) {
        return 1;
    }
    if ((this->f0xd0_32 & 0x1fc0000) == 0x180000) {
        v3 = this->f0x1c8_32;
        if (v3 == 0x1ffff) {
            return 1;
        }
        v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v3 & 0x1ffff) << 2));
        if ((~v5 & v4->f0x30_32) != 0 || (v5 & 0x7fe0000) != (v3 & 0xfffe0000) || v4->f0x0_64 == 0) {
            return 1;
        }
    }
    v6 = this->f0x1e0_32;
    if (v6 != 0x1ffff) {
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) {
            v10 = v6;
        } else if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
            v10 = v6;
        } else {
            v11 = (void *)v7->f0x0_64;
            if (v11 == NULL) {
                v10 = v6;
            } else {
                sub_142e9fa70(v1, ((struct s_1400016d0_33 *)(((char *)(v11)) + v8 * v7->f0x8_32)), ((char *)((void *)this)) + 488);
                v12 = this->f0x1e0_32;
                if (v12 == 0x1ffff) goto L_b17;
                v10 = v12;
            }
        }
        v13 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v14 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)(v10 & 0x1ffff) << 2));
        if ((~v14 & v13->f0x30_32) == 0) {
            if ((v14 & 0x7fe0000) == (v10 & 0xfffe0000) && v13->f0x0_64 != 0) goto L_b21;
        }
    }
L_b17:
    v15 = this->f0x1c8_32;
    if (v15 == 0x1ffff) {
        return 0;
    }
    v16 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v17 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)(v15 & 0x1ffff) << 2));
    if ((~v17 & v16->f0x30_32) != 0) {
        return 0;
    }
    if ((v17 & 0x7fe0000) != (v15 & 0xfffe0000) || v16->f0x0_64 == 0) {
        return 0;
    }
L_b21:
    v18 = (struct s_1453b2fa0_0 *)sub_145311f50(v1->f0x9c_32);
    if (__builtin_expect(!!(v18 == NULL), 1)) {
        v19 = 0;
    } else {
        sub_1453b2fa0(v18);
        v19 = 0;
    }
    return v19;
}

uint64_t class_1463fb190::vf31()
{
    uint64_t v1, v11, v13, v15;
    uint32_t v2, v4, v8, v9, v10, v12, v14;
    struct s_1433b92e0_33 *v3;
    struct s_1433b92e0_34 *v5;
    struct s_14048ab40_0 *v6;
    struct s_1433b92e0_35 *v7;
    bool v16;

    v1 = this->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_1433b92e0_33 *)sub_144e23bb0(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v3->f0x11_8 = v3->f0x11_8 & 0xfe;
        v4 = *(uint32_u *)v1;
    }
    v5 = (struct s_1433b92e0_34 *)sub_144fab120(v4);
    if (v5 != NULL) {
        v5->f0x12d_16 = 0;
    }
    v6 = (struct s_14048ab40_0 *)this->f0x1e8_64;
    if (v6 == NULL) {
        this->f0x1e8_64 = 0;
        return (uint64_t)v5;
    }
    sub_14048aae0(v6);
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
    v8 = ((uint64_t)v6 - v7->f0x0_64) / v7->f0x8_32;
    v9 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    v11 = v7->f0x20_64;
    v10 = v9 < 0xfffe0000 ? v9 + 0x20000 : (v8 & 0x1ffff) | 0x20000;
    v12 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
    v13 = v10 & 0x1ffff;
    v14 = v10 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v7->f0x28_64 + (v13 << 2)) = ((uint32_t)v11 & 0x1ffff) | v14;
        v15 = atomic_cas64((uint64_t)&v7->f0x20_64, v11, ((v11 & 0xffffffff00000000) | v13) + 0x100000000);
        v16 = v11 == v15;
        v5 = (struct s_1433b92e0_34 *)(v16 ? v11 : v15);
        if (v11 != v15) {
            v11 = (uint64_t)v5;
        } else {
            break;
        }
    }
    if (v7->f0x18_64 != 0) {
        v5 = (struct s_1433b92e0_34 *)sub_140189080(v7, v6);
    }
    this->f0x1e8_64 = 0;
    return (uint64_t)v5;
}

int8_t class_1463fb190::vf32(uint32_t a2, struct s_1400189b0_35 *a3)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2;

    v1 = a2 == 1;
    if (((a3 == NULL) | v1) != 0) {
        v2 = (rax & 0xffffffffffffff00) | v1;
    } else {
        v2 = ((uint64_t)(((struct class_1463fbe50 *)((struct class_1463fbe50 *)this))->vf67(0)));
        if (v2 != 0) {
            v2 = sub_1433ba680(this, a3);
            if ((uint8_t)v2 != 0) {
                return 0;
            }
        }
    }
    return 1;
}

void class_1463fb190::vf94()
{
    ((struct class_1463fbe50 *)((struct class_1463fbe50 *)this))->vf94(); return;
}

void class_1463fb190::vf95()
{
    struct s_1412930b0_1 *v1;

    if (this->f0x110_16 != 0) {
        v1 = (struct s_1412930b0_1 *)sub_1433b8900(this->f0x188_64);
        if (v1 != NULL) {
            ((struct class_1463fbe50 *)((struct class_1463fbe50 *)this))->vf135(v1); return;
        }
    }
    return;
}

int32_t class_1463fb190::vf118(uint32_t a2, uint32_t a3)
{
    bool v1;

    v1 = a3 != 1;
    if (!v1) {
        if ((this->f0xd0_32 & 0x1fc0000) != 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(this)), 0);
            if (((uint32_t)this->f0xd2_16 & 0x1fc) == 0) {
                this->f0xc0_8 = this->f0xc0_8 | 0x10;
                return 0;
            }
        }
    }
    if ((int32_t)a2 >= 0) {
        if (__builtin_expect(!!(a2 > 9), 1)) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (!v1) {
                ((void (*)(FD_ANYARGS))sub_1433b9590)(this, 152);
                return 0;
            }
            break;
        case 1:
            if (a3 == 0) {
                ((void (*)(FD_ANYARGS))sub_1433b9600)(this, 152);
                return 0;
            }
            if (!v1) {
                ((void (*)(FD_ANYARGS))sub_1433b9990)(this, 152);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            ((void (*)(FD_ANYARGS))sub_1433b9a20)(this, 152);
            return 0;
        case 2:
            if (!v1) {
                ((void (*)(FD_ANYARGS))sub_1433b9a60)(this, 152);
                return 0;
            }
            break;
        case 3:
            if (!v1) {
                ((void (*)(FD_ANYARGS))sub_1433b9b10)(this->f0x10_64, 152);
                return 0;
            }
            break;
        case 4: case 5: case 6:
            break;
        case 7:
            if (!v1) {
                ((void (*)(FD_ANYARGS))sub_1433b9bb0)(this, 152);
                return 0;
            }
            break;
        case 8:
            return 1;
        case 9:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

void sub_1433b9590(struct class_1463fb190 *a1)
{
    uint64_t v1, v2;

    v1 = ((uint64_t)(((char *)(sub_140a11da0(((struct s_1400016d0_33 *)(a1->f0x10_64))))) + 17));
    *(uint8_t *)v1 = *(uint8_t *)v1 | 1;
    if ((uint8_t)sub_1433b9f70(a1) != 0) {
        v2 = 1;
    } else if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1433ba280)(a1, 1)   != 0) {
        v2 = 3;
    } else if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1433ba3c0)(a1, 3)   != 0) {
        v2 = 4;
    } else {
        v2 = (uint64_t)(uint8_t)((int32_t (*)(FD_ANYARGS))sub_1433b9eb0)(a1, 4)   * 3 + 2;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
}

void sub_1433b9600(struct class_1463fb190 *a1)
{
    uint64_t v1, v16, v24, v25, v26, v27, v30, v36, v37;
    struct s_1433b9600_33 *v2;
    uint8_t v3;
    uint128_t v4, v7, v11;
    void *v5, *v31, *v32, *v35, *v38;
    float v6, v8, v9, v10, v15;
    struct s_1433b9600_34 *v12;
    bool v13, v28;
    uint32_t v14, v17, v18, v19, v20, v21, v22, v29;
    struct s_1433b9600_35 *v23;
    struct s_1450cb0e0_0 *v33;
    uint16_t v34;
    struct s_1450cb0e0_0 *v39;
    struct s_1450cb0e0_0 *v40;
    uint8_t local_158[16];
    uint8_t local_148[68];
    uint8_t local_f0[20];
    uint8_t local_d8[33];
    uint128_t local_a8;
    uint128_t local_98;
    uint32_t local_88;
    uint8_t local_78[8];
    uint32_t local_68;

    v1 = a1->f0x10_64 + 156;
    v2 = (struct s_1433b9600_33 *)sub_144fab120(*(uint32_u *)v1);
    v3 = (uint8_t)sub_1433ba010(((struct class_1463fbe50 *)(a1)));
    if (((v2 == NULL) | (v3 ^ 1)) == 0) {
        v2->f0x12d_16 = 1;
    }
    sub_144f92060(((uint64_t)(((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0))), ((struct s_1401a1ca0_37 *)(local_158)));
    ((__regs_t (*)(FD_ANYARGS))sub_14075e560)(((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0),   &v4);
    if (v3 == 0) {
        v5 = *(ptr_u *)&g_14ab56e38;
        if (v5 != NULL) {
            sub_144f92060(((uint64_t)(((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0))), ((struct s_1401a1ca0_37 *)(local_148)));
            v6 = *(float_u *)&local_148[4];
            sub_144f92060(((uint64_t)(((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0))), ((struct s_1401a1ca0_37 *)(&local_68)));
            v7 = *(uint128_t *)(((char *)(v5)) + 112);
            v8 = as_f32(local_68);
            local_98 = v7;
            sub_144dc3790(&local_98, local_78);
            v9 = *(float_u *)&local_78[4];
            local_a8 = v7;
            v10 = v9 - v6;
            sub_144dc3790(&local_a8, &local_88);
            v4 = atan2f(v8 - as_f32(local_88), v10);
        }
    }
    if ((uint8_t)sub_1433ba1e0(a1) != 0) {
        v11 = 0x3f800000;
    } else {
        v11 = 0x40000000;
    }
    sub_144b5d6f0(((struct s_144b5d6f0_0 *)(local_148)), local_158, v4, v11);
    v12 = (struct s_1433b9600_34 *)sub_1454c5750(((struct s_140321750_0 *)(a1)));
    v13 = v12 == NULL;
    if (v13) {
        v14 = 0x41a00000;
        v15 = 0.01f;
    } else {
        v14 = v12->f0x98_32;
        v15 = f32_max_x86(v12->f0x94_f32, 0.01f);
    }
    *(uint32_u *)&local_148[36] = v14;
    *(float_u *)&local_148[40] = v15;
    if (v3 != 0) {
        *(uint32_u *)&local_148[44] = 0x40000000;
    }
    *(uint8_t *)&local_d8[32] = a1->f0x198_8;
    v16 = sub_144e72530(*(uint32_u *)v1);
    v17 = *(uint32_u *)&local_148[64];
    v18 = (uint8_t)v16 == 0 ? v17 : v17 | 0x10;
    v19 = v18 | 0x80000;
    *(uint32_u *)&local_148[64] = v19;
    if (!(v13)) {
        v22 = (((v12->f0x2c_32 >> 23) ^ v18) & 4) ^ v19;
        *(uint32_u *)&local_148[64] = v22;
        v20 = v22;
        v21 = (v12->f0x2c_32 >> 28) & 1;
    } else {
        v20 = (v18 & 0xfff7fffb) | 0x80000;
        v21 = 0;
    }
    v23 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint32_u *)&local_148[64] = (v20 & 0x20000) ^ 0x20000 ^ ((v20 & 0xfffffffe) | v21);
    *(uint8_t *)&local_148[52] = 1;
    v24 = v23->f0x20_64;
    for (;;) {
        if ((uint32_t)v24 == 0x1fffe) break;
        v25 = (uint64_t)(uint32_t)v24 << 2;
        v26 = (*(uint32_u *)(v23->f0x28_64 + v25) & 0x1ffff) | (v24 & 0xffffffff00000000);
        v27 = atomic_cas64((uint64_t)&v23->f0x20_64, v24, v26);
        v28 = v24 == v27;
        if (__builtin_expect(!!(v24 == v27), 0)) {
            v29 = atomic_add32((uint64_t)&v23->f0x10_32, 1);
            v30 = v23->f0x28_64 + v25;
            *(uint32_u *)v30 = *(uint32_u *)v30 | v23->f0x30_32;
            v31 = (void *)v23->f0x0_64;
            if (v31 == NULL) break;
            v32 = ((char *)(v31)) + v23->f0x8_32 * (uint32_t)v24;
            if (v23->f0x18_64 != 0) {
                sub_14004c030(v23, v32);
            }
            ((struct class_1466dc680 *)((struct class_1466dc680 *)v32))->ctor(((struct s_141a0aa90_1 *)(local_148)));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v32)), 0);
            v33 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_d8));
            if (v33 != NULL) {
                sub_1450cb0e0(v33, local_d8);
            }
            *(uint64_u *)local_d8 = 0;
            v34 = *(uint16_u *)&local_f0[18];
            if (v34 != 0) {
                v35 = *(ptr_u *)&local_f0[8];
                v36 = (uint32_t)v34 << 3;
                v37 = 0;
                do {
                    v38 = ((char *)(v35)) + v37;
                    v39 = ((struct s_1400016d0_33 *)(*(ptr_u *)v38));
                    if (__builtin_expect(!!(v39 != NULL), 0)) {
                        sub_1450cb0e0(v39, v38);
                    }
                    v37 = v37 + 8;
                    *(uint64_u *)v38 = 0;
                } while (v36 != v37);
                if (v35 != NULL) {
                    sub_144d9c130(((uint64_t)(v35)));
                }
            }
            v40 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_f0));
            if (v40 != NULL) {
                sub_1450cb0e0(v40, local_f0);
            }
            return;
        }
        v24 = v28 ? v24 : v27;
    }
    __trap("bp");
}

void sub_1433b9990(struct class_1463fb190 *a1)
{
    struct s_14186ed90_0 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((uint8_t)sub_1433ba170(*(uint32_u *)(a1->f0x10_64 + 156)) == 0), 1)) {
        if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0) {
            v1 = (struct s_14186ed90_0 *)a1->f0x20_64;
            if (((v1 == NULL) | (a1->f0x68_32 == 0)) != 0) {
                return;
            }
            if ((uint8_t)sub_14186ed90(v1) == 0) {
                return;
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_1433b9f70(a1) != 0), 1)) {
            if (!(a1->f0xd4_f32 > 1.0f)) {
                return;
            }
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
            return;
        }
        v2 = 2;
    } else {
        v2 = 8;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
}

void sub_1433b9a20(struct class_1463fb190 *a1)
{
    struct s_1433b9a20_33 *v1;

    v1 = (struct s_1433b9a20_33 *)sub_144fab120(*(uint32_u *)(a1->f0x10_64 + 156));
    if (((v1 == NULL) | ((uint8_t)sub_1433ba010(((struct class_1463fbe50 *)(a1))) ^ 1)) == 0) {
        v1->f0x12d_16 = 0;
    }
    return;
}

void sub_1433b9a60(struct class_1463fb190 *a1)
{
    uint64_t v1, v7;
    struct s_1433b9a60_33 *v2;
    uint8_t v3;
    uint32_t v4, v6;
    struct s_140e23c50_0 *v5;
    uint8_t local_28[16];

    v1 = a1->f0x10_64 + 156;
    v2 = (struct s_1433b9a60_33 *)sub_144fab120(*(uint32_u *)v1);
    v3 = (uint8_t)sub_1433ba010(((struct class_1463fbe50 *)(a1)));
    if (((v2 == NULL) | (v3 ^ 1)) == 0) {
        v2->f0x12d_16 = 256;
    }
    if (v3 != 0) {
        v4 = *(uint32_u *)v1;
        v5 = (struct s_140e23c50_0 *)sub_144d9f7c0(v4);
        if (v5 == NULL) {
            v6 = v4;
        } else {
            *(uint64_u *)&local_28[8] = 2;
            *(uint64_u *)local_28 = 0x3f000000bf800000;
            sub_140e232d0(v5, 0xd1bf11c7, 3, 0.0, 0, 0, ((uint64_t)(local_28)));
            v6 = *(uint32_u *)v1;
        }
        v7 = sub_144fa1860(v6) + 3693;
        *(uint8_t *)v7 = *(uint8_t *)v7 | 8;
    }
    return;
}

void sub_1433b9b10(struct s_1433b9b10_0 *a1)
{
    uint32_t v1, v3;
    struct s_140e23c50_0 *v2;
    uint64_t v4;
    struct s_1433b9b10_33 *v5;
    uint8_t local_20[16];

    v1 = a1->f0x9c_32;
    v2 = (struct s_140e23c50_0 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        *(uint64_u *)&local_20[8] = 2;
        *(uint64_u *)local_20 = 0x3f000000bf800000;
        sub_140e232d0(v2, 0xd1bf11c7, 3, 0.0, 0, 0, ((uint64_t)(local_20)));
        v3 = a1->f0x9c_32;
    }
    v4 = sub_144fa1860(v3) + 3693;
    *(uint8_t *)v4 = *(uint8_t *)v4 | 8;
    v5 = (struct s_1433b9b10_33 *)sub_144fab120(a1->f0x9c_32);
    if (v5 != NULL) {
        v5->f0x12d_16 = 257;
    }
    return;
}

void sub_1433b9bb0(struct class_1463fb190 *a1)
{
    struct s_1433b9bb0_33 *v1;
    struct s_1433b9bb0_34 *v2;
    uint64_t v3, v4, v5, v6, v9, v17, v19, v21, v25;
    bool v7, v22;
    int32_t v8, v14, v15, v16, v18, v20;
    void *v10, *v11;
    struct class_146216120 *v12;
    struct s_1433b9bb0_37 *v13;
    uint128_t v23;
    struct s_1433b9bb0_36 *v24;
    uint8_t local_70[60];

    if (a1->f0x1f0_8 == 1) {
        v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        if (__builtin_expect(!!((uint8_t)sub_14506d5a0(*(uint32_u *)(v1->f0x0_64 + (a1->f0x1c8_32 & 0x1ffff) * v1->f0x8_32 + 156)) != 0), 1)) {
            v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v3 = v2->f0x20_64;
            for (;;) {
                if ((uint32_t)v3 == 0x1fffe) break;
                v4 = (uint64_t)(uint32_t)v3 << 2;
                v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
                v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
                v7 = v3 == v6;
                if (__builtin_expect(!!(v3 == v6), 0)) {
                    v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
                    v9 = v2->f0x28_64 + v4;
                    *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
                    v10 = (void *)v2->f0x0_64;
                    if (v10 == NULL) break;
                    v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
                    if (v2->f0x18_64 != 0) {
                        sub_14004c030(v2, v11);
                    }
                    ((struct class_1463bbf80 *)((struct class_1463bbf80 *)v11))->ctor(1, 0, 1, 0);
                    v12 = (struct class_146216120 *)sub_140871a00();
                    if (__builtin_expect(!!(v12 == NULL), 0)) {
                        sub_141425f50(((struct class_1463fa7c0 *)(v11)));
                        v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v14 = ((uint64_t)v11 - v13->f0x0_64) / v13->f0x8_32;
                        v15 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
                        v16 = v15 < 0xfffe0000 ? v15 + 0x20000 : (v14 & 0x1ffff) | 0x20000;
                        v17 = v13->f0x20_64;
                        v18 = atomic_add32((uint64_t)&v13->f0x10_32, 0xffffffff);
                        v19 = v16 & 0x1ffff;
                        v20 = v16 & 0xfffe0000;
                        for (;;) {
                            *(uint32_u *)(v13->f0x28_64 + (v19 << 2)) = ((uint32_t)v17 & 0x1ffff) | v20;
                            v21 = atomic_cas64((uint64_t)&v13->f0x20_64, v17, (v17 & 0xffffffff00000000) + v19 + 0x100000000);
                            v22 = v17 == v21;
                            if (v17 != v21) {
                                v17 = v22 ? v17 : v21;
                            } else {
                                break;
                            }
                        }
                        if (v13->f0x18_64 == 0) goto L_b12;
                        sub_140189080(v13, v11);
                        goto L_b12;
                    }
                    if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                        sub_1455db8cc(&g_14ab767b8);
                        if (*(uint32_u *)&g_14ab767b8 == -1) {
                            *(uint64_u *)&g_14ab767a0 = 0;
                            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                            sub_1455db934(&g_14ab767b8);
                        }
                    }
                    v23 = *(uint128_u *)&g_14ab767a0;
                    *(uint64_u *)&local_70[48] = *(uint64_u *)&g_14ab767b0;
                    *(uint128_u *)&local_70[32] = v23;
                    *(ptr_u *)local_70 = local_70;
                    *(uint32_u *)&local_70[8] = 0;
                    *(uint32_u *)&local_70[24] = 0;
                    *(uint8_t *)&local_70[28] = 0;
                    *(uint64_u *)&local_70[16] = 0xffffffff00000000;
                    *(uint32_u *)&local_70[56] = 0;
                    sub_1451eda70(((struct s_1403315c0_1 *)(local_70)));
                    ((struct class_146216120 *)(v12))->ctor(3, ((struct s_1400016d0_33 *)(v11)), 0, 405, ((uint64_t)(local_70)), 0, 0, 0);
                    v24 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
                    sub_140871790(*(uint32_u *)(v24->f0x0_64 + (a1->f0x1c8_32 & 0x1ffff) * v24->f0x8_32 + 156), v12);
                    goto L_b12;
                }
                v3 = v7 ? v3 : v6;
            }
            __trap("bp");
        }
    }
L_b12:
    if ((uint8_t)sub_1433b9eb0(a1) != 0) {
        v25 = 5;
    } else if (a1->f0x1fc_f32 > *(float_u *)&g_148f029f8) {
        v25 = 5;
    } else {
        v25 = 2 - (uint32_t)(uint8_t)((int8_t (*)(FD_ANYARGS))sub_1433b9f70)(a1, 5);
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v25);
    return;
}

int32_t sub_1433b9eb0(struct class_1463fb190 *a1)
{
    void *v1;
    uint32_t v2, v4, v5, v7, v9;
    struct s_1433b9eb0_32 *v3;
    uint64_t v6;
    struct s_1433b9eb0_33 *v8;

    if (__builtin_expect(!!((uint8_t)sub_1433ba010(((struct class_1463fbe50 *)(a1))) != 0), 0)) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_1433ba040(a1, v1) == 0), 0)) {
        return 0;
    }
    v2 = a1->f0x1e0_32;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v6 = 0;
        } else if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v6 = 0;
        } else {
            v6 = v4 * v3->f0x8_32 + v3->f0x0_64;
        }
    } else {
        v3 = (struct s_1433b9eb0_32 *)__clobbered_rcx;
        v6 = 0;
    }
    v7 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    if (v6 == (uint64_t)v1) {
        return v7;
    }
    v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v9 = (uint32_t)(((uint64_t)v1 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
    a1->f0x1e0_32 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
    return v7;
}

int8_t sub_1433b9f70(struct class_1463fb190 *a1)
{
    struct s_1433b9f70_32 *v1;
    uint8_t v2;
    float v3;
    uint128_t v4, v5, v6, v7;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1433b9f70_32 *)sub_1454c5750(((struct s_140321750_0 *)(a1)));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = f32_max_x86(v1->f0x94_f32, 0.01f);
        v4 = (uint128_t)as_u32(v3 * v3);
        local_58 = *(uint128_t *)(a1->f0x10_64 + 112);
        sub_144dc3790(&local_58, &local_38);
        sub_144f92060(((uint64_t)(((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0))), ((struct s_1401a1ca0_37 *)(&local_48)));
        v5 = v_fsub32x4(local_48, local_38);
        v6 = v_fmul32x4(v5, v5);
        v7 = (uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v2 = (v_fcmp_uge32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_shuffle32x4(v7, v7, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    }
    return v2;
}

int32_t sub_1433ba010(struct class_1463fbe50 *a1)
{
    struct s_1433ba010_32 *v1;
    uint32_t v2;

    v1 = (struct s_1433ba010_32 *)((struct class_1463fbe50 *)(a1))->vf67(0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x52_8 & 0x20) >> 5;
    }
    return v2;
}

int32_t sub_1433ba040(struct class_1463fb190 *a1, void *a2)
{
    struct s_1433ba040_32 *v1;
    uint128_t v2, v4, v5, v6;
    float v3, v7;
    uint32_t v8;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    sub_144f92060(((uint64_t)(((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0))), ((struct s_1401a1ca0_37 *)(&local_48)));
    local_68 = *(uint128_t *)(((char *)(a2)) + 112);
    sub_144dc3790(&local_68, &local_58);
    v1 = (struct s_1433ba040_32 *)sub_1433ba130(((struct s_140321750_0 *)(a1)));
    v2 = v_fsub32x4(local_48, local_58);
    v3 = *(float_u *)&g_148f029f0 + v1->f0x100_f32;
    v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v5 = (uint128_t)as_u32(v3 * v3);
    v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
    v7 = *(float_u *)(((char *)(sub_1406b8d70(((struct s_1406b8d70_0 *)(sub_144fab120(*(uint32_u *)(a1->f0x10_64 + 156))))))) + 304);
    if (!(v7 > 0.0f) || !(as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2) & 0x7fffffff) > v7)) {
        v8 = 1;
    } else {
        v8 = 0;
    }
    return v8;
}

void *sub_1433ba130(struct s_1454c5750_0 *a1)
{
    void *v1;

    v1 = (void *)sub_1454c5750(a1);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0xa65aca20)   != 0) {
            return v1;
        }
    }
    return NULL;
}

int8_t sub_1433ba170(uint32_t a1)
{
    struct s_1433ba170_32 *v1;
    struct s_1403e6060_0 *v2;
    uint64_t v3;
    struct s_1433ba170_33 *v4;

    v1 = (struct s_1433ba170_32 *)sub_144da10f0(a1);
    v2 = (struct s_1403e6060_0 *)sub_144f3ea40(((struct class_146628a10 *)(v1->f0x660_64)), 238);
    if (v2 != NULL) {
        v3 = sub_1403e6060(v2);
        if ((uint8_t)v3 != 0) {
            return 1;
        }
    }
    v4 = (struct s_1433ba170_33 *)sub_144f3ea40(((struct class_146628a10 *)(v1->f0x650_64)), 232);
    if (v4 != NULL) {
        if ((v4->f0xd0_32 & 0x1fc0000) == 0x80000) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_1433ba1e0(struct class_1463fb190 *a1)
{
    uint8_t v1;
    void *v2;
    float v3;
    uint128_t v4, v5, v6, v7;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if ((uint8_t)sub_1433ba010(((struct class_1463fbe50 *)(a1))) == 0) {
        v1 = 0;
    } else {
        v2 = (void *)a1->f0x10_64;
        v3 = *(float_u *)(((char *)(sub_1433ba130(((struct s_140321750_0 *)(a1))))) + 256);
        local_58 = *(uint128_t *)(((char *)(v2)) + 112);
        v4 = (uint128_t)as_u32(v3 * v3);
        sub_144dc3790(&local_58, &local_38);
        sub_144f92060(((uint64_t)(((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0))), ((struct s_1401a1ca0_37 *)(&local_48)));
        v5 = v_fsub32x4(local_48, local_38);
        v6 = v_fmul32x4(v5, v5);
        v7 = (uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v1 = (v_fcmp_uge32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_shuffle32x4(v4, v4, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    }
    return v1;
}

int32_t sub_1433ba280(struct class_1463fb190 *a1)
{
    uint64_t rsi;
    uint32_t v1, v4, v5, v7, v9, v10, v12, v14;
    float v2;
    uint64_t v3, v11;
    struct s_1433ba580_1 *v6;
    struct s_1433ba280_36 *v8;
    struct s_1433ba280_35 *v13;

    if ((uint8_t)sub_1433ba010(((struct class_1463fbe50 *)(a1))) == 0) {
        return 0;
    }
    if (__builtin_expect(!!((*(uint8_t *)(sub_144fa1860(*(uint32_u *)(a1->f0x10_64 + 156)) + 3650) & 0x20) == 0), 0)) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x1f1_8 != 0) {
        return v1;
    }
    v2 = *(float_u *)(((char *)(sub_1433ba130(((struct s_140321750_0 *)(a1))))) + 236);
    v3 = sub_14270d140();
    if ((uint32_t)v3 != 0) {
        v4 = f32_to_i64_trunc(v2 * 1000.0f);
        if ((uint32_t)sub_144dc06c0((uint32_t)v3) < v4) {
            return v1;
        }
    }
    v5 = a1->f0x200_32;
    if (v5 != 0 && *(uint32_u *)&g_14abbef40 > v5) {
        return v1;
    }
    v6 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if ((uint8_t)sub_1433ba580(a1, v6) == 0) {
        return 0;
    }
    v7 = a1->f0x1e0_32;
    if (__builtin_expect(!!(v7 != 0x1ffff), 0)) {
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0) {
            v11 = 0;
        } else if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) {
            v11 = 0;
        } else {
            v11 = v9 * v8->f0x8_32 + v8->f0x0_64;
        }
    } else {
        v11 = 0;
    }
    if (__builtin_expect(!!(v11 == (uint64_t)v6), 1)) {
        return v1;
    }
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        v12 = 0x1ffff;
    } else {
        v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v14 = (uint32_t)(((uint64_t)v6 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
        v12 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
    }
    a1->f0x1e0_32 = v12;
    return v1;
}

int32_t sub_1433ba3c0(struct class_1463fb190 *a1)
{
    void *v1;
    uint32_t v2, v4, v5, v7, v9;
    struct s_1433ba3c0_32 *v3;
    uint64_t v6;
    struct s_1433ba3c0_33 *v8;

    if (__builtin_expect(!!((uint8_t)sub_1433ba010(((struct class_1463fbe50 *)(a1))) != 0), 0)) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_1433ba480(a1, v1) == 0), 0)) {
        return 0;
    }
    v2 = a1->f0x1e0_32;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v6 = 0;
        } else if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v6 = 0;
        } else {
            v6 = v4 * v3->f0x8_32 + v3->f0x0_64;
        }
    } else {
        v3 = (struct s_1433ba3c0_32 *)__clobbered_rcx;
        v6 = 0;
    }
    v7 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    if (v6 == (uint64_t)v1) {
        return v7;
    }
    v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v9 = (uint32_t)(((uint64_t)v1 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
    a1->f0x1e0_32 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
    return v7;
}

int8_t sub_1433ba480(struct class_1463fb190 *a1, void *a2)
{
    uint64_t v1;
    uint8_t v2;
    void *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = sub_1433ba040(a1, a2);
    if ((uint8_t)v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x10_64;
        local_48 = *(uint128_t *)(((char *)(a2)) + 112);
        sub_144dc3790(&local_48, &local_28);
        local_58 = *(uint128_t *)(((char *)(v3)) + 112);
        sub_144dc3790(&local_58, &local_38);
        v4 = *(uint128_t *)(((char *)(v3)) + 80);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        v9 = v_shuffle32x4(v_fsub32x4(local_28, local_38), 0, 0, 1, 6, 3);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v_fmul32x4(v4, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v12) & v_fmul32x4(rsqrtps(v12), v9))), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v2 = (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)), u128(0xbf34fdf4bf34fdf4, 0xbf34fdf4bf34fdf4)) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
    }
    return v2;
}

int8_t sub_1433ba580(struct class_1463fb190 *a1, struct s_1433ba580_1 *a2)
{
    struct s_1433ba580_32 *v1;
    float v2, v5;
    struct s_1433ba580_34 *v3;
    uint128_t v4, v6, v7, v8;
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint128_t local_28;

    if (a2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144e52850(a2->f0x9c_32) == 0) {
        return 0;
    }
    v1 = (struct s_1433ba580_32 *)a1->f0x10_64;
    sub_144f92060(((uint64_t)(((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0))), ((struct s_1401a1ca0_37 *)(local_38)));
    local_28 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_28, local_48);
    v2 = *(float_u *)(((char *)(sub_1406b8d70(((struct s_1406b8d70_0 *)(sub_144fab120(v1->f0x9c_32)))))) + 304);
    if (v2 > 0.0f) {
        if (__builtin_expect(!!(as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)&local_38[8] - *(float_u *)&local_48[8]) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v2), 0)) {
            return 0;
        }
    }
    v3 = (struct s_1433ba580_34 *)sub_1433ba130(((struct s_140321750_0 *)(a1)));
    v4 = v_fsub32x4(*(uint128_t *)local_48, *(uint128_u *)local_38);
    v5 = *(float_u *)&g_148f029f0 + v3->f0x100_f32;
    v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v7 = (uint128_t)as_u32(v5 * v5);
    v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), v_shuffle32x4(v7, v7, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 1;
    }
    return 0;
}

int32_t sub_1433ba680(struct class_1463fb190 *a1, struct s_1433ba680_1 *a2)
{
    int32_t v1, v2, v3;
    struct s_1433ba680_33 *v4;

    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 34))(a2, a1->f0x10_64, 0)   != 0), 0)) {
        return 0;
    }
    v1 = a2->f0x10_32;
    if (v1 == 32 || v1 == 75) {
        return 0;
    }
    if (v1 == 148 && (a1->f0xd0_32 & 0x1fc0000) != 0x180000) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_1433ba760(a1, a2) != 0), 0)) {
        return 0;
    }
    if ((uint8_t)sub_1433ba010(((struct class_1463fbe50 *)(a1))) != 0) {
        return 1;
    }
    v2 = a2->f0x10_32;
    if (v2 - 259 <= 1) {
        return (uint32_t)((a1->f0xd0_32 & 0x1fc0000) == 0x180000);
    }
    if (v2 != 261) {
        return 1;
    }
    v3 = *(uint32_u *)(VCALL(a2, 113)(a2)   + 4);
    v4 = (struct s_1433ba680_33 *)sub_1452f7180(v3);
    if (v4 == NULL || (*(uint8_t *)(v4->f0x10_64 + 845) & 0x10) != 0) {
        return 0;
    }
    return (uint32_t)((a1->f0xd0_32 & 0x1fc0000) == 0x180000);
}

int8_t sub_1433ba760(struct class_1463fb190 *a1, struct s_1433ba760_1 *a2)
{
    struct s_1433ba760_32 *v1;
    uint32_t v2;
    struct s_1433ba760_33 *v3;
    uint128_t v4, v6, v7, v8;
    float v5;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (a2->f0x10_32 - 13 > 2) {
        return 0;
    }
    v1 = (struct s_1433ba760_32 *)VCALL(a2, 58)(a2);
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        if ((uint8_t)sub_144e52850(v2) != 0) {
            if (sub_142e96e40(v2) != 0) {
                local_48 = *(uint128_t *)(a1->f0x10_64 + 112);
                sub_144dc3790(&local_48, &local_28);
                local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_58, &local_38);
                v3 = (struct s_1433ba760_33 *)sub_1433ba130(((struct s_140321750_0 *)(a1)));
                v4 = v_fsub32x4(local_28, local_38);
                v5 = v3->f0x100_f32 * 3.0f;
                v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
                v7 = (uint128_t)as_u32(v5 * v5);
                v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
                return (v_fcmp_uge32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
            }
        }
    }
    return 0;
}

void sub_1433ba850(struct class_1463fb190 *a1)
{
    uint64_t v1, v6, v8, v10, v11, v12, v13, v16;
    struct s_1433ba850_33 *v2;
    uint8_t v3;
    struct s_1433ba850_35 *v4;
    float v5, v7;
    struct s_1433ba850_36 *v9;
    bool v14;
    uint32_t v15;
    void *v17, *v18;

    v1 = a1->f0x10_64 + 156;
    v2 = (struct s_1433ba850_33 *)sub_144fab120(*(uint32_u *)v1);
    v3 = (uint8_t)sub_1433ba010(((struct class_1463fbe50 *)(a1)));
    if (((v2 == NULL) | (v3 ^ 1)) == 0) {
        v2->f0x12d_16 = 256;
    }
    if (v3 != 0) {
        if ((*(uint8_t *)(sub_144fa1860(*(uint32_u *)v1) + 3650) & 0x20) != 0) {
            v4 = (struct s_1433ba850_35 *)sub_1433ba130(((struct s_140321750_0 *)(a1)));
            v5 = v4->f0xf0_f32;
            v6 = *(uint64_u *)&g_146df5b88;
            v7 = (v4->f0xf4_f32 - v5) * 3.051851e-5f;
            v8 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
            *(uint64_u *)&g_146df5b88 = v8;
            a1->f0x200_32 = (uint32_t)f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v8 & 0x7fff), v7, v5) * 1000.0f) + *(uint32_u *)&g_14abbef40;
        }
    }
    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v10 = v9->f0x20_64;
    for (;;) {
        if ((uint32_t)v10 == 0x1fffe) break;
        v11 = (uint64_t)(uint32_t)v10 << 2;
        v12 = (*(uint32_u *)(v9->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000);
        v13 = atomic_cas64((uint64_t)&v9->f0x20_64, v10, v12);
        v14 = v10 == v13;
        if (v10 == v13) {
            v15 = atomic_add32((uint64_t)&v9->f0x10_32, 1);
            v16 = v9->f0x28_64 + v11;
            *(uint32_u *)v16 = *(uint32_u *)v16 | v9->f0x30_32;
            v17 = (void *)v9->f0x0_64;
            if (v17 == NULL) break;
            v18 = ((char *)(v17)) + v9->f0x8_32 * (uint32_t)v10;
            if (v9->f0x18_64 != 0) {
                sub_14004c030(v9, v18);
            }
            ((struct class_1463bbf80 *)((struct class_1463bbf80 *)v18))->ctor(0xffffffff, 0, 1, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v18)), 0);
            a1->f0x1fc_32 = 0;
            return;
        }
        v10 = v14 ? v10 : v13;
    }
    __trap("bp");
}

void sub_1433ba9c0(struct class_1463fb190 *a1)
{
    struct s_1433ba9c0_32 *v1;
    uint64_t v2, v6, v7, v8, v13;
    uint32_t v3, v5, v9, v11, v12, v14, v16, v18;
    struct s_140e23c50_0 *v4;
    struct s_1433ba9c0_37 *v10;
    struct s_1433ba9c0_35 *v15;
    struct s_1433ba9c0_36 *v17;
    uint8_t local_30[16];

    v1 = (struct s_1433ba9c0_32 *)a1->f0x10_64;
    v2 = sub_1433ba010(((struct class_1463fbe50 *)(a1)));
    sub_1433bbbe0(v1->f0x9c_32);
    if ((uint8_t)v2 != 0) {
        v3 = v1->f0x9c_32;
        if ((*(uint8_t *)(sub_144fa1860(v3) + 3650) & 0x20) != 0) {
            v4 = (struct s_140e23c50_0 *)sub_144d9f7c0(v3);
            if (v4 == NULL) {
                v5 = v3;
            } else {
                *(uint64_u *)&local_30[8] = 2;
                *(uint64_u *)local_30 = 0x3f000000bf800000;
                sub_140e232d0(v4, 0xd1bf11c7, 3, 0.0, 0, 0, ((uint64_t)(local_30)));
                v5 = v1->f0x9c_32;
            }
            v6 = sub_144fa1860(v5) + 3693;
            *(uint8_t *)v6 = *(uint8_t *)v6 | 8;
            if ((uint8_t)sub_1433ba280(a1) != 0) {
                v7 = 3;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v7);
                return;
            }
        }
    }
    v8 = sub_1433bb9a0(a1);
    v9 = a1->f0x1c8_32;
    if (__builtin_expect(!!(v9 != 0x1ffff), 0)) {
        v10 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v11 = v9 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if (__builtin_expect(!!((~v12 & v10->f0x30_32) != 0), 0)) {
            v13 = 0;
        } else if ((v12 & 0x7fe0000) != (v9 & 0xfffe0000)) {
            v13 = 0;
        } else {
            v13 = v11 * v10->f0x8_32 + v10->f0x0_64;
        }
    } else {
        v13 = 0;
    }
    if (v13 == v8) {
        v14 = v9;
    } else {
        if (__builtin_expect(!!(v8 == 0), 0)) {
            v14 = 0x1ffff;
        } else {
            v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v16 = (uint32_t)((v8 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
            v14 = (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
        }
        a1->f0x1c8_32 = v14;
    }
    if (v14 != 0x1ffff) {
        v17 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v18 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)(v14 & 0x1ffff) << 2));
        if ((~v18 & v17->f0x30_32) == 0) {
            if ((v18 & 0x7fe0000) == (v14 & 0xfffe0000)) {
                if (v17->f0x0_64 != 0) {
                    v7 = 6;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v7);
                    return;
                }
            }
        }
    }
    if ((uint8_t)sub_1433ba3c0(a1) != 0) {
        v7 = 4;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v7);
        return;
    }
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1433b9eb0)(a1, 4)   == 0) {
        return;
    }
    v7 = 5;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v7);
    return;
}

void sub_1433baba0(struct class_1463fb190 *a1)
{
    a1->f0x200_32 = 0;
    return;
}

void sub_1433babb0(struct class_1463fb190 *a1)
{
    struct s_1433babb0_32 *v1;
    uint64_t v2;
    struct s_1433babb0_33 *v3;

    v1 = (struct s_1433babb0_32 *)a1->f0x10_64;
    sub_1433ba130(((struct s_140321750_0 *)(a1)));
    if (a1->f0x1f1_8 != 1) {
        v2 = *(uint64_u *)&g_146df5b88;
        *(uint64_u *)&g_146df5b88 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    } else {
        a1->f0x1f8_32 = a1->f0x1f4_32;
    }
    v3 = (struct s_1433babb0_33 *)sub_144fab120(v1->f0x9c_32);
    if (v3 != NULL) {
        v3->f0x12d_16 = 257;
    }
    a1->f0x1f1_8 = 0;
    return;
}

void sub_1433bac30(struct class_1463fb190 *a1)
{
    struct s_1433bac30_32 *v1;
    uint32_t v2, v7, v9, v10, v12, v14, v16;
    struct s_140e23c50_0 *v3;
    uint64_t v4, v5, v6, v11;
    struct s_1433bac30_36 *v8;
    struct s_1433bac30_34 *v13;
    struct s_1433bac30_35 *v15;
    uint8_t local_30[16];

    v1 = (struct s_1433bac30_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_140e23c50_0 *)sub_144d9f7c0(v2);
    sub_1433bbbe0(v2);
    if (v3 != NULL) {
        *(uint64_u *)&local_30[8] = 2;
        *(uint64_u *)local_30 = 0x3f000000bf800000;
        sub_140e232d0(v3, 0xd1bf11c7, 3, 0.0, 0, 0, ((uint64_t)(local_30)));
    }
    v4 = sub_144fa1860(v1->f0x9c_32) + 3693;
    *(uint8_t *)v4 = *(uint8_t *)v4 | 8;
    if ((uint8_t)sub_144f874e0(v1->f0x9c_32) == 0) {
        return;
    }
    if ((uint8_t)sub_143209ce0(v1) == 0) {
        return;
    }
    if (a1->f0xd4_f32 > a1->f0x1f8_f32) {
        if ((uint8_t)sub_1433ba280(a1) == 0) {
            v5 = 2;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5);
            return;
        }
    }
    v6 = sub_1433bb9a0(a1);
    v7 = a1->f0x1c8_32;
    if (__builtin_expect(!!(v7 != 0x1ffff), 0)) {
        v8 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if (__builtin_expect(!!((~v10 & v8->f0x30_32) != 0), 0)) {
            v11 = 0;
        } else if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) {
            v11 = 0;
        } else {
            v11 = v9 * v8->f0x8_32 + v8->f0x0_64;
        }
    } else {
        v11 = 0;
    }
    if (v11 == v6) {
        v12 = v7;
    } else {
        if (v6 == 0) {
            v12 = 0x1ffff;
        } else {
            v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v14 = (uint32_t)((v6 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
            v12 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
        }
        a1->f0x1c8_32 = v12;
    }
    if (v12 != 0x1ffff) {
        v15 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v16 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)(v12 & 0x1ffff) << 2));
        if ((~v16 & v15->f0x30_32) == 0 && (v16 & 0x7fe0000) == (v12 & 0xfffe0000)) {
            if (v15->f0x0_64 != 0) {
                v5 = 6;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v5);
            }
        }
    }
    return;
}

void sub_1433bae00(struct class_1463fb190 *a1)
{
    uint32_t v1, v3;
    struct s_1433bae00_33 *v2;

    ((struct class_146535450 *)((struct class_146535450 *)sub_144e63d10(*(uint32_u *)(a1->f0x10_64 + 156))))->vf59(0, 0, 0);
    v1 = a1->f0x1e0_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((~v3 & v2->f0x30_32) == 0) {
        if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000) && v2->f0x0_64 != 0) {
            a1->f0x1e0_32 = 0x1ffff;
        }
    }
    return;
}

void sub_1433bae80(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144f3aef0(a1);
    if (v1 == 0) {
        return;
    }
    sub_145478af0(((void *)(v1 + 16)), 16, *(uint32_u *)&g_14abbef40); return;
}

void sub_1433baeb0(struct class_1463fb190 *a1)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    a1->f0x1fc_f32 = a1->f0x1fc_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0) {
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 5); return;
}

void sub_1433baf30(struct s_1433baf30_0 *a1, uint32_t a2)
{
    struct s_1433baf30_32 *v1;
    uint32_t v2, v3;
    void *v4, *v6;
    struct s_14529f360_0 *v5;
    uint64_t v7;
    uint8_t local_4e8[20];
    uint8_t local_4c8[164];
    uint8_t local_410[144];
    uint8_t local_380[864];

    if (a2 == 0x1ffff) {
        return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v2 = a2 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return;
    }
    if ((v3 & 0x7fe0000) == (a2 & 0xfffe0000)) {
        v4 = (void *)v1->f0x0_64;
        if (v4 != NULL) {
            v5 = (struct s_14529f360_0 *)sub_144dd79f0(a1->f0x9c_32);
            if (v5 != NULL) {
                v6 = ((char *)(v4)) + v2 * v1->f0x8_32;
                *(ptr_u *)local_4e8 = (void *)&g_1466e16e8;
                sub_14087ac50(((struct class_1464029b0 *)(local_4c8)));
                *(ptr_u *)local_4e8 = (void *)&g_1466e16e8;
                *(uint32_u *)&local_4e8[16] = 0x471c4000;
                sub_1411f2c10(((struct class_1464029b0 *)(local_4c8)));
                v7 = *(uint64_u *)&g_14a955128;
                *(uint8_t *)&local_4c8[112] = 0;
                *(uint64_u *)&local_4c8[136] = v7;
                *(uint64_u *)&local_4c8[120] = 0;
                *(uint32_u *)&local_4c8[160] = 0xbf800000;
                *(uint32_u *)&local_4c8[152] = 0;
                sub_14087ac80(((struct class_1466e16d8 *)(local_4e8)), 0);
                sub_141980e20(((struct class_1466e16d8 *)(local_4e8)), ((struct s_1400016d0_33 *)(v6)));
                sub_14087ac80(((struct class_1466e16d8 *)(local_4e8)), 0);
                ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->ctor_8(((struct s_140003340_34 *)(local_4e8)), 0xffffffff);
                sub_140f20540(v5, ((struct class_1461bf888 *)(local_410)), ((struct class_14641c458 *)(local_380)));
                ((struct class_14641c458 *)((struct class_14641c458 *)local_380))->dtor();
            }
        }
    }
    return;
}

void sub_1433bb070(struct class_1463fb190 *a1)
{
    uint64_t v1, v6, v15;
    uint32_t v2, v4, v5, v7, v9, v12, v13, v14, v16, v17, v19, v20, v21, v25, v27;
    struct s_1433bb070_39 *v3;
    struct s_1433bb070_35 *v8;
    struct s_1433bb070_36 *v10;
    void *v11, *v22;
    struct s_1433bb070_37 *v18;
    float v23, v24;
    struct s_1433bb070_38 *v26;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    a1->f0x1fc_f32 = a1->f0x1fc_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    v1 = sub_1433bb9a0(a1);
    v2 = a1->f0x1c8_32;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if (__builtin_expect(!!((~v5 & v3->f0x30_32) != 0), 1)) {
            v6 = 0;
        } else if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v6 = 0;
        } else {
            v6 = v4 * v3->f0x8_32 + v3->f0x0_64;
        }
    } else {
        v6 = 0;
    }
    if (v6 == v1) {
        v7 = v2;
    } else {
        if (__builtin_expect(!!(v1 == 0), 0)) {
            v7 = 0x1ffff;
        } else {
            v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v9 = (uint32_t)((v1 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
            v7 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
        }
        a1->f0x1c8_32 = v7;
    }
    if (v7 != 0x1ffff) {
        v10 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v11 = (void *)v10->f0x28_64;
        v12 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)(v7 & 0x1ffff) << 2));
        v13 = v10->f0x30_32;
        if ((~v12 & v13) == 0) {
            if ((v12 & 0x7fe0000) == (v7 & 0xfffe0000) && v10->f0x0_64 != 0) {
                v14 = a1->f0x1e0_32;
                if (v14 == 0x1ffff) {
                    v15 = 6;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v15); return;
                }
                v16 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)(v14 & 0x1ffff) << 2));
                if ((~v16 & v13) != 0 || (v16 & 0x7fe0000) != (v14 & 0xfffe0000)) {
                    v15 = 6;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v15); return;
                }
                a1->f0x1e0_32 = 0x1ffff;
                v15 = 6;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v15); return;
            }
        }
    }
    v17 = a1->f0x1e0_32;
    if (v17 == 0x1ffff) {
        v15 = 2 - (uint32_t)(uint8_t)sub_1433b9f70(a1);
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v15); return;
    }
    v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v19 = v17 & 0x1ffff;
    v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
    if ((~v20 & v18->f0x30_32) != 0) {
        v21 = v17;
    } else if ((v20 & 0x7fe0000) != (v17 & 0xfffe0000)) {
        v21 = v17;
    } else {
        v22 = (void *)v18->f0x0_64;
        if (v22 == NULL) {
            v21 = v17;
        } else {
            v23 = a1->f0xd4_f32;
            if (!(v23 > 2.0f)) {
                v24 = v23;
                if (v24 > *(float_u *)&g_148f029ec) {
                    v15 = 4;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v15); return;
                }
                return;
            }
            if ((uint8_t)sub_1433ba040(a1, ((char *)(v22)) + v19 * v18->f0x8_32) != 0) {
                v24 = a1->f0xd4_f32;
                if (v24 > *(float_u *)&g_148f029ec) {
                    v15 = 4;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v15); return;
                }
                return;
            }
            v25 = a1->f0x1e0_32;
            if (v25 == 0x1ffff) {
                v15 = 2 - (uint32_t)(uint8_t)sub_1433b9f70(a1);
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v15); return;
            }
            v21 = v25;
        }
    }
    v26 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v27 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)(v21 & 0x1ffff) << 2));
    if ((~v27 & v26->f0x30_32) == 0) {
        if ((v27 & 0x7fe0000) == (v21 & 0xfffe0000) && v26->f0x0_64 != 0) {
            a1->f0x1e0_32 = 0x1ffff;
        }
    }
    v15 = 2 - (uint32_t)(uint8_t)sub_1433b9f70(a1);
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v15); return;
}

void sub_1433bb300(struct class_1463fb190 *a1)
{
    struct s_1452dfc40_1 *v1;
    struct s_1433bb300_33 *v2;
    struct s_1433bb300_34 *v3;
    struct class_146216120 *v4;
    uint128_t v5;
    struct s_1433bb300_36 *v6;
    uint8_t local_68[60];

    v1 = (struct s_1452dfc40_1 *)sub_1433bb760(a1);
    if (v1 != NULL) {
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), v1, 0);
    }
    v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    if ((uint8_t)sub_14506d5a0(*(uint32_u *)(v2->f0x0_64 + (a1->f0x1c8_32 & 0x1ffff) * v2->f0x8_32 + 156)) == 0) {
        return;
    }
    v3 = (struct s_1433bb300_34 *)sub_1433bb870(a1);
    if (v3 == NULL) {
        return;
    }
    a1->f0x1f0_8 = 1;
    v4 = (struct class_146216120 *)sub_140871a00();
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        VCALL(v3, 0)(v3, 1); return;
    }
    if (__builtin_expect(!!(*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    v5 = *(uint128_u *)&g_14ab767a0;
    *(uint64_u *)&local_68[48] = *(uint64_u *)&g_14ab767b0;
    *(uint128_u *)&local_68[32] = v5;
    *(ptr_u *)local_68 = local_68;
    *(uint32_u *)&local_68[8] = 0;
    *(uint32_u *)&local_68[24] = 0;
    *(uint8_t *)&local_68[28] = 0;
    *(uint64_u *)&local_68[16] = 0xffffffff00000000;
    *(uint32_u *)&local_68[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_68)));
    ((struct class_146216120 *)(v4))->ctor(3, v3, 0, 405, ((uint64_t)(local_68)), 0, 0, 0);
    v6 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    sub_140871790(*(uint32_u *)(v6->f0x0_64 + (a1->f0x1c8_32 & 0x1ffff) * v6->f0x8_32 + 156), v4);
    return;
}

void sub_1433bb4c0(struct class_1463fb190 *a1)
{
    struct s_1433bb4c0_32 *v1;
    uint64_t v2;

    if (a1->f0x68_32 == 0 || a1->f0x20_64 == 0) {
        v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v2 = ((uint64_t)(uint8_t)sub_144e23920(*(uint32_u *)(v1->f0x0_64 + (a1->f0x1c8_32 & 0x1ffff) * v1->f0x8_32 + 156)) << 1) + 7;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    return;
}

void sub_1433bb520(struct class_1463fb190 *a1)
{
    struct s_1433bb520_32 *v1;
    void *v2, *v7, *v18, *v19, *v20;
    uint32_t v3, v5, v6, v16;
    struct s_1433bb520_33 *v4;
    uint64_t v8, v9, v11, v12, v13, v14, v17, v21;
    struct s_1433bb520_34 *v10;
    bool v15;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint8_t local_98[21];
    uint8_t local_80[32];
    uint8_t local_58[21];
    uint8_t local_40[32];

    v1 = (struct s_1433bb520_32 *)a1->f0x10_64;
    v2 = (void *)sub_144e591d0(v1->f0x9c_32);
    if (v2 != NULL) {
        sub_1403f1d70(v2, 1, 5000, 0);
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_58)));
    v3 = a1->f0x1c8_32;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) == 0) {
            if ((v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
                v7 = (void *)v4->f0x0_64;
                if (v7 != NULL) {
                    sub_145224aa0(((struct s_1400ff690_0 *)(local_98)), ((struct s_1400016d0_33 *)(((char *)(v7)) + v5 * v4->f0x8_32)));
                    *(uint128_t *)local_58 = *(uint128_t *)local_98;
                    v8 = *(uint64_u *)&local_98[13];
                    *(uint64_u *)&local_58[13] = v8;
                    sub_1453c60b0(((struct s_1400028d0_0 *)(local_40)), ((struct s_1400028d0_0 *)(local_80)));
                    *(uint64_u *)&local_40[24] = *(uint64_u *)&local_80[24];
                    goto L_b8;
                }
            }
        }
    }
    local_b8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_b8, local_a8);
    sub_14060d1c0(((struct s_14060d1c0_0 *)(local_98)), local_a8);
    v9 = *(uint64_u *)&local_98[13];
    *(uint128_t *)local_58 = *(uint128_t *)local_98;
    *(uint64_u *)&local_58[13] = v9;
    sub_1453c60b0(((struct s_1400028d0_0 *)(local_40)), ((struct s_1400028d0_0 *)(local_80)));
    *(uint64_u *)&local_40[24] = *(uint64_u *)&local_80[24];
L_b8:
    v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v11 = v10->f0x20_64;
    for (;;) {
        if ((uint32_t)v11 == 0x1fffe) break;
        v12 = (uint64_t)(uint32_t)v11 << 2;
        v13 = (*(uint32_u *)(v10->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000);
        v14 = atomic_cas64((uint64_t)&v10->f0x20_64, v11, v13);
        v15 = v11 == v14;
        if (v11 == v14) {
            v16 = atomic_add32((uint64_t)&v10->f0x10_32, 1);
            v17 = v10->f0x28_64 + v12;
            *(uint32_u *)v17 = *(uint32_u *)v17 | v10->f0x30_32;
            v18 = (void *)v10->f0x0_64;
            if (v18 == NULL) break;
            v19 = ((char *)(v18)) + v10->f0x8_32 * (uint32_t)v11;
            if (v10->f0x18_64 != 0) {
                sub_14004c030(v10, v19);
            }
            ((struct class_146404bd0 *)((struct class_146404bd0 *)v19))->ctor(((struct s_1401013c0_1 *)(local_58)), -1.0f, 0xffffffff);
            sub_140d16ee0(((struct class_146404bd0 *)(v19)), 8);
            v20 = ((char *)(v19)) + 1976;
            v21 = *(uint64_u *)v20;
            if ((~v21 & 0x401000000) != 0) {
                *(uint64_u *)v20 = v21 | 0x401000000;
            }
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v19)), 0);
            return;
        }
        v11 = v15 ? v11 : v14;
    }
    __trap("bp");
}

void sub_1433bb730(struct class_1463fb190 *a1)
{
    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0) {
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 9); return;
}

void *sub_1433bb760(struct class_1463fb190 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1433bb760_32 *v3;
    void *v6, *v7;
    uint64_t local_120;
    uint8_t local_118[258];

    local_120 = 0;
    *(uint16_u *)local_118 = 0;
    *(uint8_t *)&local_118[2] = 1;
    *(v256_u *)&local_118[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_118[72] = 0;
    *(v256_u *)&local_118[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_118[112] = 0;
    *(v256_u *)&local_118[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_118, 0, ((void *)(a1->f0x10_64)));
    v1 = a1->f0x1c8_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0 || (v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = 0;
        } else {
            v2 = v4 * v3->f0x8_32 + v3->f0x0_64;
        }
    }
    sub_144ed0120(local_118, 1, ((void *)(v2)));
    v6 = *(ptr_u *)(((char *)(((void * (*)(FD_ANYARGS))sub_1433ba130)(a1, 1)))   + 208);
    if (v6 == NULL) {
        v7 = NULL;
    } else {
        VCALL(v6, 6)(v6, local_118, &local_120);
        v7 = (void *)local_120;
    }
    return v7;
}

void *sub_1433bb870(struct class_1463fb190 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1433bb870_32 *v3;
    void *v6, *v7;
    uint64_t local_128;
    uint8_t local_120[258];

    local_128 = 0;
    *(uint16_u *)local_120 = 0;
    *(uint8_t *)&local_120[2] = 1;
    *(v256_u *)&local_120[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_120[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_120[72] = 0;
    *(v256_u *)&local_120[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_120[112] = 0;
    *(v256_u *)&local_120[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_120[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_120[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_120[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_120[226] = v256(0, 0, 0, 0);
    v1 = a1->f0x1c8_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0 || (v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = 0;
        } else {
            v2 = v4 * v3->f0x8_32 + v3->f0x0_64;
        }
    }
    sub_144ed0120(local_120, 0, ((void *)(v2)));
    sub_144ed0120(local_120, 1, ((void *)(a1->f0x10_64)));
    v6 = *(ptr_u *)(((char *)(((void * (*)(FD_ANYARGS))sub_1433ba130)(a1, 1)))   + 216);
    if (v6 == NULL) {
        v7 = NULL;
    } else {
        VCALL(v6, 6)(v6, local_120, &local_128);
        v7 = (void *)local_128;
    }
    return v7;
}

uint64_t sub_1433bb9a0(struct class_1463fb190 *a1)
{
    struct s_1433bb9d0_1 *v1;

    v1 = ((struct s_142e97aa0_33 *)(*(ptr_u *)&g_14ab56e38));
    return (uint8_t)sub_1433bb9d0(a1, v1) != 0 ? (uint64_t)v1 : 0;
}

int32_t sub_1433bb9d0(struct class_1463fb190 *a1, struct s_1433bb9d0_1 *a2)
{
    uint32_t v1, v6;
    uint64_t v2, v5;
    struct s_1433bb9d0_34 *v3;
    struct s_1433bb9d0_35 *v4;
    struct s_1433bb9d0_36 *v7;
    uint128_t v8, v11, v12, v13, v14;
    float v9, v10;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (a2 == NULL) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e52850(v1) == 0), 0)) {
        return 0;
    }
    if ((uint8_t)sub_144e72530(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
        v2 = sub_144ef6280(v1);
        if (v2 != 0) {
            if ((*(uint8_t *)(v2 + 96) & 1) != 0 || (*(uint8_t *)(v2 + 236) & 1) != 0) {
                return 0;
            }
        }
    }
    if (__builtin_expect(!!(sub_144e58980(v1) != 0), 1)) {
        return 0;
    }
    v3 = (struct s_1433bb9d0_34 *)sub_1451ee110(*(uint64_u *)(sub_144e63d10(v1) + 2464));
    if (v3 != NULL && v3->f0x30_8 == 2) {
        return 0;
    }
    if ((uint8_t)sub_144e2e0f0(v1, 0) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144e2df50(a2->f0x9c_32) != 0) {
        return 0;
    }
    v4 = (struct s_1433bb9d0_35 *)sub_1433ba130(((struct s_140321750_0 *)(a1)));
    v5 = sub_1433ba010(((struct class_1463fbe50 *)(a1)));
    v6 = a2->f0x9c_32;
    if ((uint8_t)v5 != 0) {
        v7 = (struct s_1433bb9d0_36 *)sub_144e63d10(v6);
        v8 = sub_14534c240(v7->f0x8_64, v7->f0x9b0_32, 0);
        if (v4->f0xfc_f32 >= as_f32((uint32_t)v8)) {
            return 0;
        }
    }
    if ((uint8_t)sub_140423010(v6, (uint16_t)a2->f0xec_32) == 0) {
        v9 = v4->f0x100_f32;
        v10 = as_f32((uint32_t)sub_1433bbb80(((struct s_140321750_0 *)(a1)))) + v9;
        v11 = (uint128_t)as_u32(v10 * v10);
        sub_144f92060(((uint64_t)(((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0))), ((struct s_1401a1ca0_37 *)(&local_48)));
        local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_68, &local_58);
        v12 = v_fsub32x4(local_58, local_48);
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)), v_shuffle32x4(v11, v11, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 1;
        }
    }
    return 0;
}

uint128_t sub_1433bbb80(struct s_1433bbb80_0 *a1)
{
    uint128_t v1;

    if ((uint8_t)sub_1433ba010(((struct class_1463fbe50 *)(a1))) != 0) {
        v1 = 0;
    } else if ((a1->f0xd0_32 & 0xfe000000) != 0xe000000) {
        v1 = (uint128_t)(uint32_t)-(int32_t)(*(float_u *)&g_148f029f8 < a1->f0x1fc_f32) & (uint128_t)*(uint32_u *)&g_148f029f0;
    } else {
        v1 = (uint128_t)as_u32(*(float_u *)&g_148f029f4 + *(float_u *)&g_148f029f0);
    }
    return v1;
}

void sub_1433bbbe0(uint32_t a1)
{
    struct s_1433bbbe0_32 *v1;

    v1 = (struct s_1433bbbe0_32 *)sub_144d9f7c0(a1);
    if (v1 != NULL) {
        v1->f0x172_8 = v1->f0x172_8 | 0x10;
    }
    return;
}

void sub_1433bbc00(struct s_1433bbc00_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v4, v6, v8;
    struct s_1433bbc00_33 *v2;
    uint64_t v5;
    struct s_1433bbc00_32 *v7;

    v1 = a1->f0x10_32;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) != 0) {
            v5 = 0;
        } else if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v5 = 0;
        } else {
            v5 = v3 * v2->f0x8_32 + v2->f0x0_64;
        }
    } else {
        v5 = 0;
    }
    if (v5 == a2) {
        return;
    }
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v6 = 0x1ffff;
    } else {
        v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v8 = (uint32_t)((a2 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v6 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    }
    a1->f0x10_32 = v6;
    return;
}

int32_t sub_1433bbc90(struct s_1433bbc90_0 *a1)
{
    struct s_1433bbc90_32 *v1;
    uint128_t v2, v3, v4, v9, v13;
    float v5, v6, v7;
    uint32_t v8;
    struct s_1433bbc90_35 *v10;
    struct s_1433bbc90_36 *v11;
    struct s_1433bbc90_37 *v12;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    local_68 = *(uint128_t *)(v1->f0x0_64 + (a1->f0x1c8_32 & 0x1ffff) * v1->f0x8_32 + 112);
    sub_144dc3790(&local_68, &local_48);
    sub_144f92060(((uint64_t)(((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0))), ((struct s_1401a1ca0_37 *)(&local_58)));
    v2 = v_fsub32x4(local_58, local_48);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = *(float_u *)(((char *)(sub_1433ba130(a1))) + 256);
    v6 = as_f32((uint32_t)sub_1433bbb80(a1)) + v5;
    v7 = v6 + *(float_u *)(((char *)(sub_1433ba130(a1))) + 248);
    v8 = ((uint64_t)&local_48 & 0xffffffffffffff00) | 1;
    v9 = (uint128_t)as_u32(v7 * v7);
    if (__builtin_expect(!!((v_fcmp_uge32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_1433ba010(((struct class_1463fbe50 *)(a1))) != 0), 1)) {
            v10 = (struct s_1433bbc90_35 *)sub_1433ba130(a1);
            v11 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
            v12 = (struct s_1433bbc90_37 *)sub_144e63d10(*(uint32_u *)(v11->f0x0_64 + (a1->f0x1c8_32 & 0x1ffff) * v11->f0x8_32 + 156));
            v13 = sub_14534c240(v12->f0x8_64, v12->f0x9b0_32, 0);
            if (v10->f0xfc_f32 > as_f32((uint32_t)v13)) {
                return v8;
            }
        }
        v8 = 0;
    }
    return v8;
}

int32_t sub_1433bbdd0(struct s_1433bbdd0_0 *a1, void *a2)
{
    struct s_1433bbdd0_32 *v1;
    float v2;
    uint128_t v3, v4, v5, v6;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0) == 0) {
        return 0;
    }
    if (sub_1433ba130(a1) == 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_1433ba010(((struct class_1463fbe50 *)(a1))) == 0), 1)) {
        v1 = (struct s_1433bbdd0_32 *)sub_1433ba130(a1);
        v2 = *(float_u *)&g_148f029f0 + v1->f0x100_f32;
        if ((a1->f0xd0_32 & 0xfe000000) == 0xe000000) {
            v2 = v2 + *(float_u *)&g_148f029f4;
        }
        sub_144f92060(((uint64_t)(((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0))), ((struct s_1401a1ca0_37 *)(&local_38)));
        local_58 = *(uint128_t *)(((char *)(a2)) + 112);
        sub_144dc3790(&local_58, &local_48);
        v3 = v_fsub32x4(local_38, local_48);
        v4 = (uint128_t)as_u32(v2 * v2);
        v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        return (uint32_t)((v_fcmp_uge32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0);
    }
    return 0;
}
