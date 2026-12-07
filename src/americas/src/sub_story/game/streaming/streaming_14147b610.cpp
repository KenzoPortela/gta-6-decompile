#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14147b610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6f790.h"
#include "americas/src/sub_story/game/script/script_141074180.h"
#include "americas/src/sub_story/game/camera/camera_14203ab10.h"
#include "americas/src/sub_story/game/camera/camera_14203c830.h"
#include "americas/src/sub_story/game/weapons/weapons_14432e8a0.h"
#include "americas/src/sub_story/game/weapons/weapons_14432eaa0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/network/network_145126410.h"

int8_t class_1465c4b30::vf1(struct s_14004dc20_0 *a2, struct s_14147b610_2 *a3)
{
    struct s_14147b610_32 *v1;
    uint32_t v2, v13, v15;
    struct s_14147b610_33 *v3;
    uint64_t v4;
    void *v5;
    uint128_t v6;
    uint8_t v7, v8, v9;
    struct s_140066b50_0 *v10;
    int32_t v11;
    struct s_14147b610_34 *v12;
    float v14, v16;
    uint8_t local_59;
    uint32_t local_58;
    uint8_t local_54[20];

    ((struct class_1465d1590 *)((struct class_1465d1590 *)this))->vf1(((struct s_14002dec0_36 *)(a2)), a3);
    v1 = (struct s_14147b610_32 *)sub_144e6ea00(a2, 0);
    v2 = v1->f0x9c_32;
    v3 = (struct s_14147b610_33 *)sub_144d9f7c0(v2);
    v4 = sub_144e6ea40(v2);
    v5 = ((char *)((void *)v3)) + 8144;
    sub_140c6fa20(((struct s_140030170_0 *)(v5)), ((struct s_140214d10_1 *)(local_54)));
    v6 = this->sub_14432e8a0(v1, v3, v4, *(uint32_u *)local_54);
    a3->f0x0_32 = v6;
    a3->f0x0_32 = (uint32_t)sub_14203ab10(v1->f0x9c_32, v6);
    if ((uint8_t)sub_141074180(v1->f0x9c_32) != 0) {
        sub_14432eaa0(*(uint32_u *)&local_54[16], ((struct s_14432eaa0_1 *)(v3)), ((struct s_1400704c0_1 *)(a2)), a3);
    }
    v7 = this->f0x68_8;
    v8 = v7;
    if (v7 != 0 || this->f0x69_8 == 1) {
        if ((uint8_t)sub_145126e40(((struct s_140030170_0 *)(v5))) != 0) {
            if (this->f0x69_8 == 1) {
                a3->f0x4_32 = *(uint32_u *)&local_54[8];
                v8 = this->f0x68_8;
            }
            if ((v8 & 1) != 0) {
                v9 = *(uint8_t *)&local_54[4];
                local_58 = 0;
                sub_140214c20(v9, &local_58, &local_59);
                a3->f0x20_8 = local_59;
                a3->f0x1c_32 = local_58;
                return 1;
            }
        }
    }
    if (v4 != 0) {
        v10 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v4)));
        if ((uint8_t)sub_140066b50(v10, 0x19725241) != 0) {
            a3->f0x20_8 = 1;
        }
        if ((uint8_t)sub_140066b50(v10, 0x60ef489f) != 0) {
            a3->f0x21_8 = 1;
        }
    }
    v11 = v3->f0x16f0_32;
    if (v11 > 147004055) {
        if (v11 < 898879241) {
            if (v11 != 147004056 && v11 != 502040856 && v11 != 834330132) {
                a3->f0x1c_32 = 0xadd23fff;
                return 1;
            }
        } else if (v11 > 1687431866) {
            if (v11 != 1687431867 && v11 != 1823606944) {
                a3->f0x1c_32 = 0xadd23fff;
                return 1;
            }
        } else if (v11 != 898879241 && v11 != 1396281153) {
            a3->f0x1c_32 = 0xadd23fff;
            return 1;
        }
    } else if (v11 < -668482597) {
        if (v11 != -1415276238 && v11 != -1115154469 && v11 != -762290521) {
            a3->f0x1c_32 = 0xadd23fff;
            return 1;
        }
    } else if (v11 > -294553822) {
        if (v11 == -294553821) {
            v12 = (struct s_14147b610_34 *)sub_144edcaf0(v3);
            v13 = v12->f0xc_32;
            if (v13 == 0) {
                a3->f0x1c_32 = 0xadd23fff;
                return 1;
            }
            if (v13 == 5) {
                v14 = v12->f0x0_f32;
                if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v14) ^ u128(0x8000000080000000, 0x8000000080000000))), v14)) {
                    a3->f0x1c_32 = 0xadd23fff;
                    return 1;
                }
            }
            v15 = v3->f0x149c_32;
            if (v15 == 0) {
                a3->f0x1c_32 = 0xadd23fff;
                return 1;
            }
            if (v15 == 5) {
                v16 = v3->f0x1490_f32;
                if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v16) ^ u128(0x8000000080000000, 0x8000000080000000))), v16)) {
                    a3->f0x1c_32 = 0xadd23fff;
                    return 1;
                }
            }
        } else if (v11 != -530524) {
            a3->f0x1c_32 = 0xadd23fff;
            return 1;
        }
    } else if (v11 != -668482597 && v11 != -590717633) {
        a3->f0x1c_32 = 0xadd23fff;
        return 1;
    }
    if ((v3->f0x175_8 & 8) != 0) {
        a3->f0x1c_32 = 0xadd23fff;
        return 1;
    }
    a3->f0x1c_32 = 0x9ca5faa3;
    return 1;
}
