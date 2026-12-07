#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142967dd0.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/camera/camera_14549f490.h"

int32_t sub_142967dd0(uint64_t a1, uint128_t a2, uint128_t a3)
{
    struct s_142967dd0_32 *v1;
    int32_t v2, v3, v5, v6, v11, v12;
    uint64_t v4, v7;
    struct s_142967dd0_33 *v8;
    uint32_t v9;
    bool v10;
    uint8_t local_68[44];

    *(uint64_u *)local_68 = a1;
    *(uint64_u *)&local_68[8] = 0xffffffff;
    *(uint64_u *)&local_68[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_68[24] = 0;
    *(uint64_u *)&local_68[32] = 0x3f80000000000000;
    *(uint32_u *)&local_68[40] = 0x7ea9dfc4;
    sub_144dd6e40(local_68);
    v1 = *(ptr_u *)local_68;
    v2 = *(uint32_u *)&local_68[8];
    v3 = v1->f0x1c_32 & 0x7fffffff;
    if (((v2 >= v3) | (v2 < *(int32_u *)&local_68[16])) != 0) {
        v4 = 0;
    } else {
        v5 = v2;
        v6 = v3;
        do {
            v7 = v1->f0x20_64;
            if (v7 == 1 || v7 == 0xffffffffffffffe0 - (uint64_t)v1) {
                v4 = 0;
                return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
            }
            v8 = (struct s_142967dd0_33 *)sub_144d9e2f0((void *)v1 + 32 + v7 + (uint64_t)(uint32_t)((int32_t)(v5 + *(uint32_u *)&local_68[12]) % v6) * 80, 0x7ea9dfc4);
            if (v8 != NULL && v8->f0x4_8 == 12) {
                v9 = v8->f0x8_32;
                if (v9 == 0x9c19dc0b) {
                    v4 = (uint32_t)(v_fcmp_olt32x4(a2, 0x358637bd) & v_fcmp_olt32x4(a3, 0x358637bd));
                    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
                }
                if (v9 == 0x9db32198) {
                    v10 = !(1e-6f > as_f32((uint32_t)a2));
                } else {
                    if (v9 != 0x7fc426cb) goto L_142967ebb;
                    v10 = !(1e-6f > as_f32((uint32_t)a3));
                }
                v4 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)!v10;
                return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
            }
        L_142967ebb:
            sub_14549f490(local_68);
            v11 = *(uint32_u *)&local_68[8];
            if (v11 < *(int32_u *)&local_68[16]) {
                v4 = 0;
                return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
            }
            v1 = *(ptr_u *)local_68;
            v12 = v1->f0x1c_32 & 0x7fffffff;
            v5 = v11;
            v6 = v12;
        } while (v5 < v6);
        v4 = 0;
    }
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}
