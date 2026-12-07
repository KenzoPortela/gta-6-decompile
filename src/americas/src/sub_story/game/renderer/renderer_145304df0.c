#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145304df0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_14013fb30.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/stats/stats_140354d70.h"
#include "americas/src/sub_story/game/scene/scene_140b74ae0.h"
#include "americas/src/sub_story/game/peds/peds_140ba9370.h"
#include "americas/src/sub_story/game/stats/stats_141d75670.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_14523a4c0.h"
#include "americas/src/sub_story/game/system/system_1454e8800.h"

int32_t sub_145304df0(struct s_145304df0_0 *a1, uint8_t a2, uint32_t a3)
{
    uint64_t v1, v2, v7, v19, v22;
    struct s_145304df0_32 *v3;
    uint32_t v4, v5, v8, v11, v12, v20, v23;
    bool v6, v9, v14, v18;
    int64_t v10, v13, v15, v16, v17;
    struct s_145304df0_34 *v21;
    struct s_145304df0_33 *v24;
    uint64_t local_50;
    uint32_t local_44;

    v1 = a3;
    v2 = sub_144e6ea40(a1->f0x9c_32);
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_145304df0_32 *)sub_144e6e9f0(v2);
    if (a2 != 0) {
        v4 = v3->f0x4088_32;
        for (;;) {
            if ((v4 & 0x1ff0000) == 0) {
                v5 = atomic_cas32((uint64_t)&v3->f0x4088_32, v4, v4 + 1);
                v6 = v4 == v5;
                if (v6) break;
                v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
            } else {
                v7 = v4;
                v8 = atomic_cas32((uint64_t)&v3->f0x4088_32, v4, v4 + 256);
                v9 = v4 == v8;
                if (v4 != v8) {
                    v4 = v9 ? v7 : (uint64_t)v8;
                    continue;
                }
                v10 = v3->f0x4090_64;
                v11 = ((uint32_t)v3->f0x4090_64 >> 7) & 0xffffff;
                v12 = v11;
                while (v12 != 0) {
                    if (v10 < 4294967296) {
                        pause();
                        v10 = v3->f0x4090_64;
                    } else {
                        v13 = atomic_cas64((uint64_t)&v3->f0x4090_64, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                        v14 = v10 == v13;
                        v15 = v14 ? v10 : v13;
                        if (v10 == v15) goto L_b29;
                        v10 = v15;
                    }
                    v12 = v12 - 1;
                }
                v16 = v3->f0x4090_64;
                do {
                    local_50 = v16;
                    for (; v16 <= 4294967295; v16 = local_50) {
                        if ((uint8_t)sub_140006180((void *)v3 + 0x4090, 1, &local_50) != 0) goto L_b29;
                    }
                    v17 = atomic_cas64((uint64_t)&v3->f0x4090_64, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                    v18 = v16 == v17;
                    v16 = v18 ? v16 : v17;
                } while (local_50 != (uint64_t)v16);
            L_b29:
                v4 = v7;
            }
        }
        if ((uint8_t)sub_1454e8800(v3->f0x13d0_32, v3->f0x13e0_64, 0x1b30e24a1, 0) != 0) {
            sub_140323580((void *)v3 + 0x4088);
            return (v1 & 0xffffffffffffff00) | 1;
        }
        if ((uint8_t)sub_1454e8800(v3->f0x1610_32, v3->f0x1620_64, 0x1b30e24a1, 0) != 0) {
            sub_140323580((void *)v3 + 0x4088);
            return (v1 & 0xffffffffffffff00) | 1;
        }
        sub_140323580((void *)v3 + 0x4088);
    }
    v19 = sub_14523a4d0(a1);
    v20 = a1->f0x9c_32;
    if ((uint8_t)v19 != 0) {
        v21 = (struct s_145304df0_34 *)sub_144fab120(v20);
        if (v21 != NULL) {
            v22 = sub_140baa7a0(v21->f0x1e0_32, a3);
            v23 = (v1 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v22 != 0) {
                return v23;
            }
        }
    } else if ((uint8_t)sub_144ed25d0(v20) != 0) {
        sub_14013fb30(v3, &local_44, 0x739c90e9);
        v23 = ((uint64_t)&local_44 & 0xffffffffffffff00) | 1;
        if (local_44 == 0x18bcbc01) {
            return v23;
        }
        sub_14013fb30(v3, &local_44, 0x739c90e9);
        if (local_44 == 0xe809239e) {
            return v23;
        }
    } else {
        v24 = (struct s_145304df0_33 *)sub_144d9f7c0(v20);
        if (v24 != NULL && *(uint32_u *)&g_14abbef40 - v24->f0xe90_32 < a3) {
            return (v1 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}
