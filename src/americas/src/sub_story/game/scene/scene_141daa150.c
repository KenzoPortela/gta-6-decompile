#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141daa150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/audio/audio_140456e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/audio/audio_1411d6060.h"
#include "americas/src/sub_story/game/system/system_14165d0b0.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/network/network_143e46560.h"
#include "americas/src/sub_story/game/physics/physics_1448911f0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/renderer/renderer_145794b70.h"
#include "americas/src/sub_story/game/scene/scene_145efc020.h"

void sub_141daa150(struct class_1466fe7f0 *a1, struct s_1450fe0a0_0 *a2, void *a3, uint32_t a4, uint8_t a5, uint64_t a6, uint64_t a7, uint8_t a8)
{
    struct s_1448911f0_0 *v1;
    double v2;
    uint128_t v3;
    uint64_t v4, v7, v8, v13, v14, v16, v21, v22, v23, v30, v31;
    struct s_141daa150_35 *v5;
    uint32_t v6, v11, v15, v24, v27, v28;
    struct s_141daa150_36 *v9;
    struct s_141daa150_37 *v10;
    void *v12, *v17, *v18, *v19, *v26, *v29;
    struct s_141daa150_32 *v20;
    struct s_141daa150_34 *v25;
    struct s_141daa150_33 *v32;
    uint8_t local_298[48];
    uint64_t local_268;
    uint8_t local_260[8];
    uint32_t local_258;

    v1 = (struct s_1448911f0_0 *)a7;
    if (a8 != 0) {
        v2 = (double)as_f32((uint32_t)sub_1450fe0a0(a2));
        v3 = sub_140a22eb0(a1);
        v4 = sub_1450fe2d0(insert128(v3, as_u64((double)as_f32((uint32_t)v3)), 0, 64), v2);
        *(uint64_u *)local_260 = 64;
        sub_145227d40(a1->f0x48_64, &local_268);
        v5 = (struct s_141daa150_35 *)local_268;
        sub_145efc020(v5->f0x30c_32, v5->f0x310_64, (uint32_t)v4, v1, a1, local_260);
        v6 = *(uint32_u *)&local_260[4];
        if (v6 == 0) {
            return;
        }
        v7 = (uint64_t)local_298 + ((uint64_t)v6 << 3) + 56;
        v8 = (uint64_t)&local_258;
        for (;;) {
            v9 = *(ptr_u *)v8;
            v10 = (struct s_141daa150_37 *)sub_1448911f0(v1, v9->f0x0_32);
            v11 = v9->f0xc_32;
            if (v11 == 0) goto continue_b31;
            v12 = (void *)v9->f0x10_64;
            v13 = ((uint64_t)v11 << 2) + ((uint64_t)v11 << 4);
            v14 = 0;
            do {
                v15 = v10->f0x4_32;
                if (v15 == v10->f0x0_32) {
                    sub_145795050(v10, (v15 < 2 ? 1 : v15 >> 1) + v15);
                    v16 = v10->f0x4_32;
                } else {
                    v16 = v15;
                }
                v17 = v12 + v14;
                v18 = (void *)v10->f0x8_64;
                v14 = v14 + 20;
                v10->f0x4_32 = v16 + 1;
                v19 = v18 + (uint64_t)(uint32_t)v16 * 20;
                *(uint32_u *)(v19 + 16) = *(uint32_u *)(v17 + 16);
                *(uint128_u *)v19 = *(uint128_u *)v17;
            } while (v13 != v14);
        continue_b31:
            if (v8 != v7) {
                v8 = v8 + 8;
            } else {
                break;
            }
        }
    } else {
        if (a4 == 0) {
            return;
        }
        v20 = (struct s_141daa150_32 *)a6;
        v21 = a4;
        if (a5 == 0) {
            v22 = v21 << 2;
            v23 = 0;
            do {
                v24 = *(uint32_u *)(a3 + v23);
                if ((uint8_t)sub_140456e10(v20, v24) == 0) goto continue_b20;
                v25 = (struct s_141daa150_34 *)sub_1448911f0(v1, v24);
                if (v25->f0x0_32 == 0) {
                    sub_145795050(v25, 1);
                }
                sub_1427ab6c0(v20->f0x9c_32, v24, 0, v25, 29);
            continue_b20:
                v23 = v23 + 4;
            } while (v22 != v23);
        } else {
            v26 = a3 + (v21 << 2);
            do {
                v27 = *(uint32_u *)a3;
                if ((uint8_t)sub_140456e10(v20, v27) == 0) goto continue_b13;
                if ((uint8_t)sub_1411d6060(v27) != 0) {
                    sub_143e4c1a0(local_260);
                    v28 = local_258;
                    if (v28 == 0) goto continue_b13;
                    v29 = *(ptr_u *)local_260;
                    v30 = (uint64_t)v28 << 2;
                    v31 = 0;
                    while (*(uint32_u *)(v29 + v31) != v27) {
                        v31 = v31 + 4;
                        if (v30 == v31) goto continue_b13;
                    }
                }
                v32 = (struct s_141daa150_33 *)sub_1448911f0(v1, v27);
                if (v32->f0x0_32 == 0) {
                    sub_145795050(v32, 1);
                }
                sub_1427ab6c0(v20->f0x9c_32, v27, 0, v32, 29);
            continue_b13:
                a3 = a3 + 4;
            } while (a3 != v26);
        }
    }
    return;
}
