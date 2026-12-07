#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144bbdf00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_14012c050.h"
#include "americas/src/sub_story/game/task/ai_14014b530.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/network/network_140302820.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/system/system_140489030.h"
#include "americas/src/sub_story/game/task/ai_1406b7e20.h"
#include "americas/src/sub_story/game/task/ai_1406b8080.h"
#include "americas/src/sub_story/game/peds/peds_140e4bb70.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/audio/audio_1453752a0.h"

void sub_144bbdf00(void *a1)
{
    struct s_144bbdf00_32 *v1;
    struct s_142d8cee0_0 *v2;
    uint8_t v3;
    void *v4, *v5;
    uint64_t v6, v7, v10, v14, v19, v20;
    struct s_144bbdf00_35 *v8;
    struct s_14016a100_1 *v9;
    uint32_t v11, v13;
    struct s_144bbdf00_36 *v12;
    struct s_144bbdf00_38 *v15;
    struct s_144bbdf00_40 *v16;
    uint16_t v17, v18;
    int16_t v21;
    uint8_t local_88[12];
    uint32_t local_7c;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[16];
    uint8_t local_58[24];

    v1 = *(ptr_u *)a1;
    v2 = (struct s_142d8cee0_0 *)sub_1450f21c0(*(uint32_u *)(v1->f0x228_64 + 156));
    if (v2 == NULL) {
        return;
    }
    v3 = v1->f0x230_8 & 0x10;
    v4 = (void *)v1 + 576;
    v5 = v3 != 0 ? v4 : NULL;
    if (v3 == 0) {
        return;
    }
    sub_1453752a0(v4, &local_70);
    v6 = local_70;
    if ((uint8_t)sub_140f7a970(v6) == 0) {
        return;
    }
    v7 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v6 << 4);
    if (*(uint16_u *)(v7 + 8) != (uint16_t)(v6 >> 16)) {
        return;
    }
    v8 = *(ptr_u *)v7;
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_14016a100_1 *)v8->f0x48_64;
    if (((v9 == NULL) | ((v8->f0x154_8 & 1) == 0)) != 0) {
        return;
    }
    sub_140302820(&local_7c, v6);
    sub_14016a100(&local_78, v9, local_7c);
    v10 = local_78;
    v11 = (uint32_t)sub_14108d2a0(v10);
    *(uint32_u *)&local_88[8] = v11;
    v12 = (struct s_144bbdf00_36 *)sub_140489a30(v9, v11);
    if (v12 == NULL) {
        return;
    }
    do {
        sub_14016a100(local_88, v9, v12->f0x1c_32);
        v13 = *(uint32_u *)local_88;
        if (v13 == 0) goto continue_b18;
        v14 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v13 << 4);
        if (*(uint16_u *)(v14 + 8) != (uint16_t)(v13 >> 16)) {
            v15 = NULL;
        } else {
            v15 = *(ptr_u *)v14;
        }
        v16 = *(ptr_u *)(v15->f0x8_64 + 32);
        if (v16->f0x10_8 == 6) {
            v17 = *(uint16_u *)&local_88[4];
            if (v17 != 0xfffe) {
                if (v16->f0x88_64 != 0) {
                    v18 = (uint16_t)sub_1403dc2f0(v15, v17);
                    if (v18 == 0xffff || *(uint64_u *)(v16->f0x88_64 + ((uint32_t)v18 << 4) + 8) == 0) goto continue_b18;
                }
            }
        }
        if ((uint8_t)sub_142d8cee0(v2, v12->f0x1c_32) != 0) goto continue_b18;
        v19 = *(uint64_u *)local_88;
        if ((v19 & 0xffffffffffff) == (v10 & 0xffffffffffff)) {
            return;
        }
        v20 = sub_14108d2a0(v19);
        if ((uint32_t)v20 == *(uint32_u *)&local_88[8]) {
            return;
        }
        sub_1406b7e20(v5, local_58);
        sub_1406b8080(v5, local_68);
        sub_140e4bb70(v5, v19, local_68, local_58);
        *(uint64_u *)(*(uint64_u *)a1 + 456) = v19;
        return;
    continue_b18:
        v21 = v12->f0x46_16;
        v12 = (void *)v12 + (v21 - (uint64_t)v12->f0x48_16) * 80;
    } while (v21 > -1);
    return;
}
