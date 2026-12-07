#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143ea2210.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/streaming/streaming_1410ff6f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

void sub_143ea2210(struct s_143ea2210_0 *a1, struct s_143ea2210_1 *a2)
{
    struct s_143ea2210_32 *v1;
    void *v2, *v4, *v5;
    uint32_t v3, v7, v9, v11;
    struct s_143ea2210_33 *v6;
    struct s_143ea2210_34 *v8;
    uint64_t v10;
    uint64_t local_88;
    uint8_t local_80[24];
    uint8_t local_68[16];

    a2->f0x10_32 = a1->f0x0_32;
    a2->f0x14_8 = 1;
    a2->f0x8_64 = a1->f0x4_64;
    a2->f0x18_32 = a1->f0xc_32;
    a2->f0x1c_32 = a1->f0x10_32;
    a2->f0x20_32 = a1->f0x14_32;
    a2->f0x24_32 = a1->f0x4_32;
    v1 = (struct s_143ea2210_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x8_32 == 0) {
        return;
    }
    local_88 = (uint64_t)a1;
    v2 = (void *)a2 + 40;
    v3 = 0;
    do {
        v4 = (void *)v1 + v1->f0x10_32 * v3;
        *(uint32_u *)local_80 = *(uint32_u *)(v4 + 40);
        *(uint128_u *)&local_80[8] = 0;
        v5 = v4 + 48;
        v6 = *(ptr_u *)v5;
        if (v6 == NULL || v6->f0x8_32 == 0) {
            sub_142ed3bb0(v2, local_80);
        } else {
            v7 = 0;
            do {
                sub_1450e1440(local_68, 0);
                v8 = *(ptr_u *)v5;
                sub_1410ff7b0((void *)v8 + v8->f0x10_32 * v7 + 40, local_68);
                sub_142ed3a30(local_80, local_68);
                v9 = v7 + 1;
                v7 = v9;
            } while (v7 < *(uint32_u *)(*(uint64_u *)v5 + 8));
            v10 = *(uint64_u *)&local_80[16];
            sub_142ed3bb0(v2, local_80);
            a1 = (struct s_143ea2210_0 *)local_88;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
        }
        v1 = (struct s_143ea2210_32 *)a1->f0x18_64;
        v11 = v3 + 1;
        v3 = v11;
    } while (v3 < v1->f0x8_32);
    return;
}
