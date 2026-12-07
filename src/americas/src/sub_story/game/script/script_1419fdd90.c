#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1419fdd90.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/peds/peds_140a03fd0.h"
#include "americas/src/sub_story/game/peds/peds_140a04100.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c490.h"
#include "americas/src/sub_story/game/system/system_141663aa0.h"

int32_t sub_1419fdd90(uint32_t a1, uint32_t a2)
{
    struct s_1419fdd90_32 *v1;
    struct s_140f6c4d0_0 *v2;

    v1 = *(ptr_u *)&g_14aad45a0;
    v2 = (struct s_140f6c4d0_0 *)sub_141663b90(v1->f0x8_64, v1->f0x10_16, a1);
    if ((uint8_t)sub_141663ba0(v2) != 0) {
        if ((uint8_t)sub_141663bb0(v2, a2) != 0) {
            return sub_1419fddf0(v2, (uint16_t)a2);
        }
    }
    return 0;
}

int32_t sub_1419fddf0(struct s_140f6c4d0_0 *a1, uint16_t a2)
{
    struct s_1419fddf0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1419fddf0_32 *)sub_140f6c4d0(a1, a2);
    if (v1 == NULL) {
        v2 = 0;
    } else if (sub_140f6c4d0(a1, v1->f0x6_16) == 0) {
        v2 = 0;
    } else {
        v2 = (uint32_t)sub_1419fde40(a1, v1->f0x6_16) + 1;
    }
    return v2;
}

int32_t sub_1419fde40(struct s_1419fde40_0 *a1, uint16_t a2)
{
    struct s_1419fde40_32 *v1;
    uint16_t v2;
    uint32_t v3;
    void *v4;

    v1 = (struct s_1419fde40_32 *)sub_140f6c4d0(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x8_16;
    if (a1->f0x8_64 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1 + 8;
        v3 = 0;
        while (*(uint32_u *)(a1->f0x8_64 + 68) > v2) {
            v3 = v3 + 1;
            v4 = (void *)(*(uint64_u *)(a1->f0x8_64 + 72) + ((uint32_t)*(uint16_u *)v4 << 4) + 8);
            if (a1->f0x8_64 == 0) break;
            v2 = *(uint16_u *)v4;
        }
    }
    return v3;
}
