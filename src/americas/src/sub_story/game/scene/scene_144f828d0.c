#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144f828d0.h"
#include "americas/src/sub_story/game/system/system_140018ce0.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/audio/audio_14076b190.h"

int32_t sub_144f828d0(struct s_144f828d0_0 *a1, uint64_t a2)
{
    int32_t v1;
    void *v2, *v13, *v16;
    uint32_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v17;
    uint64_t v4;

    v1 = a1->f0x0_32;
    if (v1 != 67108863) {
        v2 = (void *)a1->f0x10_64;
        v3 = *(uint32_u *)(v2 + (uint32_t)v1);
        v4 = sub_144f829f0((v3 >> 26) & 0xf);
        v5 = a2;
        if ((uint32_t)v4 == (uint32_t)a2) {
            if (v1 >= 0) {
                v6 = v3;
                v7 = v1;
                a1->f0x0_32 = v6 & 0x3ffffff;
                return v7;
            }
            a2 = v5;
        } else {
            v8 = v1;
            v9 = v3;
            for (;;) {
                v10 = v9 & 0x3ffffff;
                if (v10 == 0x3ffffff) {
                    a2 = v5;
                    break;
                }
                v11 = *(uint32_u *)(v2 + v10);
                if ((uint32_t)sub_144f829f0((v11 >> 26) & 0xf) == (uint32_t)a2) {
                    if ((int32_t)v8 < 0) {
                        v12 = v1;
                    } else {
                        v13 = v2 + v8;
                        *(uint32_u *)v13 = (*(uint32_u *)v13 & 0xfc000000) | (v11 & 0x3ffffff);
                        v12 = a1->f0x0_32;
                    }
                    if (v12 != v10) {
                        return v10;
                    }
                    v6 = *(uint32_u *)(a1->f0x10_64 + v10);
                    v7 = v10;
                    a1->f0x0_32 = v6 & 0x3ffffff;
                    return v7;
                }
                v8 = v10;
                v9 = v11;
            }
        }
    }
    v14 = a1->f0xc_32;
    v15 = ((uint32_t)a2 > 4 ? (uint32_t)a2 : 4) + v14;
    if (v14 >= v15) {
        a1->f0xc_32 = v15;
        return v14;
    }
    if (a1->f0x8_32 < v15) {
        v16 = (void *)sub_1401379f0(v15);
        v17 = a1->f0xc_32;
        if (v17 != 0) {
            memcpy(v16, a1->f0x10_64, v17);
        }
        sub_140018ce0(a1->f0x10_64);
        a1->f0x10_64 = (uint64_t)v16;
        a1->f0x8_32 = v15;
    }
    a1->f0xc_32 = v15;
    return v14;
}

int32_t sub_144f829f0(uint32_t a1)
{
    return *(uint32_u *)(g_146680f70 + ((uint64_t)a1 << 2));
}
