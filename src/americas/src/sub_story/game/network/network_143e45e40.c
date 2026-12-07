#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e45e40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140065fb0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/network/network_1455c6f30.h"

struct s_143e45e40_16 *sub_143e45e40(void *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2, v6, v9, v10, v11, v13;
    struct s_143e45e40_16 *v3;
    int32_t v4;
    struct s_143e45e40_32 *v5;
    uint16_t v7;
    struct s_143e45e40_33 *v8, *v12;
    void *v14;
    uint32_t v15;

    v1 = a5;
    v2 = a3;
    for (;;) {
        v3 = (struct s_143e45e40_16 *)sub_140065fb0(v1, v2);
        if (v3 == NULL) break;
        v4 = v3->f0xc_32;
        if (v4 < 1) goto continue_b6;
        v5 = (struct s_143e45e40_32 *)v3->f0x10_64;
        v6 = v4;
        do {
            if (v5->f0x0_32 != a2) goto continue_143e45e7b;
            v7 = v5->f0x38_16;
            if (v5->f0x28_8 == 0) {
                if (v7 == 0) break;
                v8 = (struct s_143e45e40_33 *)v5->f0x30_64;
                v9 = (uint32_t)v7 << 4;
                v10 = 0;
                do {
                    if (__builtin_expect(!!(*(uint32_u *)((void *)v8 + v10) == a4), 0)) {
                        return sub_143e45f40(v8, v7, a1, a4);
                    }
                    v10 = v10 + 16;
                } while (v9 != v10);
                break;
            }
            if (v7 == 0) break;
            v8 = (struct s_143e45e40_33 *)v5->f0x30_64;
            v11 = v7;
            v12 = v8;
            do {
                v13 = v11 >> 1;
                v14 = (void *)v12 + (v13 << 4);
                v15 = *(uint32_u *)v14;
                v11 = v15 >= a4 ? v13 : ~v13 + v11;
                v12 = (struct s_143e45e40_33 *)(v15 < a4 ? (uint64_t)v14 + 16 : (uint64_t)v12);
            } while ((int64_t)v11 > 0);
            if ((uint64_t)v12 == ((uint32_t)v7 << 4) + (uint64_t)v8 || v12->f0x0_32 != a4) break;
            return sub_143e45f40(v8, v7, a1, a4);
        continue_143e45e7b:
            v5 = (void *)v5 + 184;
            v6 = v6 - 1;
        } while (v6 != 0);
    continue_b6:
        v2 = v3->f0x4_32;
    }
    *(uint64_u *)a1 = 0;
    return v3;
}

uint64_t sub_143e45f40(struct s_1400ff260_0 *a1, uint16_t a2, void *a3, uint32_t a4)
{
    struct s_143e45f40_32 *v1;
    uint64_t v2;

    v1 = (struct s_143e45f40_32 *)sub_1455c6f30(sub_1400ff260(a1, a2, a4));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x8_64;
    }
    *(uint64_u *)a3 = v2;
    return v2;
}
