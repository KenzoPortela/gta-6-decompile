#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140094460.h"
#include "americas/src/sub_story/game/network/network_1400049b0.h"
#include "americas/src/sub_story/game/physics/physics_140056f60.h"
#include "americas/src/sub_story/game/audio/audio_140073760.h"
#include "americas/src/sub_story/game/renderer/renderer_14010e0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010e250.h"
#include "americas/src/sub_story/game/renderer/renderer_144e89c50.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb3ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ac2f0.h"

int32_t sub_140094460(struct s_140094460_0 *a1, void *a2, struct s_140094460_2 *a3)
{
    void *v1, *v2, *v8, *v10, *v12, *v17;
    uint64_t v3, v5, v7, v16;
    uint32_t v4, v6, v9, v15, v18, v19, v20, v21, v22, v23, v24, v26, v27, v28, v29, v30, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v42;
    struct s_140094460_32 *v11;
    uint8_t v13;
    struct s_14010e250_0 *v14;
    bool v25, v31, v41;
    uint128_t local_48;

    v1 = (void *)a1 - 352;
    *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    v2 = (void *)((uint64_t)a1 + 0xfffffffffffedd00);
    sub_144e89d70(v2);
    if (a1->f0x48_64 == 0) {
        a1->f0x8_64 = 0;
    } else {
        sub_14010e0b0(a1);
        v3 = a1->f0x90_64;
        v4 = a1->f0x98_32;
        v5 = a1->f0x10_64;
        v6 = (uint32_t)v3 & 0x7f;
        v7 = v6 < v4 ? (uint64_t)v6 : (uint64_t)v4;
        a1->f0x90_64 = v3 - v7;
        a1->f0x98_32 = v4 - (uint32_t)v7;
        if (v5 != a1->f0x88_64) {
            a1->f0x8_64 = 0;
        }
    }
    sub_144fb3be0(a1);
    v8 = (void *)a1 - 248;
    v9 = *(uint32_u *)v8;
    *(uint64_u *)((void *)a1 - 256) = 0;
    *(uint32_u *)v8 = 0;
    v10 = (void *)a1 - 272;
    v11 = *(ptr_u *)v10;
    v11->f0x10_8 = 1;
    v11->f0x8_64 = sub_1455ac2f0((void *)a1 - 336);
    v12 = (void *)a3 + 0x47160;
    v13 = a3->f0x12300_8;
    v14 = *(ptr_u *)&g_1475e7088;
    v15 = *(uint32_u *)(a3->f0x12198_64 + 4);
    local_48 = *(uint128_t *)v12;
    sub_14010e250(v14, a2, v15, v13, v11, g_1475df050 + ((uint64_t)v13 << 3), __unset(stack_38), __unset(stack_40));
    *(uint128_t *)v12 = 0;
    v16 = sub_144e89cf0(v2);
    *(uint64_u *)v10 = v16;
    a1->f0x58_64 = v16 + 88;
    v17 = *(ptr_u *)((void *)a1 - 360);
    if ((void *)v17 == &g_1475a4828) {
        v18 = *(uint32_u *)&g_1475a4828;
        v19 = (v18 >> 16) & 0xff;
        if (v19 == 0) {
            v20 = atomic_and32((uint64_t)&g_1475a4828, 0xffff00ff);
            v21 = v19;
        } else {
            v22 = (uint8_t)v18;
            v23 = v19 < v22 ? v19 : v22;
            v24 = atomic_cas32((uint64_t)&g_1475a4828, v18, (v18 & 0xffff00ff) - ((v23 << 16) | v23));
            v25 = v18 == v24;
            v21 = v25 ? (uint64_t)v18 : (uint64_t)v24;
            if (v18 == v21) {
                v26 = v23;
            } else {
                for (;;) {
                    v27 = (v21 >> 16) & 0xff;
                    v28 = (uint8_t)v21;
                    v29 = v27 < v28 ? v27 : v28;
                    v30 = atomic_cas32((uint64_t)&g_1475a4828, v21, (v21 & 0xffff00ff) - ((v29 << 16) | v29));
                    v31 = v21 == v30;
                    v32 = v31 ? (uint64_t)v21 : (uint64_t)v30;
                    if (v21 != v32) {
                        v21 = v32;
                    } else {
                        v26 = v29;
                        v21 = v32;
                        break;
                    }
                }
            }
            v33 = atomic_add32((uint64_t)&g_149c3d7ec, v26);
        }
    } else {
        v34 = (uint8_t)(*(uint32_u *)v17 >> 8) - v9;
        v35 = v34 << 8;
        v36 = *(uint32_u *)v17;
        for (;;) {
            v37 = (v36 >> 16) & 0xff;
            v38 = (uint8_t)v36 - v34;
            v39 = v37 < v38 ? v37 : v38;
            v40 = atomic_cas32((uint64_t)v17, v36, (v36 & 0xffff00ff) + v35 - ((v39 << 16) | v39));
            v41 = v36 == v40;
            v21 = v41 ? (uint64_t)v36 : (uint64_t)v40;
            if (v36 != v21) {
                v36 = v21;
            } else {
                break;
            }
        }
        v42 = atomic_add32((uint64_t)&g_149c3d7ec, v39);
    }
    return v21;
}
