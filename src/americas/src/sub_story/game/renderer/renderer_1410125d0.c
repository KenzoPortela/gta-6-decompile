#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1410125d0.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/network_1406fdbf0.h"
#include "americas/src/sub_story/game/camera/camera_140808870.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9e810.h"
#include "americas/src/sub_story/game/system/system_141cf43e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428df390.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"

void sub_1410125d0(struct s_1410125f0_0 *a1, struct s_1410125f0_1 *a2)
{
    sub_1410125f0(a1, a2, *(uint64_u *)(*(uint64_u *)&g_147b95810 + 8), *(uint64_u *)&g_147b95818); return;
}

void sub_1410125f0(struct s_1410125f0_0 *a1, struct s_1410125f0_1 *a2, struct s_1410125f0_2 *a3, struct s_1410125f0_3 *a4)
{
    struct s_1410125f0_32 *v1;
    uint16_t v2, v3;
    struct s_1406fe260_3 *v4;
    struct s_1406fe260_3 *v5;
    v256_t v6;
    struct s_1410125f0_33 *v7;
    uint64_t v8, v9, v11, v12, v15, v17, v24, v27;
    struct s_1410125f0_34 *v10;
    struct s_1410125f0_35 *v13, *v14;
    void *v16, *v18, *v19, *v20, *v21, *v22, *v23, *v25, *v28;
    uint32_t v26;
    uint8_t local_140[6];
    uint8_t local_138[80];
    uint8_t local_e8[176];

    if (a4 == NULL || a1 == NULL) {
        return;
    }
    if (*(uint8_t *)&g_147b94380 == 0) {
        return;
    }
    v1 = (struct s_1410125f0_32 *)a2->f0xf0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x38_16;
    if (*(uint32_u *)&g_147b95820 != v2) {
        return;
    }
    v3 = v1->f0x3a_16;
    if (*(uint32_u *)&g_147b95824 != v3) {
        return;
    }
    if (*(uint32_u *)&g_147b95828 != a3->f0x38_16) {
        return;
    }
    if (*(uint32_u *)&g_147b9582c != a3->f0x3a_16) {
        return;
    }
    v4 = (struct s_1406fe260_3 *)a2->f0x100_64;
    v5 = (struct s_1406fe260_3 *)a2->f0x108_64;
    *(uint64_u *)&local_138[8] = 0;
    *(uint64_u *)&local_e8[168] = ((uint64_t)v3 << 32) | v2;
    *(uint64_u *)&local_e8[160] = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_zext16to32x4((uint64_t)insert128((uint128_t)v2, v3, 16, 16))));
    *(uint64_u *)local_138 = a2->f0xe4_64;
    memcpy(local_e8, a2, 160);
    v6 = *(v256_u *)((void *)a2 + 192);
    *(v256_u *)&local_138[16] = *(v256_u *)((void *)a2 + 160);
    *(v256_u *)&local_138[48] = v6;
    sub_140a9eb60(&g_147b94310, a1, 0xcf4e9150, local_138, 256);
    sub_1406fe260(&g_147b94310, a1, 0x978fd5dd, v1);
    sub_1406fe260(&g_147b94310, a1, 0xe8676fc2, v4);
    sub_1406fe260(&g_147b94310, a1, 0x8c7dcc95, v5);
    v7 = (struct s_1410125f0_33 *)a4->f0x8_64;
    if ((uint16_t)((uint32_t)v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        *(uint16_u *)&local_140[4] = a4->f0x16_16;
        *(uint32_u *)local_140 = a4->f0x12_32;
        a1->f0x121a4_8 = 1;
        sub_144dbce00(a1, 1, v7, local_140, 261);
    }
    v8 = sub_1428e25c0(&g_147b94310, 0x65e2ff90);
    if ((uint16_t)v8 != 0) {
        v9 = (uint64_t)a1 + ((uint64_t)((uint32_t)(uint16_t)v8 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v9 != (uint64_t)a4) {
            *(ptr_u *)v9 = a4;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v8 & 3));
        }
    }
    v10 = *(ptr_u *)&g_147b94308;
    v11 = sub_141cf43e0(&g_147b94310, 0xe2433728);
    v12 = v10->f0xc70_64 + (uint64_t)((*(uint32_u *)(v10->f0xc68_64 + ((uint64_t)(uint8_t)v11 << 2)) >> 15) & 0x1ff) * 24;
    a1->f0x12298_64 = v12;
    v13 = *(ptr_u *)(v10->f0xc60_64 + ((uint64_t)*(uint8_t *)(v12 + 5) << 3));
    v14 = (struct s_1410125f0_35 *)a1->f0x10_64;
    if (v14 != v13) {
        if (v13 == NULL || v14 == NULL) {
            v15 = 0x700002f0ff;
        } else {
            v16 = (void *)v14->f0xe8_64;
            if (v16 == NULL) {
                v17 = 4113;
            } else {
                v18 = (void *)v13->f0xe8_64;
                if (v18 == NULL) {
                    v17 = 4113;
                } else if (*(uint64_u *)v16 != *(uint64_u *)v18) {
                    v17 = 4113;
                } else if (v13->f0x108_8 != v14->f0x108_8) {
                    v17 = 4113;
                } else {
                    v17 = 0;
                }
            }
            v19 = (void *)v14->f0xf0_64;
            if (v19 == NULL) {
                v17 = v17 | 0x2022;
            } else {
                v20 = (void *)v13->f0xf0_64;
                if (v20 == NULL) {
                    v17 = v17 | 0x2022;
                } else if (*(uint64_u *)v19 != *(uint64_u *)v20) {
                    v17 = v17 | 0x2022;
                } else if (v13->f0x109_8 != v14->f0x109_8) {
                    v17 = v17 | 0x2022;
                }
            }
            v21 = (void *)v14->f0xf8_64;
            if (v21 == NULL) {
                v17 = v17 | 0x4044;
            } else {
                v22 = (void *)v13->f0xf8_64;
                if (v22 == NULL) {
                    v17 = v17 | 0x4044;
                } else if (*(uint64_u *)v21 != *(uint64_u *)v22) {
                    v17 = v17 | 0x4044;
                } else if (v13->f0x10a_8 != v14->f0x10a_8) {
                    v17 = v17 | 0x4044;
                }
            }
            v23 = (void *)v14->f0x100_64;
            if (v23 == NULL) {
                v24 = v17 | 0x8088;
                v15 = v24 | 0x20000;
            } else {
                v25 = (void *)v13->f0x100_64;
                if (v25 == NULL) {
                    v17 = v17 | 0x8088;
                } else if (*(uint64_u *)v23 != *(uint64_u *)v25) {
                    v17 = v17 | 0x8088;
                } else if (v13->f0x10b_8 != v14->f0x10b_8) {
                    v17 = v17 | 0x8088;
                }
                v15 = v17 | 0x20000;
            }
        }
        a1->f0x10_64 = (uint64_t)v13;
        a1->f0x20_64 = a1->f0x20_64 | v15;
    }
    v26 = *(uint32_u *)&g_147b95828;
    v27 = *(uint32_u *)&g_147b9582c;
    a1->f0x121a4_8 = 1;
    sub_140056a20(a1, v26, v27, 1);
    if ((*(uint32_u *)a1->f0x12198_64 & 0xc000000) != 0) {
        return;
    }
    if ((uint8_t)sub_144e88f60(a1) == 0) {
        return;
    }
    v28 = (void *)a1->f0x12198_64;
    while ((*(uint32_u *)v28 & 0xe000000) != 0x2000000) {
        sub_140037a50(v28, 0, 1);
    }
    sub_140056cb0(a1, __noarg, __noarg);
    return;
}
