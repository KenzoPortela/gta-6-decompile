#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c88f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/renderer/renderer_140b5bec0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/renderer/renderer_145359a10.h"

int8_t sub_1430c88f0(struct s_1430c88f0_0 *a1)
{
    uint16_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)(a1->f0x10_64 + 4);
    if (!((v1 >> 12) & 1) && !((v1 >> 13) & 1)) {
        v2 = sub_1430c8930(*(uint32_u *)(a1->f0x0_64 + 156), a1->f0x8_64);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_1430c8930(uint32_t a1, struct s_140669080_0 *a2)
{
    uint64_t v1;
    struct s_1430c8930_32 *v2;
    uint32_t v3, v5;
    struct s_140669080_0 *v4;

    v1 = sub_144fdf400(a1);
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_1430c8930_32 *)sub_145359a10(v1 + 816);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x40_32;
    if (v3 != 264) {
        if (v3 == 188) {
            v4 = (struct s_140669080_0 *)sub_140b5c2a0(v2->f0x70_32);
            if (((v4 != NULL) & ((void *)v4 != a2)) != 0) goto L_b10;
            v4 = (struct s_140669080_0 *)sub_1405e46f0(v2->f0x58_32);
            if (((v4 == NULL) | ((void *)v4 == a2)) != 0) goto L_b11;
            goto L_b10;
        }
        if (v3 != 51) {
            return 0;
        }
    }
    v4 = (struct s_140669080_0 *)sub_1405e46f0(v2->f0x58_32);
    if (v4 == NULL) {
        return 0;
    }
L_b10:
    if ((uint32_t)sub_140668f90(sub_140669080(v4, 1, 0)) == 4) {
        return 0;
    }
    v2 = NULL;
L_b11:
    v5 = ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_140668f90(sub_140669080(a2, 1, 0)) != 4);
    return v5;
}
