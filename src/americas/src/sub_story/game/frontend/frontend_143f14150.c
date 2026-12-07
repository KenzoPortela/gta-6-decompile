#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143f14150.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_142d9df80.h"
#include "americas/src/sub_story/game/audio/audio_144f21090.h"

uint64_t sub_143f14150(struct s_143f14150_0 *a1, uint32_t a2, struct s_143f14150_2 *a3)
{
    uint32_t v1, v5, v26, v27, v28, v30, v32;
    void *v2, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v23, *v24;
    uint64_t v3, v4, v6, v7, v29, v31, v33;
    struct s_143f14150_32 *v25;
    bool v34;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            v4 = ((fn_t)*(uint64_u *)(v2 + 8))(*(uint64_u *)v2, a2);
            if ((uint8_t)v4 != 0) {
                return v4;
            }
            v2 = v2 + 16;
        } while ((uint64_t)v2 != v3);
    }
    VCALL(a1, 5)(a1, a3);
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 62) << 1)) = 0xffff;
    v4 = sub_144f21090(a3, 161);
    if (a3 == NULL) {
        return v4;
    }
    if ((uint8_t)v4 != 0) {
        return v4;
    }
    v5 = a3->f0x70_32;
    if (v5 != 0) {
        v6 = ((uint64_t)v5 << 4) + ((uint64_t)v5 << 6);
        v7 = 0;
        do {
            v8 = (void *)a3 + v7;
            v9 = v8 + 128;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v8 + 129;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v8 + 130;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v8 + 131;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v8 + 132;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v8 + 133;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v8 + 134;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v8 + 135;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v8 + 136;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v8 + 137;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v8 + 138;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v8 + 139;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v8 + 140;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v8 + 141;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v8 + 142;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v8 + 143;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v7 = v7 + 80;
        } while (v6 != v7);
    }
    a3->f0x70_64 = 1;
    a3->f0x1c_64 = 16;
    v25 = *(ptr_u *)&g_1499ab1e8;
    v26 = ((uint64_t)a3 - v25->f0x0_64) / v25->f0x8_32;
    v27 = (*(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2)) & 0xfffe0000) | v26;
    v28 = v27 < 0xfffe0000 ? v27 + 0x20000 : (v26 & 0x1ffff) | 0x20000;
    v29 = v25->f0x20_64;
    v30 = atomic_add32((uint64_t)&v25->f0x10_32, 0xffffffff);
    v31 = v28 & 0x1ffff;
    v32 = v28 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v25->f0x28_64 + (v31 << 2)) = ((uint32_t)v29 & 0x1ffff) | v32;
        v33 = atomic_cas64((uint64_t)&v25->f0x20_64, v29, ((v29 & 0xffffffff00000000) | v31) + 0x100000000);
        v34 = v29 == v33;
        v4 = v34 ? v29 : v33;
        if (v29 != v33) {
            v29 = v4;
        } else {
            break;
        }
    }
    if (v25->f0x18_64 == 0) {
        return v4;
    }
    return sub_140189080(v25, a3);
}
