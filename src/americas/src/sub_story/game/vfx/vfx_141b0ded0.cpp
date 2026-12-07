#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0ded0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/streaming/streaming_140100f40.h"
#include "americas/src/sub_story/game/renderer/renderer_1401614a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/network/network_1406af070.h"
#include "americas/src/sub_story/game/system/system_140b1b050.h"
#include "americas/src/sub_story/game/task/ai_14198c8a0.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0e410.h"
#include "americas/src/sub_story/game/task/ai_14223c3b0.h"
#include "americas/src/sub_story/game/control/control_1422d4c90.h"
#include "americas/src/sub_story/game/control/control_1422db5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1427510e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/vfx/vfx_1436dcb90.h"
#include "americas/src/sub_story/game/network/network_1436ddf40.h"
#include "americas/src/sub_story/game/task/ai_144f2a980.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vfx/vfx_145ea7110.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"

void class_1464a6520::vf76()
{
    struct s_141b0e410_0 *v1;
    uint32_t v2, v14, v17, v19, v24, v27;
    uint8_t v3, v5, v9;
    uint16_t v4, v6, v10;
    struct s_141b0ded0_33 *v7;
    uint64_t v8, v12, v13, v15, v16, v20, v21;
    struct s_141b0ded0_34 *v11;
    uint128_t v18;
    struct s_1450cb0e0_0 *v22;
    struct s_141b0ded0_40 *v23;
    struct s_1450cb0e0_0 *v25;
    struct s_141b0ded0_41 *v26;
    uint8_t local_264[4];
    uint64_t local_260;
    uint64_t local_258;
    uint32_t local_250;
    uint8_t local_24c[4];
    uint8_t local_248[20];
    uint8_t local_228[40];
    uint64_t local_1b8;
    uint8_t local_140[40];
    uint8_t local_118[16];
    uint64_t local_c8;

    v1 = (struct s_141b0e410_0 *)this->f0x1f0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = this->f0x24_32;
    if (v2 == 0x1a3d21d8 || v2 == 0xe7298c29) {
        sub_140b1b050(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140b1b050_1 *)(local_228)), 0xc294bf44);
        v3 = *(uint8_t *)&local_228[2];
        v4 = *(uint16_u *)local_228;
        if (((v4 != 0) & (v3 != 0)) == 1) {
            *(uint16_u *)local_24c = v4;
            *(uint8_t *)&local_24c[2] = v3;
            *(uint8_t *)&local_24c[3] = 0;
            sub_141b0e410(v1, ((struct s_140143bb0_42 *)(local_24c)));
        }
    }
    if ((uint8_t)sub_144f2a980(((struct s_1401afbd0_36 *)(v1))) != 0 && this->f0x78_32 != 1 && (this->f0xbec_8 & 8) != 0) {
        v5 = *(uint8_t *)&g_14ab7a442;
        v6 = *(uint16_u *)&g_14ab7a440;
        if (((v6 != 0) & (v5 != 0)) == 1) {
            *(uint16_u *)local_228 = v6;
            *(uint8_t *)&local_228[2] = v5;
            *(uint8_t *)&local_228[3] = 0;
            sub_14198c8a0(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140143bb0_42 *)(local_228)), 0);
        }
    }
    v7 = (struct s_141b0ded0_33 *)this->f0xa28_64;
    if (v7 == NULL) {
        return;
    }
    if (v7->f0xb8_16 != 0) {
        v8 = 0;
        do {
            sub_140b1b050(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140b1b050_1 *)(local_228)), *(uint32_u *)(v7->f0xb0_64 + (v8 << 2)));
            v9 = *(uint8_t *)&local_228[2];
            if (v9 == 0) goto continue_b11;
            v10 = *(uint16_u *)local_228;
            if (v10 != 0) {
                *(uint16_u *)local_264 = v10;
                *(uint8_t *)&local_264[2] = v9;
                *(uint8_t *)&local_264[3] = 0;
                sub_141b0e410(v1, ((struct s_140143bb0_42 *)(local_264)));
            }
        continue_b11:
            v8 = v8 + 1;
        } while (v8 < v7->f0xb8_16);
    }
    if ((v7->f0x94_8 & 2) == 0) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf43)(this)   != 0) {
        return;
    }
    v11 = (struct s_141b0ded0_34 *)sub_144fa45a0(((struct class_1464de9c0 *)(this)));
    if (v11 == NULL) {
        return;
    }
    v12 = sub_1406af070(v11->f0x9c_32, 0);
    v13 = (uint32_t)v12;
    if ((uint8_t)((struct class_14619ce68 *)(*(uint64_u *)&g_149e25800))->sub_1436dcb90((uint32_t)v12) == 0) {
        v14 = this->f0x80_32;
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_248)), 0, 0);
        *(uint32_u *)&local_248[16] = 0;
        if (v14 != 1) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v15 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            v16 = *(uint64_u *)v15;
            if (v16 == 0) {
                local_258 = 0;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v16 = *(uint64_u *)v15;
            }
            if (v16 == 0) {
                local_260 = 0;
            }
            sub_145ea7110(((struct s_145ea7110_0 *)(local_118)), ((struct s_1404e9720_34 *)(((char *)((void *)this)) + 48)), 1000, 3.0f, ((uint64_t)(&local_260)), ((uint64_t)(&local_258)));
            sub_1436e07d0(((struct s_1436e07d0_0 *)(local_228)), ((struct s_14223c1b0_1 *)(local_248)), ((struct s_1436e07d0_2 *)(local_118)), v13);
            *(uint8_t *)&local_228[4] = *(uint8_t *)&local_228[4] | 8;
        } else {
            sub_142ff4f50(&local_250, v11, 0, this->f0x988_32);
            *(uint128_t *)local_118 = 0;
            sub_1427510e0(v11->f0x9c_32, local_118);
            v17 = local_250;
            sub_1401bd1f0(((struct s_140008d40_0 *)(local_228)), 0, 0);
            *(uint32_u *)&local_228[16] = 0;
            sub_1422db5b0(((struct s_1422db5b0_0 *)(local_228)), v17, ((struct s_14034f550_32 *)(local_118)));
            sub_1403c9020(((struct s_140008d40_0 *)(local_248)));
            v18 = *(uint128_t *)local_228;
            *(uint128_t *)local_228 = 0;
            v19 = *(uint32_u *)&local_228[16];
            *(uint128_t *)local_248 = v18;
            *(uint32_u *)&local_248[16] = v19;
            sub_1403c9020(((struct s_140008d40_0 *)(local_228)));
            sub_140161950(((struct s_14007c4d0_32 *)(local_118)));
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v20 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            v21 = *(uint64_u *)v20;
            if (v21 == 0) {
                local_258 = 0;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v21 = *(uint64_u *)v20;
            }
            if (v21 == 0) {
                local_260 = 0;
            }
            sub_145ea7110(((struct s_145ea7110_0 *)(local_118)), ((struct s_1404e9720_34 *)(((char *)((void *)this)) + 48)), 1000, 3.0f, ((uint64_t)(&local_260)), ((uint64_t)(&local_258)));
            sub_1436e07d0(((struct s_1436e07d0_0 *)(local_228)), ((struct s_14223c1b0_1 *)(local_248)), ((struct s_1436e07d0_2 *)(local_118)), v13);
        }
        ((struct class_14619ce68 *)(*(uint64_u *)&g_149e25800))->sub_14223c3b0(((struct s_14223c3b0_1 *)(local_228)));
        sub_1403c9020(((struct s_140008d40_0 *)(local_140)));
        v22 = (struct s_1450cb0e0_0 *)local_1b8;
        if (v22 != NULL) {
            sub_1450cb0e0(v22, &local_1b8);
        }
        local_1b8 = 0;
        v23 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_228[32]));
        if (v23 != NULL) {
            v24 = atomic_add32((uint64_t)&v23->f0x8_32, 0xffffffff);
            if (v24 == 1) {
                VCALL(v23, 3)(v23, 1);
            }
        }
        v25 = (struct s_1450cb0e0_0 *)local_c8;
        if (v25 != NULL) {
            sub_1450cb0e0(v25, &local_c8);
        }
        local_c8 = 0;
        v26 = ((struct s_140004ce0_1 *)(*(ptr_u *)local_118));
        if (v26 != NULL) {
            v27 = atomic_add32((uint64_t)&v26->f0x8_32, 0xffffffff);
            if (v27 == 1) {
                VCALL(v26, 3)(v26, 1);
            }
        }
        sub_1403c9020(((struct s_140008d40_0 *)(local_248)));
    }
    if ((uint32_t)v12 != 0) {
        sub_1422d60e0(((struct s_1405050c0_0 *)(v1)), (uint32_t)v12);
        sub_140508870(v1, 18, 0);
    }
    return;
}
