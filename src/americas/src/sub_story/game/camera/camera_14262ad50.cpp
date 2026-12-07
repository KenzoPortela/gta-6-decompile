#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14262ad50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/stats/stats_14003abe0.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/stats/stats_140333c90.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/peds/peds_1408dd3e0.h"
#include "americas/src/sub_story/game/peds/peds_140ca4d70.h"
#include "americas/src/sub_story/game/renderer/renderer_140cab0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cad230.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113f620.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/stats/stats_1414855c0.h"
#include "americas/src/sub_story/game/network/network_1419bce10.h"
#include "americas/src/sub_story/game/peds/peds_141baf210.h"
#include "americas/src/sub_story/game/peds/peds_141c1b400.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f91c70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f91ca0.h"
#include "americas/src/sub_story/game/network/network_142263e20.h"
#include "americas/src/sub_story/game/camera/camera_142629550.h"
#include "americas/src/sub_story/game/network/network_143ebf590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cce80.h"
#include "americas/src/sub_story/game/renderer/renderer_1456fba00.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

uint64_t sub_14262ad50(void)
{
    uint64_t v1;
    struct s_14262ad50_32 *v2, *v3;

    sub_14262bd00();
    v1 = *(uint64_u *)&g_1476b9598;
    if (v1 == 0) {
        return v1;
    }
    v2 = ((struct s_14262ad50_32 *)(*(ptr_u *)&g_1476b9588));
    do {
        if (v2 != NULL) {
            v3 = (struct s_14262ad50_32 *)v2->f0xc0_64;
            *(ptr_u *)&g_1476b9588 = v3;
            v2->f0xc0_64 = 0;
            v1 = v1 - 1;
            *(uint64_u *)(v3 == NULL ? (uint64_t)&g_1476b9590 : (uint64_t)v3 + 200) = 0;
            *(uint64_u *)&g_1476b9598 = v1;
            v2 = v3;
        }
    } while (v1 != 0);
    return v1;
}

uint64_t sub_14262adc0(void)
{
    uint64_t v1;
    struct s_14262adc0_32 *v2, *v3;

    sub_14262bb40();
    v1 = *(uint64_u *)&g_1476bab08;
    if (v1 == 0) {
        return v1;
    }
    v2 = ((struct s_14262adc0_32 *)(*(ptr_u *)&g_1476baaf8));
    do {
        if (v2 != NULL) {
            v3 = (struct s_14262adc0_32 *)v2->f0x110_64;
            *(ptr_u *)&g_1476baaf8 = v3;
            v2->f0x110_64 = 0;
            v1 = v1 - 1;
            *(uint64_u *)(v3 == NULL ? (uint64_t)&g_1476bab00 : (uint64_t)v3 + 280) = 0;
            *(uint64_u *)&g_1476bab08 = v1;
            v2 = v3;
        }
    } while (v1 != 0);
    return v1;
}

uint64_t sub_14262ae30(void)
{
    uint64_t v1;
    struct s_14262ae30_32 *v2, *v3;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1476bbe40)));
    if (__builtin_expect(!!(*(uint8_t *)&g_1476bca28 == 1), 0)) {
        sub_1456fba00(1);
        *(uint64_u *)&g_1476bbe60 = 0;
        *(uint8_t *)&g_1476bca28 = 0;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1476bbe40)));
    v1 = *(uint64_u *)&g_1476bbe78;
    if (v1 == 0) {
        return v1;
    }
    v2 = ((struct s_14262ae30_32 *)(*(ptr_u *)&g_1476bbe68));
    do {
        if (v2 != NULL) {
            v3 = (struct s_14262ae30_32 *)v2->f0x98_64;
            *(ptr_u *)&g_1476bbe68 = v3;
            v2->f0x98_64 = 0;
            v1 = v1 - 1;
            *(uint64_u *)(v3 == NULL ? (uint64_t)&g_1476bbe70 : (uint64_t)v3 + 160) = 0;
            *(uint64_u *)&g_1476bbe78 = v1;
            v2 = v3;
        }
    } while (v1 != 0);
    return v1;
}

void sub_14262aee0(void)
{
    struct s_14262aee0_32 *v1, *v2;
    bool v3;
    struct s_14262aee0_33 *v4;
    struct s_14262aee0_36 *v5;
    struct s_14262aee0_37 *v6;
    struct s_14262aee0_34 *v7;

    v1 = ((struct s_14262aee0_32 *)(*(ptr_u *)&g_1476bca50));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14262aee0_32 *)atomic_cas64((uint64_t)&g_1476bca50, (uint64_t)v1, 0);
    v3 = v1 == v2;
    if (__builtin_expect(!!((uint64_t)v1 != (v3 ? (uint64_t)v1 : (uint64_t)v2)), 1)) {
        return;
    }
    v4 = (struct s_14262aee0_33 *)v1->f0x18_64;
    while (v4 != NULL) {
        if (v4->f0x8_64 == (uint64_t)&g_1476bca30 && v4->f0x18_64 != (uint64_t)&g_1476bca30) {
            v4->f0x8_64 = *(uint64_u *)&g_1476bca40;
            v4->f0x28_8 = v4->f0x28_8 & 0xfe;
        }
        v4 = (struct s_14262aee0_33 *)v4->f0x0_64;
    }
    if (__builtin_expect(!!(v1->f0x0_64 == (uint64_t)&g_1476bca30), 0)) {
        v1->f0x0_64 = *(uint64_u *)&g_1476bca40;
        *(uint64_u *)&g_1476bca40 = 0;
        v5 = (struct s_14262aee0_36 *)v1->f0x0_64;
        if (v5 == NULL) {
            v1->f0x8_64 = 0;
        } else {
            v5->f0x18_64 = 0;
        }
    } else if (v1->f0x8_64 == (uint64_t)&g_1476bca30) {
        *(uint64_u *)&g_1476bca48 = 0;
        v1->f0x8_64 = *(uint64_u *)&g_1476bca48;
        v6 = (struct s_14262aee0_37 *)v1->f0x8_64;
        if (v6 != NULL) {
            v6->f0x10_64 = 0;
        }
    } else {
        v7 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_1476bca40));
        *(ptr_u *)(*(uint64_u *)&g_1476bca48 + 16) = v7;
        v7->f0x18_64 = *(uint64_u *)&g_1476bca48;
        *(uint128_u *)&g_1476bca40 = 0;
    }
    v1->f0x10_64 = v1->f0x10_64 - 1;
    return;
}

uint64_t sub_14262afd0(void)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;

    v1 = *(uint32_u *)&g_1476bcb00;
    if (v1 == 0) {
        v2 = v1;
        *(uint64_u *)&g_1476bcb00 = 64;
        return v2;
    }
    v2 = (uint64_t)v1 * 912;
    v3 = 0;
    do {
        v4 = v3 + (uint64_t)g_1476bcb10;
        if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
            *(uint8_t *)v4 = 128;
        }
        v5 = v3 + (uint64_t)g_1476bcb11;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
        }
        v6 = v3 + (uint64_t)g_1476bcb12;
        if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
            *(uint8_t *)v6 = 128;
        }
        v7 = v3 + (uint64_t)g_1476bcb13;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
        }
        v8 = v3 + (uint64_t)g_1476bcb14;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
        }
        v9 = v3 + (uint64_t)g_1476bcb15;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            *(uint8_t *)v9 = 128;
        }
        v10 = v3 + (uint64_t)g_1476bcb16;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
        }
        v11 = v3 + (uint64_t)g_1476bcb17;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
        }
        v12 = v3 + (uint64_t)g_1476bcb18;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            *(uint8_t *)v12 = 128;
        }
        v13 = v3 + (uint64_t)g_1476bcb19;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
        }
        v14 = v3 + (uint64_t)g_1476bcb1a;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
        }
        v15 = v3 + (uint64_t)g_1476bcb1b;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
        }
        v16 = v3 + (uint64_t)g_1476bcb1c;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
        }
        v17 = v3 + (uint64_t)g_1476bcb1d;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = v3 + (uint64_t)g_1476bcb1e;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = v3 + (uint64_t)g_1476bcb1f;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v3 = v3 + 912;
    } while (v2 != v3);
    *(uint64_u *)&g_1476bcb00 = 64;
    return v2;
}

uint64_t sub_14262b0e0(void)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;

    v1 = *(uint32_u *)&g_1476caf10;
    if (v1 == 0) {
        v2 = v1;
        *(uint64_u *)&g_1476caf10 = 4;
        return v2;
    }
    v2 = (uint64_t)v1 * 4368;
    v3 = 0;
    do {
        v4 = v3 + (uint64_t)g_1476caf20;
        if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
            *(uint8_t *)v4 = 128;
        }
        v5 = v3 + (uint64_t)g_1476caf21;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
        }
        v6 = v3 + (uint64_t)g_1476caf22;
        if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
            *(uint8_t *)v6 = 128;
        }
        v7 = v3 + (uint64_t)g_1476caf23;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
        }
        v8 = v3 + (uint64_t)g_1476caf24;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
        }
        v9 = v3 + (uint64_t)g_1476caf25;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            *(uint8_t *)v9 = 128;
        }
        v10 = v3 + (uint64_t)g_1476caf26;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
        }
        v11 = v3 + (uint64_t)g_1476caf27;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
        }
        v12 = v3 + (uint64_t)g_1476caf28;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            *(uint8_t *)v12 = 128;
        }
        v13 = v3 + (uint64_t)g_1476caf29;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
        }
        v14 = v3 + (uint64_t)g_1476caf2a;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
        }
        v15 = v3 + (uint64_t)g_1476caf2b;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
        }
        v16 = v3 + (uint64_t)g_1476caf2c;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
        }
        v17 = v3 + (uint64_t)g_1476caf2d;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = v3 + (uint64_t)g_1476caf2e;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = v3 + (uint64_t)g_1476caf2f;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v3 = v3 + 4368;
    } while (v2 != v3);
    *(uint64_u *)&g_1476caf10 = 4;
    return v2;
}

uint64_t sub_14262b1f0(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1476cf380))->dtor();
}

void sub_14262b200(void)
{
    *(uint64_u *)&g_1476cf460 = 6;
    return;
}

uint64_t sub_14262b210(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1476cf4c8))->dtor();
}

uint64_t sub_14262b220(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1476cf500))->dtor();
}

uint64_t sub_14262b230(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1476cf538))->dtor();
}

uint64_t sub_14262b240(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1476cf8d8))->dtor();
}

uint64_t sub_14262b250(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1476cf9c8))->dtor();
}

uint64_t sub_14262b260(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1476cfa00))->dtor();
}

uint64_t sub_14262b270(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1476cfa38))->dtor();
}

uint64_t sub_14262b280(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1476cfa70))->dtor();
}

uint64_t sub_14262b290(void)
{
    return ((struct class_1465b5ac0 *)((struct class_1465b5ac0 *)&g_1476cfaf0))->dtor();
}

uint64_t sub_14262b2a0(void)
{
    return ((struct class_1465b5ac0 *)((struct class_1465b5ac0 *)&g_1476cfd40))->dtor();
}

void sub_14262b2b0(void)
{
    if (*(uint32_u *)&g_1476cff94 != 0) {
        *(uint32_u *)&g_1476cff94 = 0;
    }
    *(uint64_u *)&g_1476cff98 = 0;
    *(uint32_u *)&g_1476cff90 = 64;
    return;
}

uint64_t sub_14262b2e0(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1476d01a8))->dtor();
}

uint64_t sub_14262b2f0(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1476d01e0))->dtor();
}

uint64_t sub_14262b300(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1476d0218))->dtor();
}

uint64_t sub_14262b310(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1476cf958))->dtor();
}

uint64_t sub_14262b320(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1476cf990))->dtor();
}

uint64_t sub_14262b330(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1476d0250))->dtor();
}

void sub_14262b340(void)
{
    *(uint64_u *)&g_1476d02d0 = 4;
    return;
}

uint64_t sub_14262b350(void)
{
    uint32_t v1, v3;
    uint64_t v2, v6, v12, v17;
    struct s_14262b350_32 *v4, *v5;
    struct s_14262b350_33 *v7, *v8, *v9;
    bool v10, v15;
    struct s_14262b350_34 *v11;
    struct s_14262b350_39 *v13, *v14;
    struct s_14262b350_40 *v16;

    v1 = *(uint32_u *)&g_1476d0388;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_14262b350_32 *)(*(ptr_u *)(*(uint64_u *)&g_1476d0380 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_14262b350_32 *)v4->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 16);
                v4 = v5;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_1476d0388;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = *(uint64_u *)&g_1476d0380;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_1476d0380 = 0;
    *(uint32_u *)&g_1476d0390 = 0;
    *(uint32_u *)&g_1476d0388 = 0;
    v7 = ((struct s_14262b350_33 *)(*(ptr_u *)&g_1476d0378));
    if (v7 == NULL) {
        v8 = NULL;
    } else {
        v9 = (struct s_14262b350_33 *)atomic_cas64((uint64_t)&g_1476d0378, (uint64_t)v7, 0);
        v10 = v7 == v9;
        v8 = v10 ? v7 : v9;
        if (v7 == v8) {
            v11 = (struct s_14262b350_34 *)v7->f0x18_64;
            while (v11 != NULL) {
                v12 = v11->f0x8_64;
                if (v12 == (uint64_t)&g_1476d0358 && v12 != v11->f0x18_64) {
                    v11->f0x8_64 = *(uint64_u *)&g_1476d0368;
                    v11->f0x28_8 = v11->f0x28_8 & 0xfe;
                }
                v11 = (struct s_14262b350_34 *)v11->f0x0_64;
            }
            if (__builtin_expect(!!(v7->f0x0_64 == (uint64_t)&g_1476d0358), 0)) {
                v7->f0x0_64 = *(uint64_u *)&g_1476d0368;
                *(uint64_u *)&g_1476d0368 = 0;
                v8 = (struct s_14262b350_33 *)v7->f0x0_64;
                if (v8 == NULL) {
                    v7->f0x8_64 = 0;
                } else {
                    v8->f0x18_64 = 0;
                }
            } else if (v7->f0x8_64 == (uint64_t)&g_1476d0358) {
                v7->f0x8_64 = *(uint64_u *)&g_1476d0370;
                *(uint64_u *)&g_1476d0370 = 0;
                v8 = (struct s_14262b350_33 *)v7->f0x8_64;
                if (v8 != NULL) {
                    v8->f0x10_64 = 0;
                }
            } else {
                v8 = ((struct s_14262b350_33 *)(*(ptr_u *)&g_1476d0368));
                *(ptr_u *)(*(uint64_u *)&g_1476d0370 + 16) = v8;
                v8->f0x18_64 = *(uint64_u *)&g_1476d0370;
                *(uint128_u *)&g_1476d0368 = 0;
            }
            v7->f0x10_64 = v7->f0x10_64 - 1;
        }
    }
    v13 = ((struct s_14262b350_39 *)(*(ptr_u *)&g_1476d0350));
    if (v13 == NULL) {
        return (uint64_t)v8;
    }
    v14 = (struct s_14262b350_39 *)atomic_cas64((uint64_t)&g_1476d0350, (uint64_t)v13, 0);
    v15 = v13 == v14;
    v8 = v15 ? (struct s_14262b350_33 *)v13 : (struct s_14262b350_33 *)v14;
    if ((void *)v13 != v8) {
        return (uint64_t)v8;
    }
    v16 = (struct s_14262b350_40 *)v13->f0x18_64;
    while (v16 != NULL) {
        v17 = v16->f0x8_64;
        if (v17 == (uint64_t)&g_1476d0330 && v17 != v16->f0x18_64) {
            v16->f0x8_64 = *(uint64_u *)&g_1476d0340;
            v16->f0x28_8 = v16->f0x28_8 & 0xfe;
        }
        v16 = (struct s_14262b350_40 *)v16->f0x0_64;
    }
    if (__builtin_expect(!!(v13->f0x0_64 == (uint64_t)&g_1476d0330), 0)) {
        v13->f0x0_64 = *(uint64_u *)&g_1476d0340;
        *(uint64_u *)&g_1476d0340 = 0;
        v8 = (struct s_14262b350_33 *)v13->f0x0_64;
        if (v8 == NULL) {
            v13->f0x8_64 = 0;
        } else {
            v8->f0x18_64 = 0;
        }
    } else if (v13->f0x8_64 == (uint64_t)&g_1476d0330) {
        v13->f0x8_64 = *(uint64_u *)&g_1476d0348;
        *(uint64_u *)&g_1476d0348 = 0;
        v8 = (struct s_14262b350_33 *)v13->f0x8_64;
        if (v8 != NULL) {
            v8->f0x10_64 = 0;
        }
    } else {
        v8 = ((struct s_14262b350_33 *)(*(ptr_u *)&g_1476d0340));
        *(ptr_u *)(*(uint64_u *)&g_1476d0348 + 16) = v8;
        v8->f0x18_64 = *(uint64_u *)&g_1476d0348;
        *(uint128_u *)&g_1476d0340 = 0;
    }
    v13->f0x10_64 = v13->f0x10_64 - 1;
    return (uint64_t)v8;
}

uint64_t sub_14262b5c0(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1476d03c0))->dtor();
}

void sub_14262b5d0(void)
{
    uint32_t v1, v2, v3, v4;
    uint128_t v5;

    *(uint16_u *)&g_1476d04a0 = 0;
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1476d04d0))->ctor(0x88395072);
    *(ptr_u *)&g_1476d04d0 = (void *)&g_1465b5c40;
    *(uint32_u *)&g_1476d0500 = 10;
    *(uint8_t *)&g_1476d0504 = 0;
    v1 = *(uint32_u *)&g_1476d04dc;
    if ((*(uint64_u *)&g_1476d04f0 | *(uint64_u *)&g_1476d04e0) == 0) {
        v2 = *(uint32_u *)&g_1476d04d8;
    } else {
        v2 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1476d04f8))(&g_1476d04e0);
    }
    *(uint32_u *)&g_1476d0500 = (uint32_t)sub_1451cce80(v2 + v1, 10);
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1476d0508))->ctor(0xa6365eb);
    *(ptr_u *)&g_1476d0508 = (void *)&g_14652cdd0;
    *(uint32_u *)&g_1476d0538 = 0x3f800000;
    *(uint8_t *)&g_1476d053c = 0;
    v3 = *(uint32_u *)&g_1476d0514;
    if ((*(uint64_u *)&g_1476d0528 | *(uint64_u *)&g_1476d0518) == 0) {
        v4 = *(uint32_u *)&g_1476d0510;
    } else {
        v4 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1476d0530))(&g_1476d0518);
    }
    ((void (*)(FD_ANYARGS))sub_1419bce10)(v4 + v3,   &v5);
    *(uint32_u *)&g_1476d0538 = v5;
    return;
}

uint64_t sub_14262b6d0(void)
{
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1476d0508))->dtor();
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1476d04d0))->dtor();
}

uint64_t sub_14262b6f0(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1476d1580))->dtor();
}

uint64_t sub_14262b700(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1476d15b8))->dtor();
}

uint64_t sub_14262b710(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1476d15f0))->dtor();
}

void sub_14262b720(void)
{
    *(uint64_u *)&g_1476d1638 = 123;
    return;
}

uint64_t sub_14262b730(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1476d1830))->dtor();
}

uint64_t sub_14262b740(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_148002c70))->dtor();
}

uint64_t sub_14262b750(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1476d1908))->dtor();
}

uint64_t sub_14262b760(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1476d1940))->dtor();
}

uint64_t class_1462048e0__vf8(void)
{
    return 0x444653f1;
}

int8_t sub_14262b780(struct s_14262b780_0 *a1, int32_t a2, void *a3)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 < 280062201), 0)) {
        if (a2 == -1996431740) {
            v1 = (uint32_t)sub_144fc21d0(((char *)((void *)a1)) + 88, 0);
        } else {
            if (a2 != -1814825942) {
                return 0;
            }
            v1 = a1->f0x50_64;
        }
    } else if (a2 == 1703810975) {
        v1 = a1->f0x48_64;
    } else if (a2 == 1594119358) {
        v1 = a1->f0x44_8;
    } else {
        if (a2 != 280062201) {
            return 0;
        }
        v1 = a1->f0x40_32;
    }
    *(uint64_u *)a3 = v1;
    return 1;
}

int8_t class_1462048e0::vf11(struct s_14262b7f0_1 *a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint8_t v3;
    v256_t v4, v5;

    if (a3 < 144) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4b88)), 4, 1092, 0x5856e10);
        __trap("bp");
    }
    v1 = a3;
    v2 = this->vt->vf7(this);
    if (v2 <= v1) {
        v3 = 1;
        if (a2 != NULL) {
            a2->f0x0_64 = (uint64_t)&g_1465b5ac0;
            *(uint128_u *)(((char *)((void *)a2)) + 8) = *(uint128_u *)(((char *)((void *)this)) + 8);
            a2->f0x18_64 = this->f0x18_64;
            a2->f0x0_64 = (uint64_t)&g_146397430;
            a2->f0x20_64 = this->f0x20_64;
            a2->f0x0_64 = (uint64_t)&g_1463973c0;
            *(uint128_t *)(((char *)((void *)a2)) + 48) = *(uint128_t *)(((char *)((void *)this)) + 48);
            a2->f0x0_64 = (uint64_t)&g_146204950;
            v4 = *(v256_u *)(((char *)((void *)this)) + 64);
            v5 = *(v256_u *)(((char *)((void *)this)) + 107);
            *(v256_u *)(((char *)((void *)a2)) + 96) = *(v256_u *)(((char *)((void *)this)) + 96);
            *(v256_u *)(((char *)((void *)a2)) + 64) = v4;
            *(v256_u *)(((char *)((void *)a2)) + 107) = v5;
            a2->f0x0_64 = (uint64_t)&g_1462048e0;
        }
    } else {
        if (this->vt->vf7(this)   > v1) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4b88)), 4, 1092, 0x5856e10);
            __trap("bp");
        }
        v3 = 0;
    }
    return v3;
}

void sub_14262b8e0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1476d1bc0 == 1) {
        v1 = 0xfffffffffffffff4;
        do {
            *(uint8_t *)(g_1476d1bcd + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

int32_t sub_14262b910(void)
{
    return 528;
}

uint64_t class_146203c10__vf8(void)
{
    return 0xb48e53fc;
}

int8_t class_146203c10::vf10(int32_t a2, void *a3)
{
    uint64_t v1;

    if (a2 > -39402106) {
        if (a2 < 619486384) {
            if (a2 == -39402105) {
                v1 = this->f0x64_32;
            } else if (a2 == -20511860) {
                v1 = this->f0x2c_32;
            } else {
                if (a2 != 315480326) {
                    return 0;
                }
                v1 = this->f0x30_32;
            }
        } else if (a2 > 1328620257) {
            if (a2 == 1328620258) {
                v1 = this->f0x6c_32;
            } else {
                if (a2 != 1884416927) {
                    return 0;
                }
                v1 = this->f0x208_32;
            }
        } else if (a2 == 619486384) {
            v1 = this->f0x34_32;
        } else {
            if (a2 != 797562634) {
                return 0;
            }
            v1 = this->f0x1dc_32;
        }
    } else if (a2 < -1291249758) {
        if (a2 == -1986620934) {
            v1 = (int32_t)this->f0x204_32;
        } else if (a2 == -1899340895) {
            v1 = this->f0x60_32;
        } else {
            if (a2 != -1526624976) {
                return 0;
            }
            v1 = this->f0x70_32;
        }
    } else if (a2 > -763706540) {
        if (a2 == -763706539) {
            v1 = (int32_t)this->f0x200_32;
        } else {
            if (a2 != -381911716) {
                return 0;
            }
            v1 = this->f0x28_32;
        }
    } else if (a2 == -1291249758) {
        v1 = this->f0x1e0_32;
    } else {
        if (a2 != -810392786) {
            return 0;
        }
        v1 = this->f0x68_32;
    }
    *(uint64_u *)a3 = v1;
    return 1;
}

int32_t class_146203c10::vf11(struct s_14262b7f0_1 *a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2;

    if (__builtin_expect(!!(a3 < 528), 1)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4b88)), 4, 1092, 0x5856e10);
        __trap("bp");
    }
    v1 = a3;
    if (this->vt->vf7(this)   <= v1) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
        if (a2 != NULL) {
            a2->f0x0_64 = (uint64_t)&g_1465b5ac0;
            *(uint128_u *)(((char *)((void *)a2)) + 8) = *(uint128_u *)(((char *)((void *)this)) + 8);
            a2->f0x18_64 = this->f0x18_64;
            a2->f0x0_64 = (uint64_t)&g_146397430;
            a2->f0x20_64 = this->f0x20_64;
            a2->f0x0_64 = (uint64_t)&g_146203c10;
            memcpy(((char *)((void *)a2)) + 40, ((char *)((void *)this)) + 40, 484);
        }
    } else {
        if (this->vt->vf7(this)   > v1) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146cb4b88)), 4, 1092, 0x5856e10);
            __trap("bp");
        }
        v2 = 0;
    }
    return v2;
}

void sub_14262bb10(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1476d1dfa == 1) {
        v1 = 0xfffffffffffffff6;
        do {
            *(uint8_t *)(g_1476d1e05 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_14262bb40(void)
{
    uint64_t v1;
    struct s_14262bb40_32 *v2;
    void *v3;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1476baad0)));
    if (*(uint8_t *)&g_1476bbe38 != 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1476baad0))); return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1476baad0)));
    v1 = *(uint64_u *)&g_1476bab08;
    while (v1 != 0) {
        v2 = ((struct s_140490ae0_38 *)(*(ptr_u *)&g_1476baaf8));
        if (v2 != NULL) {
            v3 = (void *)v2->f0x110_64;
            *(ptr_u *)&g_1476baaf8 = v3;
            v2->f0x110_64 = 0;
            *(uint64_u *)(v3 == NULL ? (uint64_t)&g_1476bab00 : (uint64_t)v3 + 280) = 0;
            *(uint64_u *)&g_1476bab08 = v1 - 1;
        }
        sub_14262bc10(((struct s_14262bc10_0 *)(v2)));
        v1 = *(uint64_u *)&g_1476bab08;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1476baad0)));
    *(uint64_u *)&g_1476baaf0 = 0;
    *(uint8_t *)&g_1476bbe38 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1476baad0))); return;
}

void sub_14262bc10(struct s_14262bc10_0 *a1)
{
    uint64_t v1, v6;
    struct s_14262bc10_32 *v2, *v4, *v5;
    bool v3;

    if (a1->f0x108_8 != 1) {
        v1 = a1->f0x100_64;
        if (v1 != 0) {
            ((fn_t)v1)(((uint64_t)a1 + 15) & 0xfffffffffffffff0);
        }
        sub_140093420(((void *)(*(uint64_u *)&g_1476baaf0)), ((uint64_t)(a1))); return;
    }
    v2 = (struct s_14262bc10_32 *)&g_1476bbe20;
    do {
        v2 = (struct s_14262bc10_32 *)v2->f0x0_64;
        v3 = (void *)v2 == &g_1476bbe20;
    } while (!v3 && (uint64_t)v2 + 16 != (uint64_t)a1);
    if (__builtin_expect(!!(v3), 0)) {
        sub_1402675a0(((uint64_t)(&g_146dd5b58)), 1, __noarg, 341, 0xc210bf52, 0);
    } else {
        v4 = (struct s_14262bc10_32 *)v2->f0x0_64;
        v5 = (struct s_14262bc10_32 *)v2->f0x8_64;
        v4->f0x8_64 = (uint64_t)v5;
        v5->f0x0_64 = (uint64_t)v4;
        v2->f0x8_64 = (uint64_t)v2;
        v2->f0x0_64 = (uint64_t)&g_1476bbe10;
        v2->f0x8_64 = *(uint64_u *)&g_1476bbe18;
        *(ptr_u *)&g_1476bbe18 = v2;
        *(ptr_u *)v2->f0x8_64 = v2;
        v6 = a1->f0x100_64;
        if (v6 != 0) {
            ((fn_t)v6)(((uint64_t)a1 + 15) & 0xfffffffffffffff0, &g_1476bbe10);
        }
        *(uint64_u *)&g_1476bbe30 = *(uint64_u *)&g_1476bbe30 - 1;
    }
    return;
}

void sub_14262bd00(void)
{
    uint64_t v1;
    struct s_14262bd00_32 *v2;
    void *v3;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1476b9560)));
    if (*(uint8_t *)&g_1476baac8 != 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1476b9560))); return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1476b9560)));
    v1 = *(uint64_u *)&g_1476b9598;
    while (v1 != 0) {
        v2 = ((struct s_140096f50_38 *)(*(ptr_u *)&g_1476b9588));
        if (v2 != NULL) {
            v3 = (void *)v2->f0xc0_64;
            *(ptr_u *)&g_1476b9588 = v3;
            v2->f0xc0_64 = 0;
            *(uint64_u *)(v3 == NULL ? (uint64_t)&g_1476b9590 : (uint64_t)v3 + 200) = 0;
            *(uint64_u *)&g_1476b9598 = v1 - 1;
        }
        sub_14262bdd0(((struct s_14262bdd0_0 *)(v2)));
        v1 = *(uint64_u *)&g_1476b9598;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1476b9560)));
    *(uint64_u *)&g_1476b9580 = 0;
    *(uint8_t *)&g_1476baac8 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1476b9560))); return;
}

void sub_14262bdd0(struct s_14262bdd0_0 *a1)
{
    uint64_t v1, v6;
    struct s_14262bdd0_32 *v2, *v4, *v5;
    bool v3;

    if (a1->f0xb8_8 != 1) {
        v1 = a1->f0xb0_64;
        if (v1 != 0) {
            ((fn_t)v1)(((uint64_t)a1 + 15) & 0xfffffffffffffff0);
        }
        sub_140093420(((void *)(*(uint64_u *)&g_1476b9580)), ((uint64_t)(a1))); return;
    }
    v2 = (struct s_14262bdd0_32 *)&g_1476baab0;
    do {
        v2 = (struct s_14262bdd0_32 *)v2->f0x0_64;
        v3 = (void *)v2 == &g_1476baab0;
    } while (!v3 && (uint64_t)v2 + 16 != (uint64_t)a1);
    if (__builtin_expect(!!(v3), 0)) {
        sub_1402675a0(((uint64_t)(&g_146dd5b58)), 1, __noarg, 341, 0xc210bf52, 0);
    } else {
        v4 = (struct s_14262bdd0_32 *)v2->f0x0_64;
        v5 = (struct s_14262bdd0_32 *)v2->f0x8_64;
        v4->f0x8_64 = (uint64_t)v5;
        v5->f0x0_64 = (uint64_t)v4;
        v2->f0x8_64 = (uint64_t)v2;
        v2->f0x0_64 = (uint64_t)&g_1476baaa0;
        v2->f0x8_64 = *(uint64_u *)&g_1476baaa8;
        *(ptr_u *)&g_1476baaa8 = v2;
        *(ptr_u *)v2->f0x8_64 = v2;
        v6 = a1->f0xb0_64;
        if (v6 != 0) {
            ((fn_t)v6)(((uint64_t)a1 + 15) & 0xfffffffffffffff0, &g_1476baaa0);
        }
        *(uint64_u *)&g_1476baac0 = *(uint64_u *)&g_1476baac0 - 1;
    }
    return;
}

void sub_14262bec0(void)
{
    sub_14262bd00();
    sub_14262bb40();
    sub_140004b40(((struct s_140004b40_0 *)(&g_1476bbe40)));
    if (__builtin_expect(!!(*(uint8_t *)&g_1476bca28 == 1), 0)) {
        sub_1456fba00(1);
        *(uint64_u *)&g_1476bbe60 = 0;
        *(uint8_t *)&g_1476bca28 = 0;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1476bbe40))); return;
}

void sub_14262bf10(void)
{
    uint64_t v1;
    struct s_14262bf10_32 *v2;
    void *v3;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1476b9560)));
    v1 = *(uint64_u *)&g_1476b9598;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1476b9560))); return;
    }
    do {
        v2 = ((struct s_14262bf10_32 *)(*(ptr_u *)&g_1476b9588));
        if (v2 != NULL) {
            v3 = (void *)v2->f0xc0_64;
            *(ptr_u *)&g_1476b9588 = v3;
            v2->f0xc0_64 = 0;
            *(uint64_u *)(v3 == NULL ? (uint64_t)&g_1476b9590 : (uint64_t)v3 + 200) = 0;
            *(uint64_u *)&g_1476b9598 = v1 - 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1476b9560)));
        ((fn_t)v2->f0xa0_64)(((uint64_t)v2 + 15) & 0xfffffffffffffff0);
        sub_140004b40(((struct s_140004b40_0 *)(&g_1476b9560)));
        sub_14262bdd0(((struct s_14262bdd0_0 *)(v2)));
        v1 = *(uint64_u *)&g_1476b9598;
    } while (v1 != 0);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1476b9560))); return;
}

void sub_14262bfd0(void)
{
    uint64_t v1;
    struct s_14262bfd0_32 *v2;
    void *v3;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1476baad0)));
    v1 = *(uint64_u *)&g_1476bab08;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1476baad0))); return;
    }
    do {
        v2 = ((struct s_14262bfd0_32 *)(*(ptr_u *)&g_1476baaf8));
        if (v2 != NULL) {
            v3 = (void *)v2->f0x110_64;
            *(ptr_u *)&g_1476baaf8 = v3;
            v2->f0x110_64 = 0;
            *(uint64_u *)(v3 == NULL ? (uint64_t)&g_1476bab00 : (uint64_t)v3 + 280) = 0;
            *(uint64_u *)&g_1476bab08 = v1 - 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1476baad0)));
        ((fn_t)v2->f0xf0_64)(((uint64_t)v2 + 15) & 0xfffffffffffffff0);
        sub_140004b40(((struct s_140004b40_0 *)(&g_1476baad0)));
        sub_14262bc10(((struct s_14262bc10_0 *)(v2)));
        v1 = *(uint64_u *)&g_1476bab08;
    } while (v1 != 0);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1476baad0))); return;
}
