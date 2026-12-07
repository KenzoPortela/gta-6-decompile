#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143644d90.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/camera/camera_14080aa90.h"
#include "americas/src/sub_story/game/camera/camera_140a53010.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/task/ai_14523f890.h"
#include "americas/src/sub_story/game/task/ai_14523f8e0.h"

int32_t sub_143644d90(struct s_143644d90_0 *a1)
{
    uint64_t rdi;
    uint64_t v1, v4, v8;
    uint32_t v2;
    void *v3;
    struct s_143644d90_33 *v5;
    struct s_143644d90_36 *v6;
    uint128_t v7;
    uint8_t local_78[12];
    uint8_t local_68[32];
    uint8_t local_40[32];

    v1 = sub_14523f8e0(a1->f0x10_64);
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return v2;
    }
    v3 = *(ptr_u *)(sub_14523f8e0(a1->f0x10_64) + 24);
    if (v3 == NULL) {
        return v2;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 0))(v3, 0x46c0fa09)   == 0) {
        return v2;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 0))(v3, 0x46c0fa09)   != 0) {
        v4 = sub_14523f8e0(a1->f0x10_64);
        v5 = (struct s_143644d90_33 *)VCALL(v3, 58)(v3, v4);
        if (v5 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 0))(v5, 0x16c9a1cb)   != 0 && (v5->f0x6d_8 != 1 || *(uint32_u *)(a1->f0x8_64 + 16) != 4)) {
                if (v5->f0x6c_8 != 1) {
                    return v2;
                }
                sub_1403befe0(a1);
                sub_1402f0750(*(uint64_u *)(sub_14523f890(a1->f0x10_64) + 80), 0x62c80597);
                v6 = (struct s_143644d90_36 *)sub_14523f890(a1->f0x10_64);
                *(ptr_u *)local_78 = (void *)sub_1403bdb80;
                *(uint32_u *)&local_78[8] = 0;
                sub_144dd57c0(local_40, a1, 0, local_78, 16);
                *(ptr_u *)&local_40[24] = (void *)sub_1403b5120;
                v7 = *(uint128_u *)local_40;
                v8 = *(uint64_u *)&local_40[24];
                *(uint64_u *)&local_68[16] = *(uint64_u *)&local_40[16];
                *(uint64_u *)&local_68[24] = v8;
                *(uint128_u *)local_68 = v7;
                sub_140a53010(v6->f0x50_64, (void *)a1 + 56, 0x9acf9318, local_68, 1);
                a1->f0x30_32 = 3;
                sub_1403c6250(a1);
                return 0;
            }
        }
    }
    sub_14080aa90(a1, 0);
    sub_1403c3260(a1, 1, 0);
    return 0;
}
