#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141beb3d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/peds/peds_1404e1a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/task/ai_140a60570.h"
#include "americas/src/sub_story/game/physics/physics_140c036e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfc790.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/renderer/renderer_141075a60.h"
#include "americas/src/sub_story/game/audio/audio_141169ae0.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/peds/peds_141702310.h"
#include "americas/src/sub_story/game/renderer/renderer_141761b00.h"
#include "americas/src/sub_story/game/task/ai_1418b40c0.h"
#include "americas/src/sub_story/game/system/system_141939860.h"
#include "americas/src/sub_story/game/text/text_1419be020.h"
#include "americas/src/sub_story/game/vfx/vfx_141af30b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141e34880.h"
#include "americas/src/sub_story/game/text/text_141fea2c0.h"
#include "americas/src/sub_story/game/text/text_142069200.h"
#include "americas/src/sub_story/game/renderer/renderer_142086190.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/renderer/renderer_142f39b80.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/system/system_145125400.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"
#include "americas/src/sub_story/game/audio/audio_1451dc3c0.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"
#include "americas/src/sub_story/game/network/network_145862420.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce07f0.h"
#include "americas/src/sub_story/game/text/text_145d21ff0.h"

uint64_t class_146399910::vf8()
{
    uint32_t v1, v3, v4, v8, v10;
    struct s_141beb3d0_32 *v2;
    void *v5, *v6, *v7;
    struct s_141beb3d0_33 *v9;
    struct s_141beb3d0_35 *v11;
    uint64_t v12, v16;
    struct s_141beb3d0_36 *v13;
    struct s_1451dc3c0_0 *v14;
    struct s_142aaa290_0 *v15;
    uint8_t local_2c[12];

    v1 = this->f0x58_32;
    if (v1 == 0x1ffff) {
        return ((struct class_1463998b0 *)((struct class_1463998b0 *)this))->vf8();
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return ((struct class_1463998b0 *)((struct class_1463998b0 *)this))->vf8();
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return ((struct class_1463998b0 *)((struct class_1463998b0 *)this))->vf8();
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return ((struct class_1463998b0 *)((struct class_1463998b0 *)this))->vf8();
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = ((char *)(v6)) + 156;
    v8 = *(uint32_u *)v7;
    v9 = (struct s_141beb3d0_33 *)sub_144dd79f0(v8);
    if (v9 == NULL) {
        v10 = v8;
    } else {
        v9->f0x15ec_8 = v9->f0x15ec_8 & 0xdf;
        v10 = *(uint32_u *)v7;
    }
    if ((*(uint8_t *)(sub_144e59150(v10) + 16) & 4) == 0) {
        v11 = (struct s_141beb3d0_35 *)sub_144fdf400(v10);
        if (v11 != NULL) {
            v12 = sub_140dfcc20(v11->f0x8_64);
            sub_140dfcf70(((struct class_14651f600 *)(v11)), (uint32_t)v12);
            v10 = *(uint32_u *)v7;
        }
    }
    v13 = (struct s_141beb3d0_36 *)sub_144ef6280(v10);
    if (v13 != NULL) {
        v13->f0x75_8 = v13->f0x75_8 & 0xfb;
    }
    if (this->f0x104_32 != 16) {
        v14 = (struct s_1451dc3c0_0 *)sub_140a60af0(((struct s_1400016d0_33 *)(v6)), 0);
        if (v14 != NULL) {
            v15 = (struct s_142aaa290_0 *)sub_1451dc3c0(v14, (__clobbered_rdx & 0xffffffffffffff00) | 1);
            v16 = ((uint64_t)(sub_1451dc190(((struct s_1403222f0_0 *)(this->f0xf0_64)))));
            if (v15 != NULL && (uint64_t)v15 == v16) {
                sub_145ce07f0(v15, this->f0x320_32);
                sub_142aaa290(v15, this->f0x324_32);
                sub_1458624c0(((struct s_1407a03d0_1 *)(local_2c)), v15, 2);
                this->f0xb0_64 = *(uint64_u *)local_2c;
                this->f0xb8_32 = *(uint32_u *)&local_2c[8];
                sub_141e34880(((struct s_140d76970_0 *)(this)));
            }
        }
    }
    sub_141761b00(((struct s_140d76970_0 *)(this)));
    return ((struct class_1463998b0 *)((struct class_1463998b0 *)this))->vf8();
}

uint64_t class_1463998b0::vf8()
{
    uint64_t rax;
    uint8_t v1, v36;
    struct s_14048ab40_0 *v2;
    struct s_141beb540_32 *v3;
    uint32_t v4, v5, v6, v8, v10, v13, v16, v17, v21, v24, v26, v29, v30, v33;
    uint64_t v7, v9, v11, v18, v23, v28, v32, v38;
    bool v12;
    struct s_141beb540_34 *v14;
    struct s_141beb540_33 *v15;
    struct s_141beb540_35 *v19;
    struct s_141beb540_36 *v20;
    void *v22;
    struct s_141beb540_37 *v25;
    struct s_140c03a90_0 *v27;
    struct s_142069200_0 *v31;
    struct s_1419398a0_0 *v34;
    struct s_141beb540_38 *v35;
    struct s_141beb540_39 *v37;
    uint64_t local_60;
    uint8_t local_58[32];

    v1 = this->f0xa6_8;
    if ((v1 & 0x10) == 0) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    this->f0xa6_8 = v1 & 0xef;
    this->f0x8c_32 = 0;
    v2 = (struct s_14048ab40_0 *)this->f0x10_64;
    if (v2 != NULL) {
        sub_14048aae0(v2);
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
        v4 = ((uint64_t)v2 - v3->f0x0_64) / v3->f0x8_32;
        v5 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
        v6 = v5 < 0xfffe0000 ? v5 + 0x20000 : (v4 & 0x1ffff) | 0x20000;
        v7 = v3->f0x20_64;
        v8 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
        v9 = v6 & 0x1ffff;
        v10 = v6 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v3->f0x28_64 + (v9 << 2)) = ((uint32_t)v7 & 0x1ffff) | v10;
            v11 = atomic_cas64((uint64_t)&v3->f0x20_64, v7, ((v7 & 0xffffffff00000000) | v9) + 0x100000000);
            v12 = v7 == v11;
            if (v7 != v11) {
                v7 = v12 ? v7 : v11;
            } else {
                break;
            }
        }
        if (v3->f0x18_64 != 0) {
            sub_140189080(v3, v2);
        }
    }
    this->f0x10_64 = 0;
    v13 = this->f0x58_32;
    if (v13 == 0x1ffff) {
        v14 = NULL;
    } else {
        v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v16 = v13 & 0x1ffff;
        v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
        if ((~v17 & v15->f0x30_32) != 0) {
            v14 = NULL;
        } else if ((v17 & 0x7fe0000) != (v13 & 0xfffe0000)) {
            v14 = NULL;
        } else {
            v14 = (struct s_141beb540_34 *)(v16 * v15->f0x8_32 + v15->f0x0_64);
        }
    }
    v18 = sub_141fea2c0(v13);
    this->f0xa6_8 = (this->f0xa6_8 & 0xbf) | ((uint8_t)v18 << 6);
    sub_1419be020(this, 0);
    sub_141af30b0(this);
    v19 = (struct s_141beb540_35 *)sub_140f371e0(this->f0x88_32);
    if (v19 == NULL) {
        v20 = (struct s_141beb540_36 *)v19;
    } else {
        v20 = (struct s_141beb540_36 *)VCALL(v19, 52)(v19, this);
    }
    if (v14 == NULL) {
        return (uint64_t)v20;
    }
    v21 = v14->f0x9c_32;
    v20 = (struct s_141beb540_36 *)sub_141460980(v21);
    if (v20 == NULL) {
        return (uint64_t)v20;
    }
    v22 = (void *)sub_144fce000(v20->f0x14_32);
    if (v22 != this) {
        return (uint64_t)v22;
    }
    v23 = sub_144e59150(v21);
    if ((*(uint8_t *)(v23 + 16) & 4) != 0) {
        v24 = v21;
    } else {
        v25 = (struct s_141beb540_37 *)sub_144ef6280(v21);
        if (v25 == NULL) {
            v26 = v21;
        } else {
            v25->f0x2b_8 = v25->f0x2b_8 & 0xbf;
            v26 = v14->f0x9c_32;
        }
        sub_142086190(v26);
        v27 = (struct s_140c03a90_0 *)sub_144eda820(v14->f0x9c_32);
        if (v27 != NULL) {
            sub_140c03a90(v27);
        }
        v28 = VCALL(v19, 48)(v19);
        v29 = v14->f0x9c_32;
        if (v28 == 0) {
            v30 = v29;
        } else {
            v31 = (struct s_142069200_0 *)sub_144f20050(v29);
            if (v31 == NULL) {
                v30 = v29;
            } else {
                sub_142069200(v31, v28);
                v30 = v14->f0x9c_32;
            }
        }
        v32 = ((uint64_t)(sub_144edb7b0(v30)));
        if (v32 != 0) {
            sub_141702310(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v32))))), ((char *)((void *)this)) + 144);
        }
        if ((*(uint8_t *)(v23 + 60) & 8) != 0) {
            sub_142f40740(v14);
        }
        v33 = v14->f0x9c_32;
        v34 = (struct s_1419398a0_0 *)sub_141169b70(v33);
        if (v34 == NULL) {
            v24 = v33;
        } else {
            ((void (*)(FD_ANYARGS))sub_141939860)(v34, sub_1451ad2b0(v19->f0x2a78_32));
            v24 = v14->f0x9c_32;
        }
        v35 = (struct s_141beb540_38 *)sub_144f20050(v24);
        if (v35 != NULL) {
            v36 = atomic_and8((uint64_t)&v35->f0x1098_8, 254);
            v24 = v14->f0x9c_32;
        }
    }
    v37 = (struct s_141beb540_39 *)sub_144dd7510(v24);
    if (v37 != NULL) {
        if (sub_144eb3750(v37->f0x9c_32) == (uint64_t)v14) {
            *(ptr_u *)local_58 = &local_60;
            *(ptr_u *)&local_58[8] = (void *)sub_142f43200;
            *(ptr_u *)&local_58[16] = (void *)sub_1401167b0;
            local_60 = (uint64_t)v37;
            *(ptr_u *)&local_58[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_58)));
        }
    }
    sub_14034f950(v20, 0);
    v38 = sub_144e23940(v14->f0x9c_32);
    v20 = (struct s_141beb540_36 *)sub_145125400(v14, (uint32_t)v38);
    if ((uint8_t)(uint64_t)v20 != 0) {
        v20 = (struct s_141beb540_36 *)sub_145d21ff0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), local_58, v14);
    }
    return (uint64_t)v20;
}
