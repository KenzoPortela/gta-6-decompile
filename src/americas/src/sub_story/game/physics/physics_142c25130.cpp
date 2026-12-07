#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142c25130.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/streaming/streaming_14142c130.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"

int8_t class_1463470d0::vf5(uint64_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint32_t v2, v10, v11, v12, v13, v14;
    struct s_142c25130_32 *v3;
    int32_t v4, v7;
    struct s_142c25130_33 *v5;
    uint64_t v6, v9;
    struct s_142c25130_34 *v8;
    uint8_t v15;
    uint8_t local_78[44];

    *(uint32_u *)a4 = 0;
    v1 = (void *)a5;
    *(uint32_u *)a3 = this->f0x44_32;
    v2 = this->f0x48_32;
    *(uint32_u *)v1 = v2;
    if (v2 == 0) {
        v3 = (struct s_142c25130_32 *)this->vt->vf8(this, a2);
        if (v3 != NULL) {
            *(uint64_u *)local_78 = v3->f0x40_64;
            *(uint64_u *)&local_78[8] = 0xffffffff;
            *(uint64_u *)&local_78[16] = 0xffffffffffffffff;
            *(uint64_u *)&local_78[24] = 0;
            *(uint64_u *)&local_78[32] = 0x3f80000000000000;
            *(uint32_u *)&local_78[40] = 0xe0c02e41;
            sub_144dd6e40(((struct s_144dd6e40_0 *)(local_78)));
            v4 = *(uint32_u *)&local_78[8];
            if (v4 >= *(int32_u *)&local_78[16]) {
                v5 = ((struct s_140014650_34 *)(*(ptr_u *)local_78));
                if (v4 < (int32_t)(v5->f0x1c_32 & 0x7fffffff)) {
                    v6 = v5->f0x20_64;
                    if (__builtin_expect(!!(((v6 == 0xffffffffffffffe0 - (uint64_t)v5) | (v6 == 1)) == 0), 0)) {
                        *(uint32_u *)a4 = 0xe0c02e41;
                        goto L_b2;
                    }
                }
            }
            *(uint64_u *)local_78 = v3->f0x40_64;
            *(uint64_u *)&local_78[8] = 0xffffffff;
            *(uint64_u *)&local_78[16] = 0xffffffffffffffff;
            *(uint64_u *)&local_78[24] = 0;
            *(uint64_u *)&local_78[32] = 0x3f80000000000000;
            *(uint32_u *)&local_78[40] = 0xed67e3f8;
            sub_144dd6e40(((struct s_144dd6e40_0 *)(local_78)));
            v7 = *(uint32_u *)&local_78[8];
            if (v7 >= *(int32_u *)&local_78[16]) {
                v8 = ((struct s_140014650_34 *)(*(ptr_u *)local_78));
                if (__builtin_expect(!!(v7 < (int32_t)(v8->f0x1c_32 & 0x7fffffff) && (v9 = v8->f0x20_64, ((v9 == 0xffffffffffffffe0 - (uint64_t)v8) | (v9 == 1)) == 0)), 1)) {
                    *(uint32_u *)a4 = 0xed67e3f8;
                }
            }
        }
    } else {
        *(uint32_u *)a4 = 0xbee46552;
    }
L_b2:
    v10 = *(uint32_u *)a3;
    v11 = *(uint32_u *)a4;
    if ((v10 | v11) != 0) {
        v12 = v11;
        v13 = v10;
    } else {
        *(uint32_u *)a4 = 0xbee46552;
        *(uint32_u *)v1 = *(uint32_u *)&g_149aa28c0;
        v14 = *(uint32_u *)&g_149aa28bc;
        *(uint32_u *)a3 = v14;
        v12 = *(uint32_u *)a4;
        v13 = v14;
    }
    v15 = (v13 == 0) & (v12 != 0);
    if (v15 == 1) {
        *(uint32_u *)a3 = 0x9746f072;
    }
    return v15;
}
