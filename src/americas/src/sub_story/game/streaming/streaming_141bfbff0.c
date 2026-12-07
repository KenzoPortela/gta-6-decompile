#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bfbff0.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/stats/stats_1404e81d0.h"
#include "americas/src/sub_story/game/task/ai_14172d510.h"
#include "americas/src/sub_story/game/text/text_1418a39a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_1452febe0.h"
#include "americas/src/sub_story/game/network/network_1456ea900.h"
#include "americas/src/sub_story/game/frontend/frontend_1458073f0.h"
#include "americas/src/sub_story/game/physics/physics_145e71620.h"

void sub_141bfbff0(struct s_141bfbff0_0 *a1, struct s_141bfbff0_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v9, v16, v19, v22, v25;
    struct s_14172d510_0 *v6;
    uint64_t v7, v8, v10, v11, v12, v14, v17, v20, v23, v26;
    void *v13, *v15, *v18, *v21, *v24;

    if (a1->f0x418_32 != 0) {
        return;
    }
    VCALL(a1, 16)(a1);
    if (a2 != NULL) {
        v1 = a2->f0x418_32;
        if (v1 != 0) {
            if (a1->f0x418_32 < v1) {
                sub_145e71620((void *)a1 + 1048, v1);
            }
            v2 = a2->f0x428_32;
            if (a1->f0x428_32 < v2) {
                sub_1452febe0((void *)a1 + 1064, v2);
            }
            v3 = a2->f0x438_32;
            if (a1->f0x438_32 < v3) {
                sub_1418a39a0((void *)a1 + 1080, v3);
            }
            v4 = a2->f0x468_32;
            if (a1->f0x468_32 < v4) {
                sub_1458073f0((void *)a1 + 1128, v4);
            }
            v5 = a2->f0x478_32;
            if (a1->f0x478_32 < v5) {
                sub_1456ea900((void *)a1 + 1144, v5);
            }
            v6 = (struct s_14172d510_0 *)a1->f0x488_64;
            if (v6 == NULL) {
                v6 = (struct s_14172d510_0 *)sub_144f97130(32);
                if (v6 != NULL) {
                    sub_141bfc3e0(v6);
                }
                a1->f0x488_64 = (uint64_t)v6;
            }
            v7 = (uint32_t)sub_1404e8550(*(uint16_u *)(a2->f0x488_64 + 10));
            sub_141bfc3f0(v6, v7);
            ((fn_t)*(uint64_u *)(a1->f0x0_64 + 136))(); return;
        }
    }
    if (a1->f0x418_32 <= 63) {
        v8 = sub_144d9c140(16, 9216);
        v9 = a1->f0x41c_32;
        if (v9 != 0) {
            v10 = a1->f0x420_64;
            v11 = ((uint64_t)v9 << 4) + ((uint64_t)v9 << 7);
            v12 = 0;
            do {
                v13 = (void *)(v8 + v12);
                if (v13 != NULL) {
                    memcpy(v13, v10 + v12, 144);
                }
                v12 = v12 + 144;
            } while (v11 != v12);
        }
        v14 = a1->f0x420_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        a1->f0x420_64 = v8;
        a1->f0x418_32 = 64;
    }
    if (a1->f0x428_32 <= 63) {
        v15 = (void *)sub_144d9c140(2, 128);
        v16 = a1->f0x42c_32;
        if (v16 != 0) {
            memcpy(v15, a1->f0x430_64, (uint64_t)v16 << 1);
        }
        v17 = a1->f0x430_64;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
        a1->f0x430_64 = (uint64_t)v15;
        a1->f0x428_32 = 64;
    }
    if (a1->f0x438_32 <= 63) {
        v18 = (void *)sub_144d9c140(16, 1024);
        v19 = a1->f0x43c_32;
        if (v19 != 0) {
            memcpy(v18, a1->f0x440_64, (uint64_t)v19 << 4);
        }
        v20 = a1->f0x440_64;
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
        a1->f0x440_64 = (uint64_t)v18;
        a1->f0x438_32 = 64;
    }
    if (a1->f0x468_32 <= 7) {
        v21 = (void *)sub_144d9c140(8, 128);
        v22 = a1->f0x46c_32;
        if (v22 != 0) {
            memcpy(v21, a1->f0x470_64, (uint64_t)v22 << 4);
        }
        v23 = a1->f0x470_64;
        if (v23 != 0) {
            sub_144d9c130(v23);
        }
        a1->f0x470_64 = (uint64_t)v21;
        a1->f0x468_32 = 8;
    }
    if (a1->f0x478_32 <= 7) {
        v24 = (void *)sub_144d9c140(16, 384);
        v25 = a1->f0x47c_32;
        if (v25 != 0) {
            memcpy(v24, a1->f0x480_64, ((uint64_t)v25 << 4) + ((uint64_t)v25 << 5));
        }
        v26 = a1->f0x480_64;
        if (v26 != 0) {
            sub_144d9c130(v26);
        }
        a1->f0x480_64 = (uint64_t)v24;
        a1->f0x478_32 = 8;
    }
    v6 = (struct s_14172d510_0 *)a1->f0x488_64;
    if (v6 == NULL) {
        v6 = (struct s_14172d510_0 *)sub_144f97130(32);
        if (v6 != NULL) {
            sub_141bfc3e0(v6);
        }
        a1->f0x488_64 = (uint64_t)v6;
    }
    v7 = 8;
    sub_141bfc3f0(v6, v7);
    ((fn_t)*(uint64_u *)(a1->f0x0_64 + 136))(); return;
}

void sub_141bfc3e0(struct s_14172d510_0 *a1)
{
    sub_14172d510(a1); return;
}

void sub_141bfc3f0(struct s_141bfc3f0_0 *a1, uint32_t a2)
{
    uint16_t v1, v4;
    void *v2, *v3, *v5, *v9;
    uint64_t v6, v7, v8;

    if (a1->f0xa_16 < a2) {
        v1 = a1->f0x8_16;
        v2 = (void *)a1->f0x0_64;
        v3 = (void *)sub_144d9c140(16, (int64_t)(int32_t)a2 << 6);
        memcpy(v3, v2, (uint32_t)v1 << 6);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        a1->f0xa_16 = a2;
        a1->f0x0_64 = (uint64_t)v3;
    }
    if (a1->f0x1a_16 >= a2) {
        return;
    }
    v4 = a1->f0x18_16;
    v5 = (void *)a1->f0x10_64;
    v6 = sub_144d9c140(16, (uint64_t)a2 << 4);
    if (v4 != 0) {
        v7 = (uint32_t)v4 << 4;
        v8 = 0;
        for (;;) {
            v9 = (void *)(v6 + v8);
            if (v9 != NULL) {
                *(uint128_t *)v9 = *(uint128_t *)(v5 + v8);
            }
            v8 = v8 + 16;
            if (v7 == v8) break;
        }
    }
    if (v5 != NULL) {
        sub_144d9c130(v5);
    }
    a1->f0x1a_16 = a2;
    a1->f0x10_64 = v6;
    return;
}
