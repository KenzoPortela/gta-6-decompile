#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c0c4a0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"

int32_t sub_144c0c4a0(uint32_t a1)
{
    return sub_144c0c4b0(a1, 0);
}

int32_t sub_144c0c4b0(uint32_t a1, uint32_t a2)
{
    uint32_t v1;
    uint32_t local_20;
    uint32_t local_1c;

    local_1c = a1;
    sub_142aa5b70(&local_20, &local_1c);
    v1 = local_20;
    if (v1 == 0) {
        return 0;
    }
    return sub_144c0c4f0(a1, v1, a2);
}

int8_t sub_144c0c4f0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_144c0c4f0_32 *v1;
    struct s_144c0c4f0_33 *v2;
    uint32_t v3, v4;
    uint8_t v5;
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;

    local_18 = a2;
    local_14 = a1;
    v1 = (struct s_144c0c4f0_32 *)sub_142aa6c00(*(uint64_u *)&g_14ab739c0, &local_14);
    if (v1 == NULL) {
        v2 = (struct s_144c0c4f0_33 *)sub_142aa6350(*(uint64_u *)&g_14ab739c0, &local_14, &local_18, a3);
        if (v2 != NULL) {
            sub_144f61e80(&local_1c);
            v3 = local_1c;
            v2->f0x1c4_32 = v3;
            return 1;
        }
    } else {
        v4 = v1->f0x1c4_32;
        if (v4 != 0) {
            sub_144f61e80(&local_1c);
            v5 = 1;
            if (v4 == local_1c) {
                return v5;
            }
        }
    }
    return 0;
}

int8_t sub_144c0c580(uint32_t a1, uint32_t a2)
{
    return sub_144c0c4f0(a1, a2, 0);
}
