#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415aa430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/audio/audio_140193ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415aa580.h"
#include "americas/src/sub_story/game/audio/audio_1451e8ce0.h"

void sub_1415aa430(void *a1)
{
    struct s_1415aa430_32 *v1;
    uint64_t v2, v4, v5;
    struct s_1415aa430_33 *v3;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_1415aa430_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_1415aa430_33 *)local_8;
        }
    }
    sub_1415aa4d0(v3->f0x10_64, v1->f0x8_64, v1->f0x10_32, v1->f0x18_32, v1->f0x20_32);
    return;
}

void sub_1415aa4d0(uint64_t a1, struct s_1415aa4d0_1 *a2, uint32_t a3, uint128_t a4, uint32_t a5)
{
    uint128_t v1;
    uint64_t v2;
    uint8_t local_10[12];

    if (a2 == NULL) {
        return;
    }
    v1 = a5;
    if (a3 == -1) {
        v2 = 0;
    } else {
        v2 = a2->f0x10_64;
    }
    *(uint64_u *)local_10 = v2;
    *(uint32_u *)&local_10[8] = a3;
    sub_1415aa510(a1, local_10, a4, v1);
    return;
}

void sub_1415aa510(uint64_t a1, struct s_1415aa510_1 *a2, float a3, float a4)
{
    struct s_1415aa510_32 *v1;

    if (a2->f0x0_64 != 0) {
        if ((int16_t)sub_1451e8ce0(a2) >= 0) {
            if ((uint16_t)sub_1451e8ce0(a2) != 0) {
                v1 = (struct s_1415aa510_32 *)sub_1415aa580(a1, a2);
                v1->f0x0_32 = as_u32(a3);
                v1->f0x4_32 = as_u32(a4);
            }
        }
    }
    return;
}
