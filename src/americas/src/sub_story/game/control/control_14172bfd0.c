#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14172bfd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/renderer/renderer_1403131c0.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e80.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/task/ai_140ac2080.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce0eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_142e8bd70.h"
#include "americas/src/sub_story/game/weapons/weapons_1437a17b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1437a2f50.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"

uint64_t sub_14172bfd0(struct s_14172bfd0_0 *a1, uint32_t a2)
{
    struct s_14172bfd0_32 *v1;
    uint8_t local_58[72];

    v1 = (struct s_14172bfd0_32 *)sub_144da28f0(a2);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14172bfd0_32 *)sub_14172c050(a1);
    if (v1 != NULL) {
        if ((v1->f0x78_8 & 0x20) == 0) {
            sub_142e8bd70(a1->f0x50_64, a1->f0x58_16);
        }
        a1->f0xae_8 = a1->f0xae_8 | 8;
        v1->f0x78_8 = v1->f0x78_8 | 0x20;
        sub_145224aa0(local_58, v1->f0x8_64);
        v1 = (struct s_14172bfd0_32 *)sub_140417e80(*(uint64_u *)&g_14a9b3e18, 0xedbabeb, local_58);
    } else {
        a1->f0xae_8 = a1->f0xae_8 & 0xf7;
    }
    return (uint64_t)v1;
}

void *sub_14172c050(struct s_14172c050_0 *a1)
{
    struct s_14172c050_32 *v1;
    uint16_t v2, v9;
    void *v3, *v4, *v15;
    struct s_14172c050_33 *v5, *v6;
    struct s_14172c050_34 *v7;
    struct s_14172c050_35 *v8;
    uint64_t v10, v12, v14;
    struct s_14172c050_36 *v11, *v13;
    uint32_t v16;
    float v17, v18;
    struct s_14067cd10_0 *v19;
    uint32_t local_3c;

    v1 = (struct s_14172c050_32 *)a1->f0x48_64;
    if (v1 == NULL) {
        return NULL;
    }
    if (v1->f0x30_8 != 3) {
        return NULL;
    }
    v2 = a1->f0x58_16;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)a1->f0x50_64;
    v4 = v3 + ((uint64_t)v2 << 3);
    v5 = NULL;
    for (;;) {
        v6 = *(ptr_u *)v3;
        if ((v6->f0x78_8 & 8) == 0) goto continue_b5;
        v7 = (struct s_14172c050_34 *)v6->f0x8_64;
        sub_1437a2f50(&local_3c, v1->f0x9c_32, v7);
        v8 = (struct s_14172c050_35 *)sub_140ac2080(local_3c);
        if (v8 != NULL) {
            v9 = v8->f0x10_16;
            if (v9 == 0) {
                v10 = 0;
            } else {
                v11 = (struct s_14172c050_36 *)v8->f0x8_64;
                v12 = v9;
                v13 = v11;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)v13 + (v14 << 3);
                    v16 = *(uint32_u *)v15;
                    v12 = v16 > 0xedbabea ? v14 : ~v14 + v12;
                    v13 = (struct s_14172c050_36 *)(v16 < 0xedbabeb ? (uint64_t)v15 + 8 : (uint64_t)v13);
                } while ((int64_t)v12 > 0);
                if ((uint64_t)v13 == (uint64_t)v11 + ((uint64_t)v9 << 3) || v13->f0x0_32 != 0xedbabeb) {
                    v10 = 0;
                } else {
                    v10 = v13->f0x4_32;
                }
            }
            if (sub_1437a17b0(*(uint64_u *)&g_14abb6490, v10) != 0) {
                if ((v6->f0x78_8 & 0x20) != 0) {
                    v17 = *(float_u *)&g_14a4a0190;
                    if (!(v17 * v17 > v6->f0x60_f32)) goto continue_b5;
                    v5 = v6;
                    goto continue_b5;
                }
                if (v5 != NULL) goto continue_b5;
                v18 = *(float_u *)&g_14a4a0190;
                if (!(v18 * v18 > v6->f0x60_f32)) {
                    v5 = NULL;
                    goto continue_b5;
                }
                v19 = (struct s_14067cd10_0 *)sub_144edc640(*(uint32_u *)(v6->f0x8_64 + 156));
                if (v19 != NULL) {
                    if ((uint8_t)sub_14067cd10(v19, 0.1f, 0, 0, 0) == 0) {
                        v5 = NULL;
                        goto continue_b5;
                    }
                }
                v5 = (uint8_t)sub_140ce1090(v1, v7, 1, 0) != 0 ? v6 : NULL;
                goto continue_b5;
            }
        }
    continue_b5:
        v3 = v3 + 8;
        if (v3 == v4) {
            return (void *)v5;
        }
    }
}
