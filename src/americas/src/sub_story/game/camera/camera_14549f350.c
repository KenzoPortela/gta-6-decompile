#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14549f350.h"
#include "americas/src/sub_story/game/audio/audio_140008c80.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/camera/camera_14549f490.h"

int32_t sub_14549f350(uint64_t a1)
{
    int32_t v1, v3, v5, v14, v15;
    struct s_14549f350_32 *v2;
    uint32_t v4, v7;
    uint64_t v6, v9, v10, v11, v12, v13;
    struct s_14549f350_33 *v8;
    uint8_t local_68[44];
    uint8_t local_38[16];

    *(uint64_u *)local_68 = a1;
    *(uint64_u *)&local_68[8] = 0xffffffff;
    *(uint64_u *)&local_68[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_68[24] = 0;
    *(uint64_u *)&local_68[32] = 0x3f80000000000000;
    *(uint32_u *)&local_68[40] = 0x687ad00d;
    sub_144dd6e40(local_68);
    v1 = *(uint32_u *)&local_68[8];
    if (v1 < *(int32_u *)&local_68[16]) {
        return 0;
    }
    v2 = *(ptr_u *)local_68;
    v3 = v2->f0x1c_32 & 0x7fffffff;
    if (v1 >= v3) {
        return 0;
    }
    v4 = v1;
    v5 = v3;
    for (;;) {
        v6 = v2->f0x20_64;
        if (v6 == 1 || v6 == 0xffffffffffffffe0 - (uint64_t)v2) {
            v7 = 0;
            break;
        }
        sub_140008c80((void *)v2 + 32 + v6 + (uint64_t)(uint32_t)((int32_t)(v4 + *(uint32_u *)&local_68[12]) % v5) * 80, local_38);
        v8 = *(ptr_u *)&local_38[8];
        if (v8 != NULL) {
            v9 = v8->f0x8_64;
            v10 = v9 == 1 ? 0 : v9 + (uint64_t)v8 + 8;
            v11 = (uint64_t)v8->f0x4_32 & 0x7fffffff;
            if (v11 != 0) {
                v12 = v11 << 2;
                v13 = 0;
                do {
                    if (*(uint32_u *)(v10 + v13) == 0xde7ecd51) {
                        return (v12 & 0xffffffffffffff00) | 1;
                    }
                    v13 = v13 + 4;
                } while (v12 != v13);
            }
        }
        sub_14549f490(local_68);
        v14 = *(uint32_u *)&local_68[8];
        if (v14 < *(int32_u *)&local_68[16]) {
            v7 = 0;
            break;
        }
        v2 = *(ptr_u *)local_68;
        v15 = v2->f0x1c_32 & 0x7fffffff;
        if (v14 >= v15) {
            v7 = 0;
            break;
        }
        v4 = v14;
        v5 = v15;
    }
    return v7;
}
