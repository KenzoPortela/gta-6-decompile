#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143c393b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_14337ed30.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_143c393b0(struct s_143c393b0_0 *a1, float a2, float a3, float a4, uint32_t a5)
{
    uint64_t v1, v2, v3;
    struct s_143c393b0_32 *v4;
    uint32_t v5, v6, v7;
    uint8_t local_98[92];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_98 = v1;
    *(uint64_u *)&local_98[8] = v2;
    if (v1 != 0) {
        v3 = sub_14526e340(local_98);
        if (v3 != 0) {
            v4 = *(ptr_u *)&g_14abb6918;
            *(uint32_u *)&local_98[64] = 0;
            *(uint32_u *)&local_98[76] = 0;
            *(uint8_t *)&local_98[85] = 0;
            *(uint32_u *)&local_98[88] = 0x3f800000;
            v5 = (uint32_t)((v3 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
            v6 = a5;
            *(uint32_u *)local_98 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
            v7 = v6 != 0 ? v6 : 0x6686685c;
            *(uint32_u *)&local_98[4] = v7;
            *(uint128_t *)&local_98[32] = 0;
            *(uint32_u *)&local_98[48] = 0x41a00000;
            *(float_u *)&local_98[52] = a2;
            *(float_u *)&local_98[56] = a3;
            *(float_u *)&local_98[60] = a4;
            *(uint64_u *)&local_98[68] = 0x3f8000003f800000;
            *(uint8_t *)&local_98[84] = 1;
            ((void (*)(FD_ANYARGS))sub_14337ee40)(local_98, (uint8_t)v6, (uint8_t)v7);
        }
    }
    return;
}
