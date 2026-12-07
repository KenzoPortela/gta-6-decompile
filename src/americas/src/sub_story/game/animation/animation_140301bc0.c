#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140301bc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/peds/peds_140e43150.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"

int8_t sub_140301bc0(struct s_140301c70_0 *a1, void *a2)
{
    bool v1;
    uint8_t local_28[16];

    sub_144f2b0e0(local_28);
    v1 = sub_140301c70(a1, local_28, a2) != 0;
    return v1;
}

int32_t sub_140301c00(struct s_140301c00_0 *a1)
{
    struct s_140301c00_32 *v1;
    uint16_t v2, v4, v6;
    uint16_t v3, v5;

    if (a1 != NULL) {
        v1 = *(ptr_u *)a1->f0xf8_64;
        v2 = v1->f0x100_16;
        if (v2 != -1) {
            return (int32_t)v2;
        }
        v3 = v1->f0xfe_16;
        if (v3 != 0xffff) {
            v4 = v3;
        } else {
            v5 = v1->f0x138_16;
            if (v5 == 0xffff) {
                v6 = v1->f0xa2_16;
                if (v6 != -1) {
                    return (int32_t)v6;
                }
                return sub_140e43150(a1->f0x58_32, a1->f0x84_8, 0x3f66fc3b);
            }
            v4 = v5;
        }
        return (int32_t)v4;
    }
    return 0xffffffff;
}

uint64_t sub_140301c70(struct s_140301c70_0 *a1, void *a2, void *a3)
{
    void *v1;
    uint64_t v2;
    uint128_t local_28;

    *(uint8_t *)a3 = 0;
    if (a1 != NULL) {
        v1 = (void *)sub_14506c3d0(a1->f0x9c_32);
        if (v1 != NULL) {
            local_28 = *(uint128_t *)a2;
            v2 = sub_1402570f0(v1, &local_28, a3);
            return v2;
        }
    }
    return 0;
}
