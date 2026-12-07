#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14265ab80.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/script/script_1400c6bb0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/control/control_141a1dd00.h"
#include "americas/src/sub_story/game/camera/camera_14264cb00.h"
#include "americas/src/sub_story/game/text/text_145a7f6e0.h"
#include "americas/src/sub_story/game/stats/stats_145eb8150.h"

uint64_t sub_14265ab80(struct s_145a7f6e0_0 *a1)
{
    uint64_t v1, v6, v7;
    uint32_t v2, v3, v5, v8, v10, v12;
    bool v4, v9, v14, v18;
    int64_t v11, v13, v15, v16, v17;
    uint64_t local_38;

    v1 = sub_145a7f6e0(a1);
    if (v1 != 0) {
        v2 = *(uint32_u *)&g_14a9ec910;
        for (;;) {
            if ((v2 & 0x1ff0000) == 0) {
                v3 = atomic_cas32((uint64_t)&g_14a9ec910, v2, v2 + 1);
                v4 = v2 == v3;
                if (v2 == v3) {
                    v5 = (uint32_t)sub_145eb8150(v1);
                    v6 = v5 != -1 ? (uint64_t)(v5 >> 4) * 656 + *(uint64_u *)&g_1476d4820 + (uint64_t)(v5 & 0xf) * 40 + 32 : 0;
                    sub_140323580(&g_14a9ec910);
                    break;
                }
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
            } else {
                v7 = v2;
                v8 = atomic_cas32((uint64_t)&g_14a9ec910, v2, v2 + 256);
                v9 = v2 == v8;
                if (v2 != v8) {
                    v2 = v9 ? v7 : (uint64_t)v8;
                    continue;
                }
                v10 = ((uint32_t)*(uint64_u *)&g_14a9ec918 >> 7) & 0xffffff;
                if (v10 != 0) {
                    v11 = *(uint64_u *)&g_14a9ec918;
                    v12 = v10;
                    for (;;) {
                        if (v11 < 4294967296) {
                            pause();
                            v11 = *(uint64_u *)&g_14a9ec918;
                        } else {
                            v13 = atomic_cas64((uint64_t)&g_14a9ec918, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                            v14 = v11 == v13;
                            v15 = v14 ? v11 : v13;
                            if (v11 == v15) goto L_b20;
                            v11 = v15;
                        }
                        if (v12 == 1) break;
                        v12 = v12 - 1;
                    }
                }
                v16 = *(uint64_u *)&g_14a9ec918;
                do {
                    local_38 = v16;
                    for (; v16 <= 4294967295; v16 = local_38) {
                        if ((uint8_t)sub_140006180(&g_14a9ec918, 1, &local_38) != 0) goto L_b20;
                    }
                    v17 = atomic_cas64((uint64_t)&g_14a9ec918, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                    v18 = v16 == v17;
                    v16 = v18 ? v16 : v17;
                } while (local_38 != (uint64_t)v16);
            L_b20:
                v2 = v7;
            }
        }
    } else {
        v6 = 0;
    }
    return v6;
}
