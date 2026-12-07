#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14432e8a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_14013fb30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1407bd800.h"
#include "americas/src/sub_story/game/system/system_140c9e9a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14147b610.h"
#include "americas/src/sub_story/game/renderer/renderer_141b79e60.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/network/network_145126410.h"

float class_1465c4b30::sub_14432e8a0(struct s_140001440_32 *a2, struct s_14147b610_33 *a3, uint64_t a4, uint32_t a5)
{
    float v1, v3;
    uint32_t v2, v6, v9, v10, v19;
    uint16_t v4;
    struct s_14432e8a0_32 *v5, *v12, *v16;
    uint64_t v7, v8, v11, v15;
    int64_t v13, v17;
    void *v14, *v18;
    struct s_14432e8a0_34 *v20;
    uint32_t local_2c;

    v1 = a3->f0x6e08_f32;
    if (v1 >= 0.0f) {
        sub_141b7a040(a3, -1.0f);
        v2 = as_u32(v1);
    } else {
        v3 = a3->f0x166c_f32;
        if (v3 != 0.0f) {
            if (a3->f0x16f0_32 != 0xee717723 || (int8_t)a3->f0x172_8 < 0) {
                return v3;
            }
        } else if (a4 != 0) {
            sub_14013fb30(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(a4))))), &local_2c, 0x739c90e9);
            v4 = this->f0x60_16;
            if (this->f0x50_8 == 0) {
                if (v4 == 0) goto L_b29;
                v5 = (struct s_14432e8a0_32 *)this->f0x58_64;
                v6 = local_2c;
                v7 = (uint64_t)v4 * 56;
                v8 = 0;
                while (*(uint32_u *)(((char *)((void *)v5)) + v8) != v6) {
                    v8 = v8 + 56;
                    if (v7 == v8) goto L_b29;
                }
                v9 = v6;
            } else {
                if (v4 == 0) goto L_b29;
                v5 = (struct s_14432e8a0_32 *)this->f0x58_64;
                v10 = local_2c;
                v11 = v4;
                v12 = v5;
                v13 = v4;
                do {
                    v11 = v11 >> 1;
                    v14 = ((char *)((void *)v12)) + v11 * 56;
                    if (*(uint32_u *)v14 < v10) {
                        v11 = ~v11 + v13;
                        v12 = ((struct s_140026270_2 *)(((char *)(v14)) + 56));
                    }
                    v13 = v11;
                } while (v13 > 0);
                if ((uint64_t)v12 == (uint64_t)v4 * 56 + (uint64_t)v5 || v12->f0x0_32 != v10) goto L_b29;
                v9 = v10;
            }
            if (v4 != 0) {
                v15 = v4;
                v16 = v5;
                v17 = v4;
                do {
                    v15 = v15 >> 1;
                    v18 = ((char *)((void *)v16)) + v15 * 56;
                    if (*(uint32_u *)v18 < v9) {
                        v15 = ~v15 + v17;
                        v16 = ((struct s_140026270_2 *)(((char *)(v18)) + 56));
                    }
                    v17 = v15;
                } while (v17 > 0);
                if ((uint64_t)v16 != (uint64_t)v5 + (uint64_t)v4 * 56 && v16->f0x0_32 == v9) {
                    return as_f32(v16->f0x8_32);
                }
            }
        }
    L_b29:
        v19 = a2->f0x9c_32;
        v20 = (struct s_14432e8a0_34 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v19) + 1640))), 267);
        if (v20 != NULL) {
            if ((uint8_t)sub_1407bdfb0(v20->f0x248_32) != 0) {
                return 0.0f;
            }
        }
        if ((*(uint8_t *)(((char *)(sub_144f12500(v19))) + 532) & 0x40) != 0) {
            return 0.0f;
        }
        if (this->f0x6a_8 == 1) {
            if ((uint8_t)sub_145126e40(((struct s_140030170_0 *)(((char *)((void *)a3)) + 8144))) != 0) {
                return as_f32(a5);
            }
        }
        v2 = 0x3e800000;
    }
    return as_f32(v2);
}
