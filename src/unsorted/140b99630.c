#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b99630.h"
#include "unsorted/140014c60.h"
#include "unsorted/1425c7f80.h"
#include "unsorted/144e3af50.h"
#include "unsorted/144fefc30.h"

uint64_t sub_140b99630(struct s_140b99630_0 *a1, void *a2)
{
    uint64_t v1, v3, v16;
    uint32_t v2;
    void *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15;
    uint8_t v17;

    v1 = sub_1425c7f80(a1, a2);
    if (a1->f0x10_8 == 1) {
        v2 = a1->f0xc_32;
        v3 = (uint64_t)(v2 & 0xf) * 528 + ((uint64_t)(v2 >> 4) * 8464 + a1->f0x0_64);
        v4 = (void *)(v3 + 48);
        *(uint64_u *)(v3 + 16) = *(uint64_u *)a2;
        *(uint64_u *)v4 = 0x800000000fffffff;
        *(uint64_u *)(v3 + 24) = 0;
        *(v256_u *)(v3 + 80) = v256(0, 0, 0, 0);
        v5 = (void *)(v3 + 135);
        *(uint8_t *)v5 = *(uint8_t *)v5 & 0x7f;
        *(uint128_u *)(v3 + 64) = 0;
        *(uint32_u *)(v3 + 130) = 0xffff;
        *(uint32_u *)(v3 + 112) = 0x80000000;
        *(uint8_t *)(v3 + 137) = 0;
        *(uint32_u *)(v3 + 32) = 0;
        v6 = (void *)(v3 + 134);
        *(uint8_t *)v6 = *(uint8_t *)v6 & 0xc8;
        *(uint64_u *)(v3 + 40) = 0;
        *(uint64_u *)(v3 + 56) = 0;
        sub_144e3af50(v3 + 52);
        sub_144fefc30(v4);
        *(uint16_u *)(v3 + 138) = 0xffff;
        *(uint32_u *)(v3 + 140) = 0;
        *(uint8_t *)v6 = *(uint8_t *)v6 & 0x3f;
        *(uint16_u *)(v3 + 144) = 0xffff;
        *(uint8_t *)v5 = (*(uint8_t *)v5 & 0x80) + 1;
        *(uint64_u *)(v3 + 120) = 0;
        v7 = (void *)(v3 + 176);
        *(uint64_u *)v7 = 0x800000000fffffff;
        *(uint64_u *)(v3 + 152) = 0;
        *(v256_u *)(v3 + 208) = v256(0, 0, 0, 0);
        v8 = (void *)(v3 + 263);
        *(uint8_t *)v8 = *(uint8_t *)v8 & 0x7f;
        *(uint128_u *)(v3 + 192) = 0;
        *(uint32_u *)(v3 + 258) = 0xffff;
        *(uint32_u *)(v3 + 240) = 0x80000000;
        *(uint8_t *)(v3 + 265) = 0;
        *(uint32_u *)(v3 + 160) = 0;
        v9 = (void *)(v3 + 262);
        *(uint8_t *)v9 = *(uint8_t *)v9 & 0xc8;
        *(uint64_u *)(v3 + 168) = 0;
        *(uint64_u *)(v3 + 184) = 0;
        sub_144e3af50(v3 + 180);
        sub_144fefc30(v7);
        *(uint16_u *)(v3 + 266) = 0xffff;
        *(uint32_u *)(v3 + 268) = 0;
        *(uint8_t *)v9 = *(uint8_t *)v9 & 0x3f;
        *(uint16_u *)(v3 + 272) = 0xffff;
        v10 = (void *)(v3 + 304);
        *(uint8_t *)v8 = (*(uint8_t *)v8 & 0x80) + 1;
        *(uint64_u *)(v3 + 248) = 0;
        *(uint64_u *)v10 = 0x800000000fffffff;
        *(uint64_u *)(v3 + 280) = 0;
        *(v256_u *)(v3 + 336) = v256(0, 0, 0, 0);
        v11 = (void *)(v3 + 391);
        *(uint8_t *)v11 = *(uint8_t *)v11 & 0x7f;
        *(uint128_u *)(v3 + 320) = 0;
        *(uint32_u *)(v3 + 386) = 0xffff;
        *(uint32_u *)(v3 + 368) = 0x80000000;
        *(uint8_t *)(v3 + 393) = 0;
        *(uint32_u *)(v3 + 288) = 0;
        v12 = (void *)(v3 + 390);
        *(uint8_t *)v12 = *(uint8_t *)v12 & 0xc8;
        *(uint64_u *)(v3 + 296) = 0;
        *(uint64_u *)(v3 + 312) = 0;
        sub_144e3af50(v3 + 308);
        sub_144fefc30(v10);
        *(uint16_u *)(v3 + 394) = 0xffff;
        *(uint32_u *)(v3 + 396) = 0;
        *(uint8_t *)v12 = *(uint8_t *)v12 & 0x3f;
        *(uint16_u *)(v3 + 400) = 0xffff;
        *(uint8_t *)v11 = (*(uint8_t *)v11 & 0x80) + 1;
        *(uint64_u *)(v3 + 376) = 0;
        v13 = (void *)(v3 + 432);
        *(uint64_u *)v13 = 0x800000000fffffff;
        *(uint64_u *)(v3 + 408) = 0;
        *(v256_u *)(v3 + 464) = v256(0, 0, 0, 0);
        v14 = (void *)(v3 + 519);
        *(uint8_t *)v14 = *(uint8_t *)v14 & 0x7f;
        *(uint128_u *)(v3 + 448) = 0;
        *(uint32_u *)(v3 + 514) = 0xffff;
        *(uint32_u *)(v3 + 496) = 0x80000000;
        *(uint8_t *)(v3 + 521) = 0;
        *(uint32_u *)(v3 + 416) = 0;
        v15 = (void *)(v3 + 518);
        *(uint8_t *)v15 = *(uint8_t *)v15 & 0xc8;
        *(uint64_u *)(v3 + 424) = 0;
        *(uint64_u *)(v3 + 440) = 0;
        sub_144e3af50(v3 + 436);
        v16 = sub_144fefc30(v13);
        *(uint16_u *)(v3 + 522) = 0xffff;
        *(uint32_u *)(v3 + 524) = 0;
        *(uint8_t *)v15 = *(uint8_t *)v15 & 0x3f;
        *(uint16_u *)(v3 + 528) = 0xffff;
        v17 = (*(uint8_t *)v14 & 0x80) + 1;
        *(uint8_t *)v14 = v17;
        *(uint64_u *)(v3 + 504) = 0;
        *(uint32_u *)(v3 + 536) = 0;
        v1 = (v16 & 0xffffffffffffff00) | v17;
    }
    return v1;
}
