#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e1f6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14089b680.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vfx/vfx_145c364a0.h"
#include "americas/src/sub_story/game/vfx/vfx_145c364b0.h"

struct class_146300770 *class_146300770::ctor()
{
    uint64_t v1, v3, v5, v7, v9, v11, v13, v15, v17, v19, v21, v23, v25, v27, v29, v31, v33, v35;
    void *v2, *v4, *v6, *v8, *v10, *v12, *v14, *v16, *v18, *v20, *v22, *v24, *v26, *v28, *v30, *v32, *v34,
        *v36, *v37;

    ((struct class_146300820 *)((struct class_146300820 *)this))->ctor();
    this->vt = ((struct class_146300770_vtbl *)((void *)&g_146300770));
    v1 = 16;
    do {
        v2 = ((char *)((void *)this)) + v1;
        *(uint32_u *)(((char *)(v2)) + 8) = 0;
        *(uint64_u *)v2 = 0;
        v1 = v1 + 12;
    } while (v1 != 0x6010);
    this->f0x6010_32 = 0;
    v3 = 0x6014;
    do {
        v4 = ((char *)((void *)this)) + v3;
        *(uint32_u *)(((char *)(v4)) + 8) = 0;
        *(uint64_u *)v4 = 0;
        v3 = v3 + 12;
    } while (v3 != 0xc014);
    this->f0xc014_32 = 0;
    v5 = 0xc018;
    do {
        v6 = ((char *)((void *)this)) + v5;
        *(uint32_u *)(((char *)(v6)) + 8) = 0;
        *(uint64_u *)v6 = 0;
        v5 = v5 + 12;
    } while (v5 != 0x12018);
    this->f0x12018_32 = 0;
    v7 = 0x1201c;
    do {
        v8 = ((char *)((void *)this)) + v7;
        *(uint32_u *)(((char *)(v8)) + 8) = 0;
        *(uint64_u *)v8 = 0;
        v7 = v7 + 12;
    } while (v7 != 0x1801c);
    this->f0x1801c_32 = 0;
    v9 = 0x18020;
    do {
        v10 = ((char *)((void *)this)) + v9;
        *(uint32_u *)(((char *)(v10)) + 8) = 0;
        *(uint64_u *)v10 = 0;
        v9 = v9 + 12;
    } while (v9 != 0x1e020);
    this->f0x1e020_32 = 0;
    v11 = 0x1e024;
    do {
        v12 = ((char *)((void *)this)) + v11;
        *(uint32_u *)(((char *)(v12)) + 8) = 0;
        *(uint64_u *)v12 = 0;
        v11 = v11 + 12;
    } while (v11 != 0x24024);
    this->f0x24024_32 = 0;
    v13 = 0x24028;
    do {
        v14 = ((char *)((void *)this)) + v13;
        *(uint32_u *)(((char *)(v14)) + 8) = 0;
        *(uint64_u *)v14 = 0;
        v13 = v13 + 12;
    } while (v13 != 0x2a028);
    this->f0x2a028_32 = 0;
    v15 = 0x2a02c;
    do {
        v16 = ((char *)((void *)this)) + v15;
        *(uint32_u *)(((char *)(v16)) + 8) = 0;
        *(uint64_u *)v16 = 0;
        v15 = v15 + 12;
    } while (v15 != 0x3002c);
    this->f0x3002c_64 = 0x800000000;
    this->f0x300f8_32 = 8;
    v17 = 0x30108;
    do {
        v18 = ((char *)((void *)this)) + v17;
        *(uint32_u *)(((char *)(v18)) + 8) = 0;
        *(uint64_u *)v18 = 0;
        v17 = v17 + 12;
    } while (v17 != 0x30708);
    this->f0x30708_32 = 0;
    v19 = 0x30728;
    do {
        v20 = ((char *)((void *)this)) + v19;
        *(uint32_u *)(((char *)(v20)) + 8) = 0;
        *(uint64_u *)v20 = 0;
        v19 = v19 + 12;
    } while (v19 != 0x36728);
    this->f0x36728_32 = 0;
    v21 = 0x3672c;
    do {
        v22 = ((char *)((void *)this)) + v21;
        *(uint32_u *)(((char *)(v22)) + 8) = 0;
        *(uint64_u *)v22 = 0;
        v21 = v21 + 12;
    } while (v21 != 0x3c72c);
    this->f0x3c72c_32 = 0;
    v23 = 0x3c730;
    do {
        v24 = ((char *)((void *)this)) + v23;
        *(uint32_u *)(((char *)(v24)) + 8) = 0;
        *(uint64_u *)v24 = 0;
        v23 = v23 + 12;
    } while (v23 != 0x42730);
    this->f0x42730_32 = 0;
    v25 = 0x42734;
    do {
        v26 = ((char *)((void *)this)) + v25;
        *(uint32_u *)(((char *)(v26)) + 8) = 0;
        *(uint64_u *)v26 = 0;
        v25 = v25 + 12;
    } while (v25 != 0x48734);
    this->f0x48734_32 = 0;
    v27 = 0x48738;
    do {
        v28 = ((char *)((void *)this)) + v27;
        *(uint32_u *)(((char *)(v28)) + 8) = 0;
        *(uint64_u *)v28 = 0;
        v27 = v27 + 12;
    } while (v27 != 0x4e738);
    this->f0x4e738_32 = 0;
    v29 = 0x4e73c;
    do {
        v30 = ((char *)((void *)this)) + v29;
        *(uint32_u *)(((char *)(v30)) + 8) = 0;
        *(uint64_u *)v30 = 0;
        v29 = v29 + 12;
    } while (v29 != 0x5473c);
    this->f0x5473c_32 = 0;
    v31 = 0x54740;
    do {
        v32 = ((char *)((void *)this)) + v31;
        *(uint32_u *)(((char *)(v32)) + 8) = 0;
        *(uint64_u *)v32 = 0;
        v31 = v31 + 12;
    } while (v31 != 0x5a740);
    this->f0x5a740_32 = 0;
    v33 = 0x5a744;
    do {
        v34 = ((char *)((void *)this)) + v33;
        *(uint32_u *)(((char *)(v34)) + 8) = 0;
        *(uint64_u *)v34 = 0;
        v33 = v33 + 12;
    } while (v33 != 0x60744);
    this->f0x60744_64 = 0x800000000;
    this->f0x60810_32 = 8;
    v35 = 0x60820;
    do {
        v36 = ((char *)((void *)this)) + v35;
        *(uint32_u *)(((char *)(v36)) + 8) = 0;
        *(uint64_u *)v36 = 0;
        v35 = v35 + 12;
    } while (v35 != 0x60e20);
    this->f0x60e20_32 = 0;
    sub_145c364b0(((struct s_145c364b0_0 *)(((char *)((void *)this)) + 0x60e40)));
    this->f0x60f40_32 = 8;
    *(uint128_u *)(((char *)((void *)this)) + 0x61138) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x61144) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x61158) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x61164) = 0;
    this->f0x61174_8 = 1;
    *(uint128_u *)(((char *)((void *)this)) + 0x61368) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x61374) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x61388) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x61394) = 0;
    this->f0x613a4_8 = 1;
    *(uint128_u *)(((char *)((void *)this)) + 0x61598) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x615a4) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x615b8) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x615c4) = 0;
    this->f0x615d4_8 = 1;
    *(uint128_u *)(((char *)((void *)this)) + 0x617d4) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x617c8) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x617f4) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x617e8) = 0;
    this->f0x61804_8 = 1;
    *(uint128_u *)(((char *)((void *)this)) + 0x619f8) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x61a04) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x61a18) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x61a24) = 0;
    this->f0x61a34_8 = 1;
    *(uint128_u *)(((char *)((void *)this)) + 0x61c28) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x61c34) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x61c48) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x61c54) = 0;
    this->f0x61c64_8 = 1;
    *(uint128_u *)(((char *)((void *)this)) + 0x61e58) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x61e64) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x61e84) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x61e78) = 0;
    this->f0x61e94_8 = 1;
    *(uint128_u *)(((char *)((void *)this)) + 0x62094) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x62088) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x620b4) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x620a8) = 0;
    this->f0x620c4_8 = 1;
    this->f0x620c8_32 = 8;
    this->f0x620e4_32 = 0;
    this->f0x620dc_64 = 0;
    v37 = (void *)sub_144f97130(64);
    if (v37 != NULL) {
        *(v256_u *)(((char *)(v37)) + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v37 = v256(0, 0, 0, 0);
        sub_14002fc20(v37);
    }
    this->f0x620f0_64 = (uint64_t)v37;
    *(uint128_u *)(((char *)((void *)this)) + 0x622e8) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x622f4) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x62308) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x62314) = 0;
    this->f0x62324_8 = 1;
    this->f0x8_32 = 0;
    return this;
}
