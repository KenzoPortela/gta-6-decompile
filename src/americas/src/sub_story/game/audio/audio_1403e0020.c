#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1403e0020.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1403e0240.h"
#include "americas/src/sub_story/game/audio/audio_1403e0260.h"
#include "americas/src/sub_story/game/animation/animation_142b97c40.h"

void sub_1403e0020(uint64_t a1)
{
    uint64_t v1, v2, v3, v11, v14, v19, v25, v26, v27, v33, v35, v37;
    uint32_t v4, v5, v6, v7, v8, v10, v12, v16, v17, v18, v20, v21, v22, v23, v28, v30, v31, v32, v34,
        v36;
    bool v9, v13, v24, v38;
    struct s_1403e0260_0 *v15;
    struct s_1403e0020_32 *v29;

    if ((uint32_t)a1 == -1) {
        return;
    }
    v1 = (uint16_t)a1;
    v2 = v1 << 2;
    v3 = *(uint32_u *)(*(uint64_u *)&g_147c17778 + v2);
    v4 = 0xffffffff;
    for (;;) {
        if ((((uint32_t)a1 ^ (uint32_t)v3) & 0xff0000) != 0) {
            return;
        }
        v5 = (uint32_t)v3 & 0xff000000;
        v6 = ((uint32_t)a1 & 0xffffff) + (uint64_t)v5 + 0xffffffffff000000;
        v7 = (v6 & 0x7f00ffff) | ((uint32_t)(v3 + 0x10000) & 0xff0000);
        v8 = v5 == 0x80000000 ? v7 : v4;
        v9 = v5 != 0x80000000;
        v10 = v9 ? v6 : v7;
        v11 = *(uint64_u *)&g_147c17778 + v2;
        v12 = atomic_cas32(v11, (uint32_t)v3, v10);
        v13 = (uint32_t)v3 == v12;
        if ((uint32_t)v3 != v12) {
            a1 = v10;
            v3 = v13 ? v3 : (uint64_t)v12;
            v4 = v8;
        } else {
            break;
        }
    }
    if (v9) {
        return;
    }
    v14 = *(uint64_u *)&g_147c177a8 + (v1 << 3);
    v15 = (struct s_1403e0260_0 *)atomic_xchg64(v14, 0);
    v16 = *(uint32_u *)&g_147c17780;
    if (*(uint32_u *)&g_147c17788 - *(uint32_u *)&g_147c17784 < v16) {
        v17 = v16;
        do {
            v18 = v17 - 1;
            v19 = *(uint32_u *)&g_147c17788;
            for (;;) {
                v20 = *(uint32_u *)(*(uint64_u *)&g_147c17790 + ((uint64_t)((uint32_t)v19 & v18) << 2));
                if (v20 != (uint32_t)v19) {
                    v21 = *(uint32_u *)&g_147c17788;
                    if (v20 < (uint32_t)v19) break;
                    v19 = v21;
                } else {
                    v22 = v19 + 1;
                    v23 = atomic_cas32((uint64_t)&g_147c17788, (uint32_t)v19, v22);
                    v24 = (uint32_t)v19 == v23;
                    v25 = v24 ? v19 : (uint64_t)v23;
                    if ((uint32_t)v19 == v23) {
                        v26 = (uint64_t)((uint32_t)v25 & v18) << 2;
                        *(uint32_u *)(*(uint64_u *)&g_147c17798 + v26) = v8;
                        v27 = *(uint64_u *)&g_147c17790 + v26;
                        (void)(atomic_xchg32(v27, v22));
                        goto L_b10;
                    }
                    v19 = v25;
                }
            }
            v28 = *(uint32_u *)&g_147c17780;
            v17 = v28;
        } while (v21 - *(uint32_u *)&g_147c17784 < v17);
    }
L_b10:
    if (v15 == NULL) {
        return;
    }
    if ((uint8_t)sub_1403e0240(v15) != 0) {
        sub_142b97c40(v15); return;
    }
    sub_1403e0260(v15);
    v29 = *(ptr_u *)&g_147c17538;
    v30 = ((uint64_t)v15 - v29->f0x0_64) / v29->f0x8_32;
    v31 = (*(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2)) & 0xfffe0000) | v30;
    v32 = v31 < 0xfffe0000 ? v31 + 0x20000 : (v30 & 0x1ffff) | 0x20000;
    v33 = v29->f0x20_64;
    v34 = atomic_add32((uint64_t)&v29->f0x10_32, 0xffffffff);
    v35 = v32 & 0x1ffff;
    v36 = v32 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v29->f0x28_64 + (v35 << 2)) = ((uint32_t)v33 & 0x1ffff) | v36;
        v37 = atomic_cas64((uint64_t)&v29->f0x20_64, v33, ((v33 & 0xffffffff00000000) | v35) + 0x100000000);
        v38 = v33 == v37;
        if (v33 != v37) {
            v33 = v38 ? v33 : v37;
        } else {
            break;
        }
    }
    if (v29->f0x18_64 != 0) {
        sub_140189080(v29, v15); return;
    }
    return;
}
