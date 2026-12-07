#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143564310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14326ef00.h"
#include "americas/src/sub_story/game/renderer/renderer_1432b0f40.h"
#include "americas/src/sub_story/game/renderer/renderer_1435631c0.h"
#include "americas/src/sub_story/game/renderer/renderer_143563cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143564310(struct s_143564310_0 *a1, uint64_t a2)
{
    uint32_t v1, v42;
    uint64_t v2, v7, v9, v12, v13, v14, v17, v18, v24, v26, v28, v31, v33, v40;
    float v3, v4;
    v256_t v5;
    uint16_t v6, v10, v15, v21, v22;
    struct s_143564310_35 *v8, *v11, *v16, *v19, *v23, *v27;
    struct s_143564310_41 *v20;
    struct s_143564310_43 *v25;
    struct s_143564310_45 *v29, *v30;
    void *v32, *v34, *v35, *v36, *v37, *v38, *v39, *v41, *v43;
    uint32_t local_228;
    uint16_t local_224;
    uint8_t local_220[6];
    uint8_t local_218[480];

    v1 = (uint32_t)sub_1450d30c0();
    v2 = sub_14327be20();
    *(v256_u *)&local_218[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_218[32] = v256(0, 0, 0, 0);
    v3 = 1.0f / (float)(int64_t)(uint64_t)(v1 - 1);
    *(float_u *)local_218 = v3;
    *(float_u *)&local_218[4] = v3;
    v4 = (float)(int32_t)v2;
    *(uint64_u *)&local_218[8] = 0;
    *(float_u *)&local_218[16] = v4;
    v5 = *(v256_t *)&g_146171fe0;
    *(float_u *)&local_218[20] = 1.0f / v4;
    *(uint64_u *)&local_218[24] = 0;
    *(v256_u *)&local_218[96] = v5;
    *(uint32_u *)&local_218[128] = 0x3f800000;
    *(v256_u *)&local_218[132] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_218[164] = 0;
    *(uint64_u *)&local_218[168] = 0x3f800000;
    *(uint64_u *)&local_218[176] = 0xbf80000000000000;
    *(uint64_u *)&local_218[184] = 0;
    *(uint32_u *)&local_218[192] = 0xbf800000;
    *(uint128_u *)&local_218[196] = 0;
    *(uint128_u *)&local_218[208] = 0;
    *(uint32_u *)&local_218[224] = 0x3f800000;
    *(uint32_u *)&local_218[244] = 0;
    *(uint128_u *)&local_218[228] = 0;
    *(uint64_u *)&local_218[248] = 0x3f800000;
    *(uint64_u *)&local_218[256] = 0x3f80000000000000;
    *(uint128_u *)&local_218[264] = 0;
    *(uint64_u *)&local_218[280] = 0;
    *(uint32_u *)&local_218[288] = 0x3f800000;
    *(uint128_u *)&local_218[292] = 0;
    *(uint32_u *)&local_218[308] = 0;
    *(uint64_u *)&local_218[312] = 0xbf800000;
    *(uint64_u *)&local_218[320] = 0xbf80000000000000;
    *(uint128_u *)&local_218[328] = 0;
    *(uint64_u *)&local_218[344] = 0;
    *(uint32_u *)&local_218[352] = 0x3f800000;
    *(uint128_u *)&local_218[356] = 0;
    *(uint32_u *)&local_218[372] = 0xbf800000;
    *(uint128_u *)&local_218[376] = 0;
    *(uint32_u *)&local_218[392] = 0x3f800000;
    *(uint32_u *)&local_218[412] = 0;
    *(uint128_u *)&local_218[396] = 0;
    *(uint32_u *)&local_218[416] = 0xbf800000;
    *(uint128_u *)&local_218[420] = 0;
    *(uint32_u *)&local_218[436] = 0xbf800000;
    *(uint128_u *)&local_218[440] = 0;
    *(uint32_u *)&local_218[456] = 0xbf800000;
    *(uint128_u *)&local_218[460] = 0;
    *(uint32_u *)&local_218[476] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(uint16_u *)&g_14855a2a8;
    v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if (v6 != 0) {
        v8 = *(ptr_u *)v7;
        v9 = (uint32_t)v6 >> 2;
        sub_144da8e20(v8, v6, sub_144e3d460(v8, v6, local_218, 480));
        *(uint16_u *)((void *)v8 + (v9 << 1) + 0x70c0) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = *(uint16_u *)&g_14855a2cc;
    if (v10 != 0) {
        v11 = *(ptr_u *)v7;
        v12 = (uint32_t)v10 >> 2;
        v13 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148d59c00 + 8) + 40);
        v14 = (uint64_t)v11 + (v12 << 3) + 64;
        if (*(uint64_u *)v14 != v13) {
            *(uint64_u *)v14 = v13;
            v11->f0x20_64 = v11->f0x20_64 | ((uint64_t)1 << ((uint8_t)v10 & 3));
            sub_144d9dcb0(v11, v10, 0);
            *(uint16_u *)((void *)v11 + (v12 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v15 = *(uint16_u *)&g_14855a2d0;
    if (v15 != 0) {
        v16 = *(ptr_u *)v7;
        v17 = (uint32_t)v15 >> 2;
        v18 = (uint64_t)v16 + (v17 << 3) + 64;
        if (*(uint64_u *)v18 != a2) {
            *(uint64_u *)v18 = a2;
            v16->f0x20_64 = v16->f0x20_64 | ((uint64_t)1 << ((uint8_t)v15 & 3));
            sub_144d9dcb0(v16, v15, 0);
            *(uint16_u *)((void *)v16 + (v17 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v19 = *(ptr_u *)v7;
    local_224 = a1->f0x16_16;
    local_228 = a1->f0x12_32;
    v20 = (struct s_143564310_41 *)a1->f0x8_64;
    if (v20 != NULL && (uint16_t)(v20->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v19->f0x121a4_8 = 1;
        v21 = local_224;
        *(uint32_u *)local_220 = local_228;
        *(uint16_u *)&local_220[4] = v21;
        sub_144dbce00(v19, 1, v20, local_220, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v22 = *(uint16_u *)&g_14855a2d8;
    if (v22 != 0) {
        v23 = *(ptr_u *)v7;
        v24 = (uint64_t)v23 + ((uint64_t)((uint32_t)v22 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v24 != (uint64_t)a1) {
            *(ptr_u *)v24 = a1;
            v23->f0x20_64 = v23->f0x20_64 | ((uint64_t)16 << ((uint8_t)v22 & 3));
        }
    }
    v25 = *(ptr_u *)&g_14855a2a0;
    v26 = *(uint8_t *)&g_14855a2e0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v27 = *(ptr_u *)v7;
    v28 = v25->f0xc70_64 + (uint64_t)((*(uint32_u *)(v25->f0xc68_64 + (v26 << 2)) >> 15) & 0x1ff) * 24;
    v27->f0x12298_64 = v28 + 24;
    v29 = *(ptr_u *)(v25->f0xc60_64 + ((uint64_t)*(uint8_t *)(v28 + 29) << 3));
    v30 = (struct s_143564310_45 *)v27->f0x10_64;
    if (v30 != v29) {
        if (v29 == NULL || v30 == NULL) {
            v31 = 0x700002f0ff;
        } else {
            v32 = (void *)v30->f0xe8_64;
            if (v32 == NULL) {
                v33 = 4113;
            } else {
                v34 = (void *)v29->f0xe8_64;
                if (v34 == NULL) {
                    v33 = 4113;
                } else if (*(uint64_u *)v32 != *(uint64_u *)v34) {
                    v33 = 4113;
                } else if (v29->f0x108_8 != v30->f0x108_8) {
                    v33 = 4113;
                } else {
                    v33 = 0;
                }
            }
            v35 = (void *)v30->f0xf0_64;
            if (v35 == NULL) {
                v33 = v33 | 0x2022;
            } else {
                v36 = (void *)v29->f0xf0_64;
                if (v36 == NULL) {
                    v33 = v33 | 0x2022;
                } else if (*(uint64_u *)v35 != *(uint64_u *)v36) {
                    v33 = v33 | 0x2022;
                } else if (v29->f0x109_8 != v30->f0x109_8) {
                    v33 = v33 | 0x2022;
                }
            }
            v37 = (void *)v30->f0xf8_64;
            if (v37 == NULL) {
                v33 = v33 | 0x4044;
            } else {
                v38 = (void *)v29->f0xf8_64;
                if (v38 == NULL) {
                    v33 = v33 | 0x4044;
                } else if (*(uint64_u *)v37 != *(uint64_u *)v38) {
                    v33 = v33 | 0x4044;
                } else if (v29->f0x10a_8 != v30->f0x10a_8) {
                    v33 = v33 | 0x4044;
                }
            }
            v39 = (void *)v30->f0x100_64;
            if (v39 == NULL) {
                v40 = v33 | 0x8088;
                v31 = v40 | 0x20000;
            } else {
                v41 = (void *)v29->f0x100_64;
                if (v41 == NULL) {
                    v33 = v33 | 0x8088;
                } else if (*(uint64_u *)v39 != *(uint64_u *)v41) {
                    v33 = v33 | 0x8088;
                } else if (v29->f0x10b_8 != v30->f0x10b_8) {
                    v33 = v33 | 0x8088;
                }
                v31 = v33 | 0x20000;
            }
        }
        v27->f0x10_64 = (uint64_t)v29;
        v27->f0x20_64 = v27->f0x20_64 | v31;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v27 = *(ptr_u *)v7;
    }
    v27->f0x121a4_8 = 1;
    v42 = (v1 + 7) >> 3;
    sub_140056a20(v27, v42, v42, 1);
    if ((*(uint32_u *)v27->f0x12198_64 & 0xc000000) != 0) {
        return;
    }
    if ((uint8_t)sub_144e88f60(v27) == 0) {
        return;
    }
    v43 = (void *)v27->f0x12198_64;
    while ((*(uint32_u *)v43 & 0xe000000) != 0x2000000) {
        sub_140037a50(v43, 0, 1);
    }
    sub_140056cb0(v27, __noarg, __noarg);
    return;
}
