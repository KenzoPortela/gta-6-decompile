#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14044a5a0.h"
#include "americas/src/sub_story/game/audio/audio_14000d780.h"
#include "americas/src/sub_story/game/script/script_14044a690.h"
#include "americas/src/sub_story/game/camera/camera_1452801f0.h"
#include "americas/src/sub_story/game/camera/camera_145280400.h"
#include "americas/src/sub_story/game/camera/camera_145280450.h"

void sub_14044a5a0(struct s_14044a5a0_0 *a1)
{
    void *v1;
    uint32_t v2, v5;
    uint64_t v3, v4;
    uint128_t local_668;
    uint8_t local_658[8];
    uint8_t local_648[768];
    uint8_t local_348[8];
    uint8_t local_338[776];

    v1 = (void *)a1 + 16;
    v2 = a1->f0x4_32;
    local_668 = *(uint128_t *)v1;
    v3 = sub_145280400(a1, &local_668);
    *(uint64_u *)local_348 = 48;
    *(uint64_u *)local_658 = 48;
    sub_1452801f0(a1, 0, (uint32_t)v3, local_348);
    sub_1452801f0(a1, (uint32_t)v3, v2 - 1, local_658);
    sub_14044a690(a1);
    v4 = ((uint64_t)*(uint32_u *)&local_348[4] << 4) - 16;
    if ((uint32_t)(v4 >> 4) != 0) {
        memcpy(v1 + ((uint64_t)a1->f0x4_32 << 4), local_338, v4);
        a1->f0x4_32 = a1->f0x4_32 + (uint32_t)(v4 >> 4);
    }
    v5 = *(uint32_u *)&local_658[4];
    if (v5 != 0) {
        memcpy(v1 + ((uint64_t)a1->f0x4_32 << 4), local_648, (uint64_t)v5 << 4);
        a1->f0x4_32 = a1->f0x4_32 + v5;
    }
    sub_145280450(a1);
    return;
}
