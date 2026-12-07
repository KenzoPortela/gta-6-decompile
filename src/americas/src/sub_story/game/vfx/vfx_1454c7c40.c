#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c7c40.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/physics/physics_1407a07b0.h"
#include "americas/src/sub_story/game/scene/scene_145022ff0.h"

int32_t sub_1454c7c40(struct s_1454c7c40_0 *a1, struct s_1454c7c40_1 *a2)
{
    uint64_t rsi;
    struct s_1454c7c40_32 *v1, *v8;
    int32_t v2;
    uint32_t v3;
    void *v4, *v15;
    uint64_t v5, v7, v9, v10, v12, v14;
    uint8_t v6, v11, v13;
    uint16_t v16, v17, v18;
    uint32_t local_54;
    uint8_t local_50[8];
    uint8_t local_48[6];

    v1 = (struct s_1454c7c40_32 *)a2->f0x20_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0x26e_8 & 2) == 0) {
        if (a1->f0x38e_16 != 1) {
            return 0;
        }
        v2 = a1->f0x34_32;
        v3 = (rsi & 0xffffffffffffff00) | 1;
        if (v2 < 1) {
            return v3;
        }
        v4 = (void *)a1->f0x38_64;
        v5 = 0;
        do {
            v6 = *(uint8_t *)(v4 + (v5 << 2) + 2);
            if (v6 != 255 && v6 != 0) {
                return 0;
            }
            v5 = v5 + 1;
        } while ((uint32_t)v2 != v5);
        return v3;
    }
    if (v1->f0x30c_8 != (uint32_t)a1->f0x38e_16) {
        return 0;
    }
    local_54 = a1->f0x34_32;
    v7 = sub_1407a07b0(a2);
    v8 = (struct s_1454c7c40_32 *)a2->f0x20_64;
    v3 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    if (v8 == NULL || (v8->f0x26e_8 & 2) == 0) {
        return v3;
    }
    v9 = v8->f0x528_64 + ((uint32_t)(uint16_t)v7 << 5);
    if (*(uint8_t *)(v9 + 24) != 1) {
        return v3;
    }
    v10 = (uint32_t)*(uint16_u *)(v9 + 20) << 6;
    v11 = *(uint8_t *)(v8->f0x538_64 + v10 + 12);
    v12 = (v10 & 0xffffffffffffff00) | v11;
    v13 = v8->f0x30c_32;
    if (v11 == v13) {
        return v3;
    }
    *(uint64_u *)local_50 = v13;
    for (;;) {
        v14 = (uint8_t)v12;
        v15 = (void *)a1 + (v14 << 1);
        v16 = *(uint16_u *)(v15 + 976);
        sub_145022ff0(v8, local_48, (uint8_t)v12);
        if (v16 != *(uint16_u *)&local_48[4]) break;
        v17 = *(uint16_u *)(v15 + 912);
        if (v17 != 0xffff && ((int32_t)local_54 <= v17 || *(uint8_t *)(a1->f0x38_64 + ((uint64_t)v17 << 2) + 2) != (uint8_t)v12)) break;
        v12 = v14 + 1;
        if ((uint8_t)v12 >= v13) goto continue_b29;
        v12 = (uint8_t)v12;
        if ((uint16_t)v7 == 0xffff) {
            while (*(uint16_u *)(*(uint64_u *)((void *)v8 + (v12 << 3) + 784) + 474) == 0xffff && v11 != v12) {
                v12 = v12 + 1;
                if (v12 >= *(uint32_u *)local_50) {
                    return v3;
                }
            }
        } else {
            for (;;) {
                v18 = *(uint16_u *)(*(uint64_u *)((void *)v8 + (v12 << 3) + 784) + 474);
                if (v18 == 0xffff) {
                    if (v11 == v12) {
                        v12 = v11;
                        break;
                    }
                } else if (*(uint16_u *)(v8->f0x538_64 + ((uint32_t)v18 << 6) + 44) == (uint16_t)v7 || v11 == v12) break;
                v12 = v12 + 1;
                if (*(uint64_u *)local_50 == v12) {
                    return v3;
                }
            }
        }
    continue_b29:
        if ((uint8_t)v12 == v13) {
            return v3;
        }
    }
    return 0;
}
