#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1453c46c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/frontend/frontend_14078b960.h"
#include "americas/src/sub_story/game/physics/physics_14086f090.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"

uint64_t sub_1453c46c0(struct s_1453c46c0_0 *a1, struct s_1453c46c0_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint8_t v6, v8, v9;
    uint32_t local_44;

    if ((int8_t)a1->f0x55_8 < 0) {
        v1 = 0;
        v2 = a2->f0x8_64;
        v3 = 0x9ae16a3b2f90404f;
        v4 = 0x651f304e6ed7b637;
        do {
            v5 = (uint64_t)a2 + v1 + 16;
            v6 = *(uint8_t *)v5;
            if ((v2 & 0x10000000000000) != 0) {
                a1 = (struct s_1453c46c0_0 *)(uint64_t)(uint32_t)sub_14247a600(v6 & 0xf);
            } else {
                a1 = (struct s_1453c46c0_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | v6);
            }
            if ((uint8_t)(uint64_t)a1 == 0) goto continue_b6;
            v7 = sub_14078b960((uint8_t)v1);
            v2 = a2->f0x8_64;
            v8 = *(uint8_t *)v5;
            if ((v2 & 0x10000000000000) != 0) {
                local_44 = v7;
                v9 = (uint8_t)sub_14247a600(v8 & 0xf);
                v7 = (uint32_t)v7;
            } else {
                v9 = v8;
            }
            v10 = (uint64_t)v9 * 0x596c76c + 0x1ee185d447628;
            v11 = (v10 ^ v4) * 0x9ddfea08eb382d69;
            v12 = ((v11 >> 47) ^ (v10 ^ v11)) * 0x9ddfea08eb382d69;
            v13 = ((v12 >> 47) ^ v12) * 0x9ddfea08eb382d69;
            v14 = (((uint64_t)((uint32_t)v7 + 1) + 0x651e95c4d06fbfb1) ^ v13) * 0x9ddfea08eb382d69;
            v15 = ((v14 >> 47) ^ (v13 ^ v14)) * 0x9ddfea08eb382d69;
            v16 = ((v15 >> 47) ^ v15) * 0x9ddfea08eb382d69;
            v17 = ((v3 + 0x651e95c4d06fbfb1) ^ v16) * 0x9ddfea08eb382d69;
            a1 = (struct s_1453c46c0_0 *)(v16 ^ v17);
            v18 = ((v17 >> 47) ^ (uint64_t)a1) * 0x9ddfea08eb382d69;
            v3 = ((v18 >> 47) ^ v18) * 0x9ddfea08eb382d69;
        continue_b6:
            v1 = v1 + 1;
            v4 = v4 + 0xe6c4aa;
        } while (v1 != 52);
    } else {
        v3 = a1->f0x60_64;
    }
    return v3;
}
