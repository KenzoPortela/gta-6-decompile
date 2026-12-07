#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c98ea0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140115ab0.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/animation/animation_14036e810.h"
#include "americas/src/sub_story/game/task/ai_140f139d0.h"
#include "americas/src/sub_story/game/text/text_141153a10.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417aa7d0.h"
#include "americas/src/sub_story/game/stats/stats_141b56690.h"
#include "americas/src/sub_story/game/streaming/streaming_141fc53a0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

void sub_144c98ea0(struct s_144c98ea0_0 *a1)
{
    struct s_144c98ea0_32 *v1;
    struct s_144c98ea0_33 *v2;
    uint32_t v3, v12;
    void *v4, *v5, *v7, *v8, *v11, *v13, *v14, *v19;
    uint8_t v6;
    uint64_t v9, v10, v15, v16, v17, v18;
    uint64_t local_68;

    v1 = (struct s_144c98ea0_32 *)sub_1413975d0(a1->f0x0_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144c98ea0_33 *)a1->f0x8_64;
    v3 = v2->f0x4_32;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)v2->f0x8_64;
    v5 = ((char *)(v4)) + ((uint64_t)v3 << 3);
    v6 = 0;
    for (;;) {
        v7 = *(ptr_u *)v4;
        v8 = (void *)sub_141153a10(v7, ((struct class_14659e650 *)(VCALL(v7, 5)(v7))));
        if (v8 != NULL) {
            ((struct class_14659ef10 *)((struct class_14659ef10 *)&local_68))->ctor();
            local_68 = (uint64_t)&g_146719230;
            sub_141fc53a0(((struct class_146307100 *)(&local_68)), v8);
            v9 = VCALL(v7, 4)(v7);
            v10 = ((uint64_t)(sub_144f93d60(v1->f0x24_32, ((void *)(v1->f0x28_64)), (uint32_t)v9)));
            v11 = (void *)v1->f0x28_64;
            v12 = v1->f0x24_32;
            if (v12 == 0) {
                v13 = v11;
            } else {
                v14 = v11;
                v15 = (uint64_t)v12 << 3;
                while (*(uint64_u *)v14 != v10) {
                    if (v15 == 8) goto L_b20;
                    v14 = ((char *)(v14)) + 8;
                    v15 = v15 - 8;
                }
                if (v15 == 8) {
                    v13 = v14;
                } else {
                    v16 = 8;
                    v13 = v14;
                    do {
                        v17 = *(uint64_u *)(((char *)(v14)) + v16);
                        if (v17 != v10) {
                            *(uint64_u *)v13 = v17;
                            v13 = ((char *)(v13)) + 8;
                        }
                        v16 = v16 + 8;
                    } while (v15 != v16);
                }
            }
            v18 = (uint64_t)v12 << 3;
            v19 = ((char *)(v11)) + v18;
            if (v13 != v19) {
                memmove(v13, v19, v18 + v1->f0x28_64 - (uint64_t)v19);
                v1->f0x24_32 = v1->f0x24_32 - (uint32_t)(((uint64_t)v19 - (uint64_t)v13) >> 3);
            }
        L_b20:
            sub_1417aabd0(v1, v8);
            v4 = ((char *)(v4)) + 8;
            if (v4 == v5) break;
            v6 = 1;
        } else {
            v4 = ((char *)(v4)) + 8;
            if (v4 == v5) {
                if ((v6 & 1) != 0) break;
                return;
            }
        }
    }
    sub_140f139d0(v1);
    return;
}
