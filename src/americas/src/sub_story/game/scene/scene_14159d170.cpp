#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14159d170.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/renderer/renderer_14015aa60.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_14066cfa0.h"
#include "americas/src/sub_story/game/scene/scene_14159d600.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144f21090.h"

uint64_t sub_14159d170(struct s_14159d170_0 *a1, uint32_t a2, struct s_14159d170_2 *a3)
{
    uint32_t v1, v22, v23, v24, v26, v28;
    void *v2;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v25, v27,
        v29;
    struct s_14159d170_32 *v21;
    bool v30;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        for (;;) {
            v4 = ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2, a2);
            if ((uint8_t)v4 != 0) {
                return v4;
            }
            v2 = ((char *)(v2)) + 16;
            if ((uint64_t)v2 == v3) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 40) << 1)) = 0xffff;
    v4 = sub_144f21090(a3, 216);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return v4;
    }
    ((struct class_1461f7b20 *)((struct class_1461f7b20 *)((uint64_t)a3 + 992)))->dtor();
    a3->f0x3cc_32 = 0;
    v5 = a3->f0x3d0_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a3->f0x3c8_32 = 0;
    a3->f0x3d0_64 = 0;
    v6 = a3->f0x3c0_64;
    a3->f0x3bc_32 = 0;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a3->f0x3b8_32 = 0;
    a3->f0x3c0_64 = 0;
    a3->f0x35c_32 = 0;
    v7 = a3->f0x360_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a3->f0x358_32 = 0;
    a3->f0x360_64 = 0;
    v8 = a3->f0x350_64;
    a3->f0x34c_32 = 0;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a3->f0x348_32 = 0;
    a3->f0x350_64 = 0;
    a3->f0x2ec_32 = 0;
    v9 = a3->f0x2f0_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a3->f0x2e8_32 = 0;
    a3->f0x2f0_64 = 0;
    v10 = a3->f0x2e0_64;
    a3->f0x2dc_32 = 0;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a3->f0x2d8_32 = 0;
    a3->f0x2e0_64 = 0;
    a3->f0x27c_32 = 0;
    v11 = a3->f0x280_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a3->f0x278_32 = 0;
    a3->f0x280_64 = 0;
    v12 = a3->f0x270_64;
    a3->f0x26c_32 = 0;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a3->f0x268_32 = 0;
    a3->f0x270_64 = 0;
    a3->f0x20c_32 = 0;
    v13 = a3->f0x210_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a3->f0x208_32 = 0;
    a3->f0x210_64 = 0;
    v14 = a3->f0x200_64;
    a3->f0x1fc_32 = 0;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    a3->f0x1f8_32 = 0;
    a3->f0x200_64 = 0;
    a3->f0x19c_32 = 0;
    v15 = a3->f0x1a0_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    a3->f0x198_32 = 0;
    a3->f0x1a0_64 = 0;
    v16 = a3->f0x190_64;
    a3->f0x18c_32 = 0;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    a3->f0x188_32 = 0;
    a3->f0x190_64 = 0;
    a3->f0x12c_32 = 0;
    v17 = a3->f0x130_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    a3->f0x128_32 = 0;
    a3->f0x130_64 = 0;
    v18 = a3->f0x120_64;
    a3->f0x11c_32 = 0;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    a3->f0x118_32 = 0;
    a3->f0x120_64 = 0;
    a3->f0xbc_32 = 0;
    v19 = a3->f0xc0_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    a3->f0xb8_32 = 0;
    a3->f0xc0_64 = 0;
    v20 = a3->f0xb0_64;
    a3->f0xac_32 = 0;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    a3->f0xa8_32 = 0;
    a3->f0xb0_64 = 0;
    v21 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab338));
    v22 = ((uint64_t)a3 - v21->f0x0_64) / v21->f0x8_32;
    v23 = (*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) & 0xfffe0000) | v22;
    v24 = v23 < 0xfffe0000 ? v23 + 0x20000 : (v22 & 0x1ffff) | 0x20000;
    v25 = v21->f0x20_64;
    v26 = atomic_add32((uint64_t)&v21->f0x10_32, 0xffffffff);
    v27 = v24 & 0x1ffff;
    v28 = v24 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v21->f0x28_64 + (v27 << 2)) = ((uint32_t)v25 & 0x1ffff) | v28;
        v29 = atomic_cas64((uint64_t)&v21->f0x20_64, v25, ((v25 & 0xffffffff00000000) | v27) + 0x100000000);
        v30 = v25 == v29;
        v4 = v30 ? v25 : v29;
        if (v25 != v29) {
            v25 = v4;
        } else {
            break;
        }
    }
    if (v21->f0x18_64 != 0) {
        return sub_140189080(v21, a3);
    }
    return v4;
}
