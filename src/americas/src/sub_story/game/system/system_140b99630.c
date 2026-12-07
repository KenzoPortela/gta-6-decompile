#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b99630.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_1425c7f80.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

void sub_140b99630(struct s_140b99630_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14;

    sub_1425c7f80(a1, a2);
    if (a1->f0x10_8 == 1) {
        v1 = a1->f0xc_32;
        v2 = (uint64_t)(v1 & 0xf) * 528 + ((uint64_t)(v1 >> 4) * 8464 + a1->f0x0_64);
        v3 = (void *)(v2 + 48);
        *(uint64_u *)(v2 + 16) = *(uint64_u *)a2;
        *(uint64_u *)v3 = 0x800000000fffffff;
        *(uint64_u *)(v2 + 24) = 0;
        *(v256_u *)(v2 + 80) = v256(0, 0, 0, 0);
        v4 = (void *)(v2 + 135);
        *(uint8_t *)v4 = *(uint8_t *)v4 & 0x7f;
        *(uint128_u *)(v2 + 64) = 0;
        *(uint32_u *)(v2 + 130) = 0xffff;
        *(uint32_u *)(v2 + 112) = 0x80000000;
        *(uint8_t *)(v2 + 137) = 0;
        *(uint32_u *)(v2 + 32) = 0;
        v5 = (void *)(v2 + 134);
        *(uint8_t *)v5 = *(uint8_t *)v5 & 0xc8;
        *(uint64_u *)(v2 + 40) = 0;
        *(uint64_u *)(v2 + 56) = 0;
        sub_144e3af50(v2 + 52);
        sub_144fefc30(v3);
        *(uint16_u *)(v2 + 138) = 0xffff;
        *(uint32_u *)(v2 + 140) = 0;
        *(uint8_t *)v5 = *(uint8_t *)v5 & 0x3f;
        *(uint16_u *)(v2 + 144) = 0xffff;
        *(uint8_t *)v4 = (*(uint8_t *)v4 & 0x80) + 1;
        *(uint64_u *)(v2 + 120) = 0;
        v6 = (void *)(v2 + 176);
        *(uint64_u *)v6 = 0x800000000fffffff;
        *(uint64_u *)(v2 + 152) = 0;
        *(v256_u *)(v2 + 208) = v256(0, 0, 0, 0);
        v7 = (void *)(v2 + 263);
        *(uint8_t *)v7 = *(uint8_t *)v7 & 0x7f;
        *(uint128_u *)(v2 + 192) = 0;
        *(uint32_u *)(v2 + 258) = 0xffff;
        *(uint32_u *)(v2 + 240) = 0x80000000;
        *(uint8_t *)(v2 + 265) = 0;
        *(uint32_u *)(v2 + 160) = 0;
        v8 = (void *)(v2 + 262);
        *(uint8_t *)v8 = *(uint8_t *)v8 & 0xc8;
        *(uint64_u *)(v2 + 168) = 0;
        *(uint64_u *)(v2 + 184) = 0;
        sub_144e3af50(v2 + 180);
        sub_144fefc30(v6);
        *(uint16_u *)(v2 + 266) = 0xffff;
        *(uint32_u *)(v2 + 268) = 0;
        *(uint8_t *)v8 = *(uint8_t *)v8 & 0x3f;
        *(uint16_u *)(v2 + 272) = 0xffff;
        v9 = (void *)(v2 + 304);
        *(uint8_t *)v7 = (*(uint8_t *)v7 & 0x80) + 1;
        *(uint64_u *)(v2 + 248) = 0;
        *(uint64_u *)v9 = 0x800000000fffffff;
        *(uint64_u *)(v2 + 280) = 0;
        *(v256_u *)(v2 + 336) = v256(0, 0, 0, 0);
        v10 = (void *)(v2 + 391);
        *(uint8_t *)v10 = *(uint8_t *)v10 & 0x7f;
        *(uint128_u *)(v2 + 320) = 0;
        *(uint32_u *)(v2 + 386) = 0xffff;
        *(uint32_u *)(v2 + 368) = 0x80000000;
        *(uint8_t *)(v2 + 393) = 0;
        *(uint32_u *)(v2 + 288) = 0;
        v11 = (void *)(v2 + 390);
        *(uint8_t *)v11 = *(uint8_t *)v11 & 0xc8;
        *(uint64_u *)(v2 + 296) = 0;
        *(uint64_u *)(v2 + 312) = 0;
        sub_144e3af50(v2 + 308);
        sub_144fefc30(v9);
        *(uint16_u *)(v2 + 394) = 0xffff;
        *(uint32_u *)(v2 + 396) = 0;
        *(uint8_t *)v11 = *(uint8_t *)v11 & 0x3f;
        *(uint16_u *)(v2 + 400) = 0xffff;
        *(uint8_t *)v10 = (*(uint8_t *)v10 & 0x80) + 1;
        *(uint64_u *)(v2 + 376) = 0;
        v12 = (void *)(v2 + 432);
        *(uint64_u *)v12 = 0x800000000fffffff;
        *(uint64_u *)(v2 + 408) = 0;
        *(v256_u *)(v2 + 464) = v256(0, 0, 0, 0);
        v13 = (void *)(v2 + 519);
        *(uint8_t *)v13 = *(uint8_t *)v13 & 0x7f;
        *(uint128_u *)(v2 + 448) = 0;
        *(uint32_u *)(v2 + 514) = 0xffff;
        *(uint32_u *)(v2 + 496) = 0x80000000;
        *(uint8_t *)(v2 + 521) = 0;
        *(uint32_u *)(v2 + 416) = 0;
        v14 = (void *)(v2 + 518);
        *(uint8_t *)v14 = *(uint8_t *)v14 & 0xc8;
        *(uint64_u *)(v2 + 424) = 0;
        *(uint64_u *)(v2 + 440) = 0;
        sub_144e3af50(v2 + 436);
        sub_144fefc30(v12);
        *(uint16_u *)(v2 + 522) = 0xffff;
        *(uint32_u *)(v2 + 524) = 0;
        *(uint8_t *)v14 = *(uint8_t *)v14 & 0x3f;
        *(uint16_u *)(v2 + 528) = 0xffff;
        *(uint8_t *)v13 = (*(uint8_t *)v13 & 0x80) + 1;
        *(uint64_u *)(v2 + 504) = 0;
        *(uint32_u *)(v2 + 536) = 0;
    }
    return;
}
