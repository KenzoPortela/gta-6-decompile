#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144860e80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643db0.h"
#include "americas/src/sub_story/game/task/ai_14068ade0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/task/ai_140a60570.h"
#include "americas/src/sub_story/game/scene/scene_140a7c5b0.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/task/ai_140d87a10.h"
#include "americas/src/sub_story/game/script/script_140e12350.h"
#include "americas/src/sub_story/game/peds/peds_140e81040.h"
#include "americas/src/sub_story/game/peds/peds_140e810f0.h"
#include "americas/src/sub_story/game/network/network_141213000.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/streaming/streaming_1415183a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b43c0.h"
#include "americas/src/sub_story/game/animation/animation_1418efec0.h"
#include "americas/src/sub_story/game/text/text_14195b080.h"
#include "americas/src/sub_story/game/script/script_14196d2d0.h"
#include "americas/src/sub_story/game/script/script_14196db90.h"
#include "americas/src/sub_story/game/script/script_141977120.h"
#include "americas/src/sub_story/game/script/script_141977150.h"
#include "americas/src/sub_story/game/peds/peds_141c8b2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ced8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dca600.h"
#include "americas/src/sub_story/game/system/system_141f75570.h"
#include "americas/src/sub_story/game/audio/audio_14245c1f0.h"
#include "americas/src/sub_story/game/audio/audio_142a966d0.h"
#include "americas/src/sub_story/game/script/script_142aaa9e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14454ffe0.h"
#include "americas/src/sub_story/game/system/system_144550290.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1448588e0.h"
#include "americas/src/sub_story/game/scene/scene_144859640.h"
#include "americas/src/sub_story/game/vfx/vfx_14486fd50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"
#include "americas/src/sub_story/game/audio/audio_145bb6960.h"
#include "americas/src/sub_story/game/streaming/streaming_145cab400.h"
#include "americas/src/sub_story/game/script/script_145ec0f60.h"

int32_t sub_144860e80(uint64_t a1, uint32_t a2)
{
    return sub_144860ea0(0xb88f89fb, a2);
}

int32_t sub_144860ea0(uint32_t a1, uint64_t a2)
{
    uint128_t xmm1;
    uint32_t v1, v5;
    struct s_140643db0_16 *v2;
    uint64_t v3, v4;

    v1 = *(uint32_u *)&g_14aa31a7c - *(uint32_u *)&g_14aaf2f78;
    if (v1 < 0x2711) {
        return v1;
    }
    v2 = (struct s_140643db0_16 *)sub_140643db0(*(uint64_u *)&g_14ab5cdf8, (a2 & 0xffffffffffffff00) | 1);
    if (v2 != NULL) {
        if (!(as_f32((uint32_t)xmm1) >= 1.0f)) {
            v3 = *(uint64_u *)&g_14ab7ef38;
            v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v4;
            if (!(as_f32((uint32_t)xmm1) > (float)(int32_t)((uint32_t)v4 & 0x7fffff) * 1.1920929e-7f)) {
                v5 = *(uint32_u *)&g_14aa31a7c;
                *(uint32_u *)&g_14aaf2f78 = v5;
                return v5;
            }
        }
        sub_14245c1f0(v2, a1);
    }
    v5 = *(uint32_u *)&g_14aa31a7c;
    *(uint32_u *)&g_14aaf2f78 = v5;
    return v5;
}

void sub_144860f40(void)
{
    uint64_t v1;
    struct s_14591efb0_0 *v2;

    sub_14196db90(&g_14aa4d770);
    sub_14196db90(&g_14aa4d7d8);
    sub_14196db90(&g_14aa4d840);
    sub_14196db90(&g_14aa4d8a8);
    sub_14196db90(&g_14aa4d910);
    sub_14196db90(&g_14aa4d978);
    sub_14196db90(&g_14aa4d9e0);
    sub_14196db90(&g_14aa4da48);
    sub_14196db90(&g_14aa4dab0);
    sub_14196db90(&g_14aa4db18);
    sub_14196db90(&g_14aa4db80);
    sub_14196db90(&g_14aa4dbe8);
    sub_14196db90(&g_14aa4dc50);
    sub_14196db90(&g_14aa4dcb8);
    sub_14196db90(&g_14aa4dd20);
    sub_14196db90(&g_14aa4dd88);
    sub_14196db90(&g_14aa4ddf0);
    sub_14196db90(&g_14aa4de58);
    sub_14196db90(&g_14aa4dec0);
    sub_14196db90(&g_14aa4df28);
    sub_14196db90(&g_14aa4df90);
    sub_14196db90(&g_14aa4dff8);
    sub_14196db90(&g_14aa4e060);
    sub_14196db90(&g_14aa4e0c8);
    sub_14196db90(&g_14aa4e130);
    sub_14196db90(&g_14aa4e198);
    sub_14196db90(&g_14aa4e200);
    sub_14196db90(&g_14aa4e268);
    sub_14196db90(&g_14aa4e2d0);
    sub_14196db90(&g_14aa4e338);
    sub_14196db90(&g_14aa4e3a0);
    sub_14196db90(&g_14aa4e408);
    sub_14196db90(&g_14aa4e470);
    sub_14196db90(&g_14aa4e4d8);
    sub_14196db90(&g_14aa4e540);
    sub_14196db90(&g_14aa4e5a8);
    sub_14196db90(&g_14aa4e610);
    sub_14196db90(&g_14aa4e678);
    sub_14196db90(&g_14aa4e6e0);
    sub_14196db90(&g_14aa4e748);
    v1 = 0;
    do {
        sub_14196db90((void *)&g_14aa4e820 + v1);
        v1 = v1 + 160;
    } while (v1 != 0x3e80);
    sub_14196db90(&g_14aa526a0);
    sub_14196db90(&g_14aa526e8);
    sub_14196db90(&g_14aa52730);
    sub_14196db90(&g_14aa52778);
    sub_14196db90(&g_14aa52808);
    sub_14196db90(&g_14aa52888);
    sub_14196db90(&g_14aa52908);
    sub_14196db90(&g_14aa52988);
    sub_14196db90(&g_14aa52a08);
    sub_14196db90(&g_14aa52a88);
    sub_14196db90(&g_14aa52b08);
    sub_14196db90(&g_14aa52b88);
    sub_14196db90(&g_14aa52c08);
    sub_14196db90(&g_14aa52c88);
    sub_14196db90(&g_14aa52d08);
    sub_14196db90(&g_14aa52d88);
    sub_14196db90(&g_14aa52e08);
    sub_14196db90(&g_14aa52e88);
    sub_14196db90(&g_14aa52f08);
    sub_14196db90(&g_14aa52f88);
    sub_14196db90(&g_14aa53008);
    sub_14196db90(&g_14aa53088);
    sub_14196db90(&g_14aa53108);
    sub_14196db90(&g_14aa53188);
    sub_14196db90(&g_14aa53208);
    sub_14196db90(&g_14aa53288);
    sub_14196db90(&g_14aa53308);
    sub_14196db90(&g_14aa53388);
    sub_14196db90(&g_14aa53408);
    sub_14196db90(&g_14aa53488);
    sub_14196db90(&g_14aa53508);
    sub_14196db90(&g_14aa53588);
    sub_14196db90(&g_14aa53608);
    sub_14196db90(&g_14aa53688);
    sub_14196db90(&g_14aa53708);
    sub_14196db90(&g_14aa53788);
    sub_14196db90(&g_14aa53888);
    sub_14196db90(&g_14aa538e8);
    sub_14196db90(&g_14aa53948);
    sub_14196db90(&g_14aa539a8);
    sub_14196db90(&g_14aa53a08);
    sub_14196db90(&g_14aa53a68);
    sub_14196db90(&g_14aa53ac8);
    sub_14196db90(&g_14aa53b28);
    sub_14196db90(&g_14aa53b88);
    sub_14196db90(&g_14aa53be8);
    sub_14196db90(&g_14aa53c48);
    sub_14196db90(&g_14aa53ca8);
    sub_14196db90(&g_14aa53d08);
    sub_14196db90(&g_14aa53d68);
    sub_14196db90(&g_14aa53dc8);
    sub_14196db90(&g_14aa53e28);
    sub_14196db90(&g_14aa53e88);
    sub_14196db90(&g_14aa53ee8);
    sub_14196db90(&g_14aa53f48);
    sub_14196db90(&g_14aa53fa8);
    sub_14196db90(&g_14aa54008);
    sub_14196db90(&g_14aa54068);
    sub_14196db90(&g_14aa540c8);
    sub_14196db90(&g_14aa54128);
    sub_14196db90(&g_14aa54188);
    sub_14196db90(&g_14aa541e8);
    sub_14196db90(&g_14aa54248);
    sub_14196db90(&g_14aa542a8);
    sub_14196db90(&g_14aa54308);
    sub_14196db90(&g_14aa54368);
    sub_14196db90(&g_14aa543c8);
    sub_14196db90(&g_14aa54428);
    sub_14196db90(&g_14aa54488);
    sub_14196db90(&g_14aa544e0);
    sub_14196db90(&g_14aa54538);
    sub_14196db90(&g_14aa54590);
    sub_14196db90(&g_14aa545e8);
    sub_14196db90(&g_14aa54640);
    sub_14196db90(&g_14aa54698);
    sub_14196db90(&g_14aa546f0);
    sub_14196db90(&g_14aa54748);
    sub_14196db90(&g_14aa547a0);
    sub_14196db90(&g_14aa547f8);
    sub_14196db90(&g_14aa54850);
    sub_14196db90(&g_14aa548a8);
    sub_14196db90(&g_14aa54900);
    sub_14196db90(&g_14aa54958);
    sub_14196db90(&g_14aa549b0);
    sub_14196db90(&g_14aa54a08);
    sub_14196db90(&g_14aa54a60);
    sub_14196db90(&g_14aa54ab8);
    sub_14196db90(&g_14aa54b10);
    sub_14196db90(&g_14aa54b68);
    sub_14196db90(&g_14aa54bc0);
    sub_14196db90(&g_14aa54c18);
    sub_14196db90(&g_14aa54c70);
    sub_14196db90(&g_14aa54cc8);
    sub_14196db90(&g_14aa54d20);
    sub_14196db90(&g_14aa54d78);
    sub_14196db90(&g_14aa54dd0);
    sub_14196db90(&g_14aa54e28);
    sub_14196db90(&g_14aa54e80);
    sub_14196db90(&g_14aa54ed8);
    sub_14196db90(&g_14aa54f30);
    sub_14196db90(&g_14aa54f88);
    sub_14196db90(&g_14aa54fe0);
    sub_14196db90(&g_14aa55038);
    sub_14196db90(&g_14aa55090);
    sub_14196db90(&g_14aa550e8);
    sub_14196db90(&g_14aa55140);
    sub_14196db90(&g_14aa55198);
    sub_14196db90(&g_14aa551f0);
    v2 = *(ptr_u *)&g_149e70c30;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_14591efb0(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 56);
    }
    *(uint64_u *)&g_149e70c30 = 0;
    return;
}

int32_t sub_1448616b0(void *a1, struct s_142aaa9e0_1 *a2)
{
    uint128_t v1;
    struct s_140a60be0_0 *v2;
    uint64_t v3, v12, v18, v20, v25, v27, v30;
    struct s_1448619c0_0 *v4;
    struct s_140e810f0_0 *v5;
    struct s_140e12630_0 *v6;
    uint8_t v7, v14;
    int32_t v8, v9, v10, v13, v15, v17, v24;
    int32_t v11;
    void *v16, *v19, *v23, *v26, *v29;
    struct s_1448616b0_32 *v21, *v22;
    struct s_1448616b0_33 *v28;
    uint64_t local_218;
    uint8_t local_208[228];
    uint8_t local_e8[176];

    v1 = *(uint128_t *)a1;
    if (v1 == 0) {
        return 0xffffffff;
    }
    *(uint64_u *)local_208 = v1;
    *(uint64_u *)&local_208[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 == 0) {
        return 0xffffffff;
    }
    v2 = (struct s_140a60be0_0 *)sub_14526e340(local_208);
    if (v2 == NULL) {
        return 0xffffffff;
    }
    v3 = sub_141977150(0);
    if ((int32_t)v3 < 0) {
        return 0xffffffff;
    }
    v4 = (struct s_1448619c0_0 *)sub_141977120((uint32_t)v3);
    if (v4 == NULL) {
        return 0xffffffff;
    }
    v5 = (struct s_140e810f0_0 *)sub_140a60af0(v2, 0);
    if (v5 == NULL) {
        return 0xffffffff;
    }
    sub_1407d1e30(local_208);
    sub_142aaa9e0(local_208, a2);
    sub_140438820(&local_218);
    sub_1403da4b0(v5, &local_218, local_208);
    v6 = (struct s_140e12630_0 *)sub_1451dc190(local_218);
    v7 = 1;
    if (v6 != NULL) {
        if (__builtin_expect(!!((uint32_t)sub_1403da470(v6) != 2), 1)) {
            v8 = *(uint32_u *)&g_14aaf2f68;
            v9 = v8 + 1;
            *(uint32_u *)&g_14aaf2f68 = v9;
            v10 = *(uint32_u *)&g_14aaf2f58;
            if (v10 == 0) {
                v11 = (uint32_t)sub_1400f6200(10);
                *(uint32_u *)&g_14aaf2f58 = v11;
                *(uint64_u *)&g_14aaf2f50 = sub_144f97130(v11 > -1 ? (uint64_t)(uint32_t)v11 << 3 : 0xffffffffffffffff);
                if (v11 != 0) {
                    v12 = 0;
                    do {
                        *(uint64_u *)(*(uint64_u *)&g_14aaf2f50 + (v12 << 3)) = 0;
                        v12 = v12 + 1;
                    } while ((uint32_t)v11 != v12);
                }
                *(uint8_t *)&g_14aaf2f67 = 1;
                v13 = v11;
                v14 = 0;
            } else {
                v13 = v10;
                v14 = *(uint8_t *)&g_14aaf2f67 == 0;
            }
            v15 = *(uint32_u *)&g_14aaf2f60 + 1;
            *(uint32_u *)&g_14aaf2f60 = v15;
            if (v15 != v13 || v14 != 0) {
                v16 = *(ptr_u *)&g_14aaf2f50;
            } else {
                v17 = (uint32_t)sub_1400f6200(v13);
                v18 = (uint64_t)v17 << 3;
                v16 = (void *)sub_144f97130((int32_t)v17 > -1 ? v18 : 0xffffffffffffffff);
                memset(v16, 0, v18);
                v19 = *(ptr_u *)&g_14aaf2f50;
                if (v13 != 0) {
                    v20 = 0;
                    do {
                        v21 = *(ptr_u *)(v19 + (v20 << 3));
                        while (v21 != NULL) {
                            v22 = (struct s_1448616b0_32 *)v21->f0x20_64;
                            v23 = v16 + ((uint64_t)(v21->f0x0_32 % v17) << 3);
                            v21->f0x20_64 = *(uint64_u *)v23;
                            *(ptr_u *)v23 = v21;
                            v21 = v22;
                        }
                        v20 = v20 + 1;
                    } while (v20 != v13);
                }
                *(uint32_u *)&g_14aaf2f58 = v17;
                if (v19 == NULL) {
                    v24 = v17;
                } else {
                    sub_144d9c130(v19);
                    v24 = *(uint32_u *)&g_14aaf2f58;
                }
                *(ptr_u *)&g_14aaf2f50 = v16;
                v13 = v24;
            }
            v25 = (uint64_t)(v8 % v13) << 3;
            v26 = v16 + v25;
            v27 = *(uint64_u *)v26;
            v28 = (struct s_1448616b0_33 *)sub_144f97130(40);
            if (v28 != NULL) {
                v28->f0x0_32 = v8;
                sub_144861c20((void *)v28 + 8);
                v28->f0x20_64 = v27;
            }
            *(ptr_u *)v26 = v28;
            v29 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14aaf2f50 + v25) + 8);
            sub_1448619a0(v29, &local_218, v8);
            sub_1448619c0(v4, v29);
            v7 = 0;
            v5 = (struct s_140e810f0_0 *)(uint64_t)v8;
        }
    }
    sub_14068ade0(&local_218);
    sub_1403c9020(local_e8);
    if (*(uint16_u *)&local_208[226] != 0) {
        v30 = *(uint64_u *)&local_208[216];
        if (v30 != 0) {
            sub_144d9c130(v30);
        }
    }
    if (v7 == 0) {
        return (uint64_t)v5;
    }
    return 0xffffffff;
}

void sub_1448619a0(struct s_1448619a0_0 *a1, struct s_14195b690_1 *a2, uint32_t a3)
{
    sub_14195b690(a1, a2);
    a1->f0x10_32 = a3;
    return;
}

void sub_1448619c0(struct s_1448619c0_0 *a1, struct s_144861b60_0 *a2)
{
    uint16_t v1, v10;
    void *v2, *v4, *v6, *v7, *v9, *v11;
    uint64_t v3, v5, v8, v12;

    v1 = a1->f0x180_16;
    v2 = (void *)a1->f0x178_64;
    if (v1 != a1->f0x182_16) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = (uint64_t)v1 << 2;
        v4 = (void *)sub_144d9c140(4, v5 + 64);
        if (v1 != 0) {
            v6 = v4;
            v7 = v2;
            v8 = v5;
            do {
                if (v6 != NULL) {
                    sub_144861b70(v6, v7);
                }
                v6 = v6 + 4;
                v7 = v7 + 4;
                v8 = v8 - 4;
            } while (v8 != 0);
        }
        v9 = v4 + v5;
        if (v4 != NULL) {
            sub_141213130(v9);
        }
        sub_141213130(v9 + 4);
        sub_141213130(v9 + 8);
        sub_141213130(v9 + 12);
        sub_141213130(v9 + 16);
        sub_141213130(v9 + 20);
        sub_141213130(v9 + 24);
        sub_141213130(v9 + 28);
        sub_141213130(v9 + 32);
        sub_141213130(v9 + 36);
        sub_141213130(v9 + 40);
        sub_141213130(v9 + 44);
        sub_141213130(v9 + 48);
        sub_141213130(v9 + 52);
        sub_141213130(v9 + 56);
        sub_141213130(v9 + 60);
        v10 = a1->f0x182_16;
        if (v10 != 0) {
            v11 = v2;
            v12 = (uint32_t)v10 << 2;
            do {
                sub_1448593e0(v11);
                v11 = v11 + 4;
                v12 = v12 - 4;
            } while (v12 != 0);
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        a1->f0x182_16 = v1 + 16;
        a1->f0x178_64 = (uint64_t)v4;
        v3 = a1->f0x180_16;
    }
    a1->f0x180_16 = v3 + 1;
    sub_144861b60(a2, v4 + ((uint64_t)(uint16_t)v3 << 2)); return;
}

void sub_144861b60(struct s_144861b60_0 *a1, void *a2)
{
    a1->f0x14_32 = a1->f0x14_32 + 1;
    *(uint32_u *)a2 = a1->f0x10_32;
    return;
}

void sub_144861b70(void *a1, void *a2)
{
    *(uint32_u *)a1 = 0xffffffff;
    sub_144861b80(a1, a2); return;
}

void *sub_144861b80(void *a1, void *a2)
{
    if (a1 != a2) {
        sub_144861ba0(a1, *(uint32_u *)a2);
    }
    return a1;
}

void sub_144861ba0(void *a1, uint32_t a2)
{
    if (*(uint32_u *)a1 != -1) {
        sub_1448593f0(a1);
    }
    *(uint32_u *)a1 = a2;
    sub_144861bd0(a1); return;
}

void sub_144861bd0(void *a1)
{
    uint32_t v1, v2;
    struct s_144861bd0_32 *v3;

    v1 = *(uint32_u *)&g_14aaf2f58;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)a1;
    v3 = *(ptr_u *)(*(uint64_u *)&g_14aaf2f50 + ((uint64_t)(v2 % v1) << 3));
    for (; v3 != NULL; v3 = v3->f0x20_64) {
        if (v2 == v3->f0x0_32) {
            sub_144861b60((void *)v3 + 8, a1); return;
        }
    }
    return;
}

struct s_144861c20_0 *sub_144861c20(struct s_144861c20_0 *a1)
{
    sub_140438820(a1);
    a1->f0x10_64 = 0xffffffff;
    return a1;
}

int32_t sub_144861c40(uint32_t a1)
{
    uint32_t v1, v4;
    struct s_144861c40_32 *v2;
    struct s_140e81040_0 *v3;

    v1 = *(uint32_u *)&g_14aaf2f58;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return 0;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_14aaf2f50 + ((uint64_t)(a1 % v1) << 3));
    for (;;) {
        if (v2 == NULL) {
            return 0;
        }
        if (v2->f0x0_32 != a1) goto continue_144861c6d;
        v3 = (struct s_140e81040_0 *)sub_1451dc190(v2->f0x8_64);
        if (v3 == NULL) break;
        v4 = (uint32_t)sub_140e81040(v3) - 75;
        if (v4 > 4) {
            return 0;
        }
        return *(uint32_u *)(g_1466e58e8 + ((uint64_t)v4 << 2));
    continue_144861c6d:
        v2 = (struct s_144861c40_32 *)v2->f0x20_64;
    }
    return 0;
}

void sub_144861cb0(uint32_t a1)
{
    uint32_t v1;
    struct s_144861cb0_32 *v2;
    struct s_140d87a10_0 *v3;

    v1 = *(uint32_u *)&g_14aaf2f58;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_14aaf2f50 + ((uint64_t)(a1 % v1) << 3));
    for (;;) {
        if (v2 == NULL) break;
        if (v2->f0x0_32 != a1) goto continue_144861cdb;
        v3 = (struct s_140d87a10_0 *)sub_1451dc190(v2->f0x8_64);
        if (v3 == NULL) break;
        sub_140d87a10(v3, 0); return;
    continue_144861cdb:
        v2 = (struct s_144861cb0_32 *)v2->f0x20_64;
    }
    return;
}

uint64_t sub_144861d10(uint32_t a1)
{
    uint32_t v1;
    struct s_144861d10_32 *v2;

    v1 = *(uint32_u *)&g_14aaf2f58;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_14aaf2f50 + ((uint64_t)(a1 % v1) << 3));
    for (; v2 != NULL; v2 = v2->f0x20_64) {
        if (v2->f0x0_32 == a1) {
            return sub_145ec0f60(v2->f0x8_64, v2->f0x10_32);
        }
    }
    return 0;
}

int32_t sub_144861d50(uint32_t a1)
{
    uint32_t v1;
    struct s_144861d50_32 *v2;

    v1 = *(uint32_u *)&g_14aaf2f58;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_14aaf2f50 + ((uint64_t)(a1 % v1) << 3));
    for (; v2 != NULL; v2 = v2->f0x20_64) {
        if (v2->f0x0_32 == a1) {
            return sub_140ad9f20((void *)v2 + 8);
        }
    }
    return 0;
}

void *sub_144861d90(uint32_t a1)
{
    uint32_t v1;
    struct s_144861d90_32 *v2;

    v1 = *(uint32_u *)&g_14aaf2f58;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_14aaf2f50 + ((uint64_t)(a1 % v1) << 3));
    if (v2 == NULL) {
        return NULL;
    }
    while (v2->f0x0_32 != a1) {
        v2 = (struct s_144861d90_32 *)v2->f0x20_64;
        if (v2 == NULL) {
            return NULL;
        }
    }
    return (void *)v2 + 8;
}

void sub_144861dd0(struct s_144861dd0_0 *a1)
{
    void *v1;
    struct s_144861dd0_32 *v2;
    uint64_t v3;
    uint8_t local_10[12];

    if (a1 == NULL) {
        return;
    }
    if (((uint32_t)a1->f0xfa_8 | 4) != 5) {
        return;
    }
    v1 = (void *)sub_14506c3d0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144861dd0_32 *)sub_144550290(v1);
    *(ptr_u *)local_10 = (void *)&g_1466e5690;
    *(uint32_u *)&local_10[8] = 0;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0xc_32;
    }
    sub_142a96d40(&g_14aaec2e8, v3, local_10);
    return;
}

void sub_144861e40(uint32_t a1, uint8_t a2, uint32_t a3)
{
    int32_t v1;
    uint64_t v2, v3, v5, v8, v9, v10, v11, v14, v18, v26, v28, v29;
    int16_t v4, v25;
    void *v6, *v7, *v27, *v30;
    uint32_t v12, v13, v16, v17, v19;
    v256_t v15, v20, v21, v22;
    uint128_t v23, v24;

    v1 = (uint32_t)sub_141977150(0);
    if (__builtin_expect(!!(v1 < 0), 0)) {
        return;
    }
    v2 = (uint64_t)(uint32_t)v1 * 464;
    v3 = v2 + (uint64_t)g_14aaec3e0;
    v4 = *(uint16_u *)v3;
    if (__builtin_expect(!!(v4 != 0), 1)) {
        v5 = v2 + (uint64_t)g_14aaec3d8;
        v6 = *(ptr_u *)v5;
        v7 = v6;
        v8 = 0;
        v9 = 1;
        v10 = (uint32_t)v4 << 2;
        for (;;) {
            if (*(uint32_u *)v7 == a1) break;
            if (v10 == 4) goto L_b7;
            v7 = v7 + 4;
            v8 = v8 + 1;
            v9 = v9 + 1;
            v10 = v10 - 4;
        }
        v11 = (uint64_t)v7 - (uint64_t)v6;
        if ((uint32_t)(~v11 >> 2) != 0) {
            if (__builtin_expect(!!((uint8_t)((uint8_t)sub_14486fd50(a1) != 0) == a2), 1)) {
                return;
            }
            sub_145bb6960(a1, (uint8_t)a3, *(uint32_u *)(g_14aaec3e8 + v2));
            v12 = (uint32_t)*(uint16_u *)v3 - 1;
            if ((int32_t)v12 > (uint16_t)(v11 >> 2)) {
                v13 = (uint32_t)(v11 >> 2) + 1;
                v14 = *(uint64_u *)v5;
                v15 = zext256_32(~(uint32_t)v8 + (v13 <= v12 ? v12 : v13));
                v16 = ((uint32_t)(v9 > v12 ? v9 : (uint64_t)v12) - (uint32_t)v8 + 7) & 0xfffffff8;
                v17 = 0;
                do {
                    v19 = v17 + 8;
                    v18 = (uint16_t)v8;
                    v8 = v8 + 8;
                    v20 = zext256_32(v17);
                    v21 = or256(v_shuffle32x8(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0), v256(0x700000006, 0x500000004, 0x300000002, 0x100000000));
                    v22 = v_eq32x8(v21, v_umin32x8(v21, v_shuffle32x8(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0)));
                    __unknown("unlifted vpmaskmovd mem=read",   v14,   v18,   trunc128_256(v22),   extract128_256(v22, 128),   &v23,   &v24);
                    __unknown("unlifted vpmaskmovd mem=rw",   v14,   v18,   trunc128_256(v22),   v24,   extract128_256(v22, 128),   v23);
                    v17 = v19;
                } while (v16 != v17);
            }
            *(uint16_u *)v3 = v12;
        }
    }
L_b7:
    if (__builtin_expect(!!((uint8_t)sub_141ced8e0(a1, a2, (uint8_t)a3, *(uint32_u *)(g_14aaec3e8 + v2)) == 0), 1)) {
        return;
    }
    v25 = *(uint16_u *)v3;
    v26 = v2 + (uint64_t)g_14aaec3d8;
    v27 = *(ptr_u *)v26;
    v28 = v2 + (uint64_t)g_14aaec3e2;
    if (v25 != *(uint16_u *)v28) {
        v29 = v25;
        v30 = v27;
    } else {
        v30 = (void *)sub_144d9c140(4, ((uint64_t)v25 << 2) + 64);
        if (v25 != 0) {
            memcpy(v30, v27, (uint32_t)v25 << 2);
        }
        if (v27 != NULL) {
            sub_144d9c130(v27);
        }
        *(uint16_u *)v28 = v25 + 16;
        *(ptr_u *)v26 = v30;
        v29 = *(uint16_u *)v3;
    }
    *(uint16_u *)v3 = v29 + 1;
    *(uint32_u *)(v30 + ((uint64_t)(uint16_t)v29 << 2)) = a1;
    return;
}

void sub_144862020(struct class_146629a40 *a1, uint32_t a2)
{
    int32_t v1, v12;
    struct s_14454ffe0_0 *v2;
    uint64_t v3, v4, v6, v9, v10, v11, v13;
    uint16_t v5;
    void *v7, *v8;

    v1 = (uint32_t)sub_1419774c0(&g_14aaec160, a2);
    if (((a1 == NULL) | (v1 < 0)) != 0) {
        return;
    }
    v2 = (struct s_14454ffe0_0 *)a1->vt->vf45__purecall(a1);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_14454ffe0(v2, a2) == 0) {
        return;
    }
    v3 = (uint64_t)(uint32_t)v1 * 464;
    v4 = v3 + (uint64_t)g_14aaec3f8;
    v5 = *(uint16_u *)v4;
    if (v5 == 0) {
        return;
    }
    v6 = v3 + (uint64_t)g_14aaec3f0;
    v7 = *(ptr_u *)v6;
    v8 = v7;
    v9 = 0;
    v10 = (uint64_t)v5 << 3;
    while (*(uint64_u *)v8 != (uint64_t)a1) {
        if (v10 == 8) {
            return;
        }
        v8 = v8 + 8;
        v9 = v9 + 1;
        v10 = v10 - 8;
    }
    v11 = (uint64_t)v8 - (uint64_t)v7;
    if (__builtin_expect(!!((uint32_t)(~v11 >> 3) == 0), 1)) {
        return;
    }
    v12 = (uint32_t)v5 - 1;
    if (v12 > (int32_t)(((uint32_t)v11 >> 3) & 0xffff)) {
        do {
            v13 = *(uint64_u *)v6 + (v9 << 3);
            *(uint64_u *)v13 = *(uint64_u *)(v13 + 8);
            v9 = v9 + 1;
        } while (v9 < (uint16_t)v12);
    }
    *(uint16_u *)v4 = v12;
    return;
}

int8_t sub_144862110(void)
{
    uint8_t v1;

    v1 = 1;
    if ((*(uint32_u *)&g_14aaec370 != 0 && *(uint32_u *)&g_14aaec478 != 0) || (*(uint32_u *)&g_14aaec540 != 0 && *(uint32_u *)&g_14aaec648 != 0) || (*(uint32_u *)&g_14aaec710 != 0 && *(uint32_u *)&g_14aaec818 != 0) || (*(uint32_u *)&g_14aaec8e0 != 0 && *(uint32_u *)&g_14aaec9e8 != 0) || (*(uint32_u *)&g_14aaecab0 != 0 && *(uint32_u *)&g_14aaecbb8 != 0) || (*(uint32_u *)&g_14aaecc80 != 0 && *(uint32_u *)&g_14aaecd88 != 0) || (*(uint32_u *)&g_14aaece50 != 0 && *(uint32_u *)&g_14aaecf58 != 0) || (*(uint32_u *)&g_14aaed020 != 0 && *(uint32_u *)&g_14aaed128 != 0)) {
        return v1;
    }
    if ((*(uint32_u *)&g_14aaed1f0 == 0 || *(uint32_u *)&g_14aaed2f8 == 0) && (*(uint32_u *)&g_14aaed3c0 == 0 || *(uint32_u *)&g_14aaed4c8 == 0) && (*(uint32_u *)&g_14aaed590 == 0 || *(uint32_u *)&g_14aaed698 == 0) && (*(uint32_u *)&g_14aaed760 == 0 || *(uint32_u *)&g_14aaed868 == 0) && (*(uint32_u *)&g_14aaed930 == 0 || *(uint32_u *)&g_14aaeda38 == 0) && (*(uint32_u *)&g_14aaedb00 == 0 || *(uint32_u *)&g_14aaedc08 == 0) && (*(uint32_u *)&g_14aaedcd0 == 0 || *(uint32_u *)&g_14aaeddd8 == 0) && (*(uint32_u *)&g_14aaedea0 == 0 || *(uint32_u *)&g_14aaedfa8 == 0) && (*(uint32_u *)&g_14aaee070 == 0 || *(uint32_u *)&g_14aaee178 == 0) && (*(uint32_u *)&g_14aaee240 == 0 || *(uint32_u *)&g_14aaee348 == 0) && (*(uint32_u *)&g_14aaee410 == 0 || *(uint32_u *)&g_14aaee518 == 0) && (*(uint32_u *)&g_14aaee5e0 == 0 || *(uint32_u *)&g_14aaee6e8 == 0) && (*(uint32_u *)&g_14aaee7b0 == 0 || *(uint32_u *)&g_14aaee8b8 == 0) && (*(uint32_u *)&g_14aaee980 == 0 || *(uint32_u *)&g_14aaeea88 == 0) && (*(uint32_u *)&g_14aaeeb50 == 0 || *(uint32_u *)&g_14aaeec58 == 0) && (*(uint32_u *)&g_14aaeed20 == 0 || *(uint32_u *)&g_14aaeee28 == 0) && (*(uint32_u *)&g_14aaeeef0 == 0 || *(uint32_u *)&g_14aaeeff8 == 0) && (*(uint32_u *)&g_14aaef0c0 == 0 || *(uint32_u *)&g_14aaef1c8 == 0) && (*(uint32_u *)&g_14aaef290 == 0 || *(uint32_u *)&g_14aaef398 == 0) && (*(uint32_u *)&g_14aaef460 == 0 || *(uint32_u *)&g_14aaef568 == 0) && (*(uint32_u *)&g_14aaef630 == 0 || *(uint32_u *)&g_14aaef738 == 0) && (*(uint32_u *)&g_14aaef800 == 0 || *(uint32_u *)&g_14aaef908 == 0) && (*(uint32_u *)&g_14aaef9d0 == 0 || *(uint32_u *)&g_14aaefad8 == 0)) {
        v1 = (*(uint32_u *)&g_14aaefca8 != 0) & (*(uint32_u *)&g_14aaefba0 != 0);
    }
    return v1;
}

void sub_1448623c0(uint8_t a1, uint8_t a2, uint8_t a3)
{
    uint32_t v1;

    v1 = (uint32_t)sub_141977150(0);
    sub_144859aa0(&g_14aaec160, a1, a2, a3, v1);
    return;
}

void sub_144862400(uint32_t a1)
{
    *(uint32_u *)&g_14aaf3d1c = a1;
    return;
}

void sub_144862410(uint32_t a1, uint64_t a2, void *a3)
{
    struct s_145cab400_0 *v1;
    uint64_t local_30;
    uint128_t local_28;

    local_30 = a2;
    if (*(uint32_u *)&g_14aaf3d1c != a1) {
        return;
    }
    if ((uint8_t)sub_141f75570(&g_14aaf3d20, &local_30) != 0) {
        v1 = (struct s_145cab400_0 *)&g_14aaf3d20;
    } else if ((uint8_t)sub_141f75570(&g_14aaf3da0, &local_30) != 0) {
        v1 = (struct s_145cab400_0 *)&g_14aaf3da0;
    } else if ((uint8_t)sub_141f75570(&g_14aaf3e20, &local_30) != 0) {
        v1 = (struct s_145cab400_0 *)&g_14aaf3e20;
    } else {
        if ((uint8_t)sub_141f75570(&g_14aaf3ea0, &local_30) == 0) {
            return;
        }
        v1 = (struct s_145cab400_0 *)&g_14aaf3ea0;
    }
    local_28 = *(uint128_t *)a3;
    sub_145cab400(v1, a2, &local_28);
    return;
}

void sub_1448624b0(uint64_t a1, uint32_t a2)
{
    sub_144860ea0(0x428e734b, a2); return;
}
