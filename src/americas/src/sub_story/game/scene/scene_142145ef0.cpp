#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142145ef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/script/script_1414a1c90.h"
#include "americas/src/sub_story/game/network/network_1419db5c0.h"
#include "americas/src/sub_story/game/network/network_1419db670.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"

void sub_142145ef0(struct s_142145ef0_0 *a1, struct s_142145ef0_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v4, v5, v7, v10, v11, v14, v15, v16, v17, v20;
    struct s_142145ef0_32 *v3;
    uint8_t v6;
    uint32_t v8, v19;
    struct s_142145ef0_33 *v9;
    struct s_142145ef0_35 *v12;
    struct s_142145ef0_34 *v13;
    bool v18;
    void *v21, *v22;
    uint8_t local_58[16];
    uint128_t local_48;

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_58 = v1;
    *(uint64_u *)&local_58[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_142145ef0_32 *)sub_140d35050(((struct s_1404372d0_0 *)(local_58)));
    }
    v4 = a1->f0x0_64;
    v5 = a1->f0x8_64;
    *(uint64_u *)local_58 = v4;
    *(uint64_u *)&local_58[8] = v5;
    if (v4 == 0) {
        v6 = 0;
    } else {
        v6 = sub_14526e340(((struct s_1404372d0_0 *)(local_58))) != 0;
    }
    v7 = sub_1414a1c90(v3, 1);
    if (v3 == NULL) {
        return;
    }
    if (v6 == 0 || (uint8_t)v7 == 0) {
        return;
    }
    v8 = a3 + 1;
    v9 = (struct s_142145ef0_33 *)sub_144eb3780(v3->f0x9c_32);
    if (a3 == -2) {
        v10 = v9->f0x8_64;
        v11 = sub_144db6280(v10);
        v8 = 0;
        for (;;) {
            if ((uint32_t)v11 == v8) {
                return;
            }
            if (v8 == (uint32_t)(int8_t)v9->f0x40_8) goto continue_b25;
            v12 = (struct s_142145ef0_35 *)sub_145305110(v10, v8);
            if (v12 != NULL && (v12->f0x31_8 & 8) != 0) goto continue_b25;
            if (sub_144db6390(((char *)((void *)v9)) + 64, v8) == 0) break;
        continue_b25:
            v8 = v8 + 1;
        }
    } else {
        v10 = v9->f0x8_64;
    }
    if ((int32_t)v8 >= (int32_t)sub_144db6280(v10)) {
        return;
    }
    if (sub_144db6390(((char *)((void *)v9)) + 64, v8) != 0) {
        return;
    }
    v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v14 = v13->f0x20_64;
    for (;;) {
        if ((uint32_t)v14 == 0x1fffe) break;
        v15 = (uint64_t)(uint32_t)v14 << 2;
        v16 = (*(uint32_u *)(v13->f0x28_64 + v15) & 0x1ffff) | (v14 & 0xffffffff00000000);
        v17 = atomic_cas64((uint64_t)&v13->f0x20_64, v14, v16);
        v18 = v14 == v17;
        if (v14 == v17) {
            v19 = atomic_add32((uint64_t)&v13->f0x10_32, 1);
            v20 = v13->f0x28_64 + v15;
            *(uint32_u *)v20 = *(uint32_u *)v20 | v13->f0x30_32;
            v21 = (void *)v13->f0x0_64;
            if (v21 == NULL) break;
            v22 = ((char *)(v21)) + v13->f0x8_32 * (uint32_t)v14;
            if (v13->f0x18_64 != 0) {
                sub_14004c030(v13, v22);
            }
            ((struct class_14666a670 *)((struct class_14666a670 *)v22))->ctor(v3, v8, 0x200000010);
            local_48 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_48)), ((struct s_1400016d0_33 *)(v22)), 255, 0.0, 0, 0, 0, 0, 0);
            return;
        }
        v14 = v18 ? v14 : v17;
    }
    __trap("bp");
}
