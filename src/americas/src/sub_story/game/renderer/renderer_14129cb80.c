#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14129cb80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2470.h"
#include "americas/src/sub_story/game/renderer/renderer_140104030.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/task/ai_140159420.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_144f21090.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab510.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

uint64_t sub_14129cb80(struct s_14129cb80_0 *a1, uint32_t a2, struct s_14129cce0_0 *a3)
{
    uint32_t v1, v6, v7, v8, v10, v12;
    void *v2;
    uint64_t v3, v4, v9, v11, v13;
    struct s_14129cb80_32 *v5;
    bool v14;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        for (;;) {
            v4 = ((fn_t)*(uint64_u *)(v2 + 8))(*(uint64_u *)v2, a2);
            if ((uint8_t)v4 != 0) {
                return v4;
            }
            v2 = v2 + 16;
            if ((uint64_t)v2 == v3) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 30) << 1)) = 0xffff;
    v4 = sub_144f21090(a3, 129);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return v4;
    }
    sub_14129cce0(a3);
    v5 = *(ptr_u *)&g_1499ab110;
    v6 = ((uint64_t)a3 - v5->f0x0_64) / v5->f0x8_32;
    v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    v8 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
    v9 = v5->f0x20_64;
    v10 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
    v11 = v8 & 0x1ffff;
    v12 = v8 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v5->f0x28_64 + (v11 << 2)) = ((uint32_t)v9 & 0x1ffff) | v12;
        v13 = atomic_cas64((uint64_t)&v5->f0x20_64, v9, ((v9 & 0xffffffff00000000) | v11) + 0x100000000);
        v14 = v9 == v13;
        v4 = v14 ? v9 : v13;
        if (v9 != v13) {
            v9 = v4;
        } else {
            break;
        }
    }
    if (v5->f0x18_64 != 0) {
        return sub_140189080(v5, a3);
    }
    return v4;
}

void sub_14129cce0(struct s_14129cce0_0 *a1)
{
    struct s_1400b2470_0 *v1;
    uint16_t v2, v4, v6, v8, v10, v12, v14, v16;
    uint64_t v3, v7, v11, v15;
    struct s_1400b2470_0 *v5;
    struct s_1400b2470_0 *v9;
    struct s_1400b2470_0 *v13;
    struct s_1452e2b10_0 *v17;
    struct s_1452e2b10_0 *v18;
    struct s_1452e2b10_0 *v19;
    struct s_1452e2b10_0 *v20;

    v1 = (struct s_1400b2470_0 *)sub_144fab510();
    v2 = a1->f0x5cc_16;
    if (v2 < 8964) {
        v3 = ((uint64_t)v2 << 1) + (uint64_t)g_149e4a210;
        v4 = atomic_add16(v3, 0xffff);
        if (v4 == 1) {
            sub_1400b2470(v1, v2);
        }
    }
    a1->f0x5cc_16 = 0xffff;
    v5 = (struct s_1400b2470_0 *)sub_144fab510();
    v6 = a1->f0x5b4_16;
    if (v6 < 8964) {
        v7 = ((uint64_t)v6 << 1) + (uint64_t)g_149e4a210;
        v8 = atomic_add16(v7, 0xffff);
        if (v8 == 1) {
            sub_1400b2470(v5, v6);
        }
    }
    a1->f0x5b4_16 = 0xffff;
    v9 = (struct s_1400b2470_0 *)sub_144fab510();
    v10 = a1->f0x59c_16;
    if (v10 < 8964) {
        v11 = ((uint64_t)v10 << 1) + (uint64_t)g_149e4a210;
        v12 = atomic_add16(v11, 0xffff);
        if (v12 == 1) {
            sub_1400b2470(v9, v10);
        }
    }
    a1->f0x59c_16 = 0xffff;
    v13 = (struct s_1400b2470_0 *)sub_144fab510();
    v14 = a1->f0x584_16;
    if (v14 < 8964) {
        v15 = ((uint64_t)v14 << 1) + (uint64_t)g_149e4a210;
        v16 = atomic_add16(v15, 0xffff);
        if (v16 == 1) {
            sub_1400b2470(v13, v14);
        }
    }
    a1->f0x584_16 = 0xffff;
    v17 = (struct s_1452e2b10_0 *)a1->f0x498_64;
    if (v17 != NULL) {
        sub_1452e2b10(v17, a1->f0x490_16);
    }
    a1->f0x498_64 = 0;
    v18 = (struct s_1452e2b10_0 *)a1->f0x448_64;
    if (v18 != NULL) {
        sub_1452e2b10(v18, a1->f0x440_16);
    }
    a1->f0x448_64 = 0;
    v19 = (struct s_1452e2b10_0 *)a1->f0x3f8_64;
    if (v19 != NULL) {
        sub_1452e2b10(v19, a1->f0x3f0_16);
    }
    a1->f0x3f8_64 = 0;
    v20 = (struct s_1452e2b10_0 *)a1->f0x3a8_64;
    if (v20 != NULL) {
        sub_1452e2b10(v20, a1->f0x3a0_16);
    }
    a1->f0x3a8_64 = 0;
    return;
}
