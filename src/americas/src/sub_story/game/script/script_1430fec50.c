#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1430fec50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/scene/scene_1400725c0.h"
#include "americas/src/sub_story/game/network/network_1400919e0.h"
#include "americas/src/sub_story/game/network/network_140091ad0.h"
#include "americas/src/sub_story/game/script/script_1400c6bb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/scene/scene_1401c0190.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140456270.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a0820.h"
#include "americas/src/sub_story/game/network/network_14054efb0.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/vfx/vfx_1409ea8b0.h"
#include "americas/src/sub_story/game/camera/camera_140f5ec40.h"
#include "americas/src/sub_story/game/renderer/renderer_141408280.h"
#include "americas/src/sub_story/game/network/network_142094bc0.h"
#include "americas/src/sub_story/game/script/script_1430fec30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/scene/scene_145082fa0.h"
#include "americas/src/sub_story/game/weapons/weapons_14515da00.h"
#include "americas/src/sub_story/game/scene/scene_1452aeef0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"
#include "americas/src/sub_story/game/physics/physics_1455b9790.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_1430fec50(struct s_1430fec50_0 *a1)
{
    struct s_1407e7cc0_0 *v1;
    int32_t v2;
    uint64_t v3;
    struct s_1430fec50_32 *v4;
    uint32_t v5, v7, v9, v11, v13;
    struct s_1430fec50_33 *v6;
    struct s_1430fec50_34 *v8;
    struct s_1430fec50_35 *v10;
    void *v12;
    uint8_t local_2088[72];
    uint32_t local_2040;
    uint32_t local_203c;
    uint128_t local_2038;
    uint8_t local_2028[8192];

    __chkstk();
    if ((a1->f0x12_8 & 2) != 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14a9ec940;
    local_203c = 2;
    local_2040 = 2;
    local_2038 = *(uint128_t *)((void *)a1 + 1424);
    v2 = (uint32_t)sub_1453e2820(v1, &local_2038, 15.0f, local_2028, 1024, &local_203c, &local_2040, 0);
    if (v2 < 1) {
        return 0;
    }
    v3 = 0;
    do {
        v4 = (struct s_1430fec50_32 *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_2088 + (v3 << 3) + 96) - 1780));
        v5 = v4->f0x9c_32;
        v6 = (struct s_1430fec50_33 *)sub_140f5f150(v5);
        if (v6 == NULL) {
            v7 = v5;
        } else {
            if ((uint8_t)sub_1400c6bb0(v6->f0x10_64) != 0) {
                sub_140091ad0(a1);
                goto continue_b9;
            }
            v7 = v4->f0x9c_32;
        }
        v8 = (struct s_1430fec50_34 *)sub_144eb34d0(v7);
        if (v8 == NULL || v8->f0x98_32 != a1->f0x648_32) goto continue_b9;
        v9 = a1->f0x644_32;
        if (v8->f0x108_32 != v9) {
            sub_142094bc0(v8, v9);
        }
        v10 = *(ptr_u *)&g_14abbe8c8;
        v11 = (uint32_t)(((uint64_t)v4 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        a1->f0x4_32 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
        a1->f0x30_32 = *(uint32_u *)(v4->f0x20_64 + 92);
        a1->f0x40_32 = v4->f0xf8_16;
        sub_1430fee10(a1, v4);
        v12 = (void *)a1 + 736;
        sub_141408280((void *)a1 + 1144, v4);
        sub_140456270(v12, (void *)a1 + 328);
        v13 = ((uint64_t)v12 & 0xffffffffffffff00) | 1;
        sub_1430fec30(a1, 1, 1);
        sub_1409ea8b0(a1, 0xffffffff, 150, 1);
        sub_1455b9790(a1->f0x644_32);
        sub_14054efb0(v4);
        return v13;
    continue_b9:
        v3 = v3 + 1;
    } while ((uint32_t)v2 != v3);
    return 0;
}

void sub_1430fee10(struct s_1430fee10_0 *a1, struct s_1430fee10_1 *a2)
{
    struct s_1430fee10_32 *v1;
    void *v2;
    uint32_t v3, v5;
    uint64_t v4, v6;
    struct s_1430fee10_34 *v7;
    struct s_1430fee10_35 *v8;

    v1 = (struct s_1430fee10_32 *)sub_144f855e0(a2->f0x9c_32);
    v2 = (void *)a1 + 328;
    sub_1452aeef0(v2, *(uint32_u *)(a2->f0x20_64 + 92));
    a1->f0x1c8_32 = (v1->f0x24_32 << 16) | v1->f0x20_16;
    a1->f0x1cc_32 = v1->f0x28_32;
    a1->f0x250_64 = 0xffffffffffffffff;
    v3 = a1->f0x2d8_32 - a1->f0x2cc_32;
    a1->f0x2d8_32 = v3;
    a1->f0x2cc_32 = 0;
    v4 = a1->f0x2d0_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
        v5 = a1->f0x2d8_32;
    } else {
        v5 = v3;
    }
    a1->f0x2d0_64 = 0;
    a1->f0x2c8_32 = 0;
    if ((~a1->f0x2b4_32 & 0x3fffff) != 0) {
        v5 = v5 - 1;
    }
    a1->f0x2b4_32 = 0x3fffff;
    a1->f0x2d8_32 = v5 - a1->f0x2bc_32;
    a1->f0x2bc_32 = 0;
    v6 = a1->f0x2c0_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x2c0_64 = 0;
    a1->f0x2b8_32 = 0;
    sub_1430fefa0(a2, v2, 1);
    v7 = (struct s_1430fee10_34 *)sub_14515da00(a2->f0x30_8, a2->f0x9c_32);
    if (v7 == NULL || v7->f0x30_8 != 2) {
        return;
    }
    v8 = (struct s_1430fee10_35 *)sub_144f855e0(v7->f0x9c_32);
    sub_1404a0820(v2, *(uint32_u *)(v7->f0x20_64 + 92));
    a1->f0x250_32 = v8->f0x24_32;
    sub_1430fefa0(v7, v2, 0); return;
}

void sub_1430fefa0(struct s_1430fefa0_0 *a1, struct s_1430fefa0_1 *a2, uint8_t a3)
{
    uint32_t v1, v3, v6, v8, v9, v12, v13, v16, v17, v18, v24, v25, v28, v29, v33;
    uint64_t v2, v10, v14, v19, v26, v31;
    struct s_1430fefa0_32 *v4;
    struct s_1430fefa0_33 *v5;
    uint16_t v7;
    void *v11, *v15, *v20, *v22, *v23, *v27, *v30, *v32;
    uint128_t v21;

    v1 = (uint32_t)sub_145082fa0(a1->f0x9c_32);
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)((uint32_t)(a3 ^ 1) << 4) | 0x120;
    v3 = 0;
    do {
        v4 = (struct s_1430fefa0_32 *)sub_1401c0190(a1->f0x9c_32, v3);
        if (v4 == NULL) goto continue_b19;
        v5 = (struct s_1430fefa0_33 *)sub_144f855e0(v4->f0x9c_32);
        v6 = v5->f0x24_32;
        v7 = v5->f0x20_16;
        v8 = *(uint32_u *)(v4->f0x20_64 + 92);
        a2->f0x190_32 = a2->f0x190_32 + 1;
        if (a3 == 0) {
            v9 = a2->f0x184_32;
            if (v9 != a2->f0x180_32) {
                v10 = v9;
                v11 = (void *)a2->f0x188_64;
            } else {
                v12 = (v9 < 2 ? 1 : v9 >> 1) + v9;
                v11 = (void *)sub_144d9c140(4, ((uint64_t)v12 << 3) + ((uint64_t)v12 << 4));
                v13 = a2->f0x184_32;
                if (v13 != 0) {
                    memcpy(v11, a2->f0x188_64, ((uint64_t)v13 << 3) + ((uint64_t)v13 << 4));
                }
                v14 = a2->f0x188_64;
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
                a2->f0x188_64 = (uint64_t)v11;
                a2->f0x180_32 = v12;
                v10 = a2->f0x184_32;
            }
            v15 = (void *)a2 + 388;
        } else {
            v16 = a2->f0x174_32;
            if (v16 != a2->f0x170_32) {
                v10 = v16;
                v15 = (void *)a2 + 372;
                v11 = (void *)a2->f0x178_64;
            } else {
                v17 = (v16 < 2 ? 1 : v16 >> 1) + v16;
                v11 = (void *)sub_144d9c140(4, ((uint64_t)v17 << 3) + ((uint64_t)v17 << 4));
                v18 = a2->f0x174_32;
                if (v18 != 0) {
                    memcpy(v11, a2->f0x178_64, ((uint64_t)v18 << 3) + ((uint64_t)v18 << 4));
                }
                v19 = a2->f0x178_64;
                if (v19 != 0) {
                    sub_144d9c130(v19);
                }
                a2->f0x178_64 = (uint64_t)v11;
                a2->f0x170_32 = v17;
                v10 = a2->f0x174_32;
                v15 = (void *)a2 + 372;
            }
        }
        *(uint32_u *)v15 = v10 + 1;
        v20 = v11 + (uint64_t)(uint32_t)v10 * 24;
        *(uint32_u *)v20 = v8;
        *(uint32_u *)(v20 + 4) = v7 | (v6 << 16);
        v21 = v5->f0x20_64;
        v22 = (void *)a2 + v2;
        v23 = v22 + 4;
        v24 = *(uint32_u *)v23;
        v25 = *(uint32_u *)(v4->f0x20_64 + 92);
        if (v24 != *(uint32_u *)v22) {
            v26 = v24;
            v27 = *(ptr_u *)(v22 + 8);
        } else {
            v28 = (v24 < 2 ? 1 : v24 >> 1) + v24;
            v27 = (void *)sub_144d9c140(4, ((uint64_t)v28 << 2) + ((uint64_t)v28 << 4));
            v29 = *(uint32_u *)v23;
            if (v29 != 0) {
                memcpy(v27, *(uint64_u *)(v22 + 8), ((uint64_t)v29 << 2) + ((uint64_t)v29 << 4));
            }
            v30 = v22 + 8;
            v31 = *(uint64_u *)v30;
            if (v31 != 0) {
                sub_144d9c130(v31);
            }
            *(ptr_u *)v30 = v27;
            *(uint32_u *)v22 = v28;
            v26 = *(uint32_u *)v23;
        }
        *(uint32_u *)v23 = v26 + 1;
        v32 = v27 + (uint64_t)(uint32_t)v26 * 20;
        *(uint32_u *)v32 = v25;
        *(uint64_u *)(v32 + 4) = v_shuffle32x4(v21, v21, 1, 0, 6, 7);
        *(uint32_u *)(v32 + 12) = 0xffffffff;
        *(uint32_u *)(v32 + 16) = v3;
    continue_b19:
        v33 = v3 + 1;
        v3 = v33;
    } while (v1 != v3);
    return;
}
