#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147b00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/network/network_14037cee0.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/animation/animation_1411113e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141408600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419ceba0.h"
#include "americas/src/sub_story/game/task/ai_144efb2c0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"

int32_t sub_141147b00(struct s_141147b00_0 *a1)
{
    uint64_t v1, v4, v6, v8, v9, v10, v13, v20, v23;
    struct s_141147b00_32 *v2;
    uint8_t v3, v7, v12, v26;
    void *v5, *v19, *v21, *v24;
    struct s_141147b00_33 *v11;
    bool v14;
    uint32_t v15, v17, v18, v27, v28;
    struct s_141147b00_34 *v16;
    struct s_141147b00_35 *v22;
    struct s_141147b00_36 *v25;

    if (a1->f0x290_8 == 1) {
        v1 = a1->f0x8_64;
        v2 = (struct s_141147b00_32 *)sub_144efb2c0(a1->f0x13c_32);
        if (v2 == NULL) {
            v3 = 0;
            v4 = 0;
            a1->f0x290_8 = v3;
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
        v5 = (void *)(v1 & 0xfffffffffffffff0);
        v6 = sub_1414087e0(v2->f0xf0_64, v2->f0xf8_16, v5, 17);
        v7 = v6;
        v8 = sub_1414087e0(v2->f0xf0_64, v2->f0xf8_16, v5, 18);
        v9 = (uint32_t)v8;
        if ((uint8_t)v6 != 0 && (uint8_t)v8 != 0) {
            v3 = 0;
            v4 = 0;
            a1->f0x290_8 = v3;
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
        v10 = sub_14099e5d0(v2->f0x184_32);
        if (v10 == 0) {
            v3 = 1;
            v4 = (v9 & 0xffffffffffffff00) | 1;
            a1->f0x290_8 = v3;
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
        v11 = (struct s_141147b00_33 *)sub_141111d50(v10);
        if (v11->f0x4_32 == 0) {
            v12 = ((uint8_t)v9 & v7) ^ 1;
            v4 = (v9 & 0xffffffffffffff00) | v12;
            v3 = v12 & 1;
            a1->f0x290_8 = v3;
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
        v13 = 0;
        for (;;) {
            v14 = (v7 & 1) == 0;
            if (!v14 && ((uint8_t)v9 & 1) != 0) break;
            v15 = *(uint32_u *)(v11->f0x8_64 + (v13 << 3));
            if (v15 == 0x1ffff) goto continue_b16;
            v16 = *(ptr_u *)&g_14abb6918;
            v17 = v15 & 0x1ffff;
            v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
            if ((~v18 & v16->f0x30_32) != 0) goto continue_b16;
            if ((v18 & 0x7fe0000) != (v15 & 0xfffe0000)) goto continue_b16;
            v19 = (void *)v16->f0x0_64;
            if (v19 == NULL) goto continue_b16;
            v20 = v17 * v16->f0x8_32;
            if (((uint8_t)v9 & 1) == 0) {
                v21 = v19 + v20;
                if ((uint8_t)sub_141147dc0(*(uint32_u *)(v5 + 160), *(uint32_u *)(v5 + 164), *(uint32_u *)(v21 + 160), *(uint32_u *)(v21 + 164)) != 0) {
                    sub_1419ceba0(v2, v5, 18, 0);
                    v9 = (v9 & 0xffffffffffffff00) | 1;
                }
            }
            if (!v14) goto continue_b16;
            v22 = (struct s_141147b00_35 *)sub_144f20050(*(uint32_u *)(v19 + v20 + 156));
            if (v22 == NULL) goto continue_b16;
            v23 = sub_140e34630(v22, v5);
            v24 = (void *)(v22->f0x8_64 & 0xfffffffffffffff0);
            v25 = (struct s_141147b00_36 *)sub_14067d720(v24, v5, v23, 0);
            if (v25 != NULL) {
                if ((uint8_t)sub_145225720(v24, *(uint8_t *)(v5 + 48), *(uint32_u *)(v5 + 156), v25) != 0) {
                    v26 = v25->f0x104_8;
                    if (((v26 == 2) | (v25->f0xfc_32 != 0)) == 0) {
                        v25->f0xfc_32 = *(uint32_u *)&g_14abbef40;
                    }
                    if (v26 != 1) goto continue_b16;
                    sub_1419ceba0(v2, v5, 17, 0);
                    v7 = 1;
                    goto continue_b16;
                }
            }
            v27 = atomic_add32((uint64_t)&g_14a952bc8, 1);
            if (v27 > 255) {
                v28 = atomic_add32((uint64_t)&g_14a952bc8, 0xffffffff);
            } else {
                sub_14037cfd0(g_14a952bd0 + ((uint64_t)v27 << 5), v24, v5, v23);
            }
        continue_b16:
            v13 = v13 + 1;
            if (v13 >= v11->f0x4_32) break;
        }
        v12 = ((uint8_t)v9 & v7) ^ 1;
        v4 = (v9 & 0xffffffffffffff00) | v12;
        v3 = v12 & 1;
        a1->f0x290_8 = v3;
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    }
    v4 = 0;
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}
