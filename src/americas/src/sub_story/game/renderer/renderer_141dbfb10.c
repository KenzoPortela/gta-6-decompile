#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbfb10.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/system/system_1401f45a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145520620.h"
#include "americas/src/sub_story/game/renderer/renderer_145761eb0.h"

void *sub_141dbfb10(struct s_141dbfb10_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3;
    struct s_141dbfb10_33 *v4, *v5;
    struct s_141dbfb10_34 *v6;
    struct s_141dbfb10_35 *v7;
    void *v8;

    v1 = a1->f0x4_32;
    if ((int32_t)v1 < 22) {
        if (v1 <= 29 && a1->f0x0_32 <= 29) {
            sub_145761eb0(a1, 30);
        }
        a1->f0x4_32 = 30;
        v2 = v1;
        do {
            *(uint64_u *)(a1->f0x8_64 + ((uint64_t)v2 << 3)) = 0;
            v2 = v2 + 1;
        } while (v2 != 30);
    }
    v3 = a1->f0x8_64 + 168;
    v4 = *(ptr_u *)v3;
    if (v4 == NULL) {
        v5 = (struct s_141dbfb10_33 *)sub_144f97130(48);
        if (v5 != NULL) {
            v5->f0x0_64 = 0;
            v5->f0x8_32 = 0;
            *(v256_u *)&v5->f0x10_64 = v256(0, 0, 0, 0);
        }
        *(ptr_u *)v3 = v5;
        v4 = *(ptr_u *)(a1->f0x8_64 + 168);
    }
    v6 = (struct s_141dbfb10_34 *)v4->f0x10_64;
    if (v6 != NULL) {
        return (void *)v6;
    }
    v6 = (struct s_141dbfb10_34 *)sub_144f97130(32);
    if (v6 != NULL) {
        v7 = *(ptr_u *)&g_1499ab138;
        v6->f0x0_64 = 0;
        v6->f0x8_32 = 0;
        v8 = (void *)v6 + 16;
        *(uint128_u *)v8 = 0;
        if (v7 != NULL) {
            sub_145520620(v8, v7->f0xc_32);
        }
    }
    v4->f0x10_64 = (uint64_t)v6;
    return (void *)v6;
}
