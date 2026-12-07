#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca1a30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/peds/peds_140ba28a0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/network/network_1416e0d40.h"
#include "americas/src/sub_story/game/network/network_141ca1fd0.h"
#include "americas/src/sub_story/game/peds/peds_142d9cc30.h"
#include "americas/src/sub_story/game/peds/peds_1441a8fb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

int32_t sub_141ca1a30(struct s_141ca1a30_0 *a1)
{
    uint32_t v1, v4, v5, v7, v14, v16, v17, v23, v26;
    uint64_t v2, v8, v11, v19, v24, v27;
    struct s_141ca1a30_32 *v3;
    void *v6, *v10, *v18, *v20, *v21;
    struct s_141ca1a30_33 *v9, *v12;
    struct s_142d9cc30_0 *v13;
    struct s_141ca1a30_34 *v15;
    struct s_1403c9020_0 *v22;
    struct s_1450cb0e0_0 *v25;
    uint64_t local_88;
    uint8_t local_80[64];

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v7 = a1->f0x32c_32;
    if (v7 == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v8 = v4 * v3->f0x8_32;
    v9 = ((struct s_141ca1a30_33 *)(((char *)((void *)a1)) + 816));
    local_88 = (uint64_t)a1;
    v10 = ((char *)(v6)) + v8;
    v11 = (uint64_t)a1 + (uint64_t)v7 * 48 + 816;
    v12 = v9;
    v13 = NULL;
    v2 = 0;
    do {
        v14 = v12->f0x24_32;
        if (v14 == 0x1ffff) goto continue_b25;
        v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v16 = v14 & 0x1ffff;
        v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
        if ((~v17 & v15->f0x30_32) != 0) goto continue_b25;
        if ((v17 & 0x7fe0000) != (v14 & 0xfffe0000)) goto continue_b25;
        v18 = (void *)v15->f0x0_64;
        if (v18 == NULL) goto continue_b25;
        v19 = v16 * v15->f0x8_32;
        if (v13 == NULL) {
            v20 = ((char *)(v10)) + 156;
            v13 = (struct s_142d9cc30_0 *)sub_144fbf8e0(*(uint32_u *)v20);
            if (v13 == NULL) {
                sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v10)), *(uint16_u *)(((char *)(v10)) + 192), 0x2003d, 1, 1, 1, 1, 5);
                v13 = (struct s_142d9cc30_0 *)sub_144fbf8e0(*(uint32_u *)v20);
                if (v13 == NULL) {
                    v2 = 0;
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
            }
        }
        v21 = ((char *)(v18)) + v19;
        sub_140e29050(((struct s_140e29050_0 *)(local_80)), ((struct s_140e28ed0_1 *)(v12->f0x0_64)), ((struct s_1400016d0_33 *)(v10)), v21);
        if ((uint8_t)sub_142d9cc30(v13, ((struct s_140e28ed0_1 *)(v12->f0x0_64)), ((struct s_140436b00_1 *)(local_80))) != 0) {
            v12->f0x24_32 = 0x1ffff;
            v2 = (v2 & 0xffffffffffffff00) | 1;
            ((struct class_1462e6510 *)((struct class_1462e6510 *)v21))->class_14633e180__vf60_off1(20, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
            ((struct class_1462e6510 *)((struct class_1462e6510 *)v21))->class_14633e180__vf40_off1(0, 0, 0);
        }
        v22 = ((struct s_140008d40_0 *)(*(ptr_u *)&local_80[56]));
        v23 = *(uint32_u *)&local_80[52];
        if (v23 != 0) {
            v24 = ((uint64_t)v23 << 3) + ((uint64_t)v23 << 4);
            do {
                sub_1403c9020(v22);
                v22 = ((struct s_140008d40_0 *)(((char *)((void *)v22)) + 24));
                v24 = v24 - 24;
            } while (v24 != 0);
            v22 = ((struct s_140008d40_0 *)(*(ptr_u *)&local_80[56]));
        }
        *(uint32_u *)&local_80[52] = 0;
        if (v22 != NULL) {
            sub_144d9c130(((uint64_t)(v22)));
        }
        *(uint32_u *)&local_80[48] = 0;
        *(uint64_u *)&local_80[56] = 0;
        v25 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_80));
        if (v25 != NULL) {
            sub_1450cb0e0(v25, local_80);
        }
        a1 = (struct s_141ca1a30_0 *)local_88;
    continue_b25:
        v12 = ((struct s_141ca1a30_33 *)(((char *)((void *)v12)) + 48));
    } while ((uint64_t)v12 != v11);
    v26 = a1->f0x32c_32;
    if (v26 != 0) {
        v27 = ((uint64_t)v26 << 4) + ((uint64_t)v26 << 5);
        do {
            sub_1441a9810(v9);
            v9 = ((struct s_141ca1a30_33 *)(((char *)((void *)v9)) + 48));
            v27 = v27 - 48;
        } while (v27 != 0);
    }
    *(uint32_u *)(local_88 + 812) = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
