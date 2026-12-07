#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfc6c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144e3af40.h"
#include "americas/src/sub_story/game/system/system_14594b1f0.h"

int8_t sub_140cfc6c0(void)
{
    sub_140cfc6d0();
    return 1;
}

void sub_140cfc6d0(void)
{
    uint64_t v1;

    sub_1400fd6e0(&g_149ce1f40);
    if (*(uint32_u *)&g_149e8c714 != 0) {
        v1 = 0;
        for (;;) {
            sub_140cfc720(*(uint64_u *)(*(uint64_u *)&g_149e8c718 + (v1 << 3)));
            v1 = v1 + 1;
            if (v1 >= *(uint32_u *)&g_149e8c714) break;
        }
    }
    sub_140522430(&g_149ce1f40); return;
}

void sub_140cfc720(struct s_140cfc720_0 *a1)
{
    void *v1, *v2, *v4, *v5;
    v256_t v3, v6;

    v1 = (void *)a1 + 424;
    sub_140004b40(v1);
    sub_140cfc850((void *)a1 + 304, (void *)a1 + 288);
    a1->f0x124_32 = 0;
    v2 = (void *)a1 + 368;
    v3 = *(v256_u *)((void *)a1 + 384);
    *(v256_u *)((void *)a1 + 320) = *(v256_u *)v2;
    *(v256_u *)((void *)a1 + 336) = v3;
    a1->f0x19e_8 = 0;
    a1->f0x19c_16 = 0;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    a1->f0x190_32 = 1;
    a1->f0x198_32 = 0;
    sub_144e3af40((void *)a1 + 404);
    sub_144d9dab0(v1);
    v4 = (void *)a1 + 632;
    sub_140004b40(v4);
    sub_140cfc850((void *)a1 + 512, (void *)a1 + 496);
    a1->f0x1f4_32 = 0;
    v5 = (void *)a1 + 576;
    v6 = *(v256_u *)((void *)a1 + 592);
    *(v256_u *)((void *)a1 + 528) = *(v256_u *)v5;
    *(v256_u *)((void *)a1 + 544) = v6;
    a1->f0x26e_8 = 0;
    a1->f0x26c_16 = 0;
    *(v256_u *)v5 = v256(0, 0, 0, 0);
    a1->f0x260_32 = 1;
    a1->f0x268_32 = 0;
    sub_144e3af40((void *)a1 + 612);
    sub_144d9dab0(v4); return;
}

void sub_140cfc850(struct s_140cfc850_0 *a1, struct s_140cfc850_0 *a2)
{
    uint32_t v1, v2, v3, v4, v7, v8;
    uint64_t v5, v6, v11, v12, v13, v14, v15, v17, v24;
    struct s_140cfc850_0 *v9, *v10;
    void *v16, *v19, *v20, *v22;
    v256_t v18, v21, v23;
    uint8_t local_68[48];

    if (a2 == a1) {
        return;
    }
    v1 = a1->f0x4_32;
    v2 = a1->f0x0_32;
    v3 = a2->f0x4_32;
    if (((v1 != 0) & (v2 == 0)) == 0) {
        v4 = a2->f0x0_32;
        if (((v3 != 0) & (v4 == 0)) == 0) {
            a1->f0x0_32 = v4;
            a2->f0x0_32 = v2;
            a1->f0x4_32 = v3;
            a2->f0x4_32 = v1;
            v5 = a1->f0x8_64;
            a1->f0x8_64 = 0;
            a1->f0x8_64 = a2->f0x8_64;
            a2->f0x8_64 = v5;
            return;
        }
    }
    if (v1 <= v3) {
        if (v1 >= v3) {
            v6 = v1;
            goto L_b13;
        }
        if (v2 >= v3) {
            v7 = v1;
            v8 = v3;
            v9 = a1;
            v10 = a2;
        } else {
            sub_14594b280(a1, v3);
            v7 = v1;
            v8 = a2->f0x4_32;
            v9 = a1;
            v10 = a2;
        }
    } else if (a2->f0x0_32 >= v1) {
        v7 = v3;
        v8 = v1;
        v9 = a2;
        v10 = a1;
    } else {
        sub_14594b280(a2, v1);
        v7 = v3;
        v8 = a1->f0x4_32;
        v9 = a2;
        v10 = a1;
    }
    v6 = v7;
    v11 = v8 - v6;
    v12 = (v6 << 4) + (v6 << 5);
    memcpy(v9->f0x8_64 + v12, v12 + v10->f0x8_64, (v11 << 4) + (v11 << 5));
L_b13:
    if ((uint32_t)v6 != 0) {
        v13 = (uint32_t)v6;
        v14 = (v13 << 4) + (v13 << 5);
        v15 = 0;
        do {
            v16 = (void *)a2->f0x8_64;
            v17 = a1->f0x8_64 + v15;
            v18 = *(v256_u *)v17;
            v19 = (void *)(v17 + 16);
            *(v256_u *)&local_68[16] = *(v256_u *)v19;
            *(v256_u *)local_68 = v18;
            v20 = v16 + v15;
            v21 = *(v256_u *)v20;
            v22 = v20 + 16;
            *(v256_u *)v19 = *(v256_u *)v22;
            *(v256_u *)v17 = v21;
            v23 = *(v256_u *)local_68;
            *(v256_u *)v22 = *(v256_u *)&local_68[16];
            *(v256_u *)v20 = v23;
            v15 = v15 + 48;
        } while (v14 != v15);
    }
    v24 = a1->f0x0_64;
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = v24;
    return;
}
