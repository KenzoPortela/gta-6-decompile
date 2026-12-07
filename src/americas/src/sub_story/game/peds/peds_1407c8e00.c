#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1407c8e00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140291880.h"
#include "americas/src/sub_story/game/vfx/vfx_14039db50.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/audio/audio_1439a9300.h"
#include "americas/src/sub_story/game/physics/physics_143cae340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbeb0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/renderer/renderer_145761eb0.h"

void sub_1407c8e00(struct s_1407c8e00_0 *a1)
{
    uint32_t v1, v6, v7, v9, v15;
    uint8_t v2, v13;
    uint64_t v3, v11, v12, v14;
    void *v4, *v5, *v8, *v10, *v16;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x30_32;
    if (!(((uint32_t)28 >> (v1 & 0x1f)) & 1)) {
        return;
    }
    if ((uint8_t)v1 == 2) {
        if ((uint8_t)(a1->f0xfa_8 - 12) < 3) {
            return;
        }
    }
    if ((uint8_t)sub_1407c8f60(a1) != 0) {
        v2 = a1->f0x30_8;
        *(uint8_t *)(g_1476d57b0 + v2) = 1;
        if ((a1->f0x36_8 & 6) != 0 || (a1->f0x31_8 & 0x41) != 0) {
            if ((uint8_t)sub_144ebbeb0(a1) == 0) {
                return;
            }
        }
        v3 = (uint32_t)v2 << 4;
        v4 = (void *)g_1476d55d4 + v3;
        v5 = (void *)g_1476d55d0 + v3;
        v6 = *(uint32_u *)v4;
        if (v6 == *(uint32_u *)v5) {
            v7 = (v6 > 1 ? v6 >> 1 : 1) + v6;
            v8 = (void *)sub_144d9c140(8, (uint64_t)v7 << 3);
            v9 = *(uint32_u *)v4;
            if (v9 != 0) {
                memcpy(v8, *(uint64_u *)(g_1476d55d8 + v3), (uint64_t)v9 << 3);
            }
            v10 = (void *)g_1476d55d8 + v3;
            v11 = *(uint64_u *)v10;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            *(ptr_u *)v10 = v8;
            *(uint32_u *)v5 = v7;
            v12 = *(uint32_u *)v4;
        } else {
            v12 = v6;
            v8 = *(ptr_u *)(g_1476d55d8 + v3);
        }
    } else {
        if ((a1->f0xe8_8 & 1) == 0) {
            return;
        }
        v13 = a1->f0x30_8;
        *(uint8_t *)(g_1476d57b0 + v13) = 1;
        v14 = (uint32_t)v13 << 4;
        v4 = (void *)g_1476d56c4 + v14;
        v15 = *(uint32_u *)v4;
        v16 = (void *)g_1476d56c0 + v14;
        if (v15 != *(uint32_u *)v16) {
            v12 = v15;
        } else {
            sub_145761eb0(v16, (v15 > 1 ? v15 >> 1 : 1) + v15);
            v12 = *(uint32_u *)v4;
        }
        v8 = *(ptr_u *)(g_1476d56c8 + v14);
    }
    *(uint32_u *)v4 = v12 + 1;
    *(ptr_u *)(v8 + ((uint64_t)(uint32_t)v12 << 3)) = a1;
    return;
}

int32_t sub_1407c8f60(struct s_1407c8f60_0 *a1)
{
    uint8_t v1, v9;
    uint64_t v2;
    uint32_t v3, v4, v6, v7, v8, v11, v13, v15;
    struct s_143caffc0_0 *v5;
    struct s_1407c8f60_33 *v10;
    void *v12;
    struct s_1407c8f60_34 *v14;
    struct s_1407c8f60_32 *v16;

    v1 = a1->f0x30_8;
    if (v1 != 2) {
        if (v1 != 3 || *(uint8_t *)&g_149975a50 != 1) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        if ((~a1->f0xa4_32 & 0x7ffe) != 0) {
            v3 = a1->f0xa0_32;
            if ((uint8_t)sub_144d9d7a0((uint16_t)v3, v3 >> 16) != 0) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        }
        v4 = a1->f0x9c_32;
        v5 = (struct s_143caffc0_0 *)sub_144e63d10(v4);
        if (v5 == NULL) {
            v6 = v4;
        } else {
            if ((uint8_t)sub_143caffc0(v5) == 0) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v6 = a1->f0x9c_32;
        }
        return sub_1439a9300(sub_144e59150(v6));
    }
    if ((~a1->f0xa4_32 & 0x7ffe) != 0) {
        v7 = a1->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v7, v7 >> 16) != 0) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    if (*(uint8_t *)&g_149975a51 == 1) {
        if ((a1->f0xe8_32 & 0x380000) == 0x180000) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v8 = a1->f0x9c_32;
        if ((uint8_t)sub_14506c670(a1->f0x20_64, v8) != 0) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v9 = a1->f0xfa_8;
        if (v9 <= 6 && ((uint32_t)98 >> ((uint32_t)v9 & 0x1f)) & 1) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v10 = (struct s_1407c8f60_33 *)sub_144eb3780(v8);
        v2 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        if (v10 == NULL) {
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v11 = (uint32_t)sub_144db6280(v10->f0x8_64);
        if (v11 == 0) {
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v12 = (void *)v10 + 64;
        v13 = 0;
        v2 = 0;
        do {
            v14 = (struct s_1407c8f60_34 *)sub_144db6390(v12, v13);
            if (v14 == NULL) goto continue_1407c910e;
            if ((v14->f0xe8_32 & 0x380000) == 0x180000) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            if ((uint8_t)sub_144e238f0(v14->f0x9c_32) != 0) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        continue_1407c910e:
            v15 = v13 + 1;
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v15 >= v11);
            v13 = v15;
        } while (v13 != v11);
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if ((*(uint8_t *)&g_14a210c78 | *(uint8_t *)&g_1499aae18) != 0 || *(uint8_t *)&g_14a210c74 == 1) {
        v16 = (struct s_1407c8f60_32 *)sub_144eb34d0(a1->f0x9c_32);
        if (v16 != NULL) {
            v2 = ((uint64_t)a1 & 0xffffffffffffff00) | v16->f0x11e_8;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
