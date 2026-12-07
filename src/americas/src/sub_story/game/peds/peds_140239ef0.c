#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140239ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/renderer/renderer_1414e9b20.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4fe0.h"

void sub_140239ef0(void *a1, uint8_t a2)
{
    uint16_t v1, v2;
    void *v3, *v7, *v8, *v9;
    uint32_t v4, v5, v10, v11, v14, v16, v18;
    bool v6, v12, v15, v20, v24;
    uint64_t v13, v26, v28;
    int64_t v17, v19, v21, v22, v23;
    struct s_140239ef0_33 *v25;
    struct s_140239ef0_36 *v27;
    uint8_t local_6c[4];
    uint8_t local_68[16];
    uint8_t local_58[24];

    if (a2 != 0) {
        return;
    }
    sub_1400716e0(&g_14a95dee8);
    sub_144ff4fe0(a1, local_58);
    v1 = *(uint16_u *)*(uint64_u *)&local_58[16];
    v2 = *(uint16_u *)*(uint64_u *)&local_58[8];
    if ((v2 | v1) != 0) {
        v3 = *(ptr_u *)local_58;
        v4 = v2;
        v5 = v1;
        do {
            *(uint32_u *)local_6c = v5;
            v6 = (uint16_t)v4 == 0;
            v7 = v3 + ((uint32_t)((uint64_t)(uint16_t)(v6 ? v5 : v4) * 9) << 4);
            v8 = v7 + 48;
            v9 = v7 + 64;
            *(ptr_u *)&local_68[8] = v7;
            v10 = *(uint32_u *)v8;
            for (;;) {
                if ((v10 & 0x10000ff) == 0) {
                    v11 = atomic_cas32((uint64_t)v8, v10, v10 | 0x1000000);
                    v12 = v10 == v11;
                    if (v10 == v11) break;
                    v10 = v12 ? (uint64_t)v10 : (uint64_t)v11;
                } else {
                    v13 = v10;
                    v14 = atomic_cas32((uint64_t)v8, v10, v10 + 0x10000);
                    v15 = v10 == v14;
                    if (v10 != v14) {
                        v10 = v15 ? v13 : (uint64_t)v14;
                        continue;
                    }
                    v16 = ((uint32_t)*(uint64_u *)v9 >> 7) & 0xffffff;
                    if (v16 != 0) {
                        v17 = *(uint64_u *)v9;
                        v18 = v16;
                        for (;;) {
                            if (v17 < 4294967296) {
                                pause();
                                v17 = *(uint64_u *)v9;
                            } else {
                                v19 = atomic_cas64((uint64_t)v9, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
                                v20 = v17 == v19;
                                v21 = v20 ? v17 : v19;
                                if (v17 == v21) goto L_b20;
                                v17 = v21;
                            }
                            if (v18 == 1) break;
                            v18 = v18 - 1;
                        }
                    }
                    v22 = *(uint64_u *)v9;
                    do {
                        *(uint64_u *)local_68 = v22;
                        for (; v22 <= 4294967295; v22 = *(uint64_u *)local_68) {
                            if ((uint8_t)sub_140006180(v9, 1, local_68) != 0) goto L_b20;
                        }
                        v23 = atomic_cas64((uint64_t)v9, (uint64_t)v22, (uint64_t)(v22 + -4294967296));
                        v24 = v22 == v23;
                        v22 = v24 ? v22 : v23;
                    } while (*(uint64_u *)local_68 != (uint64_t)v22);
                L_b20:
                    v10 = v13;
                }
            }
            v25 = *(ptr_u *)&local_68[8];
            if (v25->f0x61_8 == 0) {
                sub_1414e9b20(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20ec8) + 0xc0f8), v25);
            }
            sub_140465670(v8);
            if (v6) {
                v4 = 0;
                v5 = *(uint16_u *)(v3 + ((uint32_t)((uint64_t)*(uint16_u *)local_6c * 9) << 4) + 86);
            } else {
                v4 = *(uint16_u *)(v3 + ((uint32_t)((uint64_t)(uint16_t)v4 * 9) << 4) + 82);
                v5 = *(uint32_u *)local_6c;
            }
        } while (((uint16_t)v4 | (uint16_t)v5) != 0);
    }
    v26 = *(uint64_u *)&g_14a95df00;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v27 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v27->f0x1440_8 = 1;
        v28 = sub_1400063f0();
        v27->f0x1438_64 = v28;
    } else {
        v28 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v28 != v26) {
        sub_1402c59f0(&g_14a95dee8); return;
    }
    return;
}
