#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140294130.h"
#include "americas/src/sub_story/game/audio/audio_14004bc60.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/physics/physics_1400f20a0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/network/network_14037bd30.h"
#include "americas/src/sub_story/game/audio/audio_14043b760.h"
#include "americas/src/sub_story/game/frontend/frontend_140b454a0.h"
#include "americas/src/sub_story/game/audio/audio_1411a1c30.h"
#include "americas/src/sub_story/game/audio/audio_1413a6cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/animation/animation_142b8a1a0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14407c850.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/audio/audio_144f83540.h"
#include "americas/src/sub_story/game/peds/peds_145161050.h"
#include "americas/src/sub_story/game/task/ai_145223cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145271000.h"
#include "americas/src/sub_story/game/camera/camera_1454a02f0.h"

__regs_t sub_140294130(struct s_140294130_0 *a1, uint64_t a2, struct s_14037bd30_1 *a3, struct s_140294130_3 *a4)
{
    uint128_t xmm0;
    struct s_140294130_32 *v1;
    uint8_t v2, v6, v7, v9, v12, v14, v15, v17, v20, v23, v24;
    void *v3;
    struct s_140294130_34 *v4;
    struct s_140294130_33 *v5, *v8, *v11, *v13, *v22;
    uint32_t v10, v25;
    uint128_t v16, v19;
    uint64_t v18, v21;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[120];

    v1 = (struct s_140294130_32 *)a1->f0x8_64;
    v2 = v1->f0x1c_8;
    if (v2 > 40) {
        return __regs(  v2,   xmm0);
    }
    v3 = (void *)(v1->f0x10_64 + a2);
    v4 = (void *)g_146763b84 + *(int32_u *)(g_146763b84 + ((uint64_t)v2 << 2));
    switch ((uint64_t)v2) {
    case 0: case 1: case 2: case 3: case 4: case 5: case 6: case 28: case 29: case 31: case 32:
        return __tailcall(sub_145271000(a1, a2, *(uint8_t *)(a4->f0x0_64 + 8), a4->f0x10_64));
    case 7:
        v4 = (struct s_140294130_34 *)a4->f0x0_64;
        if (*(uint8_t *)&v4->f0x8_32 == 33) {
            return __tailcall(sub_144edcae0(v3, *(uint32_u *)a4->f0x10_64));
        }
        break;
    case 8: case 9: case 10:
        break;
    case 11:
        return __tailcall(sub_1454a02f0(a1, a2, a4));
    case 12:
        v5 = (struct s_140294130_33 *)a4->f0x0_64;
        v6 = v5->f0x8_8;
        v7 = (v6 == 8) | ((uint8_t)((((uint64_t)v5 & 0xffffffffffffff00) | v6) - 5) > 7);
        if (v7 == 0) {
            return __tailcall(sub_144f83540(a1, a2, a4));
        }
        v4 = (struct s_140294130_34 *)(((uint64_t)v5 & 0xffffffffffffff00) | v7);
        break;
    case 13:
        v8 = (struct s_140294130_33 *)a4->f0x0_64;
        v9 = v8->f0x8_8 & 0xf0;
        if (v9 != 80) {
            v4 = (struct s_140294130_34 *)(((uint64_t)v8 & 0xffffffffffffff00) | v9);
        } else {
            sub_145223cc0(local_98, a3, a4);
            ((void (*)(FD_ANYARGS))sub_145161050)(*(uint8_t *)(a1->f0x8_64 + 28) == 13 ? (uint64_t)a1 : 0, a2, a3, local_98,   &xmm0,   &v4);
        }
        break;
    case 14:
        v10 = (uint32_t)*(uint8_t *)(a4->f0x0_64 + 8) - 96;
        if (v10 <= 9 && ((uint32_t)519 >> (v10 & 0x1f)) & 1) {
            return __tailcall(sub_14407d480(a1, a2, a4));
        }
        v4 = (struct s_140294130_34 *)(uint64_t)v10;
        break;
    case 15:
        v11 = (struct s_140294130_33 *)a4->f0x0_64;
        v12 = v11->f0x8_8 - 99;
        if (v12 <= 5) {
            return __tailcall(sub_14407cfd0(a1, a2, a3, a4));
        }
        v4 = (struct s_140294130_34 *)(((uint64_t)v11 & 0xffffffffffffff00) | v12);
        break;
    case 16:
        v13 = (struct s_140294130_33 *)a4->f0x0_64;
        v14 = v13->f0x8_8 - 112;
        if (v14 > 5) {
            v4 = (struct s_140294130_34 *)(((uint64_t)v13 & 0xffffffffffffff00) | v14);
        } else {
            sub_14037bd30(local_98, a3, a4);
            ((void (*)(FD_ANYARGS))sub_14407d310)(*(uint8_t *)(a1->f0x8_64 + 28) == 16 ? (uint64_t)a1 : 0, a2, a3, local_98,   &xmm0,   &v4);
        }
        break;
    case 17: case 23:
        v4 = (struct s_140294130_34 *)a4->f0x0_64;
        if (*(uint8_t *)&v4->f0x8_32 == 54) {
            return __tailcall(sub_14407d450(v3, a4->f0x10_64));
        }
        break;
    case 18: case 24:
        v4 = (struct s_140294130_34 *)a4->f0x0_64;
        if (*(uint8_t *)&v4->f0x8_32 == 56) {
            return __tailcall(sub_14407d450(v3, a4->f0x10_64));
        }
        break;
    case 19:
        v15 = *(uint8_t *)(a4->f0x0_64 + 8);
        if (v15 == 48) {
            v4 = (struct s_140294130_34 *)a4->f0x10_64;
            v16 = v4->f0x0_64;
            xmm0 = v_shuffle32x4(v16, v16, 0, 1, 4, 4);
            *(uint128_t *)v3 = xmm0;
            return __regs(  (uint64_t)v4,   xmm0);
        }
        if (v15 == 49) {
            return __tailcall(sub_1415d0f00(v3, a4->f0x10_64));
        }
        v4 = (struct s_140294130_34 *)(uint64_t)v15;
        break;
    case 20:
        v17 = *(uint8_t *)(a4->f0x0_64 + 8);
        if (v17 == 50) {
            v4 = (struct s_140294130_34 *)a4->f0x10_64;
            v18 = v4->f0x4_64;
            v19 = v4->f0x0_32;
            xmm0 = v_shuffle32x4(v_shuffle32x4(insert128(v19, v18, 64, 64), (uint128_t)v18, 0, 2, 5, 7), v19, 0, 1, 2, 4);
            *(uint128_t *)v3 = xmm0;
            return __regs(  (uint64_t)v4,   xmm0);
        }
        if (v17 == 51) {
            return __tailcall(sub_144e474c0(v3, a4->f0x10_64));
        }
        v4 = (struct s_140294130_34 *)(uint64_t)v17;
        break;
    case 21: case 36:
        v4 = (struct s_140294130_34 *)a4->f0x0_64;
        if (*(uint8_t *)&v4->f0x8_32 == 52) {
            return __tailcall(sub_1415d0f00(v3, a4->f0x10_64));
        }
        break;
    case 22:
        v4 = (struct s_140294130_34 *)a4->f0x0_64;
        if (*(uint8_t *)&v4->f0x8_32 == 53) {
            return __tailcall(sub_142b8dd50(v3, a4->f0x10_64));
        }
        break;
    case 25:
        v4 = (struct s_140294130_34 *)a4->f0x0_64;
        if (*(uint8_t *)&v4->f0x8_32 == 34) {
            return __tailcall(sub_1415d0f00(v3, a4->f0x10_64));
        }
        break;
    case 26:
        v4 = (struct s_140294130_34 *)a4->f0x0_64;
        if (*(uint8_t *)&v4->f0x8_32 == 2) {
            return __tailcall(sub_1415d0f00(v3, a4->f0x10_64));
        }
        break;
    case 27:
        v4 = (struct s_140294130_34 *)a4->f0x0_64;
        if (*(uint8_t *)&v4->f0x8_32 == 3) {
            return __tailcall(sub_1415d0f00(v3, a4->f0x10_64));
        }
        break;
    case 30:
        v4 = (struct s_140294130_34 *)a4->f0x0_64;
        if (*(uint8_t *)&v4->f0x8_32 == 32) {
            return __tailcall(sub_14043b760(v3, *(uint16_u *)a4->f0x10_64));
        }
        break;
    case 33:
        v4 = (struct s_140294130_34 *)a4->f0x0_64;
        if (*(uint8_t *)&v4->f0x8_32 == 35) {
            return __tailcall(sub_14407d440(v3, *(uint64_u *)a4->f0x10_64));
        }
        break;
    case 34: case 39:
        return __tailcall(sub_1400f20a0(a1, a2, *(uint8_t *)(a4->f0x0_64 + 8), a4->f0x10_64));
    case 35:
        v20 = *(uint8_t *)(a4->f0x0_64 + 8);
        if (v20 == 49) {
            v4 = (struct s_140294130_34 *)a4->f0x10_64;
            v21 = v4->f0x0_64;
            *(uint64_u *)v3 = v21;
            xmm0 = v21;
        } else if (v20 != 48) {
            v4 = (struct s_140294130_34 *)(uint64_t)v20;
        } else {
            v4 = (struct s_140294130_34 *)a4->f0x10_64;
            local_b8 = v4->f0x0_64;
            ((void (*)(FD_ANYARGS))sub_140b45710)(v3, &local_b8,   &xmm0);
        }
        break;
    case 37:
        v4 = (struct s_140294130_34 *)a4->f0x0_64;
        if (*(uint8_t *)&v4->f0x8_32 == 57) {
            return __tailcall(sub_1415d0f00(v3, a4->f0x10_64));
        }
        break;
    case 38:
        v22 = (struct s_140294130_33 *)a4->f0x0_64;
        v23 = v22->f0x8_8 & 0xfe;
        if (v23 != 118) {
            v4 = (struct s_140294130_34 *)(((uint64_t)v22 & 0xffffffffffffff00) | v23);
        } else {
            sub_1413a6cc0(local_98, a3, a4);
            ((void (*)(FD_ANYARGS))sub_1411a1c30)(*(uint8_t *)(a1->f0x8_64 + 28) == 38 ? (uint64_t)a1 : 0, a2, local_98,   &xmm0,   &v4);
        }
        break;
    case 40:
        v24 = *(uint8_t *)(a4->f0x0_64 + 8);
        if (v24 == 51) {
            v4 = (struct s_140294130_34 *)a4->f0x10_64;
            xmm0 = *(uint128_t *)v4;
            *(uint64_u *)v3 = xmm0;
            *(uint32_u *)(v3 + 8) = (uint32_t)(xmm0 >> 64);
        } else if (v24 != 50) {
            v4 = (struct s_140294130_34 *)(uint64_t)v24;
        } else {
            v4 = (struct s_140294130_34 *)a4->f0x10_64;
            v25 = v4->f0x8_32;
            local_a8 = v4->f0x0_64;
            ((void (*)(FD_ANYARGS))sub_14407d470)(v3, &local_a8, v25,   &xmm0);
        }
        break;
    default:
        __unreachable();
    }
    return __regs(  (uint64_t)v4,   xmm0);
}
