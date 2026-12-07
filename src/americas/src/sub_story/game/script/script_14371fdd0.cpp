#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14371fdd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89510.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/audio/audio_142880e10.h"
#include "americas/src/sub_story/game/frontend/frontend_142dd2d60.h"
#include "americas/src/sub_story/game/streaming/streaming_142df0760.h"
#include "americas/src/sub_story/game/script/script_14371fd60.h"
#include "americas/src/sub_story/game/task/ai_14371ffb0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_145351a80.h"

int8_t class_1464f4df0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14371ffb0_1 *v1;
    struct s_14371fdd0_32 *v2;
    uint64_t v3, v21, v24, v25, v26, v30;
    uint32_t v4, v6, v7, v8, v9, v11, v12, v15, v17, v18, v19, v22, v27, v28, v29;
    void *v5, *v13, *v16, *v23;
    uint128_t v10, v14;
    struct s_14371fdd0_33 *v20;
    uint32_t local_54;
    uint8_t local_50[32];

    v1 = (struct s_14371ffb0_1 *)sub_144e6ea00(a2, this->f0x14_32);
    v2 = (struct s_14371fdd0_32 *)sub_144e6ea00(a2, this->f0x18_32);
    v3 = sub_14371ffb0(this->f0x10_32, v1);
    if (this->f0x24_8 == 1) {
        if (v2 == NULL) {
            return 0;
        }
        v4 = *(uint32_u *)&g_14ab76ad0;
        if (v4 == 0) {
            return 0;
        }
        v5 = *(ptr_u *)&g_14ab76ad8;
        v6 = v4 - 1;
        v7 = (((uint32_t)v3 >> 16) ^ (uint32_t)v3) * 0x85ebca6b;
        v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
        v9 = (v8 >> 16) ^ v8;
        v10 = (uint8_t)v9 & 0x7f;
        v11 = v9 >> 7;
        for (;;) {
            v12 = v11 & v6;
            v13 = ((char *)(v5)) + (uint64_t)v12 * 1808;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = ((char *)(v13)) + 16;
                v17 = (uint16_t)v15;
                for (;;) {
                    v18 = ctz32(v17);
                    if (*(uint32_u *)(((char *)(v16)) + (uint64_t)v18 * 112) == (uint32_t)v3) {
                        v19 = (v12 << 4) | v18;
                        if (v19 == -1) {
                            return 0;
                        }
                        v20 = (struct s_14371fdd0_33 *)sub_144e23c00(v2->f0x9c_32);
                        if (v20 == NULL) {
                            return 0;
                        }
                        v21 = (uint64_t)(v18 & 0xf) * 112 + ((uint64_t)v5 + (uint64_t)(v19 >> 4) * 1808);
                        v22 = *(uint32_u *)(v21 + 28);
                        if (v22 == 0) {
                            return 0;
                        }
                        v23 = *(ptr_u *)(v21 + 32);
                        v24 = sub_140c89640(v20->f0x48_32);
                        v25 = (uint64_t)v22 << 2;
                        v26 = 0;
                        for (;;) {
                            if (*(uint32_u *)(((char *)(v23)) + v26) == (uint32_t)v24) goto break_14371ff34;
                            v26 = v26 + 4;
                            if (v25 == v26) {
                                return 0;
                            }
                        }
                    }
                    v27 = (v17 - 1) & v17;
                    if (v27 == 0) break;
                    v17 = v27;
                }
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
                return 0;
            }
            v11 = v12 + 1;
        }
    }
break_14371ff34:
    v28 = (uint32_t)sub_145351dc0(((struct s_14012ea30_0 *)(&g_14ab5cdc0)), 1970);
    v29 = f32_to_i64_trunc(this->f0x20_f32 * 3600.0f);
    local_54 = v28 < v29 ? 0 : v28 - v29;
    *(ptr_u *)local_50 = &local_54;
    *(ptr_u *)&local_50[8] = (void *)sub_142df6480;
    *(ptr_u *)&local_50[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    v30 = sub_142df6490((uint32_t)v3, ((struct s_140007b80_0 *)(local_50)));
    return (uint32_t)v30 >= this->f0x1c_32;
}
