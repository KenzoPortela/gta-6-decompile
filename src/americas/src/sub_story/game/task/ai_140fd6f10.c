#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140fd6f10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_1400763f0.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651870.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_145408670.h"

int8_t sub_140fd6f10(struct s_140fd6f10_0 *a1, struct s_140fd6f10_1 *a2, struct s_140fd7040_0 *a3, struct s_140fd7040_0 *a4, uint8_t a5, uint8_t a6, uint32_t a7, uint32_t a8)
{
    struct s_140fd7040_0 *rax;
    uint8_t v1, v2, v4;
    uint32_t v3, v7, v10, v11;
    uint128_t v5, v8;
    struct s_140fd6f10_32 *v6;
    struct s_140fd6f10_33 *v9;

    v1 = a6;
    v2 = a5;
    v3 = a8;
    if (a7 == 9) {
        if (a1 == NULL) {
            v4 = 0;
        } else {
            ((int32_t (*)(FD_ANYARGS))sub_145408670)(  &v5);
            if (as_f32((uint32_t)v5) > 0.0f) {
                v6 = (struct s_140fd6f10_32 *)sub_144e63d10(a1->f0x9c_32);
                if (v6 == NULL) {
                    v4 = 0;
                } else {
                    v7 = v6->f0x234_32;
                    v4 = (uint8_t)v7 >> 6;
                    if ((v7 >> 6) & 1) {
                        rax = a4;
                        return ((((uint64_t)a1 | (uint64_t)a2) != 0) | v2 | v1) & v4;
                    }
                }
            } else {
                v4 = 0;
            }
        }
    } else {
        if (v3 != 9) {
            v4 = 1;
            return ((((uint64_t)a1 | (uint64_t)a2) != 0) | v2 | v1) & v4;
        }
        if (a2 == NULL) {
            a4 = a3;
            v4 = 0;
        } else {
            ((int32_t (*)(FD_ANYARGS))sub_145408670)(  &v8);
            if (as_f32((uint32_t)v8) > 0.0f) {
                v9 = (struct s_140fd6f10_33 *)sub_144e63d10(a2->f0x9c_32);
                if (v9 == NULL) {
                    a4 = a3;
                    v4 = 0;
                } else {
                    v10 = v9->f0x234_32;
                    v4 = (uint8_t)v10 >> 6;
                    if ((v10 >> 6) & 1) {
                        rax = a3;
                        return ((((uint64_t)a1 | (uint64_t)a2) != 0) | v2 | v1) & v4;
                    }
                    a4 = a3;
                }
            } else {
                a4 = a3;
                v4 = 0;
            }
        }
    }
    rax = (struct s_140fd7040_0 *)sub_140fd7040(a4);
    v11 = (uint8_t)(uint64_t)rax == 0 ? (uint32_t)v4 : 1;
    if (((uint8_t)v11 & 1) != 0) {
        v4 = v11;
        return ((((uint64_t)a1 | (uint64_t)a2) != 0) | v2 | v1) & v4;
    }
    return 0;
}

int32_t sub_140fd7040(struct s_140fd7040_0 *a1)
{
    uint64_t rdi;
    uint64_t v1, v6, v9, v10, v14, v15;
    struct s_140fd7040_33 *v2;
    uint16_t v3, v4, v13, v17;
    uint32_t v5, v7, v8, v18;
    struct s_140fd7040_35 *v11;
    struct s_140fd7040_37 *v12, *v16;

    if (a1 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = *(ptr_u *)(a1->f0x8_64 + 32);
    if (v2->f0x10_8 != 6) {
        v3 = 1;
    } else {
        v4 = v2->f0x9a_16;
        if (v4 == 0) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v3 = v4;
    }
    v5 = 0;
    v1 = (rdi & 0xffffffffffffff00) | 1;
    do {
        v6 = sub_1401c0010(a1, (uint16_t)v5);
        v7 = a1->f0x10_32;
        v8 = v7 + (v7 == 0);
        v9 = (uint32_t)(uint16_t)v8 << 4;
        v10 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v9;
        if (*(uint16_u *)(v10 + 8) != (uint16_t)(v8 >> 16)) goto continue_b20;
        v11 = *(ptr_u *)v10;
        if (v11 == NULL) goto continue_b20;
        v12 = *(ptr_u *)(v11->f0x8_64 + 32);
        if (v12 == NULL) goto continue_b20;
        if ((uint16_t)v6 != 0xfffe && v12->f0x10_8 == 6) {
            v13 = (uint16_t)sub_1403dc2f0(v11, (uint16_t)v6);
            if (v13 == 0xffff || v13 >= v12->f0x9a_16 || *(uint64_u *)(v12->f0x70_64 + ((uint64_t)v13 << 3)) == 0) goto continue_b20;
            v14 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v9;
            if (*(uint16_u *)(v14 + 8) != (uint16_t)(v8 >> 16)) goto continue_b20;
            v11 = *(ptr_u *)v14;
            if (v11 == NULL) goto continue_b20;
            v6 = (uint32_t)v6;
        }
        v15 = v11->f0xf8_64;
        if ((uint16_t)v6 != 0xfffe) {
            v16 = *(ptr_u *)(v11->f0x8_64 + 32);
            if (v16->f0x10_8 == 6) {
                if (v16->f0x88_64 != 0) {
                    v17 = (uint16_t)sub_1403dc2f0(v11, (uint16_t)v6);
                    if (v17 == 0xffff) goto continue_b20;
                    v15 = v15 & *(uint64_u *)(v16->f0x88_64 + ((uint32_t)v17 << 4));
                }
            }
        }
        if ((v15 >> 19) & 1) {
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
    continue_b20:
        v18 = v5 + 1;
        v1 = (v1 & 0xffffffffffffff00) | (uint8_t)((uint16_t)v18 < v3);
        v5 = v18;
    } while ((uint16_t)v5 != v3);
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
