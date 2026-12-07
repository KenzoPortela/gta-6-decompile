#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141c29d90.h"
#include "americas/src/sub_story/game/scene/scene_14003a4c0.h"
#include "americas/src/sub_story/game/animation/animation_14062ec80.h"
#include "americas/src/sub_story/game/camera/camera_141b8fa10.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e80.h"

int32_t class_146720e30::vf14()
{
    struct s_144ee2e80_0 *v1;
    void *v2, *v20, *v21;
    struct s_141c29d90_32 *v3;
    struct s_141c29d90_33 *v4;
    struct s_141c29d90_34 *v5;
    struct s_141c29d90_35 *v6;
    struct s_141c29d90_36 *v7;
    struct s_141c29d90_37 *v8;
    struct s_141c29d90_38 *v9;
    struct s_141c29d90_39 *v10;
    struct s_141c29d90_40 *v11;
    struct s_141c29d90_41 *v12;
    struct s_141c29d90_42 *v13;
    struct s_141c29d90_43 *v14;
    struct s_141c29d90_44 *v15;
    struct s_141c29d90_45 *v16;
    struct s_141c29d90_46 *v17;
    struct s_141c29d90_47 *v18;
    v256_t v19;

    *(v256_u *)(((char *)((void *)this)) + 880) = v256(0, 0, 0, 0);
    this->f0x3d0_64 = 0x3f8000003f800000;
    this->f0x3dc_64 = 0x3f8000003f800000;
    this->f0x3e8_64 = 0x3f8000003f800000;
    this->f0x3f4_64 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1088) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1096) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1104) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 1112) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1120) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1128) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 1136) = 0;
    this->f0x668_64 = 0x3f8000003f800000;
    this->f0x67c_64 = 0x3f8000003f800000;
    this->f0x684_32 = 0x3f800000;
    this->f0x74a_8 = this->f0x74a_8 & 0xfc;
    this->f0x74b_8 = this->f0x74b_8 & 0xfd;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))this->vt->vf1)(this, 0.0)   != 0), 0)) {
        v1 = (struct s_144ee2e80_0 *)this->f0x10_64;
        v2 = (void *)this->f0x18_64;
        v3 = (struct s_141c29d90_32 *)sub_144ee2e80(v1, v2, 0);
        if (v3 != NULL) {
            v3->f0x5c_32 = 0;
            v3->f0x68_32 = 0;
            v2 = (void *)this->f0x18_64;
        }
        v4 = (struct s_141c29d90_33 *)sub_144ee2e80(v1, v2, 1);
        if (v4 != NULL) {
            v4->f0x5c_32 = 0;
            v4->f0x68_32 = 0;
            v2 = (void *)this->f0x18_64;
        }
        v5 = (struct s_141c29d90_34 *)sub_144ee2e80(v1, v2, 2);
        if (v5 != NULL) {
            v5->f0x5c_32 = 0;
            v5->f0x68_32 = 0;
            v2 = (void *)this->f0x18_64;
        }
        v6 = (struct s_141c29d90_35 *)sub_144ee2e80(v1, v2, 3);
        if (v6 != NULL) {
            v6->f0x5c_32 = 0;
            v6->f0x68_32 = 0;
            v2 = (void *)this->f0x18_64;
        }
        v7 = (struct s_141c29d90_36 *)sub_144ee2e80(v1, v2, 6);
        if (v7 != NULL) {
            v7->f0x5c_32 = 0;
            v7->f0x68_32 = 0;
            v2 = (void *)this->f0x18_64;
        }
        v8 = (struct s_141c29d90_37 *)sub_144ee2e80(v1, v2, 4);
        if (v8 != NULL) {
            v8->f0x5c_32 = 0;
            v8->f0x68_32 = 0;
            v2 = (void *)this->f0x18_64;
        }
        v9 = (struct s_141c29d90_38 *)sub_144ee2e80(v1, v2, 8);
        if (v9 != NULL) {
            v9->f0x5c_32 = 0;
            v9->f0x68_32 = 0;
            v2 = (void *)this->f0x18_64;
        }
        v10 = (struct s_141c29d90_39 *)sub_144ee2e80(v1, v2, 12);
        if (v10 != NULL) {
            v10->f0x5c_32 = 0;
            v10->f0x68_32 = 0;
            v2 = (void *)this->f0x18_64;
        }
        v11 = (struct s_141c29d90_40 *)sub_144ee2e80(v1, v2, 14);
        if (v11 != NULL) {
            v11->f0x5c_32 = 0;
            v11->f0x68_32 = 0;
            v2 = (void *)this->f0x18_64;
        }
        v12 = (struct s_141c29d90_41 *)sub_144ee2e80(v1, v2, 16);
        if (v12 != NULL) {
            v12->f0x5c_32 = 0;
            v12->f0x68_32 = 0;
            v2 = (void *)this->f0x18_64;
        }
        v13 = (struct s_141c29d90_42 *)sub_144ee2e80(v1, v2, 7);
        if (v13 != NULL) {
            v13->f0x5c_32 = 0;
            v13->f0x68_32 = 0;
            v2 = (void *)this->f0x18_64;
        }
        v14 = (struct s_141c29d90_43 *)sub_144ee2e80(v1, v2, 5);
        if (v14 != NULL) {
            v14->f0x5c_32 = 0;
            v14->f0x68_32 = 0;
            v2 = (void *)this->f0x18_64;
        }
        v15 = (struct s_141c29d90_44 *)sub_144ee2e80(v1, v2, 9);
        if (v15 != NULL) {
            v15->f0x5c_32 = 0;
            v15->f0x68_32 = 0;
            v2 = (void *)this->f0x18_64;
        }
        v16 = (struct s_141c29d90_45 *)sub_144ee2e80(v1, v2, 13);
        if (v16 != NULL) {
            v16->f0x5c_32 = 0;
            v16->f0x68_32 = 0;
            v2 = (void *)this->f0x18_64;
        }
        v17 = (struct s_141c29d90_46 *)sub_144ee2e80(v1, v2, 15);
        if (v17 != NULL) {
            v17->f0x5c_32 = 0;
            v17->f0x68_32 = 0;
            v2 = (void *)this->f0x18_64;
        }
        v18 = (struct s_141c29d90_47 *)sub_144ee2e80(v1, v2, 17);
        if (v18 != NULL) {
            v18->f0x5c_32 = 0;
            v18->f0x68_32 = 0;
        }
    }
    v19 = *(v256_u *)&g_14614f7a0;
    *(v256_u *)(((char *)((void *)this)) + 944) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 912) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1152) = v19;
    *(v256_u *)(((char *)((void *)this)) + 1216) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1248) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 1280) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1288) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 1296) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1304) = 0x3f80000000000000;
    *(v256_u *)(((char *)((void *)this)) + 1312) = v19;
    this->f0x658_32 = 0;
    this->f0x746_8 = 0;
    this->f0x748_8 = 0;
    this->f0x73c_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1472) = v256(0, 0, 0, 0);
    this->f0x5e0_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1184) = v19;
    *(v256_u *)(((char *)((void *)this)) + 1376) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1344) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 1408) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1416) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 1424) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1432) = 0x3f80000000000000;
    *(v256_u *)(((char *)((void *)this)) + 1440) = v19;
    this->f0x65c_32 = 0;
    this->f0x660_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1592) = v256(0, 0, 0, 0);
    this->f0x747_8 = 0;
    this->f0x749_8 = 0;
    this->f0x740_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 1520) = v256(0, 0, 0, 0);
    this->f0x610_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 400) = v19;
    *(v256_u *)(((char *)((void *)this)) + 560) = v19;
    *(v256_u *)(((char *)((void *)this)) + 592) = v19;
    *(uint128_t *)(((char *)((void *)this)) + 624) = 0;
    *(v256_u *)(((char *)((void *)this)) + 432) = v19;
    *(v256_u *)(((char *)((void *)this)) + 496) = v19;
    v20 = ((char *)((void *)this)) + 656;
    *(uint128_t *)v20 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 640) = *(uint128_t *)v20;
    *(uint128_t *)(((char *)((void *)this)) + 704) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 736) = 0;
    *(v256_u *)(((char *)((void *)this)) + 464) = v19;
    *(v256_u *)(((char *)((void *)this)) + 528) = v19;
    v21 = ((char *)((void *)this)) + 688;
    *(uint128_t *)v21 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 672) = *(uint128_t *)v21;
    *(uint128_t *)(((char *)((void *)this)) + 720) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 752) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 864) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 768) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 776) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 784) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 792) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 800) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 808) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 816) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 824) = 0x3f80000000000000;
    *(v256_u *)(((char *)((void *)this)) + 832) = v19;
    return 0;
}
