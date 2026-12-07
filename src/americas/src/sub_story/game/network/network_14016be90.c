#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14016be90.h"
#include "americas/src/sub_story/game/peds/peds_144cd7cb0.h"
#include "americas/src/sub_story/game/scene/scene_145099650.h"

void sub_14016be90(struct s_14016be90_0 *a1, struct s_144cd7cb0_1 *a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v3;
    uint8_t v4, v6, v7, v8, v9, v10, v11, v12, v13;
    uint32_t v5;

    v1 = a5;
    v2 = a3;
    v3 = sub_145099b30(a3);
    v4 = a1->f0x17_8;
    if ((uint8_t)(v4 - 10) > 253) {
        v5 = v3;
    } else {
        v5 = (uint32_t)v3 | (uint32_t)sub_145099b30(v4);
    }
    v6 = a1->f0x2f_8;
    if ((uint8_t)(v6 - 10) <= 253) {
        v5 = v5 | (uint32_t)sub_145099b30(v6);
    }
    v7 = a1->f0x47_8;
    if ((uint8_t)(v7 - 10) <= 253) {
        v5 = v5 | (uint32_t)sub_145099b30(v7);
    }
    v8 = a1->f0x5f_8;
    if ((uint8_t)(v8 - 10) <= 253) {
        v5 = v5 | (uint32_t)sub_145099b30(v8);
    }
    v9 = a1->f0x77_8;
    if ((uint8_t)(v9 - 10) <= 253) {
        v5 = v5 | (uint32_t)sub_145099b30(v9);
    }
    v10 = a1->f0x8f_8;
    if ((uint8_t)(v10 - 10) <= 253) {
        v5 = v5 | (uint32_t)sub_145099b30(v10);
    }
    v11 = a1->f0xa7_8;
    if ((uint8_t)(v11 - 10) <= 253) {
        v5 = v5 | (uint32_t)sub_145099b30(v11);
    }
    v12 = a1->f0xbf_8;
    if ((uint8_t)(v12 - 10) <= 253) {
        v5 = v5 | (uint32_t)sub_145099b30(v12);
    }
    v13 = a1->f0xd7_8;
    if ((uint8_t)((uint64_t)v13 - 10) <= 253) {
        v5 = v5 | (uint32_t)sub_145099b30(v13);
    }
    if (((uint8_t)v5 & 1) != 0) {
        sub_144cd7cb0(a1, a2, 0, v2, a4, v1);
        sub_145099650(a1, a2, 0, v2, a4, v1);
    }
    if (((uint8_t)v5 & 2) != 0) {
        sub_144cd7cb0(a1, a2, 1, v2, a4, v1);
        sub_145099650(a1, a2, 1, v2, a4, v1);
    }
    if (((uint8_t)v5 & 4) != 0) {
        sub_144cd7cb0(a1, a2, 2, v2, a4, v1);
        sub_145099650(a1, a2, 2, v2, a4, v1);
    }
    return;
}
