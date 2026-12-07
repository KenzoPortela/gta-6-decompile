#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141ac4360.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/script/script_14018ad80.h"
#include "americas/src/sub_story/game/camera/camera_14037ec40.h"
#include "americas/src/sub_story/game/camera/camera_14037ef50.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/script/script_14093dd60.h"
#include "americas/src/sub_story/game/network/network_140985c90.h"
#include "americas/src/sub_story/game/scene/scene_140f130f0.h"
#include "americas/src/sub_story/game/system/system_140f23980.h"
#include "americas/src/sub_story/game/system/system_140f25170.h"
#include "americas/src/sub_story/game/network/network_140f5e240.h"
#include "americas/src/sub_story/game/renderer/renderer_1410453a0.h"
#include "americas/src/sub_story/game/task/ai_141e32360.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/task/ai_14582a310.h"

struct s_141ac4360_0 *sub_141ac4360(struct s_141ac4360_0 *a1)
{
    a1->f0x7_64 = 0;
    a1->f0x0_64 = 0;
    return a1;
}

void sub_141ac4370(void)
{
    uint64_t v1;

    ((struct class_1465fb480 *)((struct class_1465fb480 *)&g_149e26430))->ctor();
    *(ptr_u *)&g_149e26430 = (void *)&g_146629ee0;
    sub_14582a310(((struct s_140f130f0_0 *)(&g_149e26518)));
    sub_14582a310(((struct s_140f130f0_0 *)(&g_149e265b8)));
    sub_14582a310(((struct s_140f130f0_0 *)(&g_149e26658)));
    sub_14582a310(((struct s_140f130f0_0 *)(&g_149e266f8)));
    sub_14582a310(((struct s_140f130f0_0 *)(&g_149e26798)));
    sub_14582a310(((struct s_140f130f0_0 *)(&g_149e26838)));
    sub_14582a310(((struct s_140f130f0_0 *)(&g_149e268d8)));
    sub_14582a310(((struct s_140f130f0_0 *)(&g_149e26978)));
    *(v256_u *)&g_149e26a18 = v256(0xffffffff, 0x0, 0xffffffff, 0x0);
    *(v256_u *)&g_149e26a38 = v256(0xffffffff, 0x0, 0xffffffff, 0x0);
    ((struct class_146629ec0 *)((struct class_146629ec0 *)&g_149e26e60))->ctor();
    ((struct class_146629ec0 *)((struct class_146629ec0 *)&g_149e27780))->ctor();
    ((struct class_146629ec0 *)((struct class_146629ec0 *)&g_149e280a0))->ctor();
    ((struct class_146629ec0 *)((struct class_146629ec0 *)&g_149e289c0))->ctor();
    v1 = 0;
    do {
        *(uint64_u *)(g_149e292f0 + v1) = 0;
        *(uint128_t *)(g_149e29300 + v1) = 0;
        *(uint32_u *)(g_149e29310 + v1) = 0;
        *(uint64_u *)(g_149e29314 + v1) = 0xff3f800000;
        *(ptr_u *)(g_149e292e0 + v1) = (void *)&g_14662f8e0;
        *(uint64_u *)(g_149e29320 + v1) = 0;
        *(uint32_u *)(g_149e29328 + v1) = 0xbf800000;
        v1 = v1 + 80;
    } while (v1 != 5120);
    *(uint64_u *)&g_149e2a6f0 = 0;
    *(uint128_t *)&g_149e2a700 = 0;
    *(uint32_u *)&g_149e2a710 = 0;
    *(uint64_u *)&g_149e2a714 = 0xff3f800000;
    *(ptr_u *)&g_149e2a6e0 = (void *)&g_14662f900;
    *(uint32_u *)&g_149e2a720 = 0;
    *(uint64_u *)&g_149e2a740 = 0;
    *(uint128_t *)&g_149e2a750 = 0;
    *(uint32_u *)&g_149e2a760 = 0;
    *(uint64_u *)&g_149e2a764 = 0xff3f800000;
    *(ptr_u *)&g_149e2a730 = (void *)&g_14662f900;
    *(uint32_u *)&g_149e2a770 = 0;
    *(uint64_u *)&g_149e2a790 = 0;
    *(uint128_t *)&g_149e2a7a0 = 0;
    *(uint32_u *)&g_149e2a7b0 = 0;
    *(uint64_u *)&g_149e2a7b4 = 0xff3f800000;
    *(ptr_u *)&g_149e2a780 = (void *)&g_14662f900;
    *(uint32_u *)&g_149e2a7c0 = 0;
    *(uint64_u *)&g_149e2a7e0 = 0;
    *(uint32_u *)&g_149e2a800 = 0;
    *(uint128_t *)&g_149e2a7f0 = 0;
    *(uint64_u *)&g_149e2a804 = 0xff3f800000;
    *(ptr_u *)&g_149e2a7d0 = (void *)&g_14662f900;
    *(uint32_u *)&g_149e2a810 = 0;
    *(uint32_u *)&g_149e2a820 = 0;
    *(uint16_u *)&g_149e2a824 = *(uint16_u *)&g_149e2a824 | 0x7ff;
    *(uint8_t *)&g_149e2a826 = (*(uint8_t *)&g_149e2a826 & 0xe0) | 0xf;
    *(uint64_u *)&g_149e2a828 = 0;
    *(uint8_t *)&g_149e2a830 = 0;
    *(uint32_u *)&g_149e2a838 = 0;
    *(uint16_u *)&g_149e2a83c = *(uint16_u *)&g_149e2a83c | 0x7ff;
    *(uint8_t *)&g_149e2a83e = (*(uint8_t *)&g_149e2a83e & 0xe0) | 0xf;
    *(uint64_u *)&g_149e2a840 = 0;
    *(uint8_t *)&g_149e2a848 = 0;
    *(uint32_u *)&g_149e2a850 = 0;
    *(uint16_u *)&g_149e2a854 = *(uint16_u *)&g_149e2a854 | 0x7ff;
    *(uint8_t *)&g_149e2a856 = (*(uint8_t *)&g_149e2a856 & 0xe0) | 0xf;
    *(uint64_u *)&g_149e2a858 = 0;
    *(uint8_t *)&g_149e2a860 = 0;
    *(uint32_u *)&g_149e2a868 = 0;
    *(uint16_u *)&g_149e2a86c = *(uint16_u *)&g_149e2a86c | 0x7ff;
    *(uint8_t *)&g_149e2a86e = (*(uint8_t *)&g_149e2a86e & 0xe0) | 0xf;
    *(uint64_u *)&g_149e2a870 = 0;
    *(uint8_t *)&g_149e2a878 = 0;
    *(uint32_u *)&g_149e2a880 = 0;
    *(uint16_u *)&g_149e2a884 = *(uint16_u *)&g_149e2a884 | 0x7ff;
    *(uint8_t *)&g_149e2a886 = (*(uint8_t *)&g_149e2a886 & 0xe0) | 0xf;
    *(uint64_u *)&g_149e2a888 = 0;
    *(uint8_t *)&g_149e2a890 = 0;
    *(uint32_u *)&g_149e2a898 = 0;
    *(uint16_u *)&g_149e2a89c = *(uint16_u *)&g_149e2a89c | 0x7ff;
    *(uint8_t *)&g_149e2a89e = (*(uint8_t *)&g_149e2a89e & 0xe0) | 0xf;
    *(uint64_u *)&g_149e2a8a0 = 0;
    *(uint8_t *)&g_149e2a8a8 = 0;
    *(uint32_u *)&g_149e2a8b0 = 0;
    *(uint16_u *)&g_149e2a8b4 = *(uint16_u *)&g_149e2a8b4 | 0x7ff;
    *(uint8_t *)&g_149e2a8b6 = (*(uint8_t *)&g_149e2a8b6 & 0xe0) | 0xf;
    *(uint64_u *)&g_149e2a8b8 = 0;
    *(uint8_t *)&g_149e2a8c0 = 0;
    *(uint32_u *)&g_149e2a8c8 = 0;
    *(uint16_u *)&g_149e2a8cc = *(uint16_u *)&g_149e2a8cc | 0x7ff;
    *(uint8_t *)&g_149e2a8ce = (*(uint8_t *)&g_149e2a8ce & 0xe0) | 0xf;
    *(uint64_u *)&g_149e2a8d0 = 0;
    *(uint8_t *)&g_149e2a8d8 = 0;
    *(uint64_u *)&g_149e2a8f0 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)&g_149e2a8f0)) + 8) = 0;
    *(uint64_u *)&g_149e2a900 = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)&g_149e2a900)) + 8) = 0;
    *(uint64_u *)&g_149e2a910 = 0;
    *(uint64_u *)(((char *)((void *)&g_149e2a910)) + 8) = 0x3f800000;
    *(uint128_t *)&g_149e2a920 = 0;
    *(uint64_u *)&g_149e2a930 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)&g_149e2a930)) + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)&g_149e2a940 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)&g_149e2a940)) + 8) = 0xff7fffffff7fffff;
    *(uint32_u *)&g_149e2a960 = 0;
    *(uint128_t *)&g_149e2a950 = 0;
    *(uint32_u *)&g_149e2a964 = 0x3f800000;
    *(uint64_u *)&g_149e2a968 = 0;
    *(uint32_u *)&g_149e2a970 = 0;
    sub_141e32360(((struct s_1404cfaa0_0 *)(&g_149e2a980)), 3000);
    *(uint16_u *)&g_149e2abd0 = 0;
    *(uint32_u *)&g_149e2abd4 = 0;
    memset(&g_149e26a58, 0, 1024);
    *(uint64_u *)&g_149e2a930 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)&g_149e2a930)) + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)&g_149e2a940 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)&g_149e2a940)) + 8) = 0xff7fffffff7fffff;
    *(uint8_t *)&g_149e265b0 = 0;
    *(uint8_t *)&g_149e26650 = 1;
    *(uint8_t *)&g_149e266f0 = 2;
    *(uint8_t *)&g_149e26790 = 3;
    *(uint8_t *)&g_149e26830 = 4;
    *(uint8_t *)&g_149e268d0 = 5;
    *(uint8_t *)&g_149e26970 = 6;
    *(uint8_t *)&g_149e26a10 = 7;
    return;
}

struct class_146629ec0 *class_146629ec0::ctor()
{
    struct class_146629ec0 *self = this;
    uint32_t v1;
    uint64_t v2, v10, v11, v12, v13, v15;
    v256_t v3, v4, v5, v6, v7;
    void *v8, *v17;
    struct s_141ac47e0_34 *v9, *v16, *v18;
    uint16_t v14;
    uint8_t local_518[40];
    uint8_t local_4f0[1224];

    self->f0x10_64 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 32) = 0;
    self->f0x30_32 = 0;
    self->f0x34_64 = 0xff3f800000;
    self->vt = ((struct class_146629ec0_vtbl *)((void *)&g_146629ec0));
    self->f0x660_32 = 0;
    *(uint128_u *)&self->f0x668_64 = 0;
    self->f0x678_64 = (uint64_t)self + 1664;
    self->f0x670_32 = 6;
    self->f0x6b0_64 = 128;
    self->f0x8b8_32 = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_518)));
    if (*(uint8_t *)(*(uint64_u *)local_518 + 30) != 3) {
        memcpy(((char *)((void *)self)) + 80, local_518, 1264);
    } else {
        *(v256_u *)&self->f0x50_64 = *(v256_u *)local_518;
        self->f0x70_64 = 256;
        v1 = *(uint32_u *)&local_518[36];
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                self->f0x70_32 = v1;
            }
            memcpy(((char *)((void *)self)) + 120, local_4f0, v2);
            self->f0x74_32 = v1;
        }
        v3 = *(v256_u *)&local_4f0[1024];
        v4 = *(v256_u *)&local_4f0[1056];
        v5 = *(v256_u *)&local_4f0[1088];
        *(v256_u *)(((char *)((void *)self)) + 1221) = *(v256_u *)&local_4f0[1101];
        *(v256_u *)(((char *)((void *)self)) + 1208) = v5;
        *(v256_u *)(((char *)((void *)self)) + 1176) = v4;
        *(v256_u *)(((char *)((void *)self)) + 1144) = v3;
        v6 = *(v256_u *)&local_4f0[1144];
        v7 = *(v256_u *)&local_4f0[1192];
        *(v256_u *)(((char *)((void *)self)) + 1296) = *(v256_u *)&local_4f0[1176];
        *(v256_u *)(((char *)((void *)self)) + 1264) = v6;
        *(v256_u *)(((char *)((void *)self)) + 1312) = v7;
    }
    v8 = ((char *)((void *)self)) + 2284;
    self->f0x50_64 = (uint64_t)self + 1264;
    *(uint128_t *)&self->f0x8c0_64 = 0;
    self->f0x8d0_64 = 0;
    self->f0x8d8_64 = 0x20ffffffff;
    self->f0x8e0_32 = 0;
    self->f0x8e4_8 = 0;
    sub_14007b770(((struct s_14007b770_0 *)(v8)));
    self->f0x668_64 = (uint64_t)&self->f0x8c0_64;
    if (self->f0x8e0_32 == 3) {
        sub_144e71130(self->f0x8d8_32);
        self->f0x8de_16 = 0;
        self->f0x8e0_32 = 0;
        v9 = (struct s_141ac47e0_34 *)self->f0x8c0_64;
        if (v9 == NULL) goto L_b15;
        memset(v9, 0, (uint32_t)self->f0x8dc_16 << 6);
        if (self->f0x8dc_16 != 0) {
            v10 = 0;
            v11 = 42;
            do {
                v10 = v10 + 1;
                v12 = self->f0x8c0_64 + v11;
                *(uint64_u *)(v12 - 10) = 0xffffffff00000000;
                *(uint8_t *)v12 = 0;
                *(uint16_u *)(v12 - 2) = 0xffff;
                v11 = v11 + 64;
            } while (v10 < self->f0x8dc_16);
        }
    }
    v13 = self->f0x8c0_64;
    if (v13 == 0) {
    L_b15:
        sub_144ec6720();
        v14 = self->f0x8dc_16;
        v15 = (uint32_t)v14 << 6;
        v16 = (struct s_141ac47e0_34 *)sub_144f97130(v15);
        if (v14 != 0 && v16 != NULL) {
            v17 = ((char *)((void *)v16)) + v15;
            v18 = v16;
            do {
                *(v256_u *)(((char *)((void *)v18)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v18 = v256(0, 0, 0, 0);
                v18->f0x20_64 = 0xffffffff00000000;
                v18->f0x28_16 = 0xffff;
                v18 = ((struct s_1400dd220_37 *)(((char *)((void *)v18)) + 64));
            } while (v18 != v17);
        }
        self->f0x8c0_64 = (uint64_t)v16;
        sub_144ec6670();
        self->f0x8e4_8 = 1;
        v13 = self->f0x8c0_64;
    }
    sub_144f65500(((struct class_146208640 *)(self->f0x50_64)), ((void *)(v13)), self->f0x8dc_16, 0);
    *(ptr_u *)(self->f0x50_64 + 16) = ((char *)((void *)self)) + 2240;
    ((int8_t (*)(FD_ANYARGS))sub_14007ca40)(v8, 1.0f, 1.0f, 0);
    self->f0x910_32 = 0;
    self->f0x8e8_32 = 0;
    return self;
}
