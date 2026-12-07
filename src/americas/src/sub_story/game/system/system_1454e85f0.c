#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454e85f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_141039a20.h"
#include "americas/src/sub_story/game/network/network_141a70400.h"
#include "americas/src/sub_story/game/stats/stats_141d75670.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47530.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/system/system_1454e8800.h"

int32_t sub_1454e85f0(struct s_1454e85f0_0 *a1, uint8_t a2)
{
    uint32_t v1, v3, v5, v6, v9, v12, v13, v21;
    uint64_t v2, v8;
    struct s_1454e85f0_32 *v4;
    bool v7, v10, v15, v19;
    int64_t v11, v14, v16, v17, v18;
    struct s_1454e85f0_33 *v20;
    struct s_1454e85f0_34 *v22;
    uint8_t local_49;
    uint64_t local_48;

    v1 = a1->f0x9c_32;
    local_49 = a2;
    v2 = sub_144e6ea40(v1);
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = (struct s_1454e85f0_32 *)sub_144e6e9f0(v2);
        v5 = v4->f0x4088_32;
        for (;;) {
            if ((v5 & 0x1ff0000) == 0) {
                v6 = atomic_cas32((uint64_t)&v4->f0x4088_32, v5, v5 + 1);
                v7 = v5 == v6;
                if (v7) break;
                v5 = v7 ? (uint64_t)v5 : (uint64_t)v6;
            } else {
                v8 = v5;
                v9 = atomic_cas32((uint64_t)&v4->f0x4088_32, v5, v5 + 256);
                v10 = v5 == v9;
                if (v5 != v9) {
                    v5 = v10 ? v8 : (uint64_t)v9;
                    continue;
                }
                v11 = v4->f0x4090_64;
                v12 = ((uint32_t)v4->f0x4090_64 >> 7) & 0xffffff;
                v13 = v12;
                while (v13 != 0) {
                    if (v11 < 4294967296) {
                        pause();
                        v11 = v4->f0x4090_64;
                    } else {
                        v14 = atomic_cas64((uint64_t)&v4->f0x4090_64, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                        v15 = v11 == v14;
                        v16 = v15 ? v11 : v14;
                        if (v11 == v16) goto L_b16;
                        v11 = v16;
                    }
                    v13 = v13 - 1;
                }
                v17 = v4->f0x4090_64;
                do {
                    local_48 = v17;
                    for (; v17 <= 4294967295; v17 = local_48) {
                        if ((uint8_t)sub_140006180((void *)v4 + 0x4090, 1, &local_48) != 0) goto L_b16;
                    }
                    v18 = atomic_cas64((uint64_t)&v4->f0x4090_64, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
                    v19 = v17 == v18;
                    v17 = v19 ? v17 : v18;
                } while (local_48 != (uint64_t)v17);
            L_b16:
                v5 = v8;
            }
        }
        if ((uint8_t)sub_1454e8800(v4->f0x13d0_32, v4->f0x13e0_64, 0x15493f5d0, 0) != 0) {
            sub_140323580((void *)v4 + 0x4088);
            return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        }
        if ((uint8_t)sub_1454e8800(v4->f0x1610_32, v4->f0x1620_64, 0x15493f5d0, 0) != 0) {
            sub_140323580((void *)v4 + 0x4088);
            return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        }
        sub_140323580((void *)v4 + 0x4088);
        v3 = a1->f0x9c_32;
    }
    v20 = (struct s_1454e85f0_33 *)sub_144fa1860(v3);
    v21 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if ((v20->f0xe58_32 & 0x40000180) != 0) {
        return v21;
    }
    if ((uint8_t)sub_144f47530(v3) == 0) {
        if ((uint8_t)sub_141039e80(v3, 0) == 0) {
            return 0;
        }
        if (local_49 == 0) {
            if ((uint8_t)sub_141a71e00(v3, 0) == 0) {
                return 0;
            }
        }
    }
    v22 = (struct s_1454e85f0_34 *)sub_144da10f0(v3);
    if (v22 == NULL) {
        return v21;
    }
    if (sub_144f3ea40(v22->f0x650_64, 338) != 0) {
        return 0;
    }
    return v21;
}
