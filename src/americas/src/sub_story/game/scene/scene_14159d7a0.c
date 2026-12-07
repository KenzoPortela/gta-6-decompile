#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14159d7a0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"

uint64_t sub_14159d7a0(void *a1)
{
    uint64_t v1, v2, v3, v4;
    uint64_t local_8;

    v1 = *(uint64_u *)*(uint64_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    local_8 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_8 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_8 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_8;
        }
    }
    return sub_14159d820(v1 + 8);
}

uint64_t sub_14159d820(struct s_14159d820_0 *a1)
{
    struct s_14159d820_32 *v1, *v3;
    struct s_14159d820_35 *v2;
    struct s_14159d820_33 *v4, *v5;
    uint8_t v6, v7, v9, v11, v12, v13;
    uint32_t v8, v10;

    v1 = (struct s_14159d820_32 *)a1->f0x8_64;
    v2 = (struct s_14159d820_35 *)VCALL(v1, 1)(v1);
    v3 = (struct s_14159d820_32 *)a1->f0x8_64;
    v4 = (struct s_14159d820_33 *)v3->f0x38_64;
    if ((uint32_t)(uint64_t)v2 != 11) {
        if (v4 == NULL) {
            return (uint64_t)v2;
        }
        v5 = (struct s_14159d820_33 *)v4->f0x20_64;
        v3->f0x38_64 = (uint64_t)v5;
        if (v5 == NULL) {
            return (uint64_t)v2;
        }
        v3->f0x10_32 = 0;
        v6 = v5->f0x8b_8;
        v3->f0x14_32 = v6;
        if (v6 != 0) goto L_b4;
        v7 = v3->f0x18_8;
        v8 = 1;
        for (;;) {
            v9 = v5->f0x8b_8;
            if (v8 < v9) {
                v10 = v9;
                goto L_b29;
            }
            v5 = (struct s_14159d820_33 *)v5->f0x20_64;
            if (v5 == NULL) goto continue_b17;
            if ((v7 & 1) == 0) goto continue_b17;
            while (v5->f0x8b_8 == 0 || v5->f0x4c_8 == 1) {
                v5 = (struct s_14159d820_33 *)v5->f0x20_64;
                if (v5 == NULL) {
                    v2 = (struct s_14159d820_35 *)(uint64_t)v6;
                    goto break_b28;
                }
            }
        continue_b17:
            if (v5 == NULL) {
                v2 = (struct s_14159d820_35 *)(uint64_t)v6;
                break;
            }
            v8 = 0;
        }
    } else {
        if (v4 == NULL) {
            return (uint64_t)v2;
        }
        v5 = (struct s_14159d820_33 *)v4->f0x20_64;
        v3->f0x38_64 = (uint64_t)v5;
        if (v5 == NULL) {
            return (uint64_t)v2;
        }
        v3->f0x10_32 = 0;
        v11 = v5->f0x8b_8;
        v3->f0x14_32 = v11;
        if (v11 != 0) goto L_b4;
        v12 = v3->f0x18_8;
        v8 = 1;
        for (;;) {
            v13 = v5->f0x8b_8;
            if (v8 < v13) {
                v10 = v13;
                goto L_b29;
            }
            v5 = (struct s_14159d820_33 *)v5->f0x20_64;
            if (v5 == NULL) goto continue_b27;
            if ((v12 & 1) == 0) goto continue_b27;
            while (v5->f0x8b_8 == 0 || v5->f0x4c_8 == 1) {
                v5 = (struct s_14159d820_33 *)v5->f0x20_64;
                if (v5 == NULL) {
                    v2 = (struct s_14159d820_35 *)(uint64_t)v11;
                    goto break_b28;
                }
            }
        continue_b27:
            if (v5 == NULL) {
                v2 = (struct s_14159d820_35 *)(uint64_t)v11;
                break;
            }
            v8 = 0;
        }
    }
break_b28:
    v3->f0x10_32 = (uint32_t)(uint64_t)v2;
    v3->f0x38_64 = 0;
    return (uint64_t)v2;
L_b29:
    v3->f0x10_32 = v8;
    v2 = (struct s_14159d820_35 *)sub_145165400();
    v3->f0x40_64 = *(uint16_u *)((void *)v5 + ((uint64_t)v8 << 1) + 112) * v2->f0x14_32 + v2->f0x8_64;
    v3->f0x14_32 = v10;
    v3->f0x38_64 = (uint64_t)v5;
    return (uint64_t)v2;
L_b4:
    v2 = (struct s_14159d820_35 *)sub_145165400();
    v3->f0x40_64 = v5->f0x70_16 * v2->f0x14_32 + v2->f0x8_64;
    return (uint64_t)v2;
}
