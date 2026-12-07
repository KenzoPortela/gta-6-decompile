#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14212a230.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/weapons/weapons_1408af940.h"
#include "americas/src/sub_story/game/system/system_141936070.h"

uint64_t sub_14212a230(void)
{
    struct class_14669fb60 *v1;

    v1 = (struct class_14669fb60 *)sub_1407f2880(624);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14669fae0;
        v1->f0x8_64 = 0;
        v1->f0x18_64 = 127;
        v1->f0x10_64 = 0xffffffff00000000;
        v1->f0x20_32 = 0;
        v1->f0x2c_32 = 1000;
        v1->vt = (void *)" )";
        *(uint64_u *)((void *)v1 + 48) = 0x3f800000;
        *(uint64_u *)((void *)v1 + 56) = 0;
        *(uint64_u *)((void *)v1 + 64) = 0x3f80000000000000;
        *(uint64_u *)((void *)v1 + 72) = 0;
        *(uint64_u *)((void *)v1 + 80) = 0;
        *(uint64_u *)((void *)v1 + 88) = 0x3f800000;
        *(uint128_t *)((void *)v1 + 96) = 0;
        *(uint64_u *)((void *)v1 + 112) = 0x3f800000;
        *(uint64_u *)((void *)v1 + 120) = 0;
        *(uint64_u *)((void *)v1 + 128) = 0x3f80000000000000;
        *(uint64_u *)((void *)v1 + 136) = 0;
        *(uint64_u *)((void *)v1 + 144) = 0;
        *(uint64_u *)((void *)v1 + 152) = 0x3f800000;
        *(uint128_t *)((void *)v1 + 160) = 0;
        *(v256_u *)((void *)v1 + 464) = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
        v1->f0x1f0_64 = 0x3f8000003f800000;
        v1->f0x1f8_32 = 0x3f800000;
        *(uint64_u *)((void *)v1 + 240) = 0x3f800000;
        *(uint64_u *)((void *)v1 + 248) = 0;
        *(uint64_u *)((void *)v1 + 304) = 0x3f800000;
        *(uint64_u *)((void *)v1 + 312) = 0;
        *(uint128_t *)((void *)v1 + 176) = 0;
        *(uint128_t *)((void *)v1 + 368) = 0;
        *(uint64_u *)((void *)v1 + 256) = 0x3f800000;
        *(uint64_u *)((void *)v1 + 264) = 0;
        *(uint64_u *)((void *)v1 + 320) = 0x3f800000;
        *(uint64_u *)((void *)v1 + 328) = 0;
        *(uint128_t *)((void *)v1 + 192) = 0;
        *(uint128_t *)((void *)v1 + 384) = 0;
        *(uint64_u *)((void *)v1 + 272) = 0x3f800000;
        *(uint64_u *)((void *)v1 + 280) = 0;
        *(uint64_u *)((void *)v1 + 336) = 0x3f800000;
        *(uint64_u *)((void *)v1 + 344) = 0;
        *(uint128_t *)((void *)v1 + 208) = 0;
        *(uint128_t *)((void *)v1 + 400) = 0;
        *(uint64_u *)((void *)v1 + 288) = 0x3f800000;
        *(uint64_u *)((void *)v1 + 296) = 0;
        *(uint64_u *)((void *)v1 + 352) = 0x3f800000;
        *(uint64_u *)((void *)v1 + 360) = 0;
        *(uint128_t *)((void *)v1 + 224) = 0;
        *(uint128_t *)((void *)v1 + 416) = 0;
        *(v256_u *)((void *)v1 + 432) = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
        v1->f0x200_64 = 0;
    }
    return (uint64_t)v1;
}
