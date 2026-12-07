#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145506dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140070090.h"
#include "americas/src/sub_story/game/audio/audio_144eceda0.h"

int8_t sub_145506dd0(struct s_145506dd0_0 *a1, uint16_t a2)
{
    uint64_t v1, v2, v5;
    uint32_t v3;
    int32_t v4;
    uint8_t v6;

    v1 = a1->f0x428_64 + (uint64_t)*(uint16_u *)(a1->f0x3828_64 + (uint64_t)a2 * 20) * 2000 + 1986;
    v2 = a1->f0x3938_64 + ((uint64_t)(uint32_t)*(int16_u *)v1 << 2);
    v3 = atomic_add32(v2, 1);
    v4 = -(int32_t)(v3 != 0) | (int32_t)*(int16_u *)v1;
    if (v4 > -1) {
        v5 = sub_145506e40(a1, (uint32_t)v4, a2);
        v6 = (uint32_t)v5 != 0;
    } else {
        v6 = 0;
    }
    return v6;
}

int32_t sub_145506e40(struct s_145506e40_0 *a1, uint32_t a2, uint16_t a3)
{
    int32_t v1;
    uint32_t v2, v3, v9, v11, v12;
    uint64_t v4, v7, v8, v10;
    uint16_t v5, v6;

    v1 = a1->f0x3878_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = 0;
        for (;;) {
            v4 = a1->f0x3868_64 + ((uint32_t)((uint64_t)(uint16_t)v2 * 3) << 4);
            if ((*(uint8_t *)(v4 + 17) & 1) == 0) goto continue_b10;
            v5 = *(uint16_u *)(v4 + 4);
            v6 = *(uint16_u *)(v4 + 6);
            if (v5 >= v6) goto continue_b10;
            v7 = a3 - (uint64_t)v5;
            v8 = ((uint64_t)v5 << 2) + ((uint64_t)v5 << 4);
            v9 = v5;
            do {
                v10 = v7 - 1;
                if (v7 != 0 && (uint32_t)*(int16_u *)(a1->f0x428_64 + (uint64_t)*(uint16_u *)(a1->f0x3828_64 + v8) * 2000 + 1984) == a2) {
                    v3 = v3 + (uint8_t)sub_144eceda0(a1, (uint16_t)v9);
                }
                v11 = v9 + 1;
                v7 = v10;
                v8 = v8 + 20;
                v9 = v11;
            } while (v6 != (uint16_t)v9);
        continue_b10:
            v12 = v2 + 1;
            if (v12 == (uint32_t)v1) {
                return v3;
            }
            v2 = v12;
        }
    }
    return 0;
}
