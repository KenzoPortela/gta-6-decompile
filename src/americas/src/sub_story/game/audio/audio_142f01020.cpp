#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142f01020.h"
#include "americas/src/sub_story/game/renderer/renderer_140314900.h"
#include "americas/src/sub_story/game/system/system_14165efd0.h"
#include "americas/src/sub_story/game/scene/scene_141fe8500.h"
#include "americas/src/sub_story/game/streaming/streaming_142b30050.h"
#include "americas/src/sub_story/game/script/script_142efcc60.h"
#include "americas/src/sub_story/game/renderer/renderer_142f00fb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *class_1463ad040::vf3(void *a2, struct s_142f01020_2 *a3)
{
    struct s_142f01020_32 *v1;
    uint32_t v2, v4, v6, v7, v8, v10, v11, v14, v15, v16, v17, v20, v23, v24;
    uint64_t v3, v19, v21, v25;
    void *v5, *v12, *v22;
    uint128_t v9, v13;
    bool v18;

    v1 = (struct s_142f01020_32 *)a3->f0x128_64;
    if (v1 == NULL) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    sub_141fe8500(v1, 7, 8);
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
    v18 = (uint32_t)sub_142b30050(*(uint32_u *)(v6 == -1 ? v3 : (v6 != -1 ? (uint64_t)v5 + (uint64_t)(v6 >> 4) * 144 + ((uint64_t)(v6 & 0xf) << 3) + 16 : 0) + 4)) != 7;
    if (v18) {
        v19 = 16;
        v2 = *(uint32_u *)(((char *)((void *)this)) + v19);
        *(uint32_u *)a2 = v2;
        return a2;
    }
    sub_14165efd0(v1, 11, 8);
    v20 = v1->f0x3c_32;
    if (v20 != v1->f0x38_32) {
        v21 = v20;
        v22 = (void *)v1->f0x40_64;
    } else {
        v23 = (v20 > 1 ? v20 >> 1 : 1) + v20;
        v22 = (void *)sub_144d9c140(4, (uint64_t)v23 << 2);
        v24 = v1->f0x3c_32;
        if (v24 != 0) {
            memcpy(v22, ((void *)(v1->f0x40_64)), (uint64_t)v24 << 2);
        }
        v25 = v1->f0x40_64;
        if (v25 != 0) {
            sub_144d9c130(v25);
        }
        v1->f0x40_64 = (uint64_t)v22;
        v1->f0x38_32 = v23;
        v21 = v1->f0x3c_32;
    }
    v1->f0x3c_32 = v21 + 1;
    *(uint32_u *)(((char *)(v22)) + ((uint64_t)(uint32_t)v21 << 2)) = this->f0x18_32;
    v19 = 20;
    v2 = *(uint32_u *)(((char *)((void *)this)) + v19);
    *(uint32_u *)a2 = v2;
    return a2;
}
