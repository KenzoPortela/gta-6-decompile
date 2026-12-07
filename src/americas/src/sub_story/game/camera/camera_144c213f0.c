#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144c213f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_14049d9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a4c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a52c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f7af30.h"
#include "americas/src/sub_story/game/weapons/weapons_141f7b580.h"

void sub_144c213f0(uint64_t a1, int32_t a2)
{
    struct s_144c213f0_32 *v1;
    uint64_t v2, v8, v10, v11, v12, v13;
    void *v3, *v4, *v5, *v6, *v14, *v17;
    uint32_t v7, v9, v15, v18;
    uint8_t v16, v19;
    uint32_t local_3c;
    uint8_t local_38[17];

    v1 = *(ptr_u *)&g_14aae3868;
    local_3c = a2;
    sub_141f7af30((void *)v1 + 96, local_38, &local_3c);
    v2 = *(uint32_u *)&local_38[12];
    v3 = *(ptr_u *)local_38;
    if (*(uint8_t *)&local_38[16] == 1) {
        v4 = v3 + v2 * 40;
        *(uint8_t *)(v4 + 16) = 0;
        *(uint64_u *)(v4 + 8) = 0;
        *(uint128_u *)(v4 + 24) = 0;
    }
    v5 = v3 + v2 * 40;
    if (*(uint8_t *)(v5 + 16) == 0) {
        v6 = v5 + 8;
        if ((uint8_t)sub_1413a4ce0(v6) == 0) {
            if ((uint8_t)sub_1413a4ce0(v6) == 0) {
                sub_1413a52c0(v6, 7);
            }
        }
    }
    v7 = v1->f0x60_32;
    if (v7 == 0) {
        return;
    }
    if (a2 == -1) {
        return;
    }
    v8 = a2;
    v9 = v7 - 1;
    v10 = ((v8 >> 33) ^ v8) * 0xff51afd7ed558ccd;
    v11 = ((v10 >> 33) ^ v10) * 0xc4ceb9fe1a85ec53;
    v12 = v1->f0x68_64;
    v13 = ((uint32_t)(v11 >> 33) ^ (uint32_t)v11) & v9;
    v14 = (void *)(v12 + v13 * 40);
    v15 = *(uint32_u *)v14;
    v16 = v15 != -1;
    if (((v15 == (uint32_t)a2) | (v15 == -1)) == 0) {
        v17 = (void *)(v12 + 40);
        for (;;) {
            v13 = ((uint32_t)(((uint64_t)v17 + v13 * 40 - v12) >> 3) * 0xcccccccd) & v9;
            v14 = (void *)(v12 + v13 * 40);
            v18 = *(uint32_u *)v14;
            v19 = v18 != -1;
            v16 = v19;
            if ((v19 & (v18 != (uint32_t)a2)) != 0) continue;
            if (v16 != 0) {
                sub_141f7b580((void *)v1 + 96, v14); return;
            }
            return;
        }
    }
    if (v16 != 0) {
        sub_141f7b580((void *)v1 + 96, v14); return;
    }
    return;
}
