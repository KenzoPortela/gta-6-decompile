#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1414a5750.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/audio/audio_1400f36f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e8f90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e8fe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e9000.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144e681a0.h"
#include "americas/src/sub_story/game/audio/audio_1453cee00.h"

uint64_t class_146629a40::vf48(struct s_1400df830_33 *a2)
{
    struct s_1414a5750_32 *v1;
    uint64_t v2, v3, v6, v7, v8, v13, v14, v15;
    uint32_t v4, v9, v10;
    int32_t v5, v11, v12, v16;
    uint8_t local_198[40];
    uint32_t local_170;
    uint8_t local_16c[264];
    uint8_t local_60[40];

    *(uint32_u *)&local_16c[4] = 0xffffffff;
    *(uint32_u *)&local_16c[12] = 0xffffffff;
    *(uint32_u *)&local_16c[20] = 0xffffffff;
    *(uint32_u *)&local_16c[28] = 0xffffffff;
    *(uint32_u *)&local_16c[36] = 0xffffffff;
    *(uint32_u *)&local_16c[44] = 0xffffffff;
    *(uint32_u *)&local_16c[52] = 0xffffffff;
    *(uint32_u *)&local_16c[60] = 0xffffffff;
    *(uint32_u *)&local_16c[68] = 0xffffffff;
    *(uint32_u *)&local_16c[76] = 0xffffffff;
    *(uint32_u *)&local_16c[84] = 0xffffffff;
    *(uint32_u *)&local_16c[92] = 0xffffffff;
    *(uint32_u *)&local_16c[100] = 0xffffffff;
    *(uint32_u *)&local_16c[108] = 0xffffffff;
    *(uint32_u *)&local_16c[116] = 0xffffffff;
    *(uint32_u *)&local_16c[124] = 0xffffffff;
    *(uint32_u *)&local_16c[132] = 0xffffffff;
    *(uint32_u *)&local_16c[140] = 0xffffffff;
    *(uint32_u *)&local_16c[148] = 0xffffffff;
    *(uint32_u *)&local_16c[156] = 0xffffffff;
    *(uint32_u *)&local_16c[164] = 0xffffffff;
    *(uint32_u *)&local_16c[172] = 0xffffffff;
    *(uint32_u *)&local_16c[180] = 0xffffffff;
    *(uint32_u *)&local_16c[188] = 0xffffffff;
    *(uint32_u *)&local_16c[196] = 0xffffffff;
    *(uint32_u *)&local_16c[204] = 0xffffffff;
    *(uint32_u *)&local_16c[212] = 0xffffffff;
    *(uint32_u *)&local_16c[220] = 0xffffffff;
    *(uint32_u *)&local_16c[228] = 0xffffffff;
    *(uint32_u *)&local_16c[236] = 0xffffffff;
    *(uint32_u *)&local_16c[244] = 0xffffffff;
    *(uint32_u *)&local_16c[252] = 0xffffffff;
    v1 = (struct s_1414a5750_32 *)this->vt->vf61(this);
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        v2 = v1->f0x48_32;
    }
    *(uint32_u *)&local_16c[260] = 1;
    *(uint64_u *)&local_16c[4] = v2;
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_60))->ctor_51();
    v3 = sub_144e681a0(*(uint32_u *)(this->f0xb0_64 + 156), ((struct s_144e68240_1 *)(local_60)));
    if ((uint8_t)v3 != 0) {
        v3 = sub_1432e8f90(((void *)(*(uint64_u *)&local_60[32])), local_16c);
        v4 = *(uint32_u *)local_16c;
        if (v4 != 0xe4df46d5) {
            sub_1453cee00(local_16c, v4, 6);
            if ((uint8_t)sub_1432e9000(((void *)(*(uint64_u *)&local_60[32]))) == 0) {
                v5 = *(uint32_u *)&local_16c[260];
                if (v5 != 0) {
                    v6 = (int64_t)v5 << 3;
                    v7 = 0;
                    do {
                        v8 = (uint64_t)local_198 + v7;
                        v9 = *(uint32_u *)(v8 + 52);
                        sub_1432e8fe0(((void *)(*(uint64_u *)&local_60[32])), &local_170);
                        if (v9 == local_170) {
                            *(uint32_u *)(v8 + 48) = 0xffffffff;
                        }
                        v7 = v7 + 8;
                    } while (v6 != v7);
                }
            }
            v10 = *(uint32_u *)local_16c;
            sub_1432e8fe0(((void *)(*(uint64_u *)&local_60[32])), &local_170);
            v11 = *(uint32_u *)&local_16c[260];
            v3 = ((uint64_t)local_170 << 32) | v10;
            *(uint32_u *)&local_16c[260] = v11 + 1;
            *(uint64_u *)(local_198 + ((int64_t)v11 << 3) + 48) = v3;
        }
    }
    v12 = *(uint32_u *)&local_16c[260];
    if (v12 == 0) {
        return v3;
    }
    v13 = (int64_t)v12 << 3;
    v14 = 0;
    do {
        v15 = (uint64_t)local_198 + v14 + 48;
        v3 = sub_144e66270(*(uint32_u *)v15);
        if ((uint32_t)v3 != 0) {
            v16 = a2->f0x40_32;
            a2->f0x40_32 = v16 + 1;
            *(uint32_u *)(((char *)((void *)a2)) + ((int64_t)v16 << 2)) = *(uint32_u *)v15;
            v3 = v16;
        }
        v14 = v14 + 8;
    } while (v13 != v14);
    return v3;
}

struct class_1463e2020 *class_1463e2020::ctor_51()
{
    this->f0x8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0x9e36f6f;
    this->vt = ((struct class_1463e2020_vtbl *)((void *)&g_1463e2020));
    this->f0x10_32 = 43;
    return this;
}
