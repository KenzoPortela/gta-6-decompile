#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142f01250.h"
#include "americas/src/sub_story/game/renderer/renderer_140314900.h"
#include "americas/src/sub_story/game/system/system_14165efd0.h"
#include "americas/src/sub_story/game/scene/scene_141fe8500.h"
#include "americas/src/sub_story/game/streaming/streaming_142b30050.h"
#include "americas/src/sub_story/game/script/script_142efcc60.h"
#include "americas/src/sub_story/game/audio/audio_142f01020.h"
#include "americas/src/sub_story/game/audio/audio_142f01210.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *class_1463ad010::vf3(void *a2, struct s_142f01020_2 *a3)
{
    struct s_142f01250_32 *v1;
    uint32_t v2, v4, v6, v7, v8, v10, v11, v14, v15, v16, v17, v18, v19, v22, v23, v25, v27, v29, v30,
        v32, v34, v35;
    uint64_t v3, v20, v24, v26, v28, v31, v33, v36;
    void *v5, *v12, *v21;
    uint128_t v9, v13;

    v1 = (struct s_142f01250_32 *)a3->f0x128_64;
    if (v1 == NULL) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    sub_141fe8500(v1, 10, 8);
    sub_141fe8500(v1, 9, 8);
    sub_141fe8500(v1, 12, 8);
    v3 = v1->f0x0_64;
    if (v3 == 0) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v4 = *(uint32_u *)&g_149e25450;
    v5 = *(ptr_u *)&g_149e25458;
    if (v4 == 0) {
        v6 = 0xffffffff;
    } else {
        v7 = *(uint32_u *)v3;
        v8 = v4 - 1;
        v9 = (uint8_t)v7 & 0x7f;
        v10 = v7 >> 7;
        for (;;) {
            v11 = v10 & v8;
            v12 = ((char *)(v5)) + (uint64_t)v11 * 144;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = (uint16_t)v14;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 3) + 16) == v7) {
                        v6 = v16 | (v11 << 4);
                        goto break_b11;
                    }
                    v17 = (v15 - 1) & v15;
                    v15 = v17;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
                v6 = 0xffffffff;
                break;
            }
            v10 = v11 + 1;
        }
    }
break_b11:
    v18 = (uint32_t)sub_142b30050(*(uint32_u *)(v6 == -1 ? v3 : (v6 != -1 ? (uint64_t)v5 + (uint64_t)(v6 >> 4) * 144 + ((uint64_t)(v6 & 0xf) << 3) + 16 : 0) + 4)) - 4;
    if (v18 > 4) {
        v2 = this->f0x10_32;
    } else {
        switch ((uint64_t)v18) {
        case 0:
            sub_14165efd0(v1, 12, 8);
            v19 = v1->f0x3c_32;
            if (v19 != v1->f0x38_32) {
                v20 = v19;
                v21 = (void *)v1->f0x40_64;
            } else {
                v22 = (v19 > 1 ? v19 >> 1 : 1) + v19;
                v21 = (void *)sub_144d9c140(4, (uint64_t)v22 << 2);
                v23 = v1->f0x3c_32;
                if (v23 != 0) {
                    memcpy(v21, ((void *)(v1->f0x40_64)), (uint64_t)v23 << 2);
                }
                v24 = v1->f0x40_64;
                if (v24 != 0) {
                    sub_144d9c130(v24);
                }
                v1->f0x40_64 = (uint64_t)v21;
                v1->f0x38_32 = v22;
                v20 = v1->f0x3c_32;
            }
            v1->f0x3c_32 = v20 + 1;
            v25 = this->f0x20_32;
            v26 = (uint32_t)v20;
            break;
        case 1: case 2: case 4:
            sub_14165efd0(v1, 9, 8);
            v27 = v1->f0x3c_32;
            if (v27 != v1->f0x38_32) {
                v28 = v27;
                v21 = (void *)v1->f0x40_64;
            } else {
                v29 = (v27 > 1 ? v27 >> 1 : 1) + v27;
                v21 = (void *)sub_144d9c140(4, (uint64_t)v29 << 2);
                v30 = v1->f0x3c_32;
                if (v30 != 0) {
                    memcpy(v21, ((void *)(v1->f0x40_64)), (uint64_t)v30 << 2);
                }
                v31 = v1->f0x40_64;
                if (v31 != 0) {
                    sub_144d9c130(v31);
                }
                v1->f0x40_64 = (uint64_t)v21;
                v1->f0x38_32 = v29;
                v28 = v1->f0x3c_32;
            }
            v1->f0x3c_32 = v28 + 1;
            v25 = this->f0x1c_32;
            v26 = (uint32_t)v28;
            break;
        case 3:
            sub_14165efd0(v1, 10, 8);
            v32 = v1->f0x3c_32;
            if (v32 != v1->f0x38_32) {
                v33 = v32;
                v21 = (void *)v1->f0x40_64;
            } else {
                v34 = (v32 > 1 ? v32 >> 1 : 1) + v32;
                v21 = (void *)sub_144d9c140(4, (uint64_t)v34 << 2);
                v35 = v1->f0x3c_32;
                if (v35 != 0) {
                    memcpy(v21, ((void *)(v1->f0x40_64)), (uint64_t)v35 << 2);
                }
                v36 = v1->f0x40_64;
                if (v36 != 0) {
                    sub_144d9c130(v36);
                }
                v1->f0x40_64 = (uint64_t)v21;
                v1->f0x38_32 = v34;
                v33 = v1->f0x3c_32;
            }
            v1->f0x3c_32 = v33 + 1;
            v25 = this->f0x18_32;
            v26 = (uint32_t)v33;
            break;
        default:
            __unreachable();
        }
        *(uint32_u *)(((char *)(v21)) + (v26 << 2)) = v25;
        v2 = this->f0x14_32;
    }
    *(uint32_u *)a2 = v2;
    return a2;
}
