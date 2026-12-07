#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1450e63d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/physics/physics_140054560.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/streaming/streaming_1401ce240.h"
#include "americas/src/sub_story/game/peds/peds_14021d1d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c725c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144372bb0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/audio/audio_144e96700.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"

uint64_t sub_1450e63d0(struct class_1463d19b0 *a1, struct s_1450e63d0_1 *a2, uint32_t a3, struct s_1450e63d0_3 *a4, uint8_t a5, uint8_t a6)
{
    uint64_t v1, v6, v9;
    uint8_t v2, v12;
    void *v3, *v5, *v10;
    uint32_t v4, v13, v15;
    struct s_1450e63d0_32 *v7;
    struct s_144d9dab0_0 *v8;
    struct class_1465e3ff8 *v11;
    struct s_1450e63d0_33 *v14;
    uint64_t local_68;
    uint64_t local_60;
    uint128_t local_58;

    if (a2 == NULL) {
        return 0;
    }
    if (a3 != 0) {
        if (a3 == 10) {
            v1 = VCALL(a2, 26)(a2);
            if (a4 != NULL) {
                return 0;
            }
            if ((uint32_t)v1 != 3) {
                return 0;
            }
        } else {
            if (a4 == NULL) {
                return 0;
            }
            local_58 = u128(0x3400000034000000, 0x3400000034000000);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a4, 3))(a4, a2, &local_58)   == 0) {
                return 0;
            }
            if ((uint8_t)sub_14021d7c0(a4, a3) == 0) {
                return 0;
            }
        }
    } else if (a4 != NULL) {
        return 0;
    }
    v2 = a6;
    v3 = ((char *)((void *)a1)) + 72;
    local_68 = (uint64_t)v3;
    sub_140004b40(((struct s_140004b40_0 *)(v3)));
    if (a5 == 0) {
        v4 = a1->f0x1c_32;
        if (v4 != 0) {
            v5 = (void *)a1->f0x20_64;
            v6 = (uint64_t)v4 << 3;
            do {
                v7 = ((struct s_14012e780_1 *)(*(ptr_u *)v5));
                if ((uint8_t)sub_144da4370(v7->f0x50_8) != 0) goto continue_b6;
                if ((uint8_t)sub_14021d5a0(((struct s_14001a900_38 *)(v7)), a2, a3, v2, 0, 0, ((uint64_t)(a4))) != 0) {
                    v8 = (struct s_144d9dab0_0 *)local_68;
                    v9 = *(uint64_u *)v5;
                    sub_144d9dab0(v8);
                    return v9;
                }
            continue_b6:
                v5 = ((char *)(v5)) + 8;
                v6 = v6 - 8;
            } while (v6 != 0);
        }
    }
    v10 = ((char *)((void *)a1)) + 24;
    v11 = (struct class_1465e3ff8 *)sub_144e96700(((struct s_141035750_0 *)(&g_149aaef60)));
    if (v11 == NULL) {
        v11 = (struct class_1465e3ff8 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 96, 16);
        if (v11 == NULL) goto L_b13;
    }
    ((struct class_146209118 *)((struct class_146209118 *)v11))->ctor_14();
    v11->f0x10_32 = 1;
    v12 = (v2 << 1) + a5;
    v11->vt = ((struct class_1465e3ff8_vtbl *)((void *)&g_1465e3ff8));
    v11->f0x18_64 = (uint64_t)a2;
    v13 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
    v11->f0x20_32 = a3;
    *(v256_u *)(((char *)((void *)v11)) + 48) = v256(0, 0, 0, 0);
    v11->f0x50_8 = v12;
    if (a4 != NULL) {
        sub_14021d600(v11, a4);
    }
L_b13:
    v8 = (struct s_144d9dab0_0 *)local_68;
    sub_1400f2130(&local_60, v11);
    v9 = *(uint64_u *)sub_14021d6c0(((struct s_140003fc0_0 *)(v10)), &local_60);
    v14 = (struct s_1450e63d0_33 *)local_60;
    if (v14 == NULL) {
        sub_144d9dab0(v8);
        return v9;
    }
    v15 = atomic_add32((uint64_t)&v14->f0x10_32, 0xffffffff);
    if (v15 != 1) {
        sub_144d9dab0(v8);
        return v9;
    }
    VCALL(v14, 0)(v14, 1);
    sub_144d9dab0(v8);
    return v9;
}
