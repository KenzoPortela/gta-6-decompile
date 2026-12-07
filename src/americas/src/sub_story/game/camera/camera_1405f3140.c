#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1405f3140.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/peds/peds_140435d90.h"
#include "americas/src/sub_story/game/audio/audio_14074e7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e14b0.h"
#include "americas/src/sub_story/game/system/system_144e3ee00.h"

int8_t sub_1405f3140(void *a1)
{
    uint64_t rax;
    struct s_1405f3140_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint32_t v6;

    v1 = *(ptr_u *)a1;
    if (v1->f0x11c_32 == 0) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v3 = 104;
        v2 = (rax & 0xffffffffffffff00) | 1;
        v4 = 0;
        do {
            v5 = v1->f0x120_64 + v3;
            v6 = *(uint32_u *)(v5 + 4);
            if (__builtin_expect(!!(v6 == 3), 1)) {
                if (__builtin_expect(!!(((uint8_t)v2 & 1) == 0), 1)) {
                    v2 = 0;
                    goto continue_b4;
                }
                v2 = sub_1405f31d0(*(uint32_u *)(v1->f0x50_64 + ((uint64_t)*(uint32_u *)v5 << 7)));
            } else {
                if (v6 != 14) goto continue_b4;
                if (((uint8_t)v2 & 1) == 0) {
                    v2 = 0;
                    goto continue_b4;
                }
                v2 = sub_1405f3210((uint64_t)*(uint32_u *)v5 * 88 + v1->f0x100_64);
            }
        continue_b4:
            v1 = *(ptr_u *)a1;
            v4 = v4 + 1;
            v3 = v3 + 128;
        } while (v4 < v1->f0x11c_32);
    }
    return (uint8_t)v2 & 1;
}

int32_t sub_1405f31d0(uint32_t a1)
{
    return sub_1405f31e0(*(uint64_u *)&g_14ab730b8, a1);
}

int32_t sub_1405f31e0(struct s_1405f31e0_0 *a1, uint32_t a2)
{
    struct s_1425e24e0_2 *v1;

    v1 = (struct s_1425e24e0_2 *)sub_1425e1500(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1425e24e0(a1->f0x40_64, a1->f0x48_32, v1);
}

int32_t sub_1405f3210(struct s_14074e8f0_0 *a1)
{
    uint8_t local_68[80];

    *(uint64_u *)&local_68[8] = 0;
    *(uint64_u *)&local_68[24] = 0;
    *(uint64_u *)&local_68[40] = 0;
    *(uint64_u *)&local_68[56] = 0;
    *(uint64_u *)&local_68[72] = 0;
    sub_140435d90(local_68);
    sub_14074e8f0(a1, local_68);
    return sub_1405f3260(local_68);
}

int32_t sub_1405f3260(struct s_14074ead0_0 *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)sub_14074e8e0(a1);
    if ((v1 & 0x1fffffff) == 0) {
        return 0;
    }
    return sub_144e3ee00(v1);
}
