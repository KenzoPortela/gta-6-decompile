#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141466e70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/audio/audio_140323f60.h"
#include "americas/src/sub_story/game/scene/scene_1409c9560.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141075eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141075f40.h"
#include "americas/src/sub_story/game/renderer/renderer_141075fb0.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/network/network_144990bc0.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_1450e18b0.h"
#include "americas/src/sub_story/game/audio/audio_1451e0ce0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/task/ai_1452dd750.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_141466e70(struct s_141466e70_0 *a1, struct s_141466e70_1 *a2)
{
    uint32_t v1, v4, v5, v6, v17, v18;
    uint64_t v2, v3, v9, v13, v15;
    struct s_140217560_2 *v7;
    struct s_141466e70_34 *v8;
    struct s_141466e70_35 *v10;
    uint16_t v11;
    struct s_141466e70_36 *v12, *v14;
    void *v16, *v19, *v20;
    struct s_141466e70_37 *v21;
    uint32_t local_194;
    uint8_t local_190[80];
    uint8_t local_140[258];

    sub_1409c9560(&local_194, ((struct s_1400016d0_33 *)(a1)), a2, 0);
    v1 = local_194;
    if (v1 == 0) {
        return 0;
    }
    v2 = sub_1450e18b0(((struct s_1400016d0_33 *)(a1)));
    if (*(int32_u *)&g_149feee38 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149feee38);
        if (*(uint32_u *)&g_149feee38 != -1) {
            v3 = 0;
        } else {
            ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_149feee00))->ctor(0x25cefc2b);
            *(ptr_u *)&g_149feee00 = (void *)&g_146719cd0;
            *(uint16_u *)&g_149feee30 = 1;
            v4 = *(uint32_u *)&g_149feee0c;
            if ((*(uint64_u *)&g_149feee20 | *(uint64_u *)&g_149feee10) == 0) {
                v5 = *(uint32_u *)&g_149feee08;
            } else {
                v5 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_149feee28))(&g_149feee10);
            }
            *(uint8_t *)&g_149feee30 = (uint8_t)sub_1409d3e70(v5 + v4, (__clobbered_rdx & 0xffffffffffffff00) | 1);
            atexit(sub_144990bc0);
            sub_1455db934(&g_149feee38);
            v3 = v4;
        }
    } else {
        v3 = 0;
    }
    if ((uint32_t)v2 == 0x77f4b616) {
        if (*(uint8_t *)&g_149feee30 != 0) {
            return (v3 & 0xffffffffffffff00) | 1;
        }
    }
    *(uint64_u *)local_190 = 0x1200000012;
    *(v256_u *)&local_190[20] = v256(0, 0, 0, 0);
    *(v256_u *)&local_190[48] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_190[8] = v2;
    *(uint32_u *)&local_190[12] = v1;
    *(uint32_u *)&local_190[16] = 0x981f195b;
    if ((uint8_t)sub_1452dd750((uint32_t)v2) == 0) {
        if ((uint32_t)v2 == 0) {
            return 0;
        }
    } else {
        v6 = a1->f0x9c_32;
        v7 = (struct s_140217560_2 *)sub_144e58940(v6);
        v8 = (struct s_141466e70_34 *)sub_1451e0ce0(((struct s_1400016d0_33 *)(a1)), (uint32_t)v2, v7);
        if (((v8 == NULL) | (v7 == NULL)) != 0) {
            return 0;
        }
        v9 = sub_140fdfc60(v6);
        if ((uint8_t)sub_140fe1230(((struct s_1400016d0_33 *)(a1)), ((struct s_1401d85a0_36 *)(a2->f0x10_64)), (uint32_t)((v9 & 0xffffffffffffff00) | ((uint8_t)v9 ^ 1))) != 0) {
            return 0;
        }
        if ((v8->f0x19_8 & 0x40) != 0) {
            if (((uint64_t)(sub_145234970(v7, 0, 0))) == (uint64_t)a1) {
                return 0;
            }
        }
        if ((uint8_t)sub_14385a970(((struct s_1400016d0_33 *)(a1)), v7, v1, v8->f0x8_32) == 0) {
            return 0;
        }
        sub_140323f60(&local_190[24], ((struct s_1400016d0_33 *)(a1)), v8);
    }
    *(uint16_u *)local_140 = 0;
    *(uint8_t *)&local_140[2] = 1;
    *(v256_u *)&local_140[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_140[72] = 0;
    *(v256_u *)&local_140[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_140[112] = 0;
    *(v256_u *)&local_140[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_140, 0, a1);
    v10 = ((struct s_141466e70_35 *)(*(ptr_u *)&g_14a952388));
    v11 = v10->f0xa0_16;
    if (v11 == 0) {
        return 0;
    }
    v12 = (struct s_141466e70_36 *)v10->f0x98_64;
    v13 = v11;
    v14 = v12;
    do {
        v15 = v13 >> 1;
        v16 = ((char *)((void *)v14)) + (v15 << 4);
        v17 = *(uint32_u *)v16;
        v13 = v17 > 0xcdf20890 ? v15 : ~v15 + v13;
        v14 = (struct s_141466e70_36 *)(v17 < 0xcdf20891 ? (uint64_t)v16 + 16 : (uint64_t)v14);
    } while ((int64_t)v13 > 0);
    if ((uint64_t)v14 == (uint64_t)v12 + ((uint32_t)v11 << 4) || v14->f0x0_32 != 0xcdf20891) {
        v18 = 0;
    } else {
        v19 = (void *)v14->f0x8_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v19, 5))(v19, 0x4385130, v13, v15)   == 0) {
            v18 = 0;
        } else {
            v20 = (void *)sub_141075fb0(v19, ((struct s_140001550_33 *)(local_190)), ((struct s_1400763f0_34 *)(local_140)));
            if (v20 == NULL) {
                v18 = 0;
            } else {
                v21 = (struct s_141466e70_37 *)sub_141075f40(v20);
                if (v21 == NULL) {
                    v18 = 0;
                } else {
                    v18 = sub_141075eb0(v21->f0x8_32, v21->f0xc_32) != 0;
                }
            }
        }
    }
    return v18;
}
