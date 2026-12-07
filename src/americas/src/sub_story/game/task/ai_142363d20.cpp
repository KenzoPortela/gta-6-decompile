#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142363d20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/system/system_1404b7280.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/task/ai_14068e240.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89be0.h"
#include "americas/src/sub_story/game/vfx/vfx_142061240.h"
#include "americas/src/sub_story/game/physics/physics_1424e67d0.h"
#include "americas/src/sub_story/game/camera/camera_143867f10.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/text/text_144fc0fb0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"

int8_t sub_142363d20(struct s_142363d20_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v7, v8;
    uint64_t v2, v9;
    struct s_142363d20_0 *v4;
    struct s_142363d20_33 *v6;
    struct s_142363d20_34 *v10;
    struct s_142363d20_35 *v11;
    struct s_142363d20_36 *v12, *v14;
    struct s_142363d20_37 *v13;
    void *v15;
    uint8_t local_98[40];
    uint8_t local_70[8];

    for (;;) {
        if (a1 == NULL) {
            return a1 != NULL;
        }
        v1 = a1->f0x9c_32;
        v2 = ((uint64_t)(((char *)(sub_144db6340(v1))) + 1696));
        v3 = *(uint32_u *)v2;
        if (((uint8_t)v3 & 0xa) != 0) {
            return a1 != NULL;
        }
        if (sub_14068e420(v1) == 0) break;
        v4 = (struct s_142363d20_0 *)sub_144fc1060(v1);
        if (v4 == NULL) break;
        if ((*(uint8_t *)(((char *)(sub_144db6340(v4->f0x9c_32))) + 1696) & 2) == 0) {
            a1 = v4;
        } else {
            break;
        }
    }
    *(uint32_u *)v2 = v3 | 2;
    v5 = a1->f0x9c_32;
    v6 = (struct s_142363d20_33 *)sub_144dc40b0(v5);
    if (v6 == NULL) {
        v7 = v5;
    } else if ((v6->f0xe8_32 & 0x380000) != 0x180000) {
        v7 = v5;
    } else {
        sub_143867f10(v5, 1);
        v7 = a1->f0x9c_32;
    }
    *(uint64_u *)local_70 = 6;
    sub_144eb44c0(a1->f0x30_8, v7, ((struct s_140001550_33 *)(local_70)));
    v8 = *(uint32_u *)&local_70[4];
    if (v8 != 0) {
        v9 = 0;
        do {
            v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_98 + (v9 << 3) + 48)));
            if (v10->f0x30_8 != 2) goto continue_b14;
            if ((uint8_t)sub_142061240(a1->f0x9c_32, v10) == 0) {
                sub_142363d20(v10, a2);
            }
        continue_b14:
            v9 = v9 + 1;
        } while (v8 != v9);
    }
    v11 = (struct s_142363d20_35 *)sub_1450ed6c0(a1->f0x9c_32);
    if (v11 == NULL) {
        *(uint8_t *)v2 = *(uint8_t *)v2 & 0xfd;
        return ((struct class_1461f7b18 *)(*(uint64_u *)&g_14763b418))->sub_1424e67d0(a1, (uint8_t)a2);
    }
    v12 = (struct s_142363d20_36 *)v11->f0x18_64;
    while (v12 != NULL) {
        v13 = (struct s_142363d20_37 *)sub_1450ed6c0(v12->f0x9c_32);
        if (v13 == NULL) {
            v14 = NULL;
        } else {
            v14 = (struct s_142363d20_36 *)v13->f0x20_64;
        }
        if (v12->f0x30_8 != 2) {
            v12 = v14;
            continue;
        }
        v15 = (void *)v12->f0xe0_64;
        if (v15 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v15, 2))(v15)   == 0) {
                v12 = v14;
                continue;
            }
        }
        sub_142363d20(v12, a2);
        v12 = v14;
    }
    *(uint8_t *)v2 = *(uint8_t *)v2 & 0xfd;
    return ((struct class_1461f7b18 *)(*(uint64_u *)&g_14763b418))->sub_1424e67d0(a1, (uint8_t)a2);
}
