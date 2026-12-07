#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145876ea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_142fd6bf0.h"
#include "americas/src/sub_story/game/camera/camera_145876f60.h"
#include "americas/src/sub_story/game/streaming/streaming_145876fa0.h"

int8_t sub_145876ea0(struct s_145876ea0_0 *a1)
{
    struct s_145876ea0_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v7;
    struct s_145876ea0_33 *v4;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_145876ea0_32 *)sub_145876f60(a1->f0x9c_32);
    if (v1 == NULL) {
        v1 = (struct s_145876ea0_32 *)sub_142fd77b0(a1->f0x9c_32);
        if (v1 == NULL) {
            return 0;
        }
        v2 = v1->f0x2c_32;
        if (v2 == 0x1ffff) {
            v3 = sub_145876fa0(v1->f0x10_32);
            return v3 != 0;
        }
        v4 = *(ptr_u *)&g_14abb6918;
        v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
        if ((~v5 & v4->f0x30_32) == 0) {
            v6 = v2 & 0xfffe0000;
            if ((v5 & 0x7fe0000) == v6) {
                if (v4->f0x0_64 != 0) {
                    return 1;
                }
            }
        }
    } else {
        v7 = sub_145876f50(v1->f0x58_32);
        if ((uint8_t)v7 != 0) {
            return 1;
        }
    }
    v3 = sub_145876fa0(v1->f0x10_32);
    return v3 != 0;
}

int8_t sub_145876f50(uint32_t a1)
{
    return a1 - 3 < 2;
}
