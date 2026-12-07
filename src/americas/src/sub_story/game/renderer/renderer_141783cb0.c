#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141783cb0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/scene/scene_140c42200.h"
#include "americas/src/sub_story/game/animation/animation_14110fab0.h"
#include "americas/src/sub_story/game/task/ai_141ac2060.h"
#include "americas/src/sub_story/game/streaming/streaming_1458496d0.h"

void sub_141783cb0(struct s_141783cb0_0 *a1, struct s_141ac2060_0 *a2)
{
    uint32_t v1, v2, v4, v6, v7, v8, v11, v12, v17, v21, v23, v25;
    bool v3, v18, v22, v27, v31;
    void *v5, *v13;
    uint64_t v9, v14, v15, v16, v19, v20;
    struct s_141783cb0_32 *v10;
    int64_t v24, v26, v28, v29, v30;
    uint8_t local_5c[4];
    uint8_t local_58[17];

    v1 = *(uint32_u *)&g_14a4aca90;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14a4aca90, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_14a4acad0;
            v5 = *(ptr_u *)&g_14a4acad8;
            v6 = v4 << 4;
            if (v6 == 0) {
                v7 = 0;
            } else {
                v7 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 1552 + (v7 & 0xf)))) break;
                    v8 = v7 + 1;
                    if (v6 == v8) {
                        v7 = v6;
                        break;
                    }
                    v7 = v8;
                }
            }
            v9 = (uint64_t)(v7 >> 4) * 1552 + (v7 & 0xf) * 96;
            if (v9 == (uint64_t)(v4 & 0xfffffff) * 1552) {
                sub_140323580(&g_14a4aca90); return;
            }
            v10 = v5 + (v9 + 16);
            do {
                v11 = v10->f0x0_32;
                sub_1458496d0(v10->f0xc_32, v10->f0x10_64, local_5c, a1->f0x0_32, a1->f0x8_64);
                if (*(uint16_u *)local_5c != 0xffff) {
                    sub_141ac2060(a2, local_58, local_5c);
                    v12 = *(uint32_u *)&local_58[12];
                    v13 = *(ptr_u *)local_58;
                    v14 = v12 & 0xf;
                    v15 = v12 >> 4;
                    if (*(uint8_t *)&local_58[16] == 1) {
                        v16 = v15 * 144 + (uint64_t)v13 + (v14 << 3);
                        *(uint32_u *)(v16 + 16) = *(uint32_u *)local_5c;
                        *(uint32_u *)(v16 + 20) = 0xffffffff;
                    }
                    *(uint32_u *)(v13 + v15 * 144 + (v14 << 3) + 20) = v11;
                }
                if (v7 == v6) {
                    v17 = v6;
                    goto continue_b36;
                }
                v17 = v7 + 1;
                for (;;) {
                    v18 = v17 == v6;
                    if (v17 >= v6) {
                        if (v18) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v17 >> 4) * 1552 + (v17 & 0xf)))) goto continue_b36;
                    v17 = v17 + 1;
                }
                v17 = v6;
            continue_b36:
                v19 = (v17 & 0xf) * 96 + ((uint64_t)(v17 >> 4) * 1552 + (uint64_t)v5);
                v10 = (struct s_141783cb0_32 *)(v19 + 16);
                v7 = v17;
            } while (v19 != (uint64_t)(*(uint32_u *)&g_14a4acad0 & 0xfffffff) * 1552 + *(uint64_u *)&g_14a4acad8);
            sub_140323580(&g_14a4aca90); return;
        }
        v20 = v1;
        v21 = atomic_cas32((uint64_t)&g_14a4aca90, v1, v1 + 256);
        v22 = v1 == v21;
        if (v1 != v21) {
            v1 = v22 ? v20 : (uint64_t)v21;
            continue;
        }
        v23 = ((uint32_t)*(uint64_u *)&g_14a4aca98 >> 7) & 0xffffff;
        v24 = *(uint64_u *)&g_14a4aca98;
        v25 = v23;
        while (v25 != 0) {
            if (v24 < 4294967296) {
                pause();
                v24 = *(uint64_u *)&g_14a4aca98;
            } else {
                v26 = atomic_cas64((uint64_t)&g_14a4aca98, (uint64_t)v24, (uint64_t)(v24 + -4294967296));
                v27 = v24 == v26;
                v28 = v27 ? v24 : v26;
                if (v24 == v28) goto L_b16;
                v24 = v28;
            }
            v25 = v25 - 1;
        }
        v29 = *(uint64_u *)&g_14a4aca98;
        do {
            *(uint64_u *)local_58 = v29;
            for (; v29 <= 4294967295; v29 = *(uint64_u *)local_58) {
                if ((uint8_t)sub_140006180(&g_14a4aca98, 1, local_58) != 0) goto L_b16;
            }
            v30 = atomic_cas64((uint64_t)&g_14a4aca98, (uint64_t)v29, (uint64_t)(v29 + -4294967296));
            v31 = v29 == v30;
            v29 = v31 ? v29 : v30;
        } while (*(uint64_u *)local_58 != (uint64_t)v29);
    L_b16:
        v1 = v20;
    }
}
