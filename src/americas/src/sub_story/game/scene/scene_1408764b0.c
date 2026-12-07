#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1408764b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/peds/peds_140423a80.h"
#include "americas/src/sub_story/game/peds/peds_140423c20.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406b9830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

int16_t sub_1408764b0(struct s_1408764b0_0 *a1)
{
    void *v1, *v4, *v5, *v8;
    struct s_14047c8a0_0 *v2;
    uint8_t v3, v18;
    struct s_144fb0380_0 *v6;
    struct s_1406b9940_0 *v7;
    uint16_t v9, v13;
    int32_t v10, v12, v14, v16;
    uint32_t v11, v15;
    uint64_t v17;
    uint32_t local_1c;

    if ((a1->f0x6d_8 & 0x40) != 0) {
        a1->f0x40_64 = 0;
        v1 = (void *)a1 + 80;
        *(uint64_u *)v1 = 0;
    } else if ((int8_t)a1->f0x6f_8 >= 0) {
        if (a1->f0x40_64 != 0) {
            v2 = (struct s_14047c8a0_0 *)a1->f0x50_64;
            if (v2 != NULL) {
                sub_14047c8a0(v2);
            }
        }
        a1->f0x50_64 = 0;
        v3 = a1->f0x6e_8;
        if ((v3 & 0x10) != 0) {
            sub_144fefc30((void *)a1 + 24);
            a1->f0x6e_8 = a1->f0x6e_8 & 0xef;
            a1->f0x10_64 = 0;
            v4 = (void *)a1 + 64;
            *(uint64_u *)v4 = 0;
        } else if ((v3 & 0x20) != 0) {
            sub_144e3af50((void *)a1 + 28);
            a1->f0x20_64 = 0;
            a1->f0x6e_8 = a1->f0x6e_8 & 0xdf;
            v5 = (void *)a1 + 64;
            *(uint64_u *)v5 = 0;
        } else {
            v6 = (struct s_144fb0380_0 *)a1->f0x40_64;
            if (v6 != NULL) {
                sub_144fb0380(v6);
            }
            v7 = (struct s_1406b9940_0 *)a1->f0x60_64;
            if (v7 != NULL && a1->f0x71_8 != 1) {
                sub_144f16940(v7, &local_1c);
                if ((~local_1c & 0xfffffff) != 0) {
                    sub_1406b9940(a1->f0x60_64);
                }
                a1->f0x48_64 = 0;
                v7 = (struct s_1406b9940_0 *)a1->f0x60_64;
            }
            if (v7 != NULL) {
                sub_1406b9940(v7);
                sub_144fefc30(v7);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 8);
            }
            a1->f0x60_64 = 0;
            v8 = (void *)a1 + 64;
            *(uint64_u *)v8 = 0;
        }
    }
    v9 = a1->f0x72_16;
    if (v9 == 40) {
        return v9;
    }
    if (v9 == 0xffff) {
        return v9;
    }
    v10 = *(uint32_u *)&g_14766276c;
    if (v10 <= 39) {
        v11 = *(uint32_u *)&g_147662764;
        v12 = v11 != 39 ? v11 + 1 : 0;
        *(uint16_u *)(g_147662714 + ((int64_t)v12 << 1)) = v9;
        *(uint32_u *)&g_147662764 = v12;
        *(uint32_u *)&g_14766276c = v10 + 1;
    }
    v13 = a1->f0x6a_16;
    if (v13 != 0xffff) {
        v14 = *(uint32_u *)&g_14765f9d4;
        if (v14 <= 399) {
            v15 = *(uint32_u *)&g_14765f9cc;
            v16 = v15 != 399 ? v15 + 1 : 0;
            *(uint16_u *)(g_14765f6ac + ((int64_t)v16 << 1)) = v13;
            *(uint32_u *)&g_14765f9cc = v16;
            *(uint32_u *)&g_14765f9d4 = v14 + 1;
        }
    }
    a1->f0x72_16 = 0xffff;
    a1->f0x74_32 = 0;
    a1->f0x0_64 = 0;
    *(v256_u *)((void *)a1 + 56) = v256(0, 0, 0, 0);
    a1->f0x6f_8 = a1->f0x6f_8 & 0x7f;
    *(uint128_u *)((void *)a1 + 40) = 0;
    a1->f0x6a_32 = 0xffff;
    a1->f0x58_32 = 0x80000000;
    a1->f0x71_8 = 0;
    a1->f0x8_32 = 0;
    a1->f0x6e_8 = a1->f0x6e_8 & 0xc8;
    a1->f0x10_64 = 0;
    a1->f0x20_64 = 0;
    sub_144e3af50((void *)a1 + 28);
    v17 = sub_144fefc30((void *)a1 + 24);
    a1->f0x72_16 = 0xffff;
    a1->f0x74_32 = 0;
    a1->f0x6e_8 = a1->f0x6e_8 & 0x3f;
    a1->f0x78_16 = 0xffff;
    v18 = (a1->f0x6f_8 & 0x80) + 1;
    a1->f0x6f_8 = v18;
    a1->f0x60_64 = 0;
    return (v17 & 0xffffffffffffff00) | v18;
}
