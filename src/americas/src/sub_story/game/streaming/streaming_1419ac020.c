#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ac020.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/animation/animation_1407cd470.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1419abe50.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"

int8_t sub_1419ac020(struct s_1419ac020_0 *a1, void *a2)
{
    struct s_1419ac020_32 *v1;
    uint32_t v2, v3, v5, v10;
    uint64_t v4, v7, v9, v14, v15, v16, v17;
    void *v6, *v8, *v11;
    struct s_1407cd470_1 *v12;
    struct s_1419ac020_33 *v13;
    uint8_t v18;
    uint64_t local_50;
    uint32_t local_44;
    uint8_t local_40[17];

    if (a1 == NULL) {
        return 0;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1)   != 0xe68a4a98) {
        return 0;
    }
    sub_144f61f00(&local_44);
    v1 = (struct s_1419ac020_32 *)sub_144f61f30(local_44);
    local_50 = 0xc71d41d80ab4970c;
    v2 = v1->f0x248_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = v1->f0x250_64;
        v5 = v3 & 0xab4970c;
        v6 = (void *)(v4 + (v5 << 4));
        v7 = *(uint64_u *)v6;
        if (v7 != 0xc71d41d80ab4970c && v7 != 0) {
            v8 = (void *)(v4 + 16);
            v9 = v5;
            do {
                v9 = (uint32_t)(((v9 << 4) + (uint64_t)v8 - v4) >> 4) & v3;
                v6 = (void *)(v4 + (v9 << 4));
                v7 = *(uint64_u *)v6;
            } while (v7 != 0 && v7 != 0xc71d41d80ab4970c);
        }
        if (v7 != 0) {
            v10 = ((uint64_t)v6 - v4) >> 4;
            for (;;) {
                if (v2 == v10) break;
                v11 = (void *)(v4 + ((uint64_t)v10 << 4));
                if (*(uint64_u *)v11 == 0) goto continue_1419ac0fd;
                if (v10 == v2) break;
                v12 = *(ptr_u *)(v11 + 8);
                if (v12 != NULL) goto L_b18;
                return 0;
            continue_1419ac0fd:
                v10 = v10 + 1;
            }
        }
    }
    v12 = (struct s_1407cd470_1 *)sub_140c275f0(v1->f0x270_64, 0xc71d41d80ab4970c);
    if (v12 == NULL) {
        return 0;
    }
    sub_140c27880((void *)v1 + 584, local_40, &local_50);
    if (*(uint8_t *)&local_40[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_40 + ((uint64_t)*(uint32_u *)&local_40[12] << 4) + 8) = v12;
    }
L_b18:
    sub_1407cd470(local_40, v12);
    v13 = *(ptr_u *)local_40;
    *(ptr_u *)a2 = v13;
    v14 = *(uint64_u *)&g_14abce178;
    if (v14 <= (uint64_t)v13 && v14 + 0x1fffff >= (uint64_t)v13) {
        v15 = *(uint64_u *)&g_14abce1e8;
        v16 = (uint64_t)a2 - v15;
        if (((v16 > 0xffffff) | ((uint64_t)a2 < v15)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v16 >> 9)) = 1;
            v13 = *(ptr_u *)a2;
        }
    }
    v17 = VCALL(a1, 2)(a1);
    v18 = 1;
    if ((uint32_t)v17 != 0xe68a4a98) {
        return v18;
    }
    v13->f0x8_64 = a1->f0x8_64;
    v13->f0x1c_f32 = (float)(int32_t)(uint32_t)a1->f0x1c_8 * 0.003921569f;
    v13->f0x24_8 = a1->f0x1d_8 & 1;
    v13->f0x25_8 = (a1->f0x1d_8 >> 1) & 1;
    v13->f0x10_64 = a1->f0x10_64;
    v13->f0x26_8 = (a1->f0x1d_8 >> 2) & 1;
    return v18;
}
