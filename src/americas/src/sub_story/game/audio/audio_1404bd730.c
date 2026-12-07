#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1404bd730.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/script/script_1400c6d90.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/audio/audio_1414dc920.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/audio/audio_144f1fce0.h"

void sub_1404bd730(struct s_1404bd730_0 *a1, struct s_1404bd730_1 *a2)
{
    uint64_t v1, v5;
    struct s_1404bd730_32 *v2;
    struct s_1404bd730_33 *v3;
    uint32_t v4, v6, v8, v10, v12;
    bool v7, v9, v14, v18;
    int64_t v11, v13, v15, v16, v17;
    uint64_t local_48;

    v1 = sub_144f1fce0(a2->f0x4c_16, 0);
    v2 = *(ptr_u *)&g_14ab83d78;
    v3 = (struct s_1404bd730_33 *)sub_144f1ba00(v2->f0xc_32, v2->f0x10_64, (uint16_t)v1);
    if ((a2->f0x72_8 & 4) == 0 && (v3 == NULL || (int32_t)v3->f0xc4_32 < 1)) {
        return;
    }
    v4 = a1->f0x78_32;
    for (;;) {
        v5 = v4;
        if ((v4 & 0x10000ff) == 0) {
            v6 = atomic_cas32((uint64_t)&a1->f0x78_32, v4, v4 | 0x1000000);
            v7 = v4 == v6;
            if (v4 == v6) {
                sub_1414dc920(a1, a2);
                sub_140465670((void *)a1 + 120); return;
            }
            v4 = v7 ? v5 : (uint64_t)v6;
        } else {
            v8 = atomic_cas32((uint64_t)&a1->f0x78_32, v4, v4 + 0x10000);
            v9 = v4 == v8;
            if (v4 != v8) {
                v4 = v9 ? v5 : (uint64_t)v8;
                continue;
            }
            v10 = ((uint32_t)a1->f0x88_64 >> 7) & 0xffffff;
            if (v10 != 0) {
                v11 = a1->f0x88_64;
                v12 = v10;
                for (;;) {
                    if (v11 < 4294967296) {
                        pause();
                        v11 = a1->f0x88_64;
                    } else {
                        v13 = atomic_cas64((uint64_t)&a1->f0x88_64, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                        v14 = v11 == v13;
                        v15 = v14 ? v11 : v13;
                        if (v11 == v15) goto L_b20;
                        v11 = v15;
                    }
                    if (v12 == 1) break;
                    v12 = v12 - 1;
                }
            }
            v16 = a1->f0x88_64;
            do {
                local_48 = v16;
                for (; v16 <= 4294967295; v16 = local_48) {
                    if ((uint8_t)sub_140006180((void *)a1 + 136, 1, &local_48) != 0) goto L_b20;
                }
                v17 = atomic_cas64((uint64_t)&a1->f0x88_64, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                v18 = v16 == v17;
                v16 = v18 ? v16 : v17;
            } while (local_48 != (uint64_t)v16);
        L_b20:
            v4 = v5;
        }
    }
}
