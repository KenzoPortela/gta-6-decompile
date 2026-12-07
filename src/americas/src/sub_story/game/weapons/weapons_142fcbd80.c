#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_142fcbd80.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"

int8_t sub_142fcbd80(struct s_142fcbd80_0 *a1, void *a2, void *a3)
{
    uint8_t v1;
    struct s_142fcbd80_32 *v2;
    int32_t v3, v4;
    uint64_t v5, v6, v9;
    int64_t v7, v8;
    void *v10;
    uint32_t v11;
    uint8_t local_48[44];

    v1 = 1;
    if (!(0.0f > *(float_u *)a2) || !(0.0f > *(float_u *)a3)) {
        return v1;
    }
    if (a1 != NULL) {
        *(uint64_u *)local_48 = a1->f0x40_64;
        *(uint64_u *)&local_48[8] = 0xffffffff;
        *(uint64_u *)&local_48[16] = 0xffffffffffffffff;
        *(uint64_u *)&local_48[24] = 0;
        *(uint64_u *)&local_48[32] = 0x3f80000000000000;
        *(uint32_u *)&local_48[40] = 0xfcb5af2f;
        sub_144dd6e40(local_48);
        v2 = *(ptr_u *)local_48;
        v3 = *(uint32_u *)&local_48[8];
        v4 = v2->f0x1c_32 & 0x7fffffff;
        if (((v3 >= *(int32_u *)&local_48[16]) & (v3 < v4)) != 0) {
            v5 = v2->f0x20_64;
            v6 = (uint64_t)&v2->f0x20_64 + v5;
            if (((v6 == 0) | (v5 == 1)) == 0) {
                v7 = (int32_t)(v3 + *(uint32_u *)&local_48[12]);
                v8 = v7 / (uint32_t)v4;
                if ((int32_t)v8 != v8) __trap("de");
                v9 = (uint64_t)(uint32_t)(v7 % (uint32_t)v4) * 80;
                v10 = (void *)(v6 + v9);
                *(uint32_u *)a2 = *(uint32_u *)(v10 + 72);
                v11 = *(uint32_u *)(v10 + 76);
                v1 = 1;
                *(uint32_u *)a3 = v11;
                return v1;
            }
        }
    }
    *(uint32_u *)a2 = 0xbf800000;
    v11 = 0xbf800000;
    v1 = 0;
    *(uint32_u *)a3 = v11;
    return v1;
}
