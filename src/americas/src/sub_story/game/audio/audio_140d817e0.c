#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140d817e0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/peds/peds_140ca5610.h"
#include "americas/src/sub_story/game/scene/scene_140d81ab0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/audio/audio_1443e22e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/physics/physics_1453c08a0.h"
#include "americas/src/sub_story/game/audio/audio_1454bfbc0.h"

int8_t sub_140d817e0(struct class_1465fb960 *a1, struct s_140d817e0_1 *a2, struct s_140d817e0_2 *a3, void *a4)
{
    uint32_t v1, v2, v4, v6, v7, v10, v11, v13, v14, v15, v16, v17, v19, v20, v23, v24, v25;
    struct s_1451fcd90_0 *v3, *v18;
    struct s_1451fcd90_0 *v5;
    uint64_t v8, v9, v12, v21, v22;
    uint32_t local_84;
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_70[16];
    uint32_t local_60;
    uint8_t local_58[20];

    v1 = a3->f0x164_32;
    if ((uint8_t)sub_1454bfbc0(a3, v1, &local_84) == 0) {
        return 0;
    }
    v2 = local_84;
    if (v2 != 0xc4b9fcbf) {
        if (v2 != 0x34529535) {
            return 0;
        }
        if (v1 >= a3->f0xc_32) {
            v3 = (struct s_1451fcd90_0 *)(uint64_t)v2;
        } else {
            sub_140ca5ba0(local_58, a1, a2->f0x48_64, a3);
            sub_1443e2380(a1, local_80, *(uint64_u *)local_58);
            v3 = *(ptr_u *)local_80;
            *(ptr_u *)a4 = v3;
        }
    } else {
        if (v1 >= a3->f0xc_32) {
            return 1;
        }
        v4 = v1 + 1;
        a3->f0x164_32 = v4;
        v3 = (struct s_1451fcd90_0 *)sub_1454bfbc0(a3, v4, &local_84);
        if ((uint8_t)(uint64_t)v3 == 0) {
            return 1;
        }
        *(ptr_u *)&local_70[8] = a4;
        *(uint64_u *)local_58 = 0;
        *(uint64_u *)&local_58[8] = 0xffffffff00000000;
        *(uint32_u *)&local_58[16] = 0;
        ((int32_t (*)(FD_ANYARGS))sub_1453c08a0)(local_58, a2->f0x34_64,   &v3);
        v5 = *(ptr_u *)local_58;
        if (v5 == NULL) {
            return 1;
        }
        v6 = local_84;
        v7 = (uint32_t)sub_1451fcdb0(v5);
        if (v7 != 0) {
            v8 = 0;
            v9 = v7 - 1;
            do {
                v10 = (uint32_t)(v8 + v9) >> 1;
                v11 = (uint32_t)sub_1451fcd90(v5, v10);
                if (v11 < v6) {
                    v8 = v10 + 1;
                } else {
                    if (v11 <= v6) {
                        sub_145213f90(&local_78, v5, 0xffffffff, v10);
                        goto L_b14;
                    }
                    v9 = v10 - 1;
                }
            } while ((int32_t)v8 <= (int32_t)v9);
        }
        local_78 = 0xffffffffffffffff;
    L_b14:
        v12 = *(uint32_u *)&g_14ab4344c;
        sub_145213ee0(&local_78, local_80);
        v13 = *(uint32_u *)local_80 - 1;
        if (v13 > 0xfffffffc) {
            v3 = (struct s_1451fcd90_0 *)(uint64_t)v13;
            return 1;
        }
        *(uint64_u *)local_80 = v12 | 0xffffffff00000000;
        sub_145213ee0(local_80, local_70);
        v14 = *(uint32_u *)local_70;
        ((uint64_t (*)(FD_ANYARGS))sub_145213ee0)(&local_78, &local_60,   &v3);
        if (v14 == local_60) {
            return 1;
        }
        *(uint64_u *)local_80 = local_78;
        sub_145213ee0(local_80, local_70);
        v15 = *(uint32_u *)local_70;
        v3 = (struct s_1451fcd90_0 *)sub_144dd3550(sub_144ddb100(1), v15, 49);
        if (v3 == NULL) {
            return 1;
        }
        v16 = a3->f0x164_32;
        if (v16 >= a3->f0xc_32) {
            return 1;
        }
        v17 = v16 + 1;
        a3->f0x164_32 = v17;
        v18 = (struct s_1451fcd90_0 *)sub_1454bfbc0(a3, v17, &local_84);
        if ((uint8_t)(uint64_t)v18 == 0) {
            v3 = v18;
            return 1;
        }
        v19 = local_84;
        v20 = (uint32_t)sub_1451fcdb0(v3);
        if (v20 != 0) {
            v21 = 0;
            v22 = v20 - 1;
            do {
                v23 = (uint32_t)(v21 + v22) >> 1;
                v24 = (uint32_t)sub_1451fcd90(v3, v23);
                if (v24 < v19) {
                    v21 = v23 + 1;
                } else {
                    if (v24 <= v19) {
                        sub_145213f90(local_80, v3, 0xffffffff, v23);
                        v25 = *(uint32_u *)&local_80[4];
                        goto L_b28;
                    }
                    v22 = v23 - 1;
                }
            } while ((int32_t)v21 <= (int32_t)v22);
        }
        *(uint64_u *)local_80 = 0xffffffffffffffff;
        v25 = 0xffffffff;
    L_b28:
        sub_140d81ab0(local_70, a1, *(uint64_u *)local_80, a3, v25);
        v3 = *(ptr_u *)local_70;
        *(ptr_u *)*(uint64_u *)&local_70[8] = v3;
    }
    return 1;
}
