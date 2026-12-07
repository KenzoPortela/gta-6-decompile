#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1452e3390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/peds/peds_1452e3580.h"
#include "americas/src/sub_story/game/peds/peds_1452e3590.h"
#include "americas/src/sub_story/game/peds/peds_1452e35e0.h"

int32_t sub_1452e3390(struct s_1452e3390_0 *a1, struct s_1452e3390_1 *a2, uint64_t a3)
{
    uint32_t v1, v4, v7, v8, v9, v11, v14, v17, v18;
    struct s_1452e3390_32 *v2;
    struct s_1452e3390_33 *v3;
    uint64_t v5, v15;
    struct s_1452e3390_39 *v6;
    struct s_1452e3390_35 *v10;
    struct s_1452e3390_36 *v12;
    struct s_1452e3390_37 *v13;
    struct s_1452e3390_38 *v16;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e72540(v1) != 0 || ((a1->f0xa0_32 ^ a2->f0xa0_32) & 0xfffcffff) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144e71090(v1) != 0) {
        return 0;
    }
    if (sub_144dd7510(v1) != 0) {
        return 0;
    }
    v2 = (struct s_1452e3390_32 *)sub_144da10f0(v1);
    if (v2 != NULL) {
        v3 = (struct s_1452e3390_33 *)sub_1452e3580(v2->f0x650_64);
        if (v3 != NULL) {
            v4 = v3->f0x328_32;
            v5 = (uint64_t)v4 & 0x1ffff;
            if (v5 == 0x1ffff) {
                a3 = __clobbered_r8;
            } else {
                v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
                if (v6 == NULL) {
                    a3 = (uint64_t)g_14abbe7c0;
                } else {
                    v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                    if (((v7 >> 17) & 0x3ff) != v4 >> 22) {
                        a3 = v7;
                    } else {
                        v8 = v6->f0x30_32;
                        v9 = v7 & v8;
                        if (v9 == v8 && (uint32_t)v5 * v6->f0x8_32 + v6->f0x0_64 == (uint64_t)a2) {
                            return 0;
                        }
                        a3 = v9;
                    }
                }
            }
        } else {
            a3 = __clobbered_r8;
        }
    }
    if (*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 24) != 0) {
        if ((uint8_t)sub_1452e35e0(a1, a2, (a3 & 0xffffffffffffff00) | 1) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_1452e3590(a1, a2) != 0) {
        return 0;
    }
    v10 = (struct s_1452e3390_35 *)sub_144ef6310(a1->f0x9c_32);
    v11 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if (v10 == NULL) {
        return v11;
    }
    v12 = (struct s_1452e3390_36 *)sub_144fce000(v10->f0x14_32);
    if (v12 == NULL) {
        return v11;
    }
    v13 = (struct s_1452e3390_37 *)sub_144fcdfb0(v12->f0x88_32);
    if (v13 == NULL) {
        return v11;
    }
    v14 = v13->f0x2a78_32;
    v15 = (uint64_t)v14 & 0x1ffff;
    if (v15 == 0x1ffff) {
        return v11;
    }
    v16 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3));
    if (v16 == NULL) {
        return v11;
    }
    v17 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
    if (((v17 >> 17) & 0x3ff) != v14 >> 22 || (v18 = v16->f0x30_32, (v17 & v18) != v18)) {
        return v11;
    }
    if ((uint32_t)v15 * v16->f0x8_32 + v16->f0x0_64 != (uint64_t)a2) {
        return v11;
    }
    return 0;
}
