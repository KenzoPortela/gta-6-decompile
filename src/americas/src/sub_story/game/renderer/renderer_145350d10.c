#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145350d10.h"
#include "americas/src/sub_story/game/renderer/renderer_140070090.h"
#include "americas/src/sub_story/game/audio/audio_144eceda0.h"

int32_t sub_145350d10(struct s_145350d10_0 *a1, uint8_t a2)
{
    int32_t v1;
    uint32_t v2, v8, v10, v11;
    uint64_t v3, v4, v7, v9;
    uint16_t v5, v6;

    v1 = a1->f0x3878_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = 0;
        for (;;) {
            v4 = a1->f0x3868_64 + ((uint32_t)((uint64_t)(uint16_t)v2 * 3) << 4);
            if ((*(uint8_t *)(v4 + 17) & 1) == 0) goto continue_b9;
            v5 = *(uint16_u *)(v4 + 4);
            v6 = *(uint16_u *)(v4 + 6);
            if (v5 >= v6) goto continue_b9;
            v7 = (uint64_t)((uint32_t)v5 << 2) * 5;
            v8 = v5;
            do {
                v9 = a1->f0x428_64 + (uint64_t)*(uint16_u *)(a1->f0x3828_64 + v7) * 2000;
                if (*(uint8_t *)(v9 + 24) <= a2 && *(uint8_t *)(v9 + 25) >= a2) {
                    v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | (uint8_t)sub_144eceda0(a1, (uint16_t)v8));
                }
                v10 = v8 + 1;
                v7 = v7 + 20;
                v8 = v10;
            } while (v6 != (uint16_t)v8);
        continue_b9:
            v11 = v2 + 1;
            if (v11 == (uint32_t)v1) {
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v2 = v11;
        }
    }
    v3 = 0;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
