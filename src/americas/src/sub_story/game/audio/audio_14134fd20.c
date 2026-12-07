#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14134fd20.h"
#include "americas/src/sub_story/game/renderer/renderer_140668840.h"
#include "americas/src/sub_story/game/physics/physics_1409f5a40.h"
#include "americas/src/sub_story/game/camera/camera_142539410.h"

int8_t sub_14134fd20(struct s_14134fd20_0 *a1)
{
    uint32_t v1, v2, v3, v6, v9;
    uint64_t v4, v5, v8, v12;
    void *v7;
    uint8_t v10, v11, v16;
    struct s_14134fd20_32 *v13;
    struct s_14134fd20_33 *v14;
    struct s_14134fd20_0 *v15;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = *(uint32_u *)&g_14ab5d1e8;
        if (v2 != 0) {
            v3 = v2 - 1;
            v4 = *(uint64_u *)&g_14ab5d1f0;
            v5 = v3 & v1;
            v6 = *(uint32_u *)(v4 + (v5 << 4));
            if (((v6 == v1) | (v6 == 0)) == 0) {
                v7 = (void *)(v4 + 16);
                for (;;) {
                    v5 = (uint32_t)(((v5 << 4) + (uint64_t)v7 - v4) >> 4) & v3;
                    v8 = v5 << 4;
                    v9 = *(uint32_u *)(v4 + v8);
                    v10 = v9 != 0;
                    if ((v10 & (v9 != v1)) == 0) {
                        v11 = v10;
                        break;
                    }
                }
            } else {
                v11 = v6 != 0;
            }
            if (v11 != 0) {
                v12 = v4 + (v5 << 4) + 8;
                v13 = *(ptr_u *)v12;
                if (v13 != NULL) {
                    a1->f0x74_32 = v13->f0x14_32;
                    a1->f0x6c_64 = v13->f0xc_64;
                    v14 = *(ptr_u *)v12;
                    a1->f0x80_32 = v14->f0x20_32;
                    a1->f0x78_64 = v14->f0x18_64;
                    sub_14134fe40((void *)a1 + 40, *(uint64_u *)v12 + 40);
                    if (a1->f0x6a_8 != 0) {
                        v15 = a1;
                        v16 = v15->f0x69_8;
                        a1->f0x84_8 = v16;
                        return v16;
                    }
                    v15 = *(ptr_u *)v12;
                    v16 = v15->f0x69_8;
                    a1->f0x84_8 = v16;
                    return v16;
                }
            }
        }
    }
    a1->f0x74_32 = a1->f0x14_32;
    a1->f0x6c_64 = a1->f0xc_64;
    a1->f0x78_64 = a1->f0x18_64;
    a1->f0x80_32 = a1->f0x20_32;
    v15 = a1;
    v16 = v15->f0x69_8;
    a1->f0x84_8 = v16;
    return v16;
}

void sub_14134fe40(struct s_14134fe40_0 *a1, struct s_14134fe40_1 *a2)
{
    uint32_t v1, v5, v7, v12;
    void *v2, *v3, *v4, *v6, *v8, *v11;
    uint64_t v9, v10;
    uint32_t local_2c;

    a1->f0x8_32 = a1->f0x8_32 | a2->f0x8_32;
    a1->f0xc_32 = a1->f0xc_32 | a2->f0xc_32;
    a1->f0x10_32 = a1->f0x10_32 | a2->f0x10_32;
    a1->f0x14_32 = a1->f0x14_32 | a2->f0x14_32;
    a1->f0x18_32 = a1->f0x18_32 | a2->f0x18_32;
    a1->f0x1c_32 = a1->f0x1c_32 | a2->f0x1c_32;
    a1->f0x20_32 = a1->f0x20_32 | a2->f0x20_32;
    a1->f0x24_32 = a1->f0x24_32 | a2->f0x24_32;
    a1->f0x28_32 = a1->f0x28_32 | a2->f0x28_32;
    v1 = a2->f0x34_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x38_64;
    v3 = (void *)a1 + 48;
    v4 = v2 + ((uint64_t)v1 << 2);
    for (;;) {
        v5 = *(uint32_u *)v2;
        local_2c = v5;
        v6 = (void *)a1->f0x38_64;
        v7 = a1->f0x34_32;
        if (v7 == 0) {
            v8 = v6;
        } else {
            v9 = v7;
            v8 = v6;
            do {
                v10 = v9 >> 1;
                v11 = v8 + (v10 << 2);
                v12 = *(uint32_u *)v11;
                v9 = v12 >= v5 ? v10 : ~v10 + v9;
                v8 = (void *)(v12 < v5 ? (uint64_t)v11 + 4 : (uint64_t)v8);
            } while ((int64_t)v9 > 0);
        }
        if ((uint64_t)v8 == (uint64_t)v6 + ((uint64_t)v7 << 2) || *(uint32_u *)v8 != v5) {
            sub_142539410(v3, v8, &local_2c);
        }
        v2 = v2 + 4;
        if (v2 == v4) break;
    }
    return;
}
