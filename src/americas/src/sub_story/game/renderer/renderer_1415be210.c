#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415be210.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140100bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415be340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void *sub_1415be210(struct s_1415be210_0 *a1)
{
    struct s_1415be210_34 *v1;
    struct s_1415be210_32 *v2;
    struct s_1415be210_33 *v3;
    void *v4, *v5, *v6;

    v1 = (struct s_1415be210_34 *)a1->f0xf0_64;
    if (v1 != NULL) {
        return (void *)v1;
    }
    v2 = (struct s_1415be210_32 *)a1->f0x1e0_64;
    if (v2 != NULL) {
        v3 = (struct s_1415be210_33 *)v2->f0x58_64;
        if (v3 != NULL) {
            v1 = (struct s_1415be210_34 *)sub_144f97130(104);
            if (v1 == NULL) {
                a1->f0xf0_64 = (uint64_t)v1;
                return (void *)v1;
            }
            v1->f0x0_32 = v3->f0x0_32;
            v4 = (void *)v1 + 8;
            if ((int8_t)v3->f0x17_8 < 0) {
                *(uint128_u *)v4 = *(uint128_u *)&v3->f0x8_64;
            } else {
                sub_1401bd1f0(v4, v3->f0x8_64, v3->f0x10_16);
            }
            v5 = (void *)v1 + 32;
            v1->f0x18_64 = v3->f0x18_64;
            if ((int8_t)v3->f0x2f_8 < 0) {
                *(uint128_u *)v5 = *(uint128_u *)&v3->f0x20_64;
            } else {
                sub_1401bd1f0(v5, v3->f0x20_64, v3->f0x28_16);
            }
            v6 = (void *)v1 + 88;
            v1->f0x50_32 = v3->f0x50_32;
            *(v256_u *)((void *)v1 + 48) = *(v256_u *)((void *)v3 + 48);
            if ((int8_t)v3->f0x67_8 < 0) {
                *(uint128_u *)v6 = *(uint128_u *)&v3->f0x58_64;
                a1->f0xf0_64 = (uint64_t)v1;
                return (void *)v1;
            }
            sub_1401bd1f0(v6, v3->f0x58_64, v3->f0x60_16);
            a1->f0xf0_64 = (uint64_t)v1;
            return (void *)v1;
        }
    }
    v1 = (struct s_1415be210_34 *)sub_144f97130(104);
    if (v1 == NULL) {
        a1->f0xf0_64 = (uint64_t)v1;
        return (void *)v1;
    }
    sub_1415be340(v1);
    a1->f0xf0_64 = (uint64_t)v1;
    return (void *)v1;
}
