#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1444050e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_14065fa70.h"
#include "americas/src/sub_story/game/audio/audio_144405050.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_146613670::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1444050e0_32 *v1;
    struct s_1444050e0_33 *v2;
    uint32_t v3, v4, v6, v8, v9, v12, v14, v15, v16, v18, v21, v24;
    void *v5, *v10, *v13, *v19;
    uint128_t v7, v11;
    uint64_t v17, v20, v22, v23;

    v1 = (struct s_1444050e0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1444050e0_33 *)sub_14065fa70(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x10_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = this->f0x14_32;
    v5 = (void *)v2->f0x18_64;
    v6 = v3 - 1;
    v7 = (uint8_t)v4 & 0x7f;
    v8 = v4 >> 7;
    for (;;) {
        v9 = v8 & v6;
        v10 = ((char *)(v5)) + (uint64_t)v9 * 1552;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = ((char *)(v10)) + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(((char *)(v13)) + v15 * 96) != v4) goto continue_14440517c;
                v16 = (v9 << 4) | v15;
                if (v16 == -1) {
                    return 0;
                }
                v17 = (v15 & 0xf) * 96 + ((uint64_t)v5 + (uint64_t)(v16 >> 4) * 1552);
                v18 = *(uint32_u *)(v17 + 44);
                if (v18 == 0) {
                    return 0;
                }
                v19 = *(ptr_u *)(v17 + 48);
                v20 = ((uint64_t)v18 << 2) - 4;
                v21 = *(uint32_u *)&g_14abbef40 - (uint32_t)f32_to_i64_trunc(this->f0x18_f32 * 1000.0f);
                v22 = 0;
                for (;;) {
                    v23 = sub_144e3f230(*(uint32_u *)(((char *)(v19)) + v22), v21);
                    if ((uint8_t)v23 != 0) {
                        return v23;
                    }
                    if (v20 != v22) {
                        v22 = v22 + 4;
                    } else {
                        break;
                    }
                }
                return v23;
            continue_14440517c:
                v24 = (v14 - 1) & v14;
                v14 = v24;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return 0;
}
