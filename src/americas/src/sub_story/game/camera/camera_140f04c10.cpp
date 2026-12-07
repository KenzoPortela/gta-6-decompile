#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140f04c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/peds/peds_1402024b0.h"
#include "americas/src/sub_story/game/system/system_140202820.h"
#include "americas/src/sub_story/game/streaming/streaming_140462620.h"
#include "americas/src/sub_story/game/control/control_14074e010.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/system/system_140b08e50.h"
#include "americas/src/sub_story/game/renderer/renderer_14528eee0.h"
#include "americas/src/sub_story/game/camera/camera_1452bc070.h"
#include "americas/src/sub_story/game/camera/camera_1452bc090.h"

uint64_t class_14651e490::vf13(uint8_t a2)
{
    struct s_140f04c10_35 *v1;
    uint64_t v2, v3, v4, v5, v8, v14, v15, v16, v17, v20, v23, v24, v25, v26, v29, v32, v33, v34, v35,
        v38, v41, v42, v43, v44, v47;
    bool v6, v18, v27, v36, v45;
    uint32_t v7, v19, v28, v37, v46;
    void *v9, *v10, *v21, *v30, *v39, *v48;
    struct class_146546070 *v11;
    struct class_146546090 *v12;
    struct s_140f04c10_34 *v13;
    struct s_140f04c10_36 *v22;
    struct s_140f04c10_33 *v31;
    struct s_140f04c10_32 *v40;

    if (a2 <= 4) {
        switch ((uint64_t)a2) {
        case 0:
            v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149099930));
            v2 = v1->f0x20_64;
            for (;;) {
                if ((uint32_t)v2 == 0x1fffe) break;
                v3 = (uint64_t)(uint32_t)v2 << 2;
                v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
                v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
                v6 = v2 == v5;
                if (v2 == v5) {
                    v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                    v8 = v1->f0x28_64 + v3;
                    *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                    v9 = (void *)v1->f0x0_64;
                    if (v9 == NULL) break;
                    v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
                    if (v1->f0x18_64 != 0) {
                        sub_14004c030(v1, v10);
                    }
                    ((struct class_1463d0f80 *)((struct class_1463d0f80 *)v10))->ctor();
                    v11 = (struct class_146546070 *)sub_1401379f0(96);
                    v11->f0x18_64 = 0;
                    *(uint128_u *)(((char *)((void *)v11)) + 8) = 0;
                    ((struct class_14633aaf0 *)((struct class_14633aaf0 *)v11))->ctor();
                    v11->vt = ((struct class_146546070_vtbl *)((void *)&g_146546070));
                    *(v256_u *)(((char *)((void *)v11)) + 32) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v11)) + 64) = v256(0, 0, 0, 0);
                    this->f0x38_64 = (uint64_t)v11;
                    sub_1452bc090(((struct class_14633aab0 *)(v10)), ((struct class_14633ab10 *)(v11)));
                    v12 = (struct class_146546090 *)sub_1401379f0(128);
                    *(v256_u *)&v12->f0x28_64 = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v12)) + 8) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v12)) + 64) = v256(0, 0, 0, 0);
                    ((struct class_14633aaf0 *)((struct class_14633aaf0 *)v12))->ctor();
                    v12->vt = ((struct class_146546090_vtbl *)((void *)&g_146546090));
                    v12->f0x28_64 = (uint64_t)v12 + 48;
                    v12->f0x20_64 = 3;
                    *(v256_u *)(((char *)((void *)v12)) + 96) = v256(0, 0, 0, 0);
                    this->f0x40_64 = (uint64_t)v12;
                    sub_1452bc090(((struct class_14633aab0 *)(v10)), ((struct class_14633ab10 *)(v12)));
                    return (uint64_t)v10;
                }
                v2 = v6 ? v2 : v5;
            }
            __trap("bp");
        case 1:
            v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_149099938));
            v14 = v13->f0x20_64;
            for (;;) {
                if ((uint32_t)v14 == 0x1fffe) {
                    __trap("bp");
                }
                v15 = (uint64_t)(uint32_t)v14 << 2;
                v16 = (*(uint32_u *)(v13->f0x28_64 + v15) & 0x1ffff) | (v14 & 0xffffffff00000000);
                v17 = atomic_cas64((uint64_t)&v13->f0x20_64, v14, v16);
                v18 = v14 == v17;
                if (v14 != v17) {
                    v14 = v18 ? v14 : v17;
                } else {
                    break;
                }
            }
            v19 = atomic_add32((uint64_t)&v13->f0x10_32, 1);
            v20 = v13->f0x28_64 + v15;
            *(uint32_u *)v20 = *(uint32_u *)v20 | v13->f0x30_32;
            v21 = (void *)v13->f0x0_64;
            if (v21 != NULL) {
                v10 = ((char *)(v21)) + v13->f0x8_32 * (uint32_t)v14;
                if (v13->f0x18_64 != 0) {
                    sub_14004c030(v13, v10);
                }
                ((struct class_1463d1170 *)((struct class_1463d1170 *)v10))->ctor();
                return (uint64_t)v10;
            }
            break;
        case 2:
            v22 = ((struct class_146628a10 *)(*(ptr_u *)&g_149099940));
            v23 = v22->f0x20_64;
            for (;;) {
                if ((uint32_t)v23 == 0x1fffe) {
                    __trap("bp");
                }
                v24 = (uint64_t)(uint32_t)v23 << 2;
                v25 = (*(uint32_u *)(v22->f0x28_64 + v24) & 0x1ffff) | (v23 & 0xffffffff00000000);
                v26 = atomic_cas64((uint64_t)&v22->f0x20_64, v23, v25);
                v27 = v23 == v26;
                if (v23 != v26) {
                    v23 = v27 ? v23 : v26;
                } else {
                    break;
                }
            }
            v28 = atomic_add32((uint64_t)&v22->f0x10_32, 1);
            v29 = v22->f0x28_64 + v24;
            *(uint32_u *)v29 = *(uint32_u *)v29 | v22->f0x30_32;
            v30 = (void *)v22->f0x0_64;
            if (v30 != NULL) {
                v10 = ((char *)(v30)) + v22->f0x8_32 * (uint32_t)v23;
                if (v22->f0x18_64 != 0) {
                    sub_14004c030(v22, v10);
                }
                ((struct class_1463d11d0 *)((struct class_1463d11d0 *)v10))->ctor();
                return (uint64_t)v10;
            }
            break;
        case 3:
            v31 = ((struct class_146628a10 *)(*(ptr_u *)&g_149099948));
            v32 = v31->f0x20_64;
            for (;;) {
                if ((uint32_t)v32 == 0x1fffe) {
                    __trap("bp");
                }
                v33 = (uint64_t)(uint32_t)v32 << 2;
                v34 = (*(uint32_u *)(v31->f0x28_64 + v33) & 0x1ffff) | (v32 & 0xffffffff00000000);
                v35 = atomic_cas64((uint64_t)&v31->f0x20_64, v32, v34);
                v36 = v32 == v35;
                if (v32 != v35) {
                    v32 = v36 ? v32 : v35;
                } else {
                    break;
                }
            }
            v37 = atomic_add32((uint64_t)&v31->f0x10_32, 1);
            v38 = v31->f0x28_64 + v33;
            *(uint32_u *)v38 = *(uint32_u *)v38 | v31->f0x30_32;
            v39 = (void *)v31->f0x0_64;
            if (v39 != NULL) {
                v10 = ((char *)(v39)) + v31->f0x8_32 * (uint32_t)v32;
                if (v31->f0x18_64 != 0) {
                    sub_14004c030(v31, v10);
                }
                ((struct class_1463d1200 *)((struct class_1463d1200 *)v10))->ctor();
                return (uint64_t)v10;
            }
            break;
        case 4:
            v40 = ((struct class_146628a10 *)(*(ptr_u *)&g_149099950));
            v41 = v40->f0x20_64;
            for (;;) {
                if ((uint32_t)v41 == 0x1fffe) {
                    __trap("bp");
                }
                v42 = (uint64_t)(uint32_t)v41 << 2;
                v43 = (*(uint32_u *)(v40->f0x28_64 + v42) & 0x1ffff) | (v41 & 0xffffffff00000000);
                v44 = atomic_cas64((uint64_t)&v40->f0x20_64, v41, v43);
                v45 = v41 == v44;
                if (v41 != v44) {
                    v41 = v45 ? v41 : v44;
                } else {
                    break;
                }
            }
            v46 = atomic_add32((uint64_t)&v40->f0x10_32, 1);
            v47 = v40->f0x28_64 + v42;
            *(uint32_u *)v47 = *(uint32_u *)v47 | v40->f0x30_32;
            v48 = (void *)v40->f0x0_64;
            if (v48 != NULL) {
                v10 = ((char *)(v48)) + v40->f0x8_32 * (uint32_t)v41;
                if (v40->f0x18_64 != 0) {
                    sub_14004c030(v40, v10);
                }
                ((struct class_1463d11a0 *)((struct class_1463d11a0 *)v10))->ctor();
                return (uint64_t)v10;
            }
            break;
        default:
            __unreachable();
        }
        __trap("bp");
    }
    return 0;
}

struct class_1463d11a0 *class_1463d11a0::ctor()
{
    ((struct class_14633aac0 *)((struct class_14633aac0 *)this))->ctor();
    this->vt = ((struct class_1463d11a0_vtbl *)((void *)&g_1463d11a0));
    return this;
}

struct class_1463d1200 *class_1463d1200::ctor()
{
    ((struct class_14633aac0 *)((struct class_14633aac0 *)this))->ctor();
    this->vt = ((struct class_1463d1200_vtbl *)((void *)"p%"));
    return this;
}

struct class_1463d1170 *class_1463d1170::ctor()
{
    ((struct class_14633aac0 *)((struct class_14633aac0 *)this))->ctor();
    this->vt = ((struct class_1463d1170_vtbl *)((void *)&g_1463d1170));
    *(uint128_u *)(((char *)((void *)this)) + 552) = 0;
    return this;
}

struct class_1463d11d0 *class_1463d11d0::ctor()
{
    ((struct class_14633aac0 *)((struct class_14633aac0 *)this))->ctor();
    this->vt = ((struct class_1463d11d0_vtbl *)((void *)&g_1463d11d0));
    return this;
}

struct class_1463d0f80 *class_1463d0f80::ctor()
{
    struct class_1463d0f80 *self = this;
    uint32_t v1;

    ((struct class_14633aac0 *)((struct class_14633aac0 *)self))->ctor();
    self->vt = ((struct class_1463d0f80_vtbl *)((void *)&g_1463d0f80));
    *(v256_u *)(((char *)((void *)self)) + 552) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 568) = v256(0, 0, 0, 0);
    ((struct class_14633ab30 *)((struct class_14633ab30 *)((uint64_t)self + 600)))->ctor();
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)self)) + 728)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)self)) + 752)));
    *(uint64_u *)(((char *)((void *)self)) + 776) = 0x8888;
    *(uint64_u *)(((char *)((void *)self)) + 784) = 0;
    self->f0x318_64 = 0xbf800000;
    self->f0x320_32 = 0xbf800000;
    *(uint128_u *)(((char *)((void *)self)) + 804) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 814) = 0;
    v1 = atomic_add32((uint64_t)&self->f0x260_32, 1);
    return self;
}
