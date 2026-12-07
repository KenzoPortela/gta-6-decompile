#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140bb47e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/scene/scene_14053a0b0.h"
#include "americas/src/sub_story/game/camera/camera_1407e1060.h"
#include "americas/src/sub_story/game/audio/audio_14087a2d0.h"
#include "americas/src/sub_story/game/animation/animation_143153db0.h"
#include "americas/src/sub_story/game/peds/peds_144f89e80.h"
#include "americas/src/sub_story/game/peds/peds_145d2ed40.h"

void sub_140bb47e0(uint32_t a1)
{
    struct s_140bb47e0_32 *v1;
    uint16_t v2, v4, v8, v10, v12;
    uint64_t v3, v5, v6, v7, v9, v14, v17, v19, v22, v24, v27, v29;
    bool v11;
    struct s_140bb47e0_33 *v13;
    struct s_144f89e80_0 *v15;
    uint32_t v16, v21, v26;
    void *v18, *v23, *v28;
    struct s_144f89e80_0 *v20;
    struct s_144f89e80_0 *v25;

    v1 = *(ptr_u *)&g_14a9ecac8;
    v2 = v1->f0x1e8_16;
    v3 = a1;
    v4 = v1->f0x1ec_16;
    v5 = v2;
    for (; v2 != v4; v2 = v1->f0x1ec_16, v4 = v5) {
        v6 = v1->f0x1d8_64 + (uint64_t)(uint16_t)v5 * 168;
        ((fn_t)*(uint64_u *)(v6 + 144))((v6 + 15) & 0xfffffffffffffff0, v5);
        v7 = v1->f0x1ee_16;
        v8 = v1->f0x1e8_16;
        for (;;) {
            v9 = v8;
            v5 = (v9 + 1) % v7;
            v10 = atomic_cas16((uint64_t)&v1->f0x1e8_16, v8, (uint16_t)v5);
            v11 = v8 == v10;
            v12 = v11 ? v9 : (uint64_t)v10;
            if (v8 != v12) {
                v8 = v12;
            } else {
                break;
            }
        }
    }
    sub_143156930(a1);
    if (*(uint8_t *)&g_14ab5cdb1 == 0 && (a1 > 8 || !(((uint32_t)323 >> (a1 & 0x1f)) & 1))) {
        sub_143156970(a1); return;
    }
    v13 = *(ptr_u *)&g_148003108;
    *(uint32_u *)&g_148002f04 = 0;
    *(uint32_u *)&g_148002ef0 = *(uint32_u *)&g_148002ef0 | ((uint32_t)1 << ((uint8_t)a1 & 0x1f));
    if (v13->f0x34_32 != 0) {
        v14 = 0;
        do {
            v15 = *(ptr_u *)(v13->f0x38_64 + (v14 << 3));
            if ((uint8_t)sub_144f89e80(v15, v3) == 0) goto continue_b12;
            v16 = *(uint32_u *)&g_148002f04;
            if (v16 == *(uint32_u *)&g_148002f00) {
                sub_145d2ed40((v16 < 2 ? 1 : v16 >> 1) + v16);
                v17 = *(uint32_u *)&g_148002f04;
            } else {
                v17 = v16;
            }
            v18 = *(ptr_u *)&g_148002f08;
            *(uint32_u *)&g_148002f04 = v17 + 1;
            *(ptr_u *)(v18 + ((uint64_t)(uint32_t)v17 << 3)) = v15;
        continue_b12:
            v14 = v14 + 1;
        } while (v14 < v13->f0x34_32);
        v13 = *(ptr_u *)&g_148003108;
    }
    if (v13->f0x44_32 != 0) {
        v19 = 0;
        do {
            v20 = *(ptr_u *)(v13->f0x48_64 + (v19 << 3));
            if ((uint8_t)sub_144f89e80(v20, v3) == 0) goto continue_b20;
            v21 = *(uint32_u *)&g_148002f04;
            if (v21 == *(uint32_u *)&g_148002f00) {
                sub_145d2ed40((v21 < 2 ? 1 : v21 >> 1) + v21);
                v22 = *(uint32_u *)&g_148002f04;
            } else {
                v22 = v21;
            }
            v23 = *(ptr_u *)&g_148002f08;
            *(uint32_u *)&g_148002f04 = v22 + 1;
            *(ptr_u *)(v23 + ((uint64_t)(uint32_t)v22 << 3)) = v20;
        continue_b20:
            v19 = v19 + 1;
        } while (v19 < v13->f0x44_32);
        v13 = *(ptr_u *)&g_148003108;
    }
    if (v13->f0x64_32 != 0) {
        v24 = 0;
        do {
            v25 = *(ptr_u *)(v13->f0x68_64 + (v24 << 3));
            if ((uint8_t)sub_144f89e80(v25, v3) == 0) goto continue_b28;
            v26 = *(uint32_u *)&g_148002f04;
            if (v26 == *(uint32_u *)&g_148002f00) {
                sub_145d2ed40((v26 < 2 ? 1 : v26 >> 1) + v26);
                v27 = *(uint32_u *)&g_148002f04;
            } else {
                v27 = v26;
            }
            v28 = *(ptr_u *)&g_148002f08;
            *(uint32_u *)&g_148002f04 = v27 + 1;
            *(ptr_u *)(v28 + ((uint64_t)(uint32_t)v27 << 3)) = v25;
        continue_b28:
            v24 = v24 + 1;
        } while (v24 < v13->f0x64_32);
    }
    if (*(uint32_u *)&g_148002f04 != 0) {
        v29 = 0;
        do {
            sub_14023cc30(*(uint64_u *)(*(uint64_u *)&g_148002f08 + (v29 << 3)), v3, __noarg, __noarg);
            v29 = v29 + 1;
        } while (v29 < *(uint32_u *)&g_148002f04);
    }
    sub_143156970(a1); return;
}
