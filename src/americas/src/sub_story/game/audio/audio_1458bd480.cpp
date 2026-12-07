#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458bd480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/text/text_1403df080.h"
#include "americas/src/sub_story/game/task/ai_14040c570.h"
#include "americas/src/sub_story/game/task/ai_14040c660.h"
#include "americas/src/sub_story/game/scene/scene_1404a8fb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/physics/physics_141289ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce7540.h"
#include "americas/src/sub_story/game/peds/peds_142db5780.h"
#include "americas/src/sub_story/game/task/ai_14467d0c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/task/ai_145311e70.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145546d60.h"

int32_t class_146527990::vf28()
{
    struct s_1458bd480_32 *v1;
    struct s_140da82c0_0 *v2;
    uint32_t v3, v5;
    void *v4;
    struct s_1458bd480_33 *v6;
    struct s_140e5ba30_1 *v7;
    struct s_141289ca0_0 *v8;
    struct s_142db5780_0 *v9;
    struct s_141096800_1 *v10;
    int32_t v11, v13, v16;
    uint64_t v12, v14, v17, v18;
    struct s_1458bd480_34 *v15;
    uint8_t local_168[48];
    uint8_t local_138[128];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_1458bd480_32 *)this->f0x10_64;
    v2 = (struct s_140da82c0_0 *)sub_14040c570(v1);
    if (v2 != NULL) {
        sub_140da82c0(v2, 1);
    }
    v3 = v1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v3) != 0) {
        sub_144ecf9b0();
        return 0;
    }
    if ((uint8_t)sub_145546d60(((struct s_14044cb70_0 *)(sub_144da10f0(v3))), 398) != 0) {
        sub_144ecf9b0();
        return 0;
    }
    v4 = ((char *)((void *)this)) + 816;
    if ((uint8_t)sub_145311e60(v4) != 0) {
        v5 = this->f0x378_32;
        v6 = (struct s_1458bd480_33 *)sub_144dd0bd0(v5);
        if (v6 != NULL && v6->f0x30_8 == 3) {
            v7 = (struct s_140e5ba30_1 *)sub_144dd0bd0(v5);
            if ((uint8_t)sub_144fe0120(v1, v7, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) == 0) {
                sub_140e5b7d0(v1, v7, 0, 0);
                if ((this->f0x1f0_8 & 2) == 0) {
                    v8 = (struct s_141289ca0_0 *)sub_144f20050(v1->f0x9c_32);
                    if (v8 != NULL) {
                        sub_141289ca0(v8, v7, 0, 0, 0, 1);
                        this->f0x1f0_8 = this->f0x1f0_8 | 2;
                    }
                }
            }
        }
    }
    if ((this->f0x1ec_8 & 0x20) == 0) {
        sub_144ecf9b0();
        return 0;
    }
    v9 = (struct s_142db5780_0 *)sub_145311f50(v1->f0x9c_32);
    if (v9 == NULL) {
        sub_144ecf9b0();
        return 0;
    }
    sub_142db5780(v9);
    v10 = (struct s_141096800_1 *)sub_145311e70(v9);
    if ((uint8_t)sub_145311e60(v10) == 0) {
        sub_144ecf9b0();
        return 0;
    }
    if ((uint8_t)sub_141096800(((struct class_1464029b0 *)(v4)), v10) != 0) {
        sub_144ecf9b0();
        return 0;
    }
    sub_1411e4d50(((struct class_1464029b0 *)(local_138)), ((struct s_1411e4d50_1 *)(v10)));
    *(uint128_t *)&local_138[112] = 0;
    if ((uint8_t)sub_141096800(((struct class_1464029b0 *)(local_138)), ((struct s_14005d3e0_40 *)(v4))) == 0) {
        sub_140792d60(((struct class_1464029b0 *)(v4)), ((struct s_140792d60_1 *)(local_138)));
        *(uint128_t *)(((char *)((void *)this)) + 928) = *(uint128_t *)&local_138[112];
    }
    v11 = this->f0x68_32;
    if (v11 < 1) {
        sub_144ecf9b0();
        return 0;
    }
    v12 = (int64_t)v11 + 1;
    v13 = 0;
    do {
        v14 = *(uint64_u *)(((char *)((void *)this)) + (v12 << 3) + 16);
        if (v14 != 0) {
            *(uint64_u *)(local_168 + ((int64_t)v13 << 3) + 48) = v14;
            v13 = v13 + 1;
        }
        v12 = v12 - 1;
    } while (v12 > 1);
    if (v13 == 0) {
        sub_144ecf9b0();
        return 0;
    }
    for (;;) {
        v15 = ((struct class_14665a9a0 *)(*(ptr_u *)(local_168 + ((int64_t)v13 << 3) + 40)));
        if ((v15->f0xd0_32 & 0x7ff) == 343) break;
        v16 = v15->f0x68_32;
        v13 = v13 - 1;
        if (v16 < 1) goto continue_b31;
        v17 = (int64_t)v16 + 1;
        do {
            v18 = *(uint64_u *)(((char *)((void *)v15)) + (v17 << 3) + 16);
            if (v18 != 0) {
                *(uint64_u *)(local_168 + ((int64_t)v13 << 3) + 48) = v18;
                v13 = v13 + 1;
            }
            v17 = v17 - 1;
        } while (v17 > 1);
    continue_b31:
        if (v13 == 0) {
            sub_144ecf9b0();
            return 0;
        }
    }
    sub_144685e50(v15, ((struct s_1411e4d50_1 *)(v4)));
    sub_144ecf9b0();
    return 0;
}
