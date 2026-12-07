#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454eeef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1454382e0.h"

void *sub_1454eeef0(struct s_1454eeef0_0 *a1, uint32_t a2, uint8_t a3)
{
    void *v1, *v9, *v10;
    uint16_t v2;
    uint32_t v3, v5, v7, v8, v11, v16;
    struct s_1454eeef0_32 *v4;
    struct s_1454eeef0_33 *v6;
    struct s_1454eeef0_34 *v12;
    struct s_144ffa120_0 *v13;
    struct s_1454eeef0_35 *v14;
    struct s_1454eeef0_36 *v15;

    v1 = (void *)sub_1451ad2b0(a1->f0x2a78_32);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = a1->f0x20_16;
    if (v2 == 0) {
        return NULL;
    }
    v3 = 0;
    do {
        v4 = (struct s_1454eeef0_32 *)sub_1454382e0(a1->f0x18_64, a1->f0x20_16, v3);
        if (v4 == NULL) goto continue_b9;
        v5 = v4->f0x58_32;
        if (v5 == 0x1ffff) goto continue_b9;
        v6 = *(ptr_u *)&g_14abb6918;
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) goto continue_b9;
        if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b9;
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) goto continue_b9;
        v10 = v9 + v7 * v6->f0x8_32;
        v11 = *(uint32_u *)(v10 + 156);
        v12 = (struct s_1454eeef0_34 *)sub_144dd7510(v11);
        if (v12 == NULL || v12->f0xfa_8 != 5) goto continue_b9;
        v13 = (struct s_144ffa120_0 *)sub_144f20050(v11);
        if (v13 == NULL) goto continue_b9;
        v14 = (struct s_1454eeef0_35 *)sub_144ffa120(v13, v1);
        if (v14 == NULL) goto continue_b9;
        if ((v14->f0x215_8 & 0x40) == 0) goto continue_b9;
        if (a3 != 0) {
            v15 = (struct s_1454eeef0_36 *)v14->f0x178_64;
            if (v15 == NULL) goto continue_b9;
            v14 = (struct s_1454eeef0_35 *)sub_144ed0b20(v15->f0xc_32);
            if (v14 == NULL) goto continue_b9;
        }
        if (a2 != 0) {
            if ((uint32_t)sub_144dc06c0(v14->f0x54_32) <= a2) {
                return v10;
            }
        } else if ((v14->f0x215_8 & 2) != 0 && (int32_t)v14->f0x208_32 <= 2) {
            return v10;
        }
    continue_b9:
        v16 = v3 + 1;
        v3 = v16;
    } while (v2 != v3);
    return NULL;
}
