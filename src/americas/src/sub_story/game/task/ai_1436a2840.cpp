#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a2840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/vfx/vfx_141238070.h"
#include "americas/src/sub_story/game/peds/peds_14161fd90.h"
#include "americas/src/sub_story/game/task/ai_142239eb0.h"
#include "americas/src/sub_story/game/peds/peds_14280ecf0.h"
#include "americas/src/sub_story/game/peds/peds_1428412b0.h"
#include "americas/src/sub_story/game/streaming/streaming_143699910.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"

int32_t class_1464e1d90::vf50(void *a2)
{
    uint32_t v1, v4, v5, v11, v12, v15, v17;
    uint64_t v2, v13;
    struct s_1436a2840_32 *v3;
    void *v6, *v7, *v10;
    struct s_142845e80_0 *v8;
    bool v9;
    struct s_1436a2840_34 *v14;
    struct s_1436a2840_35 *v16;
    struct s_1436a2840_36 *v18;
    struct s_1436a2840_37 *v19;
    uint32_t local_28;
    uint32_t local_24;

    v1 = this->f0x58_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 33;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 33;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 33;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 33;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 33;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    v8 = (struct s_142845e80_0 *)sub_14161fd90();
    local_24 = 4;
    local_28 = 0;
    if ((uint8_t)sub_141238070(((uint64_t)(v7)), ((uint64_t)(&local_28)), ((uint64_t)(&local_24)))   == 0) {
        return 239;
    }
    v9 = v8 == NULL;
    if (!v9) {
        if ((uint8_t)sub_14280ef50(v8, local_28, local_24) == 0) {
            return 223;
        }
    }
    if (*(uint8_t *)(((char *)(v7)) + 48) != 3) {
        return 1;
    }
    v10 = ((char *)(v7)) + 156;
    v11 = *(uint32_u *)v10;
    if ((uint8_t)sub_144e72530(v11) == 0) {
        return 94;
    }
    if (!v9) {
        if ((uint8_t)sub_142845e80(v8, ((struct class_1463e5de0 *)(*(uint64_u *)(((char *)(v7)) + 32))), v11) == 0) {
            return 899;
        }
    }
    v12 = *(uint32_u *)(*(uint64_u *)a2 + 156);
    v13 = sub_144ef6280(v12);
    if (v13 != 0) {
        if ((*(uint8_t *)(v13 + 119) & 0x40) != 0 || (*(uint8_t *)(v13 + 259) & 0x40) != 0) {
            return 180;
        }
    }
    v14 = (struct s_1436a2840_34 *)sub_144f03110(*(uint32_u *)v10);
    if (v14 != NULL) {
        if ((uint8_t)sub_14223b5a0(v12, ((struct s_140001440_32 *)(v7))) != 0) {
            return 227;
        }
        v15 = v14->f0x50_32;
        if (v15 != 0x1ffff) {
            v16 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
            v17 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)(v15 & 0x1ffff) << 2));
            if ((~v17 & v16->f0x30_32) == 0) {
                if ((v17 & 0x7fe0000) == (v15 & 0xfffe0000)) {
                    if (v16->f0x0_64 != 0) {
                        return 226;
                    }
                }
            }
        }
    }
    v18 = (struct s_1436a2840_36 *)sub_144e63d10(*(uint32_u *)v10);
    if (v18 != NULL) {
        v19 = (struct s_1436a2840_37 *)v18->f0x928_64;
        if (v19 == NULL) {
            return 1;
        }
        return v19->f0xc_8 == 3 ? (uint32_t)225 : 1;
    }
    return 1;
}
