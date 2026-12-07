#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14312f840.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/scene/scene_1400725c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/task/ai_14312f770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14312fb30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14312fba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14312fbb0.h"
#include "americas/src/sub_story/game/camera/camera_144f8d270.h"

uint64_t class_1463ce500::vf9()
{
    struct s_14312f840_32 *v1, *v3;
    uint64_t v2, v4, v8, v9, v10, v14, v15, v16, v19, v20, v23, v24;
    struct s_14312f840_33 *v5;
    bool v6;
    void *v7, *v21;
    struct s_1400f70b0_0 *v11;
    uint128_t v12;
    int32_t v13;
    struct s_14312f840_34 *v17;
    struct s_14312f840_38 *v18;
    struct s_14312f840_35 *v22;
    uint8_t local_258[56];
    uint64_t local_220;
    uint8_t local_218[39];
    uint8_t local_1f1[89];
    uint64_t local_198;

    v1 = (struct s_14312f840_32 *)this->f0x18_64;
    if (v1 == NULL || v1->f0x48_64 == 0) {
        this->f0x20_8 = this->f0x20_8 | 1;
        return 0;
    }
    v2 = VCALL(v1, 6)(v1);
    v3 = (struct s_14312f840_32 *)this->f0x18_64;
    v4 = VCALL(v3, 6)(v3);
    if ((uint32_t)v2 != 2 && (uint32_t)v4 != 3) {
        this->f0x20_8 = this->f0x20_8 | 1;
        return 0;
    }
    v5 = (struct s_14312f840_33 *)this->f0x8_64;
    v6 = v5->f0x40_32 == 0;
    if (!v6) {
        sub_14312fb30(v5, ((struct s_14312f840_32 *)(this->f0x18_64)), &local_198);
        if (local_198 == 0) {
            this->f0x20_8 = this->f0x20_8 | 1;
            return 0;
        }
    }
    if ((uint32_t)v2 != 2) {
        v7 = (void *)&g_14a9ec940;
        v8 = (uint64_t)sub_14312fba0;
        v9 = (uint64_t)sub_140004380;
        v10 = (uint64_t)sub_140004380;
    } else {
        v7 = (void *)&g_14ab72e08;
        v8 = (uint64_t)sub_14312fbb0;
        v9 = (uint64_t)sub_140004380;
        v10 = (uint64_t)sub_140004380;
    }
    v11 = ((struct s_1400f70b0_0 *)(*(ptr_u *)v7));
    *(uint64_u *)&local_1f1[65] = v8;
    *(uint64_u *)&local_1f1[73] = v9;
    *(uint64_u *)&local_1f1[81] = v10;
    v12 = this->vt->vf16(this);
    this->vt->vf17(this, local_218);
    v13 = (uint32_t)sub_144f8d270(v11, local_218, v12, &local_198, 20, 0);
    if (v13 >= 1) {
        v14 = (uint64_t)local_1f1 & 0xfffffffffffffff0;
        v15 = (uint64_t)(uint32_t)v13 << 4;
        if (v6) {
            v16 = 0;
            do {
                v17 = (struct s_14312f840_34 *)((fn_t)*(uint64_u *)&local_1f1[65])(v14, *(uint64_u *)(local_258 + v16 + 192));
                if (v17 == NULL) goto continue_14312fa3c;
                v18 = (struct s_14312f840_38 *)v17->f0x20_64;
                if (v18 == NULL) {
                    v19 = 0;
                } else {
                    v19 = v18->f0x60_64;
                }
                if (v19 == *(uint64_u *)(*(uint64_u *)(this->f0x18_64 + 8) + 56)) goto L_b32;
            continue_14312fa3c:
                v16 = v16 + 16;
            } while (v15 != v16);
        } else {
            v20 = 0;
            for (;;) {
                v17 = (struct s_14312f840_34 *)((fn_t)*(uint64_u *)&local_1f1[65])(v14, *(uint64_u *)(local_258 + v20 + 192));
                if (v17 == NULL) goto continue_b20;
                sub_14312fb30(((struct s_14312f840_33 *)(this->f0x8_64)), ((struct s_14312f840_32 *)(this->f0x18_64)), &local_220);
                v21 = (void *)local_220;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v21, 64))(v21, v17, 0)   == 0) goto continue_b20;
                v22 = (struct s_14312f840_35 *)v17->f0x20_64;
                if (v22 == NULL) {
                    v23 = 0;
                } else {
                    v23 = v22->f0x60_64;
                }
                if (v23 == *(uint64_u *)(*(uint64_u *)(this->f0x18_64 + 8) + 56)) goto L_b32;
            continue_b20:
                v20 = v20 + 16;
                if (v15 == v20) break;
            }
        }
    }
    if (*(uint8_t *)(this->f0x8_64 + 8) == 0) {
        this->f0x20_8 = this->f0x20_8 | 1;
    }
    v17 = NULL;
L_b32:
    v24 = *(uint64_u *)&local_1f1[81];
    if (v24 == 0) {
        return (uint64_t)v17;
    }
    ((fn_t)v24)((uint64_t)local_1f1 & 0xfffffffffffffff0);
    return (uint64_t)v17;
}
