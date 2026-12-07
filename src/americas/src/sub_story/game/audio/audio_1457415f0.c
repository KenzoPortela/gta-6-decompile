#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1457415f0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_1416c32b0.h"
#include "americas/src/sub_story/game/network/network_1422640e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/script/script_145741b00.h"

uint64_t sub_1457415f0(struct s_1457415f0_0 *a1)
{
    void *v1, *v3;
    uint32_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint32_t local_44;
    uint8_t local_40[16];

    v1 = (void *)a1 + 16;
    sub_140004b40(v1);
    v2 = a1->f0x0_32;
    v3 = (void *)a1->f0x8_64;
    if ((uint32_t)sub_145741b00(v2, v3, 0) != -1) {
        local_44 = 0;
        sub_1422640e0(a1, local_40, &local_44);
        v4 = *(uint32_u *)&local_40[12];
        *(uint32_u *)((uint64_t)(v4 >> 4) * 400 + *(uint64_u *)local_40 + (uint64_t)(v4 & 0xf) * 24 + 28) = 0;
        v5 = a1->f0x0_32;
        v3 = (void *)a1->f0x8_64;
    } else {
        v5 = v2;
    }
    if ((uint32_t)sub_145741b00(v5, v3, 1) != -1) {
        local_44 = 1;
        sub_1422640e0(a1, local_40, &local_44);
        v6 = *(uint32_u *)&local_40[12];
        *(uint32_u *)((uint64_t)(v6 >> 4) * 400 + *(uint64_u *)local_40 + (uint64_t)(v6 & 0xf) * 24 + 28) = 0;
        v5 = a1->f0x0_32;
        v3 = (void *)a1->f0x8_64;
    }
    if ((uint32_t)sub_145741b00(v5, v3, 2) != -1) {
        local_44 = 2;
        sub_1422640e0(a1, local_40, &local_44);
        v7 = *(uint32_u *)&local_40[12];
        *(uint32_u *)((uint64_t)(v7 >> 4) * 400 + *(uint64_u *)local_40 + (uint64_t)(v7 & 0xf) * 24 + 28) = 0;
        v5 = a1->f0x0_32;
        v3 = (void *)a1->f0x8_64;
    }
    if ((uint32_t)sub_145741b00(v5, v3, 3) != -1) {
        local_44 = 3;
        sub_1422640e0(a1, local_40, &local_44);
        v8 = *(uint32_u *)&local_40[12];
        *(uint32_u *)((uint64_t)(v8 >> 4) * 400 + *(uint64_u *)local_40 + (uint64_t)(v8 & 0xf) * 24 + 28) = 0;
        v5 = a1->f0x0_32;
        v3 = (void *)a1->f0x8_64;
    }
    if ((uint32_t)sub_145741b00(v5, v3, 4) != -1) {
        local_44 = 4;
        sub_1422640e0(a1, local_40, &local_44);
        v9 = *(uint32_u *)&local_40[12];
        *(uint32_u *)((uint64_t)(v9 >> 4) * 400 + *(uint64_u *)local_40 + (uint64_t)(v9 & 0xf) * 24 + 28) = 0;
        v5 = a1->f0x0_32;
        v3 = (void *)a1->f0x8_64;
    }
    if ((uint32_t)sub_145741b00(v5, v3, 5) != -1) {
        local_44 = 5;
        sub_1422640e0(a1, local_40, &local_44);
        v10 = *(uint32_u *)&local_40[12];
        *(uint32_u *)((uint64_t)(v10 >> 4) * 400 + *(uint64_u *)local_40 + (uint64_t)(v10 & 0xf) * 24 + 28) = 0;
        v5 = a1->f0x0_32;
        v3 = (void *)a1->f0x8_64;
    }
    if ((uint32_t)sub_145741b00(v5, v3, 6) != -1) {
        local_44 = 6;
        sub_1422640e0(a1, local_40, &local_44);
        v11 = *(uint32_u *)&local_40[12];
        *(uint32_u *)((uint64_t)(v11 >> 4) * 400 + *(uint64_u *)local_40 + (uint64_t)(v11 & 0xf) * 24 + 28) = 0;
        v5 = a1->f0x0_32;
        v3 = (void *)a1->f0x8_64;
    }
    if ((uint32_t)sub_145741b00(v5, v3, 7) != -1) {
        local_44 = 7;
        sub_1422640e0(a1, local_40, &local_44);
        v12 = *(uint32_u *)&local_40[12];
        *(uint32_u *)((uint64_t)(v12 >> 4) * 400 + *(uint64_u *)local_40 + (uint64_t)(v12 & 0xf) * 24 + 28) = 0;
        v5 = a1->f0x0_32;
        v3 = (void *)a1->f0x8_64;
    }
    if ((uint32_t)sub_145741b00(v5, v3, 8) != -1) {
        local_44 = 8;
        sub_1422640e0(a1, local_40, &local_44);
        v13 = *(uint32_u *)&local_40[12];
        *(uint32_u *)((uint64_t)(v13 >> 4) * 400 + *(uint64_u *)local_40 + (uint64_t)(v13 & 0xf) * 24 + 28) = 0;
        v5 = a1->f0x0_32;
        v3 = (void *)a1->f0x8_64;
    }
    if ((uint32_t)sub_145741b00(v5, v3, 9) != -1) {
        local_44 = 9;
        sub_1422640e0(a1, local_40, &local_44);
        v14 = *(uint32_u *)&local_40[12];
        *(uint32_u *)((uint64_t)(v14 >> 4) * 400 + *(uint64_u *)local_40 + (uint64_t)(v14 & 0xf) * 24 + 28) = 0;
        v5 = a1->f0x0_32;
        v3 = (void *)a1->f0x8_64;
    }
    if ((uint32_t)sub_145741b00(v5, v3, 10) != -1) {
        local_44 = 10;
        sub_1422640e0(a1, local_40, &local_44);
        v15 = *(uint32_u *)&local_40[12];
        *(uint32_u *)((uint64_t)(v15 >> 4) * 400 + *(uint64_u *)local_40 + (uint64_t)(v15 & 0xf) * 24 + 28) = 0;
        v5 = a1->f0x0_32;
        v3 = (void *)a1->f0x8_64;
    }
    if ((uint32_t)sub_145741b00(v5, v3, 11) != -1) {
        local_44 = 11;
        sub_1422640e0(a1, local_40, &local_44);
        v16 = *(uint32_u *)&local_40[12];
        *(uint32_u *)((uint64_t)(v16 >> 4) * 400 + *(uint64_u *)local_40 + (uint64_t)(v16 & 0xf) * 24 + 28) = 0;
        v5 = a1->f0x0_32;
        v3 = (void *)a1->f0x8_64;
    }
    if ((uint32_t)sub_145741b00(v5, v3, 12) != -1) {
        local_44 = 12;
        sub_1422640e0(a1, local_40, &local_44);
        v17 = *(uint32_u *)&local_40[12];
        *(uint32_u *)((uint64_t)(v17 >> 4) * 400 + *(uint64_u *)local_40 + (uint64_t)(v17 & 0xf) * 24 + 28) = 0;
    }
    return sub_144d9dab0(v1);
}
