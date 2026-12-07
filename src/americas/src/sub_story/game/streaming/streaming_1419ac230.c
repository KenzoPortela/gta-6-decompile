#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ac230.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/animation/animation_1407cd470.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1419abe50.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"

int8_t sub_1419ac230(struct s_1419ac230_0 *a1, void *a2)
{
    struct s_1419ac230_32 *v1;
    uint32_t v2, v3, v9;
    uint64_t v4, v5, v7, v13, v14, v15, v16;
    void *v6, *v8, *v10;
    struct s_1407cd470_1 *v11;
    struct s_1419ac230_33 *v12;
    uint8_t v17;
    uint64_t local_50;
    uint32_t local_44;
    uint8_t local_40[17];

    if (a1 == NULL) {
        return 0;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1)   != 0xdd245b9c) {
        return 0;
    }
    sub_144f61f00(&local_44);
    v1 = (struct s_1419ac230_32 *)sub_144f61f30(local_44);
    local_50 = 0x97d4e296cbede33a;
    v2 = v1->f0x248_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = v1->f0x250_64;
        v5 = v3 & 0xcbede33a;
        v6 = (void *)(v4 + (v5 << 4));
        v7 = *(uint64_u *)v6;
        if (v7 != 0x97d4e296cbede33a && v7 != 0) {
            v8 = (void *)(v4 + 16);
            do {
                v5 = (uint32_t)(((v5 << 4) + (uint64_t)v8 - v4) >> 4) & v3;
                v6 = (void *)(v4 + (v5 << 4));
                v7 = *(uint64_u *)v6;
            } while (v7 != 0 && v7 != 0x97d4e296cbede33a);
        }
        if (v7 != 0) {
            v9 = ((uint64_t)v6 - v4) >> 4;
            for (;;) {
                if (v2 == v9) break;
                v10 = (void *)(v4 + ((uint64_t)v9 << 4));
                if (*(uint64_u *)v10 == 0) goto continue_1419ac30d;
                if (v9 == v2) break;
                v11 = *(ptr_u *)(v10 + 8);
                if (v11 != NULL) goto L_b18;
                return 0;
            continue_1419ac30d:
                v9 = v9 + 1;
            }
        }
    }
    v11 = (struct s_1407cd470_1 *)sub_140c275f0(v1->f0x270_64, 0x97d4e296cbede33a);
    if (v11 == NULL) {
        return 0;
    }
    sub_140c27880((void *)v1 + 584, local_40, &local_50);
    if (*(uint8_t *)&local_40[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_40 + ((uint64_t)*(uint32_u *)&local_40[12] << 4) + 8) = v11;
    }
L_b18:
    sub_1407cd470(local_40, v11);
    v12 = *(ptr_u *)local_40;
    *(ptr_u *)a2 = v12;
    v13 = *(uint64_u *)&g_14abce178;
    if (v13 <= (uint64_t)v12 && v13 + 0x1fffff >= (uint64_t)v12) {
        v14 = *(uint64_u *)&g_14abce1e8;
        v15 = (uint64_t)a2 - v14;
        if (((v15 > 0xffffff) | ((uint64_t)a2 < v14)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v15 >> 9)) = 1;
            v12 = *(ptr_u *)a2;
        }
    }
    v16 = VCALL(a1, 2)(a1);
    v17 = 1;
    if ((uint32_t)v16 != 0xdd245b9c) {
        return v17;
    }
    *(v256_u *)((void *)v12 + 8) = *(v256_u *)((void *)a1 + 8);
    v12->f0x28_64 = a1->f0x28_64;
    v12->f0x30_32 = a1->f0x30_32;
    v12->f0x34_8 = a1->f0x38_8;
    v12->f0x38_32 = a1->f0x34_32;
    return v17;
}
