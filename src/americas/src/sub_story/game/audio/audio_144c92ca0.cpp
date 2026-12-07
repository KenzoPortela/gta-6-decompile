#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c92ca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140acc9b0.h"
#include "americas/src/sub_story/game/audio/audio_1411d64d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1413db260.h"
#include "americas/src/sub_story/game/renderer/renderer_1447a39c0.h"
#include "americas/src/sub_story/game/audio/audio_144c92bf0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

uint64_t class_14670c7e0::vf7(struct s_1400016d0_33 *a2)
{
    uint64_t v1, v4, v5, v6, v8, v19;
    struct s_144c92ca0_32 *v2;
    uint32_t v3, v11, v14, v17, v18;
    int16_t v7;
    struct s_144c92ca0_37 *v9;
    void *v10;
    uint8_t v12, v15;
    struct s_144c92ca0_38 *v13;
    struct s_144c92ca0_39 *v16;
    uint64_t local_140;
    uint8_t local_138[201];

    v1 = sub_1413db370(a2);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = (struct s_144c92ca0_32 *)this->f0x8_64;
    v3 = v2->f0xc_32;
    if (v3 == 0) {
        return v3;
    }
    v4 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 5);
    v5 = v2->f0x10_64 + 32;
    v6 = 0;
    do {
        v7 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(a2->f0x20_64 + 248) + 162);
        sub_144e25ab0(((struct class_146208640 *)(*(uint64_u *)(((char *)(sub_144e25990(a2->f0x9c_32))) + 24))), ((struct s_1402c5990_0 *)(&local_140)), (uint32_t)v7);
        v8 = sub_144e25cf0(((struct class_146208640 *)(*(uint64_u *)(((char *)(sub_144e25990(a2->f0x9c_32))) + 24))), (uint32_t)v7);
        v1 = sub_1411d64d0(a2, (uint16_t)v8);
        if (v1 == -1) goto continue_b8;
        v9 = ((struct s_14003d350_38 *)(*(ptr_u *)&g_14ab56e38));
        *(v256_u *)&local_138[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_138 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_138[64] = 0;
        *(uint64_u *)&local_138[72] = 0x3f800000;
        *(uint128_t *)&local_138[96] = 0;
        *(uint32_u *)&local_138[148] = 0xffffffff;
        *(uint64_u *)&local_138[192] = 0;
        *(uint8_t *)&local_138[200] = 1;
        v10 = (void *)(v5 + v6);
        *(uint128_t *)&local_138[16] = *(uint128_t *)(((char *)(v10)) - 16);
        *(uint128_t *)&local_138[48] = *(uint128_t *)v10;
        *(uint128_t *)&local_138[80] = 0;
        if (v9 == NULL) {
            v11 = 0x1ffff;
        } else {
            v12 = v9->f0x30_8;
            v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v12 << 3))));
            v14 = (uint32_t)(((uint64_t)v9 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
            v11 = (((uint32_t)v12 & 0x1f) << 17) | v14 | ((*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) << 5) & 0xffc00000);
        }
        *(uint32_u *)&local_138[112] = v11;
        v15 = a2->f0x30_8;
        v16 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v15 << 3))));
        v17 = *(uint32_u *)&g_14aaec110;
        v18 = (uint32_t)(((uint64_t)a2 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
        v19 = local_140;
        *(uint32_u *)&local_138[116] = (((uint32_t)v15 & 0x1f) << 17) | v18 | ((*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v18 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)&local_138[120] = 0x1ffff;
        *(uint64_u *)&local_138[128] = v19;
        *(uint64_u *)&local_138[136] = v1;
        *(uint32_u *)&local_138[144] = 0xffffffff;
        *(uint32_u *)&local_138[152] = 0x3e4ccccd;
        *(uint32_u *)&local_138[156] = v17;
        *(uint32_u *)&local_138[160] = 9;
        *(uint64_u *)&local_138[164] = 0;
        *(uint32_u *)&local_138[172] = 0x7c755edb;
        *(uint128_t *)&local_138[176] = 0;
        *(uint32_u *)&local_138[191] = 0;
        *(uint16_u *)&local_138[195] = 257;
        v1 = ((uint64_t (*)(FD_ANYARGS))sub_140acc9b0)(local_138, 0, __noarg);
    continue_b8:
        v6 = v6 + 48;
    } while (v4 != v6);
    return v1;
}
