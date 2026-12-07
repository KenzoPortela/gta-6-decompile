#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141400fb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/peds/peds_1401e7170.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/renderer/renderer_141401180.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"

int32_t sub_141400fb0(struct s_141400fb0_0 *a1)
{
    uint64_t rsi;
    uint64_t v1, v2, v3, v4, v5, v12, v14, v16, v18, v19;
    uint32_t v6, v10;
    struct s_141400fb0_32 *v7;
    struct s_141400fb0_34 *v8;
    struct s_141400fb0_33 *v9;
    int32_t v11, v13, v15, v17;
    bool v20;

    v1 = sub_141401180(a1, 0.3f);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = sub_144f3aef0(a1->f0x9c_32);
    if (v3 != 0) {
        v4 = sub_1450e52e0(v3 + 16, 54);
        v5 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v4, 54);
        if ((uint32_t)v4 != 0 && (uint32_t)v5 < 3000) {
            return 0;
        }
    }
    if ((uint8_t)sub_1401e7170(a1, 0) != 0) {
        return v2;
    }
    v6 = a1->f0x9c_32;
    v7 = (struct s_141400fb0_32 *)sub_144da6540(v6);
    if (v7 != NULL) {
        v8 = (struct s_141400fb0_34 *)v7->f0x1078_64;
        if (v8 != NULL && v8->f0x1a0_32 + v8->f0x1ac_32 != 0) {
            return v2;
        }
    }
    v9 = (struct s_141400fb0_33 *)sub_144da10f0(v6);
    if (v9 == NULL) {
        v2 = 0;
    } else {
        v10 = v9->f0x190_64;
        if ((v10 >> 9) & 1) {
            v11 = v9->f0x188_32;
            if (v11 >= 1) {
                v12 = 0;
                do {
                    if ((uint32_t)*(uint16_u *)((void *)v9 + (v12 << 2) + 290) << 16 == 0x890000) {
                        return v2;
                    }
                    v12 = v12 + 1;
                } while ((uint64_t)v11 != v12);
            }
        }
        if ((v10 >> 11) & 1) {
            v13 = v9->f0x188_32;
            if (v13 >= 1) {
                v14 = 0;
                do {
                    if ((uint32_t)*(uint16_u *)((void *)v9 + (v14 << 2) + 290) << 16 == 0x8b0000) {
                        return v2;
                    }
                    v14 = v14 + 1;
                } while ((uint64_t)v13 != v14);
            }
        }
        if ((v10 >> 14) & 1) {
            v15 = v9->f0x188_32;
            if (v15 >= 1) {
                v16 = 0;
                do {
                    if ((uint32_t)*(uint16_u *)((void *)v9 + (v16 << 2) + 290) << 16 == 0x18e0000) {
                        return v2;
                    }
                    v16 = v16 + 1;
                } while ((uint64_t)v15 != v16);
            }
        }
        if ((v10 >> 18) & 1) {
            v17 = v9->f0x188_32;
            if (v17 < 1) {
                v2 = 0;
            } else {
                v18 = (int64_t)v17 - 1;
                v19 = 0;
                for (;;) {
                    v20 = (uint32_t)*(uint16_u *)((void *)v9 + (v19 << 2) + 290) << 16 == 0x120000;
                    v2 = (v2 & 0xffffffffffffff00) | (uint8_t)v20;
                    if (v20) {
                        return v2;
                    }
                    if (v18 != v19) {
                        v19 = v19 + 1;
                    } else {
                        break;
                    }
                }
            }
        } else {
            v2 = 0;
        }
    }
    return v2;
}
