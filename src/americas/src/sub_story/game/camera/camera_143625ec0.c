#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143625ec0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/camera/camera_14549f490.h"

void sub_143625ec0(uint64_t a1, uint32_t a2, uint8_t a3, struct s_143625ec0_3 *a4)
{
    struct s_143625ec0_32 *v1;
    int32_t v2, v3, v4, v13, v14;
    uint64_t v5, v6, v7, v8, v10, v11, v12;
    void *v9;
    uint8_t local_68[44];

    *(uint64_u *)local_68 = a1;
    *(uint64_u *)&local_68[8] = 0xffffffff;
    *(uint64_u *)&local_68[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_68[24] = 0;
    *(uint64_u *)&local_68[32] = 0xbf800000bf800000;
    *(uint32_u *)&local_68[40] = a2;
    sub_144dd6e40(local_68);
    v1 = *(ptr_u *)local_68;
    v2 = *(uint32_u *)&local_68[8];
    v3 = v1->f0x1c_32 & 0x7fffffff;
    if (((v2 >= v3) | (v2 < *(int32_u *)&local_68[16])) != 0) {
        return;
    }
    v4 = v2;
    v5 = (uint32_t)v3;
    do {
        v6 = v1->f0x20_64;
        if (v6 == 1 || v6 == 0xffffffffffffffe0 - (uint64_t)v1) {
            return;
        }
        v7 = (uint32_t)((int32_t)(v4 + *(uint32_u *)&local_68[12]) % (int32_t)v5);
        v8 = v6 + (uint64_t)&v1->f0x20_64;
        if (v8 != 0) {
            v9 = (void *)(v8 + v7 * 80);
            v10 = a4->f0x8_64;
            if (v10 == 0) {
                if (a3 == 0) {
                    return;
                }
                return;
            }
            v11 = a4->f0x0_64;
            if (v11 == 0) {
                v12 = ((fn_t)v10)(v9, v7, v5);
            } else {
                v12 = ((fn_t)v10)(v11, v9, v5);
            }
            if ((uint8_t)v12 == 0) goto L_b10;
            if (a3 == 0) {
                return;
            }
            return;
        }
    L_b10:
        sub_14549f490(local_68);
        v13 = *(uint32_u *)&local_68[8];
        if (v13 < *(int32_u *)&local_68[16]) {
            return;
        }
        v1 = *(ptr_u *)local_68;
        v14 = v1->f0x1c_32 & 0x7fffffff;
        v4 = v13;
        v5 = (uint32_t)v14;
    } while (v4 < v14);
    return;
}
