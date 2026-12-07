#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/bigEndian.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/text/text_140343750.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/control/control_14044e7b0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa02d0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/renderer/renderer_140b57090.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/control/control_140d04a30.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140d5fa90.h"
#include "americas/src/sub_story/game/network/network_140d64990.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/task/ai_140eefd00.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113b760.h"
#include "americas/src/sub_story/game/control/control_1412c7770.h"
#include "americas/src/sub_story/game/network/network_1412dc7a0.h"
#include "americas/src/sub_story/game/scene/scene_141330560.h"
#include "americas/src/sub_story/game/physics/physics_1413b9050.h"
#include "americas/src/sub_story/game/peds/peds_1414c4ec0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"
#include "americas/src/sub_story/game/text/text_14174aca0.h"
#include "americas/src/sub_story/game/control/control_1417f52d0.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/network/network_14221fd80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144596970.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c1c80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d2590.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d5900.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d6250.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d9590.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d9e50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/ArgumentError.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445e9d40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445e9e70.h"
#include "americas/src/sub_story/3rdparty/scaleform/writeExternal.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445ed850.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d1ce80.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/control/control_145490090.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_145532220.h"
#include "americas/src/sub_story/game/audio/audio_1459d2a40.h"

struct s_1413b9050_0 *sub_144d29900(struct s_1413b9050_0 *a1)
{
    *(v256_u *)(((char *)((void *)a1)) + 56) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    sub_142220300(a1);
    return a1;
}

void sub_144d29930(struct s_141331130_0 *a1)
{
    sub_141331130(a1); return;
}

int32_t sub_144d29940(struct s_144d29940_0 *a1, void *a2, uint32_t a3)
{
    struct s_144d29940_32 *v1;
    uint64_t v2, v4;
    uint32_t v3;

    v1 = (struct s_144d29940_32 *)a1->f0x8_64;
    v2 = a3;
    v3 = v1->f0x44_32;
    if (v1->f0x58_64 >= v3 + a3) {
        memcpy(a2, ((void *)(v3 + v1->f0x50_64)), v2);
        v4 = a1->f0x8_64 + 68;
        *(uint32_u *)v4 = *(uint32_u *)v4 + a3;
    } else {
        sub_144d29990(v1);
        v2 = 0;
    }
    return v2;
}

uint64_t sub_144d29990(struct s_144d29990_0 *a1)
{
    struct s_144d29990_33 *v1, *v4;
    uint32_t v2, v7;
    struct s_144d29990_34 *v3;
    uint64_t v5, v6, v8;
    uint8_t local_38[24];
    uint32_t local_14;

    *(uint32_u *)local_38 = 0;
    *(uint64_u *)&local_38[8] = 0;
    v1 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
    local_14 = 0;
    sub_1414c4ec0(v1, ((void *)("flash.errors.EOFError")), ((struct s_1402bfcf0_34 *)(v1->f0x1c8_64)), ((uint64_t)(local_38)), ((uint64_t)(&local_14)), 0);
    if (v1->f0xb8_8 != 1) {
        v2 = *(uint32_u *)local_38 & 0x1f;
        if (__builtin_expect(!!(v2 == 12), 0)) {
            if (*(uint64_u *)&local_38[16] == 0) goto L_b11;
        } else if (v2 == 10) {
            v3 = ((struct s_140001140_32 *)(*(ptr_u *)&local_38[16]));
            if (v3->f0x8_64 + 128 == (uint64_t)v3) goto L_b11;
        } else if (v2 == 0) goto L_b11;
        v4 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
        v4->f0xb8_8 = 1;
        sub_145490090(((struct s_14041fc70_0 *)(((char *)((void *)v4)) + 192)), ((struct s_140d5fa90_0 *)(local_38)));
        v5 = v4->f0x108_64;
        if (v5 == 0) {
            v4->f0xe0_64 = 0;
        } else {
            v6 = v5 - 1;
            v4->f0xe0_64 = *(uint64_u *)(*(uint64_u *)(v4->f0x120_64 + (v6 >> 6 << 3)) + ((uint32_t)v6 & 0x3f) * 160 + 40);
        }
    }
L_b11:
    v7 = *(uint32_u *)local_38;
    if ((v7 & 0x1e) < 10) {
        v8 = v7;
    } else if ((v7 >> 9) & 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(local_38,   &v8);
    } else {
        v8 = sub_145282af0(((struct s_14041fc70_0 *)(local_38)));
    }
    return v8;
}

void *sub_144d29ab0(struct s_144d29ab0_0 *a1, void *a2, void *a3, uint32_t a4)
{
    struct s_144d29ab0_32 *v1, *v13;
    uint32_t v2, v3, v6, v8, v11, v12;
    uint64_t v4;
    void *v5, *v7;
    struct s_144d29ab0_36 *v9, *v10;
    uint8_t v14;

    v1 = (struct s_144d29ab0_32 *)a1->f0x8_64;
    v2 = a4;
    v3 = v1->f0x44_32;
    v4 = v1->f0x58_64;
    if (v4 >= v3 + a4) {
        v5 = (void *)v1->f0x50_64;
        if (((v4 < 3) | (a4 < 3)) != 0) {
            v6 = v3;
        } else {
            v7 = ((char *)(v5)) + v3;
            if (*(uint8_t *)v7 != 239 || *(uint8_t *)(((char *)(v7)) + 1) != 187 || *(uint8_t *)(((char *)(v7)) + 2) != 191) {
                v6 = v3;
            } else {
                v8 = v3 + 3;
                v1->f0x44_32 = v8;
                v6 = v8;
                v2 = a4 - 3;
            }
        }
        v9 = (struct s_144d29ab0_36 *)sub_140ea9560(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v1->f0x28_64 + 152) + 16) + 536))), ((char *)(v5)) + v6, v2);
        v9->f0x18_32 = v9->f0x18_32 + 2;
        v10 = ((struct s_1402bd670_32 *)(*(ptr_u *)a3));
        v11 = v10->f0x18_32;
        v10->f0x18_32 = v11 - 1;
        if (v11 == 1) {
            sub_140d0a190(v10, __noarg);
        }
        *(ptr_u *)a3 = v9;
        v12 = v9->f0x18_32;
        v9->f0x18_32 = v12 - 1;
        if (v12 == 1) {
            sub_140d0a190(v9, __noarg);
        }
        v13 = (struct s_144d29ab0_32 *)a1->f0x8_64;
        v13->f0x44_32 = v13->f0x44_32 + v2;
        v14 = 1;
    } else {
        sub_144d29990(v1);
        v14 = 0;
    }
    *(uint8_t *)a2 = v14;
    return a2;
}

void sub_144d29b80(uint32_t a1, uint32_t a2, void *a3)
{
    *(uint32_u *)a3 = a2 - a1;
    return;
}

void sub_144d29b90(struct s_140d3da50_0 *a1, uint8_t a2, void *a3)
{
    void *v1;
    uint64_t v2;
    struct s_144d29b90_32 *v3, *v4;
    uint32_t v5, v6;

    if ((a2 & 0x18) == 0) {
        v1 = (void *)"bigEndian";
        v2 = 9;
    } else {
        v1 = (void *)"littleEndian";
        v2 = 12;
    }
    v3 = (struct s_144d29b90_32 *)sub_140d3da50(a1, v1, v2, 0);
    v3->f0x18_32 = v3->f0x18_32 + 2;
    v4 = ((struct s_1402bd670_32 *)(*(ptr_u *)a3));
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_140d0a190(v4, __noarg);
    }
    *(ptr_u *)a3 = v3;
    v6 = v3->f0x18_32;
    v3->f0x18_32 = v6 - 1;
    if (__builtin_expect(!!(v6 == 1), 0)) {
        sub_140d0a190(v3, __noarg); return;
    }
    return;
}

uint64_t sub_144d29c00(struct s_144d29c00_0 *a1, void *a2)
{
    uint64_t v1;
    uint32_t v2, v5;
    struct s_144d29c00_33 *v3;
    struct s_144d29c00_35 *v4;
    uint8_t local_20[16];

    v1 = strcmp(a2, ((void *)("bigEndian")));
    if ((uint32_t)v1 == 0) {
        a1->f0x40_8 = a1->f0x40_8 & 0xe7;
    } else if ((uint32_t)strcmp(a2, ((void *)("littleEndian"))) == 0) {
        v2 = (a1->f0x40_32 & 0xffffffe7) | 8;
        a1->f0x40_32 = v2;
        v1 = v2;
    } else {
        v3 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1508, ((struct class_146634c98 *)(*(uint64_u *)(v3->f0x10_64 + 536))));
        v1 = sub_1445daf30(v3, local_20);
        v4 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
        v5 = v4->f0x18_32;
        v4->f0x18_32 = v5 - 1;
        if (v5 == 1) {
            v1 = ((uint64_t)(sub_140d0a190(v4, __noarg)));
        }
    }
    return v1;
}

void sub_144d29c90(struct s_144d1cf20_0 *a1, uint32_t a2)
{
    sub_144d1cf20(a1, a2); return;
}

void sub_144d29ca0(uint32_t a1, void *a2)
{
    *(uint32_u *)a2 = (int32_t)(a1 << 29) >> 29;
    return;
}

uint64_t sub_144d29cb0(struct s_144d29cb0_0 *a1, uint32_t a2)
{
    uint32_t v1, v5;
    uint64_t v2;
    struct s_144d29cb0_33 *v3;
    struct s_144d29cb0_35 *v4;
    uint8_t local_20[16];

    if (!(a2 == 0 || a2 == 3)) {
        v3 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1058, ((struct class_146634c98 *)(*(uint64_u *)(v3->f0x10_64 + 536))));
        v2 = sub_1417f52d0(v3, local_20);
        v4 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
        v5 = v4->f0x18_32;
        v4->f0x18_32 = v5 - 1;
        if (__builtin_expect(!!(v5 == 1), 0)) {
            v2 = ((uint64_t)(sub_140d0a190(v4, __noarg)));
        }
    } else {
        v1 = (a1->f0x40_32 & 0xfffffff8) | a2;
        a1->f0x40_32 = v1;
        v2 = v1;
    }
    return v2;
}

void sub_144d29d20(struct s_144d29d20_0 *a1, uint32_t a2)
{
    if (a1->f0x58_64 <= a2) {
        sub_144d1cf20(a1, a2);
    }
    if (a1->f0x48_32 < a2) {
        a1->f0x48_32 = a2;
    }
    a1->f0x44_32 = a2;
    return;
}

int32_t sub_144d29d50(struct s_144d29d50_0 *a1)
{
    uint64_t v1;
    struct class_14663bde0 *v2;

    sub_1445ed850(((struct s_1445ed850_0 *)(((char *)((void *)a1)) + 136)));
    sub_1445e9d40(((struct s_1445e9d40_0 *)(((char *)((void *)a1)) + 336)));
    if (__builtin_expect(!!(a1->f0x58_64 != 0), 0)) {
        if (a1->f0x60_64 >= 2) {
            v1 = a1->f0x50_64;
            if (v1 != 0) {
                v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v2->vt->vf12__purecall(v2, v1);
                a1->f0x50_64 = 0;
            }
            a1->f0x60_64 = 0;
        }
    }
    a1->f0x58_64 = 0;
    a1->f0x44_64 = 0;
    return 0;
}

uint64_t sub_144d29dc0(struct s_144d29dc0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v4;
    struct class_14663bde0 *v3;
    void *v5;
    struct class_14663bde0 *v6;
    uint8_t local_21[1];
    uint8_t local_20[8];

    v1 = a1->f0x48_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = v1;
    } else {
        v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v4 = ((v1 * 3) >> 1) + 32;
        *(uint64_u *)local_20 = v4;
        v5 = (void *)v3->vt->vf14__purecall(v3, a1, v4, 0);
        sub_142220c90(v5, local_20, a1->f0x50_64, a1->f0x48_32);
        sub_144d1cf20(a1, 0);
        sub_144d1ceb0(((struct s_144d1ceb0_0 *)(((char *)((void *)a1)) + 104)), local_21, v5, *(uint32_u *)local_20);
        v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v2 = v6->vt->vf12__purecall(v6, v5);
    }
    return v2;
}

void sub_144d29e50(struct s_144d29e50_0 *a1, void *a2)
{
    uint32_t v1;
    uint8_t local_19;

    sub_144d29e90(a1, &local_19);
    if (local_19 == 0) {
        v1 = a1->f0x44_32;
        a1->f0x44_32 = v1 + 1;
        *(uint8_t *)a2 = *(uint8_t *)(a1->f0x50_64 + v1) != 0;
    }
    return;
}

void sub_144d29e90(struct s_144d29e90_0 *a1, void *a2)
{
    uint8_t v1;

    if (a1->f0x58_64 <= a1->f0x44_32) {
        sub_144d29990(a1);
        v1 = 1;
    } else {
        v1 = 0;
    }
    *(uint8_t *)a2 = v1;
    return;
}

void sub_144d29ec0(struct s_144d29ec0_0 *a1, void *a2)
{
    uint32_t v1;
    uint8_t local_19;

    sub_144d29e90(a1, &local_19);
    if (local_19 == 0) {
        v1 = a1->f0x44_32;
        a1->f0x44_32 = v1 + 1;
        *(uint32_u *)a2 = *(int8_t *)(a1->f0x50_64 + v1);
    }
    return;
}

uint64_t sub_144d29f00(struct s_144d29f00_0 *a1, struct s_144d29f00_1 *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0x58_32 - a1->f0x44_32;
    v2 = a4 == 0 ? v1 : a4;
    if (v2 > v1) {
        return sub_144d29990(a1);
    }
    v3 = v2 + a3;
    if (a2->f0x58_64 <= v3) {
        sub_144d1cf20(a2, v3);
    }
    return sub_144d29940(((struct s_144d29940_0 *)(((char *)((void *)a1)) + 120)), ((void *)(a3 + a2->f0x50_64)), v2);
}

void sub_144d29f70(struct s_144d29f70_0 *a1, void *a2)
{
    if ((uint32_t)sub_144d29940(((struct s_144d29940_0 *)(((char *)((void *)a1)) + 120)), a2, 8) == 8) {
        if ((a1->f0x40_32 & 0x18) != 8) {
            *(uint64_u *)a2 = bswap64(*(uint64_u *)a2);
        }
    }
    return;
}

void sub_144d29fb0(struct s_144d29fb0_0 *a1, void *a2)
{
    uint32_t v1;
    float v2;
    uint32_t local_14;

    if ((uint32_t)sub_144d29940(((struct s_144d29940_0 *)(((char *)((void *)a1)) + 120)), &local_14, 4) == 4) {
        v1 = local_14;
        if ((a1->f0x40_32 & 0x18) == 8) {
            v2 = as_f32(v1);
        } else {
            v2 = as_f32(bswap32(v1));
        }
        *(double_u *)a2 = (double)v2;
    }
    return;
}

void sub_144d2a000(struct s_144d2a000_0 *a1, void *a2)
{
    if ((uint32_t)sub_144d29940(((struct s_144d29940_0 *)(((char *)((void *)a1)) + 120)), a2, 4) == 4) {
        if ((a1->f0x40_32 & 0x18) != 8) {
            *(uint32_u *)a2 = bswap32(*(uint32_u *)a2);
        }
    }
    return;
}

void sub_144d2a040(struct s_144d2a040_0 *a1, void *a2, uint32_t a3, void *a4)
{
    void *v1;
    struct s_144d2a040_33 *v2;
    struct s_144d2a040_35 *v3;
    uint32_t v4, v5, v8, v10, v11;
    int64_t v6;
    struct s_144d2a040_36 *v7, *v9;
    uint8_t local_30[16];

    v1 = *(ptr_u *)a4;
    if ((uint32_t)strcmp(v1, ((void *)("us-ascii"))) != 0) {
        if ((uint32_t)strcmp(v1, ((void *)("ANSI_X3.4-1968"))) != 0) {
            if ((uint32_t)strcmp(v1, ((void *)("ANSI_X3.4-1986"))) != 0) {
                if ((uint32_t)strcmp(v1, ((void *)("ascii"))) != 0) {
                    if ((uint32_t)strcmp(v1, ((void *)("cp367"))) != 0) {
                        if ((uint32_t)strcmp(v1, ((void *)("csASCII"))) != 0) {
                            if ((uint32_t)strcmp(v1, ((void *)("IBM367"))) != 0) {
                                if ((uint32_t)strcmp(v1, ((void *)("ISO_646.irv:1991"))) != 0) {
                                    if ((uint32_t)strcmp(v1, ((void *)("ISO646-US"))) != 0) {
                                        if ((uint32_t)strcmp(v1, ((void *)("iso-ir-6us"))) != 0) {
                                            if ((uint32_t)strcmp(v1, ((void *)("utf-8"))) == 0) {
                                                sub_144d29ab0(((struct s_144d29940_0 *)(((char *)((void *)a1)) + 120)), local_30, a2, a3);
                                                return;
                                            }
                                            if ((uint32_t)strcmp(v1, ((void *)("unicode-1-1-utf-8"))) == 0) {
                                                sub_144d29ab0(((struct s_144d29940_0 *)(((char *)((void *)a1)) + 120)), local_30, a2, a3);
                                                return;
                                            }
                                            if ((uint32_t)strcmp(v1, ((void *)("unicode-2-0-utf-8"))) == 0) {
                                                sub_144d29ab0(((struct s_144d29940_0 *)(((char *)((void *)a1)) + 120)), local_30, a2, a3);
                                                return;
                                            }
                                            if ((uint32_t)strcmp(v1, ((void *)("x-unicode-2-0-utf-8"))) == 0) {
                                                sub_144d29ab0(((struct s_144d29940_0 *)(((char *)((void *)a1)) + 120)), local_30, a2, a3);
                                                return;
                                            }
                                            if ((uint32_t)strcmp(v1, ((void *)("unicode"))) != 0) {
                                                if ((uint32_t)strcmp(v1, ((void *)("utf-16"))) != 0) {
                                                    v2 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
                                                    sub_1417f52e0(((struct s_1400262f0_0 *)(local_30)), 1508, ((struct class_146634c98 *)(*(uint64_u *)(v2->f0x10_64 + 536))));
                                                    sub_1445df7b0(v2, local_30);
                                                    v3 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_30[8]));
                                                    v4 = v3->f0x18_32;
                                                    v3->f0x18_32 = v4 - 1;
                                                    if (v4 != 1) {
                                                        return;
                                                    }
                                                    sub_140d0a190(v3, __noarg);
                                                    return;
                                                }
                                            }
                                            v5 = a1->f0x48_32;
                                            v6 = a3 < v5 ? a3 : v5;
                                            v7 = (struct s_144d2a040_36 *)sub_1445c1c80(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536))), ((void *)(a1->f0x44_32 + a1->f0x50_64)), v6);
                                            goto L_b19;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v8 = a1->f0x48_32;
    v6 = a3 < v8 ? a3 : v8;
    v7 = (struct s_144d2a040_36 *)sub_140ea9560(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536))), ((void *)(a1->f0x44_32 + a1->f0x50_64)), v6);
L_b19:
    v7->f0x18_32 = v7->f0x18_32 + 2;
    v9 = ((struct s_1402bd670_32 *)(*(ptr_u *)a2));
    v10 = v9->f0x18_32;
    v9->f0x18_32 = v10 - 1;
    if (v10 == 1) {
        sub_140d0a190(v9, __noarg);
    }
    *(ptr_u *)a2 = v7;
    v11 = v7->f0x18_32;
    v7->f0x18_32 = v11 - 1;
    if (v11 == 1) {
        sub_140d0a190(v7, __noarg);
    }
    a1->f0x44_32 = a1->f0x44_32 + (uint32_t)v6;
    return;
}

void sub_144d2a2c0(struct s_144d2a2c0_0 *a1, void *a2)
{
    uint16_t v1;
    uint16_t local_12;

    if ((uint32_t)sub_144d29940(((struct s_144d29940_0 *)(((char *)((void *)a1)) + 120)), &local_12, 2) == 2) {
        v1 = local_12;
        *(uint32_u *)a2 = (int16_t)((a1->f0x40_32 & 0x18) == 8 ? (uint32_t)v1 : (uint32_t)bswap16(v1));
    }
    return;
}

void sub_144d2a310(struct s_144d2a310_0 *a1, void *a2)
{
    uint32_t v1;
    uint8_t local_19;

    sub_144d29e90(a1, &local_19);
    if (local_19 == 0) {
        v1 = a1->f0x44_32;
        a1->f0x44_32 = v1 + 1;
        *(uint32_u *)a2 = *(uint8_t *)(a1->f0x50_64 + v1);
    }
    return;
}

void sub_144d2a350(struct s_144d2a350_0 *a1, void *a2)
{
    uint16_t v1;
    uint16_t local_12;

    if ((uint32_t)sub_144d29940(((struct s_144d29940_0 *)(((char *)((void *)a1)) + 120)), &local_12, 2) == 2) {
        v1 = local_12;
        *(uint32_u *)a2 = (a1->f0x40_32 & 0x18) == 8 ? (uint32_t)v1 : (uint32_t)bswap16(v1);
    }
    return;
}

void sub_144d2a3a0(struct s_144d2a3a0_0 *a1, void *a2)
{
    void *v1;
    uint16_t v2;
    uint16_t local_1c;
    uint8_t local_19[1];

    v1 = ((char *)((void *)a1)) + 120;
    if ((uint32_t)sub_144d29940(((struct s_144d29940_0 *)(v1)), &local_1c, 2) == 2) {
        v2 = local_1c;
        sub_144d29ab0(((struct s_144d29940_0 *)(v1)), local_19, a2, (a1->f0x40_32 & 0x18) == 8 ? (uint32_t)v2 : (uint32_t)bswap16(v2));
    }
    return;
}

void sub_144d2a400(void *a1, void *a2, uint32_t a3)
{
    uint8_t local_1[1];

    sub_144d29ab0(((struct s_144d29940_0 *)(((char *)(a1)) + 120)), local_1, a2, a3);
    return;
}

void sub_144d2a420(struct s_144d2a420_0 *a1, void *a2)
{
    void *v1;
    uint64_t v2;
    uint8_t v3;
    struct s_144d2a420_32 *v4;
    struct s_144d2a420_35 *v5, *v6;
    uint32_t v7, v8;

    v1 = (void *)a1->f0x50_64;
    v2 = a1->f0x58_64;
    if (v2 >= 2) {
        v3 = *(uint8_t *)v1;
        if (v3 == 255) {
            if (*(uint8_t *)(((char *)(v1)) + 1) != 254) goto L_b10;
        } else {
            if (__builtin_expect(!!(v3 != 254), 1)) {
                if (((v3 != 239) | (v2 == 2)) != 0 || *(uint8_t *)(((char *)(v1)) + 1) != 187 || *(uint8_t *)(((char *)(v1)) + 2) != 191) goto L_b10;
                v4 = (struct s_144d2a420_32 *)a1->f0x28_64;
                v1 = ((char *)(v1)) + 3;
                v2 = v2 - 3;
                goto L_b11;
            }
            if (*(uint8_t *)(((char *)(v1)) + 1) != 255) goto L_b10;
        }
        v5 = (struct s_144d2a420_35 *)sub_1445c1c80(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536))), ((char *)(v1)) + 2, (v2 - 2) >> 1);
        goto L_b12;
    }
L_b10:
    v4 = (struct s_144d2a420_32 *)a1->f0x28_64;
L_b11:
    v5 = (struct s_144d2a420_35 *)sub_140ea9560(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(v4->f0x98_64 + 16) + 536))), v1, v2);
L_b12:
    v5->f0x18_32 = v5->f0x18_32 + 2;
    v6 = ((struct s_1402bd670_32 *)(*(ptr_u *)a2));
    v7 = v6->f0x18_32;
    v6->f0x18_32 = v7 - 1;
    if (v7 == 1) {
        sub_140d0a190(v6, __noarg);
    }
    *(ptr_u *)a2 = v5;
    v8 = v5->f0x18_32;
    v5->f0x18_32 = v8 - 1;
    if (__builtin_expect(!!(v8 == 1), 0)) {
        sub_140d0a190(v5, __noarg); return;
    }
    return;
}

void sub_144d2a500(struct s_144d2a500_0 *a1)
{
    uint32_t v1, v12;
    struct class_14663bde0 *v2;
    void *v3, *v5, *v6;
    struct class_14663bde0 *v4;
    uint64_t v7;
    struct class_14663bde0 *v8;
    struct class_14663bde0 *v9;
    struct s_144d2a500_33 *v10;
    struct s_144d2a500_35 *v11;
    uint8_t local_a8[16];
    uint8_t local_98[28];

    v1 = a1->f0x48_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v3 = (void *)v2->vt->vf14__purecall(v2, a1, v1, 0);
    memcpy(v3, ((void *)(a1->f0x50_64)), v1);
    sub_144d1cf20(a1, 0);
    sub_144d29900(((struct s_1413b9050_0 *)(local_98)));
    v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    *(ptr_u *)local_98 = v3;
    *(uint32_u *)&local_98[8] = v1;
    v5 = (void *)v4->vt->vf14__purecall(v4, a1, 8192, 0);
    v6 = ((char *)((void *)a1)) + 104;
    do {
        *(ptr_u *)&local_98[16] = v5;
        *(uint32_u *)&local_98[24] = 8192;
        ((__regs_t (*)(FD_ANYARGS))sub_145532220)(local_98,   &v7);
        sub_144d1ceb0(((struct s_144d1ceb0_0 *)(v6)), local_a8, v5, 8192 - *(uint32_u *)&local_98[24]);
    } while ((uint32_t)v7 == 0);
    v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v8->vt->vf12__purecall(v8, v5);
    v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v9->vt->vf12__purecall(v9, v3);
    a1->f0x44_32 = 0;
    if ((uint32_t)v7 != 1) {
        v10 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_a8)), 1509, ((struct class_146634c98 *)(*(uint64_u *)(v10->f0x10_64 + 536))));
        sub_1445e1130(v10, local_a8);
        v11 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_a8[8]));
        v12 = v11->f0x18_32;
        v11->f0x18_32 = v12 - 1;
        if (v12 == 1) {
            sub_140d0a190(v11, __noarg);
        }
    }
    sub_144d29930(((struct s_140eefd00_0 *)(local_98)));
    return;
}

uint64_t sub_144d2a660(struct s_144d2a660_0 *a1, uint8_t a2)
{
    uint8_t local_2[1];
    uint8_t local_1;

    local_1 = a2;
    return VCALL(&a1->f0x68_64, 0)(((char *)((void *)a1)) + 104, local_2, &local_1, 1);
}

void sub_144d2a690(struct s_144d2a690_0 *a1, struct s_144d2a690_1 *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v2, v3, v4, v7;
    struct s_144d2a690_33 *v5;
    struct s_144d2a690_35 *v6;
    uint8_t local_20[16];

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x48_32;
    v2 = v1 < a3 ? v1 : a3;
    v3 = v1 - v2;
    v4 = a4 == 0 ? v3 : a4;
    if (v4 <= v3) {
        if (v4 != 0) {
            sub_144d1ceb0(((struct s_144d1ceb0_0 *)(((char *)((void *)a1)) + 104)), local_20, ((void *)(v2 + a2->f0x50_64)), v4);
        }
    } else {
        v5 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 2006, ((struct class_146634c98 *)(*(uint64_u *)(v5->f0x10_64 + 536))));
        sub_1417f52d0(v5, local_20);
        v6 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
        v7 = v6->f0x18_32;
        v6->f0x18_32 = v7 - 1;
        if (v7 == 1) {
            sub_140d0a190(v6, __noarg);
        }
    }
    return;
}

void *sub_144d2a720(struct s_144d2a720_0 *a1, double a2)
{
    uint8_t local_9[1];
    uint64_t local_8;

    local_8 = as_u64(a2);
    if ((a1->f0x40_32 & 0x18) != 8) {
        local_8 = bswap64(as_u64(a2));
    }
    return (void *)sub_144d1ceb0(((struct s_144d1ceb0_0 *)(((char *)((void *)a1)) + 104)), local_9, &local_8, 8);
}

void *sub_144d2a760(struct s_144d2a760_0 *a1, double a2)
{
    float v1;
    uint8_t local_5[1];
    uint32_t local_4;

    v1 = (float)a2;
    local_4 = as_u32(v1);
    if ((a1->f0x40_32 & 0x18) != 8) {
        local_4 = bswap32(as_u32(v1));
    }
    return (void *)sub_144d1ceb0(((struct s_144d1ceb0_0 *)(((char *)((void *)a1)) + 104)), local_5, &local_4, 4);
}

void *sub_144d2a7b0(struct s_144d2a7b0_0 *a1, uint32_t a2)
{
    uint8_t local_5[1];
    uint32_t local_4;

    local_4 = a2;
    if ((a1->f0x40_32 & 0x18) != 8) {
        local_4 = bswap32(a2);
    }
    return (void *)sub_144d1ceb0(((struct s_144d1ceb0_0 *)(((char *)((void *)a1)) + 104)), local_5, &local_4, 4);
}

uint64_t sub_144d2a7f0(struct s_144d2a7f0_0 *a1, struct s_144d2a7f0_1 *a2, void *a3)
{
    void *v1, *v2, *v7;
    struct s_144d2a7f0_33 *v3;
    struct s_144d2a7f0_35 *v4;
    uint32_t v5;
    uint64_t v6;
    uint8_t local_39[1];
    uint8_t local_38[32];

    v1 = *(ptr_u *)a3;
    if ((uint32_t)strcmp(v1, ((void *)("utf-8"))) == 0) {
        v2 = (void *)sub_144d1ceb0(((struct s_144d1ceb0_0 *)(((char *)((void *)a1)) + 104)), local_38, ((void *)(a2->f0x0_64)), a2->f0x20_32);
        return (uint64_t)v2;
    }
    if ((uint32_t)strcmp(v1, ((void *)("unicode-1-1-utf-8"))) == 0) {
        v2 = (void *)sub_144d1ceb0(((struct s_144d1ceb0_0 *)(((char *)((void *)a1)) + 104)), local_38, ((void *)(a2->f0x0_64)), a2->f0x20_32);
        return (uint64_t)v2;
    }
    if ((uint32_t)strcmp(v1, ((void *)("unicode-2-0-utf-8"))) == 0) {
        v2 = (void *)sub_144d1ceb0(((struct s_144d1ceb0_0 *)(((char *)((void *)a1)) + 104)), local_38, ((void *)(a2->f0x0_64)), a2->f0x20_32);
        return (uint64_t)v2;
    }
    if ((uint32_t)strcmp(v1, ((void *)("x-unicode-2-0-utf-8"))) == 0) {
        v2 = (void *)sub_144d1ceb0(((struct s_144d1ceb0_0 *)(((char *)((void *)a1)) + 104)), local_38, ((void *)(a2->f0x0_64)), a2->f0x20_32);
        return (uint64_t)v2;
    }
    if ((uint32_t)strcmp(v1, ((void *)("unicode"))) != 0) {
        if ((uint32_t)strcmp(v1, ((void *)("utf-16"))) != 0) {
            v3 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
            sub_1417f52e0(((struct s_1400262f0_0 *)(local_38)), 1508, ((struct class_146634c98 *)(*(uint64_u *)(v3->f0x10_64 + 536))));
            v2 = (void *)sub_1445df7b0(v3, local_38);
            v4 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_38[8]));
            v5 = v4->f0x18_32;
            v4->f0x18_32 = v5 - 1;
            if (v5 != 1) {
                return (uint64_t)v2;
            }
            v2 = (void *)sub_140d0a190(v4, __noarg);
            return (uint64_t)v2;
        }
    }
    *(v256_u *)local_38 = v256(0, 0, 0, 0);
    sub_1445d9590(((struct s_14337aba0_32 *)(local_38)), a2->f0x0_64, a2->f0x20_32);
    v6 = *(uint64_u *)&local_38[8];
    v7 = *(ptr_u *)local_38;
    if ((uint32_t)(v6 >> 31) == 0) {
        sub_144d1ceb0(((struct s_144d1ceb0_0 *)(((char *)((void *)a1)) + 104)), local_39, v7, (uint32_t)v6 << 1);
    }
    v2 = (void *)sub_1445d46e0(v7, *(uint64_u *)&local_38[16]);
    return (uint64_t)v2;
}

void sub_144d2a940(void *a1, struct s_1445ecdc0_2 *a2)
{
    uint8_t local_1[1];

    sub_1445ecdc0(((struct s_1445e9f70_0 *)(((char *)(a1)) + 136)), local_1, a2);
    return;
}

void *sub_144d2a960(struct s_144d2a960_0 *a1, uint16_t a2)
{
    uint16_t local_4;
    uint8_t local_1[1];

    local_4 = a2;
    if ((a1->f0x40_32 & 0x18) != 8) {
        local_4 = bswap16(a2);
    }
    return (void *)sub_144d1ceb0(((struct s_144d1ceb0_0 *)(((char *)((void *)a1)) + 104)), local_1, &local_4, 2);
}

uint64_t sub_144d2a9a0(struct s_144d2a9a0_0 *a1, void *a2)
{
    int32_t v1, v6;
    void *v2;
    uint64_t v3;
    struct s_144d2a9a0_34 *v4;
    struct s_144d2a9a0_36 *v5;
    uint8_t local_29[1];
    uint8_t local_28[16];

    v1 = *(uint32_u *)(*(uint64_u *)a2 + 32);
    if (__builtin_expect(!!(v1 < 0x10000), 0)) {
        *(uint16_u *)local_28 = v1;
        if ((a1->f0x40_32 & 0x18) != 8) {
            *(uint16_u *)local_28 = bswap16((uint16_t)v1);
        }
        v2 = ((char *)((void *)a1)) + 104;
        sub_144d1ceb0(((struct s_144d1ceb0_0 *)(v2)), local_29, local_28, 2);
        v3 = ((uint64_t)(sub_144d1ceb0(((struct s_144d1ceb0_0 *)(v2)), local_28, ((void *)(*(uint64_u *)*(uint64_u *)a2)), v1)));
    } else {
        v4 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_28)), 1001, ((struct class_146634c98 *)(*(uint64_u *)(v4->f0x10_64 + 536))));
        v3 = sub_1417f52d0(v4, local_28);
        v5 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_28[8]));
        v6 = v5->f0x18_32;
        v5->f0x18_32 = v6 - 1;
        if (v6 == 1) {
            v3 = ((uint64_t)(sub_140d0a190(v5, __noarg)));
        }
    }
    return v3;
}

void sub_144d2aa50(struct s_144d2aa50_0 *a1, struct s_144d2aa50_1 *a2)
{
    uint32_t v1, v5, v7;
    struct s_144d2aa50_37 *v2;
    struct s_144d2aa50_35 *v3;
    struct s_144d2aa50_36 *v4;
    struct s_144d2aa50_33 *v6;
    uint8_t local_29;
    uint8_t local_28[16];

    v1 = a2->f0x0_32 & 0x1f;
    if (v1 != 0) {
        if (v1 == 10) {
            v2 = (struct s_144d2aa50_37 *)a2->f0x10_64;
            if (v2->f0x8_64 + 128 == (uint64_t)v2) goto L_144d2aa6f;
        } else if (v1 == 12 && a2->f0x10_64 == 0) goto L_144d2aa6f;
        v3 = ((struct class_146634c98 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536)));
        *(ptr_u *)local_28 = ((char *)((void *)v3)) + 72;
        v3->f0x60_32 = v3->f0x60_32 + 1;
        sub_141126550(((struct s_140aa0d40_1 *)(a2)), &local_29, local_28);
        v4 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_28));
        if (local_29 == 1) {
            sub_144d1ceb0(((struct s_144d1ceb0_0 *)(((char *)((void *)a1)) + 104)), &local_29, ((void *)(v4->f0x0_64)), v4->f0x20_32);
        }
        v5 = v4->f0x18_32;
        v4->f0x18_32 = v5 - 1;
        if (v5 != 1) {
            return;
        }
        sub_140d0a190(v4, __noarg);
        return;
    }
L_144d2aa6f:
    v6 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
    sub_1417f52e0(((struct s_1400262f0_0 *)(local_28)), 1507, ((struct class_146634c98 *)(*(uint64_u *)(v6->f0x10_64 + 536))));
    sub_1445df7b0(v6, local_28);
    v4 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_28[8]));
    v7 = v4->f0x18_32;
    v4->f0x18_32 = v7 - 1;
    if (v7 != 1) {
        return;
    }
    sub_140d0a190(v4, __noarg);
    return;
}

void sub_144d2ab30(struct s_144d2ab30_0 *a1, void *a2)
{
    struct s_144d2ab30_33 *v1;
    struct s_144d2ab30_34 *v2;
    struct s_144d2ab30_38 *v3;
    uint32_t v4, v10, v14, v19, v23;
    uint64_t v5, v6, v7, v17;
    void *v8, *v9, *v12, *v13, *v21, *v22;
    struct class_14663bde0 *v11;
    struct class_14663bde0 *v15;
    struct class_14663c660 *v16;
    struct s_144d2ab30_37 *v18;
    struct class_14663c660 *v20;
    struct class_14663bde0 *v24;
    uint64_t local_58;
    uint8_t local_50[24];
    uint8_t local_38[16];

    v1 = ((struct s_140d42660_33 *)(*(ptr_u *)a2));
    v2 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
    if (__builtin_expect(!!((uint64_t)v1 == v1->f0x8_64 + 128), 0)) {
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_50)), 1507, ((struct class_146634c98 *)(*(uint64_u *)(v2->f0x10_64 + 536))));
        sub_1445df7b0(v2, local_50);
        v3 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_50[8]));
        v4 = v3->f0x18_32;
        v3->f0x18_32 = v4 - 1;
        if (v4 == 1) {
            sub_140d0a190(v3, __noarg);
        }
    } else {
        v5 = sub_140d42760(v1);
        sub_141725730(&local_58, ((void *)(*(uint64_u *)*(uint64_u *)a2)), (uint32_t)v5);
        if (__builtin_expect(!!((uint8_t)sub_14459c3f0((local_58 & 0xfffffffffffffffc) + 12) == 0), 1)) {
            v6 = v2->f0x108_64;
            if (v6 != 0) {
                v7 = v6 - 1;
                sub_1445d8b70(((void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v2->f0x120_64 + (v7 >> 6 << 3)) + ((uint32_t)v7 & 0x3f) * 160 + 24) + 160) + 24)), local_38);
                sub_140343750(((struct s_140343780_0 *)(local_38)), ((struct s_140343780_0 *)(local_50)), &local_58);
                sub_140eaf680(((struct s_140343780_0 *)(&local_58)), ((struct s_140343780_0 *)(local_50)));
                v8 = (void *)(*(uint64_u *)local_50 & 0xfffffffffffffffc);
                v9 = ((char *)(v8)) + 8;
                v10 = atomic_add32((uint64_t)v9, 0xffffffff);
                if (v10 == 1) {
                    v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v11->vt->vf12__purecall(v11, v8);
                }
                v12 = (void *)(*(uint64_u *)local_38 & 0xfffffffffffffffc);
                v13 = ((char *)(v12)) + 8;
                v14 = atomic_add32((uint64_t)v13, 0xffffffff);
                if (v14 == 1) {
                    v15 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v15->vt->vf12__purecall(v15, v12);
                }
            }
        }
        ((struct class_14663bc50 *)((struct class_14663bc50 *)local_50))->ctor();
        if ((uint8_t)sub_1445d8d90(((struct s_1445d8d90_0 *)(local_50)), ((struct s_140343780_0 *)(&local_58)), 11) != 0) {
            v16 = ((struct class_14663c660 *)(*(ptr_u *)&local_50[16]));
            v17 = v16->vt->vf9(v16, a1->f0x50_64, a1->f0x48_32);
            if ((uint32_t)v17 == a1->f0x48_32) goto L_b11;
        }
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_38)), 1501, ((struct class_146634c98 *)(*(uint64_u *)(v2->f0x10_64 + 536))));
        sub_1445e1130(v2, local_38);
        v18 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_38[8]));
        v19 = v18->f0x18_32;
        v18->f0x18_32 = v19 - 1;
        if (v19 == 1) {
            sub_140d0a190(v18, __noarg);
        }
    L_b11:
        *(ptr_u *)local_50 = (void *)&g_146749950;
        v20 = ((struct class_14663c660 *)(*(ptr_u *)&local_50[16]));
        if (v20 != NULL) {
            sub_14503e5c0(((struct class_146568df0 *)(v20)));
        }
        v21 = (void *)(local_58 & 0xfffffffffffffffc);
        v22 = ((char *)(v21)) + 8;
        v23 = atomic_add32((uint64_t)v22, 0xffffffff);
        if (v23 == 1) {
            v24 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v24->vt->vf12__purecall(v24, v21);
        }
    }
    return;
}

struct class_14672e790 *class_14672e790::ctor(struct class_14663e220 *a2)
{
    struct s_144d2ad30_32 *v1;

    ((struct class_14663e320 *)((struct class_14663e320 *)this))->ctor(a2);
    this->vt = ((struct class_14672e790_vtbl *)((void *)&g_14672e790));
    v1 = (struct s_144d2ad30_32 *)sub_140d64af0(a2);
    this->f0x40_32 = (this->f0x40_32 & 0xffffffe0) | (v1->f0x50_32 & 7);
    this->f0x44_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 80) = 0;
    this->f0x60_64 = 0;
    this->f0x68_64 = (uint64_t)&g_1467308b0;
    this->f0x70_64 = (uint64_t)this;
    this->f0x78_64 = (uint64_t)&g_1467308b8;
    this->f0x80_64 = (uint64_t)this;
    sub_1445e9e70(((struct s_1445e9e70_0 *)(((char *)((void *)this)) + 136)), this, ((char *)((void *)this)) + 104);
    sub_1445d9e50(((struct s_1445d9e50_0 *)(((char *)((void *)this)) + 336)), this, ((char *)((void *)this)) + 120);
    return this;
}

uint64_t class_14672e790::vf0(uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v5, v7, v8, v11, v12, v15, v17, v18, v21, v22, v24, v25;
    void *v3, *v6, *v9, *v10, *v13, *v16, *v19, *v20, *v23, *v26;
    struct s_144d2add0_32 *v4;
    struct s_144d2add0_33 *v14;

    ((struct class_14663e700 *)((struct class_14663e700 *)this))->vf0(a2, a3);
    v1 = this->f0xf8_64;
    v2 = 0;
    while (v1 != 0) {
        v3 = (void *)(this->f0xf0_64 + v2);
        if (*(uint64_u *)v3 != 0) {
            ((fn_t)a3)(a2, v3);
        }
        v2 = v2 + 8;
        v1 = v1 - 1;
    }
    v4 = (struct s_144d2add0_32 *)this->f0xe0_64;
    if (v4 != NULL) {
        v5 = v4->f0x8_64;
        v6 = ((char *)((void *)v4)) + 16;
        v7 = 0;
        for (;;) {
            if (*(uint64_u *)v6 != -2) break;
            v7 = v7 + 1;
            if (v7 > v5) break;
            v6 = ((char *)(v6)) + 32;
        }
        while ((int64_t)v7 <= (int64_t)v5) {
            v8 = v7 << 5;
            v9 = ((char *)((void *)v4)) + v8 + 32;
            if (*(uint64_u *)v9 != 0) {
                ((fn_t)a3)(a2, v9);
                v4 = (struct s_144d2add0_32 *)this->f0xe0_64;
                v5 = v4->f0x8_64;
            }
            if ((int64_t)v7 > (int64_t)v5) continue;
            v7 = v7 + 1;
            v10 = ((char *)((void *)v4)) + v8 + 48;
            while (v7 <= v5) {
                if (*(uint64_u *)v10 != -2) break;
                v7 = v7 + 1;
                v10 = ((char *)(v10)) + 32;
            }
        }
    }
    v11 = this->f0x130_64;
    v12 = 0;
    while (v11 != 0) {
        v13 = (void *)(this->f0x128_64 + v12);
        if (*(uint64_u *)v13 != 0) {
            ((fn_t)a3)(a2, v13);
        }
        v12 = v12 + 8;
        v11 = v11 - 1;
    }
    v14 = (struct s_144d2add0_33 *)this->f0x118_64;
    if (__builtin_expect(!!(v14 != NULL), 1)) {
        v15 = v14->f0x8_64;
        v16 = ((char *)((void *)v14)) + 16;
        v17 = 0;
        for (;;) {
            if (*(uint64_u *)v16 != -2) break;
            v17 = v17 + 1;
            if (v17 > v15) break;
            v16 = ((char *)(v16)) + 32;
        }
        while ((int64_t)v17 <= (int64_t)v15) {
            v18 = v17 << 5;
            v19 = ((char *)((void *)v14)) + v18 + 32;
            if (*(uint64_u *)v19 != 0) {
                ((fn_t)a3)(a2, v19);
                v14 = (struct s_144d2add0_33 *)this->f0x118_64;
                v15 = v14->f0x8_64;
            }
            if ((int64_t)v17 > (int64_t)v15) continue;
            v17 = v17 + 1;
            v20 = ((char *)((void *)v14)) + v18 + 48;
            while (v17 <= v15) {
                if (*(uint64_u *)v20 != -2) break;
                v17 = v17 + 1;
                v20 = ((char *)(v20)) + 32;
            }
        }
    }
    v21 = this->f0x1b0_64;
    v22 = 0;
    while (v21 != 0) {
        v23 = (void *)(this->f0x1a8_64 + v22);
        if (*(uint64_u *)v23 != 0) {
            v14 = (struct s_144d2add0_33 *)((fn_t)a3)(a2, v23);
        }
        v22 = v22 + 8;
        v21 = v21 - 1;
    }
    v24 = this->f0x1d0_64;
    if (v24 == 0) {
        return (uint64_t)v14;
    }
    v25 = 0;
    do {
        v26 = (void *)(this->f0x1c8_64 + v25);
        if (*(uint64_u *)v26 != 0) {
            v14 = (struct s_144d2add0_33 *)((fn_t)a3)(a2, v26);
        }
        v25 = v25 + 8;
        v24 = v24 - 1;
    } while (v24 != 0);
    return (uint64_t)v14;
}

struct class_14672e790 *class_14672e790::vf2(uint32_t a2)
{
    void *v1, *v3, *v5, *v7, *v11, *v16, *v18, *v24, *v25, *v27, *v29, *v35, *v36, *v40;
    int64_t v2, v6, v12, v17, v21, v22, v23, v28, v32, v33, v34, v41, v46, v47, v48, v49;
    struct class_14663bde0 *v4;
    struct class_14663bde0 *v8;
    struct s_144d2afb0_32 *v9;
    uint32_t v10, v14, v39, v43, v51;
    struct s_144d2afb0_33 *v13;
    struct class_14663bde0 *v15;
    struct class_14663bde0 *v19;
    struct s_144d2afb0_34 *v20;
    struct class_14663bde0 *v26;
    struct class_14663bde0 *v30;
    struct s_144d2afb0_35 *v31;
    struct class_14663bde0 *v37;
    struct s_144d2afb0_36 *v38;
    struct s_144d2afb0_37 *v42;
    struct class_14663bde0 *v44;
    struct s_144d2afb0_38 *v45;
    struct s_144d2afb0_39 *v50;
    struct class_14663bde0 *v52;
    struct class_14663bde0 *v53;
    struct class_14663bde0 *v54;

    this->vt = ((struct class_14672e790_vtbl *)((void *)&g_14672e790));
    v1 = (void *)this->f0x1c8_64;
    v2 = this->f0x1d0_64;
    if (v2 != 0) {
        v3 = ((char *)(v1)) + (v2 << 3) - 8;
        do {
            sub_140bd82d0(v3);
            v3 = ((char *)(v3)) - 8;
            v2 = v2 - 1;
        } while (v2 != 0);
        v1 = (void *)this->f0x1c8_64;
    }
    v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v4->vt->vf12__purecall(v4, v1);
    v5 = (void *)this->f0x1a8_64;
    v6 = this->f0x1b0_64;
    if (v6 != 0) {
        v7 = ((char *)(v5)) + (v6 << 3) - 8;
        do {
            sub_140d04a30(v7);
            v7 = ((char *)(v7)) - 8;
            v6 = v6 - 1;
        } while (v6 != 0);
        v5 = (void *)this->f0x1a8_64;
    }
    v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v8->vt->vf12__purecall(v8, v5);
    v9 = (struct s_144d2afb0_32 *)this->f0x1a0_64;
    v10 = v9->f0x18_32;
    v9->f0x18_32 = v10 - 1;
    if (v10 == 1) {
        sub_140d0a190(v9, __noarg);
    }
    v11 = (void *)this->f0x180_64;
    v12 = this->f0x188_64;
    if (v12 != 0) {
        do {
            v13 = ((struct s_1402bd670_32 *)(*(ptr_u *)(((char *)(v11)) + (v12 << 3) - 8)));
            v14 = v13->f0x18_32;
            v13->f0x18_32 = v14 - 1;
            if (v14 == 1) {
                sub_140d0a190(v13, __noarg);
            }
            v12 = v12 - 1;
        } while (v12 != 0);
        v11 = (void *)this->f0x180_64;
    }
    v15 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v15->vt->vf12__purecall(v15, v11);
    sub_140bd82d0(((char *)((void *)this)) + 328);
    v16 = (void *)this->f0x128_64;
    v17 = this->f0x130_64;
    if (v17 != 0) {
        v18 = ((char *)(v16)) + (v17 << 3) - 8;
        do {
            sub_140bd82d0(v18);
            v18 = ((char *)(v18)) - 8;
            v17 = v17 - 1;
        } while (v17 != 0);
        v16 = (void *)this->f0x128_64;
    }
    v19 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v19->vt->vf12__purecall(v19, v16);
    v20 = (struct s_144d2afb0_34 *)this->f0x118_64;
    if (v20 != NULL) {
        v21 = v20->f0x8_64;
        v22 = 32;
        v23 = 0;
        do {
            v24 = (void *)(this->f0x118_64 + v22);
            v25 = ((char *)(v24)) - 16;
            if (*(uint64_u *)v25 != -2) {
                sub_140bd82d0(v24);
                *(uint64_u *)v25 = 0xfffffffffffffffe;
            }
            v23 = v23 + 1;
            v22 = v22 + 32;
        } while (v23 <= v21);
        v26 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v26->vt->vf12__purecall(v26, this->f0x118_64);
        this->f0x118_64 = 0;
    }
    sub_140d04a30(((char *)((void *)this)) + 272);
    v27 = (void *)this->f0xf0_64;
    v28 = this->f0xf8_64;
    if (v28 != 0) {
        v29 = ((char *)(v27)) + (v28 << 3) - 8;
        do {
            sub_140d04a30(v29);
            v29 = ((char *)(v29)) - 8;
            v28 = v28 - 1;
        } while (v28 != 0);
        v27 = (void *)this->f0xf0_64;
    }
    v30 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v30->vt->vf12__purecall(v30, v27);
    v31 = (struct s_144d2afb0_35 *)this->f0xe0_64;
    if (v31 != NULL) {
        v32 = v31->f0x8_64;
        v33 = 32;
        v34 = 0;
        do {
            v35 = (void *)(this->f0xe0_64 + v33);
            v36 = ((char *)(v35)) - 16;
            if (*(uint64_u *)v36 != -2) {
                sub_140d04a30(v35);
                *(uint64_u *)v36 = 0xfffffffffffffffe;
            }
            v34 = v34 + 1;
            v33 = v33 + 32;
        } while (v34 <= v32);
        v37 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v37->vt->vf12__purecall(v37, this->f0xe0_64);
        this->f0xe0_64 = 0;
    }
    v38 = (struct s_144d2afb0_36 *)this->f0xd8_64;
    v39 = v38->f0x18_32;
    v38->f0x18_32 = v39 - 1;
    if (v39 == 1) {
        sub_140d0a190(v38, __noarg);
    }
    v40 = (void *)this->f0xb8_64;
    v41 = this->f0xc0_64;
    if (v41 != 0) {
        do {
            v42 = ((struct s_1402bd670_32 *)(*(ptr_u *)(((char *)(v40)) + (v41 << 3) - 8)));
            v43 = v42->f0x18_32;
            v42->f0x18_32 = v43 - 1;
            if (v43 == 1) {
                sub_140d0a190(v42, __noarg);
            }
            v41 = v41 - 1;
        } while (v41 != 0);
        v40 = (void *)this->f0xb8_64;
    }
    v44 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v44->vt->vf12__purecall(v44, v40);
    v45 = (struct s_144d2afb0_38 *)this->f0xa8_64;
    if (v45 != NULL) {
        v46 = v45->f0x8_64;
        v47 = 16;
        v48 = 0;
        do {
            v49 = this->f0xa8_64 + v47;
            if (*(uint64_u *)v49 == -2) goto continue_b48;
            v50 = ((struct s_1402bd670_32 *)(*(ptr_u *)(v49 + 16)));
            v51 = v50->f0x18_32;
            v50->f0x18_32 = v51 - 1;
            if (__builtin_expect(!!(v51 == 1), 0)) {
                sub_140d0a190(v50, __noarg);
            }
            *(uint64_u *)v49 = 0xfffffffffffffffe;
        continue_b48:
            v48 = v48 + 1;
            v47 = v47 + 32;
        } while (v48 <= v46);
        v52 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v52->vt->vf12__purecall(v52, this->f0xa8_64);
        this->f0xa8_64 = 0;
    }
    v53 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v53->vt->vf12__purecall(v53, this->f0x50_64);
    ((struct class_14663e320 *)((struct class_14663e320 *)this))->ctor_4();
    if (a2 != 0) {
        v54 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v54->vt->vf12__purecall(v54, this);
    }
    return this;
}

void *class_14672e790::vf3(void *a2, struct s_14059c4b0_32 *a3, struct s_140d5fa90_0 *a4)
{
    uint8_t v1;
    uint8_t local_32;
    uint8_t local_31;
    uint8_t local_30;
    uint32_t local_2c;

    sub_14174aca0(&local_31, ((struct s_140b570b0_1 *)(((char *)((void *)a3)) + 16)), &local_2c);
    if (local_31 != 1) {
        ((struct class_14663e700 *)((struct class_14663e700 *)this))->vf3(a2, a3, a4);
    } else {
        sub_140d5fa90(a4, &local_32, &local_30);
        if (local_32 != 1) {
            v1 = 0;
        } else {
            sub_144d2b520(this, local_2c, local_30);
            v1 = 1;
        }
        *(uint8_t *)a2 = v1;
    }
    return a2;
}

void *class_14672e790::vf4(void *a2, void *a3, struct s_14041fc70_0 *a4)
{
    uint8_t local_2d;
    uint32_t local_2c;

    sub_14174aca0(&local_2d, ((struct s_140b570b0_1 *)(((char *)(a3)) + 16)), &local_2c);
    if (local_2d != 1) {
        ((struct class_14663e700 *)((struct class_14663e700 *)this))->vf4(a2, a3, a4);
    } else {
        this->vt->vf5(this, a2, local_2c, a4);
    }
    return a2;
}

void *class_14672e790::vf5(void *a2, uint32_t a3, struct s_140242ce0_33 *a4)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_144d2b4c0(this, a3);
    v2 = a4->f0x0_32;
    if ((v2 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v2 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(a4)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(a4)));
        }
    }
    a4->f0x10_32 = (uint8_t)v1;
    a4->f0x0_32 = (a4->f0x0_32 & 0xffffffe0) | 3;
    *(uint8_t *)a2 = *(uint8_t *)(*(uint64_u *)(this->f0x28_64 + 152) + 184) ^ 1;
    return a2;
}

int32_t class_14672e790::vf6(void *a2, uint8_t a3)
{
    uint32_t v1;
    uint8_t local_25;
    uint32_t local_24;

    sub_14174aca0(&local_25, ((struct s_140b570b0_1 *)(((char *)(a2)) + 16)), &local_24);
    if (__builtin_expect(!!(local_25 != 1), 0)) {
        return ((struct class_14663e700 *)((struct class_14663e700 *)this))->vf6(a2, a3);
    }
    v1 = local_24;
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(v1 < this->f0x48_32);
}

int8_t sub_144d2b4c0(struct class_14672e790 *a1, uint32_t a2)
{
    struct s_144d2b4c0_33 *v1;
    struct s_144d2b4c0_35 *v2;
    uint32_t v3;
    uint8_t v4;
    uint64_t v5;
    uint8_t local_20[16];

    if (a1->f0x48_32 <= a2) {
        v1 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(a1->f0x28_64 + 152)));
        sub_1417f52e0(((struct s_1400262f0_0 *)(local_20)), 1508, ((struct class_146634c98 *)(*(uint64_u *)(v1->f0x10_64 + 536))));
        sub_1445daf30(v1, local_20);
        v2 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_20[8]));
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_140d0a190(v2, __noarg);
        }
        v4 = 0;
    } else {
        v5 = a2;
        v4 = *(uint8_t *)(a1->f0x50_64 + v5);
    }
    return v4;
}

void sub_144d2b520(struct class_14672e790 *a1, uint32_t a2, uint8_t a3)
{
    if (a1->f0x48_32 <= a2) {
        sub_144d1cf20(a1, a2 + 1);
    }
    *(uint8_t *)(a1->f0x50_64 + a2) = a3;
    return;
}

uint64_t sub_144d2b550(uint64_t a1, uint64_t a2, struct s_144d2b550_2 *a3, uint64_t a4)
{
    struct s_144d2b550_32 *v1;
    struct s_144d2b550_33 *v2;
    struct s_144d2b550_34 *v3;
    uint32_t v4, v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = (struct s_144d2b550_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d29b80(v1->f0x44_32, v1->f0x58_64, &local_18);
    v2 = (struct s_144d2b550_33 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d2b550_34 *)local_20;
    v4 = local_18;
    v5 = v3->f0x0_32;
    if ((v5 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v5 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v3)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v3)));
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) | 3;
    v3->f0x0_32 = v6;
    v3->f0x10_32 = v4;
    return v6;
}

uint64_t sub_144d2b5d0(uint64_t a1, struct s_144d2b5d0_1 *a2, struct s_144d2b5d0_2 *a3, uint64_t a4)
{
    struct s_144d2b5d0_32 *v1;
    struct s_144d2b5d0_34 *v2;
    struct s_144d2b5d0_38 *v3;
    struct s_144d2b5d0_39 *v4;
    uint32_t v5;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d2b5d0_32 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v2 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    local_10 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_144d29b90(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v1->f0x28_64 + 152) + 16) + 536))), (uint8_t)v1->f0x40_32, &local_10);
    v3 = (struct s_144d2b5d0_38 *)local_20;
    if (v3->f0xb8_8 == 0) {
        v3 = (struct s_144d2b5d0_38 *)sub_1412c7770(((struct s_140ea9c60_2 *)(local_18)), &local_10);
    }
    v4 = (struct s_144d2b5d0_39 *)local_10;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        return ((uint64_t)(sub_140d0a190(v4, __noarg)));
    }
    return (uint64_t)v3;
}

uint64_t sub_144d2b650(uint64_t a1, struct s_144d2b650_1 *a2, struct s_144d2b650_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d2b650_34 *v1;
    struct s_144d2b650_32 *v2;
    void *v3, *v4;
    struct s_144d29c00_0 *v5;
    uint32_t v6;

    v1 = (struct s_144d2b650_34 *)a6;
    v2 = (struct s_144d2b650_32 *)v1->f0x10_64;
    if (((v2 == NULL) & ((v1->f0x0_32 & 0x1f) == 12)) != 1) {
        v3 = ((char *)((void *)v2)) + 24;
    } else {
        v4 = *(ptr_u *)(a2->f0x10_64 + 536);
        v3 = ((char *)(v4)) + 152;
        v2 = ((struct s_1402bd670_32 *)(((char *)(v4)) + 128));
    }
    v5 = (struct s_144d29c00_0 *)a3->f0x10_64;
    *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
    if (a2->f0xb8_8 == 0) {
        v3 = (void *)sub_144d29c00(v5, ((void *)(v2->f0x0_64)));
        a2 = (struct s_144d2b650_1 *)__clobbered_rdx;
    }
    v6 = v2->f0x18_32;
    v2->f0x18_32 = v6 - 1;
    if (__builtin_expect(!!(v6 == 1), 0)) {
        return ((uint64_t)(sub_140d0a190(v2, ((uint64_t)(a2)))));
    }
    return (uint64_t)v3;
}

uint64_t sub_144d2b6d0(uint64_t a1, uint64_t a2, struct s_144d2b6d0_2 *a3, uint64_t a4)
{
    struct s_144d2b6d0_32 *v1;
    struct s_144d2b6d0_33 *v2;
    struct s_144d2b6d0_34 *v3;
    uint32_t v4, v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = (struct s_144d2b6d0_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_140019da0(v1->f0x48_32, &local_18);
    v2 = (struct s_144d2b6d0_33 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d2b6d0_34 *)local_20;
    v4 = local_18;
    v5 = v3->f0x0_32;
    if ((v5 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v5 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v3)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v3)));
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) | 3;
    v3->f0x0_32 = v6;
    v3->f0x10_32 = v4;
    return v6;
}

void sub_144d2b750(uint64_t a1, struct s_144d2b750_1 *a2, struct s_144d2b750_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d2b750_32 *v1;

    v1 = (struct s_144d2b750_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d29c90(((struct class_14672e790 *)(a3->f0x10_64)), v1->f0x10_32); return;
    }
    return;
}

uint64_t sub_144d2b770(uint64_t a1, uint64_t a2, struct s_144d2b770_2 *a3, uint64_t a4)
{
    struct s_144d2b770_32 *v1;
    struct s_144d2b770_33 *v2;
    struct s_144d2b770_34 *v3;
    uint32_t v4, v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = (struct s_144d2b770_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d29ca0(v1->f0x40_32, &local_18);
    v2 = (struct s_144d2b770_33 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d2b770_34 *)local_20;
    v4 = local_18;
    v5 = v3->f0x0_32;
    if ((v5 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v5 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v3)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v3)));
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) | 3;
    v3->f0x0_32 = v6;
    v3->f0x10_32 = v4;
    return v6;
}

void sub_144d2b7f0(uint64_t a1, struct s_144d2b7f0_1 *a2, struct s_144d2b7f0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d2b7f0_32 *v1;

    v1 = (struct s_144d2b7f0_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d29cb0(((struct s_144d29cb0_0 *)(a3->f0x10_64)), v1->f0x10_32); return;
    }
    return;
}

uint64_t sub_144d2b810(uint64_t a1, uint64_t a2, struct s_144d2b810_2 *a3, uint64_t a4)
{
    struct s_144d2b810_32 *v1;
    struct s_144d2b810_33 *v2;
    struct s_144d2b810_34 *v3;
    uint32_t v4, v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = (struct s_144d2b810_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_140019da0(v1->f0x44_32, &local_18);
    v2 = (struct s_144d2b810_33 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d2b810_34 *)local_20;
    v4 = local_18;
    v5 = v3->f0x0_32;
    if ((v5 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v5 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v3)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v3)));
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) | 3;
    v3->f0x0_32 = v6;
    v3->f0x10_32 = v4;
    return v6;
}

void sub_144d2b890(uint64_t a1, struct s_144d2b890_1 *a2, struct s_144d2b890_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d2b890_32 *v1;

    v1 = (struct s_144d2b890_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d29d20(((struct class_14672e790 *)(a3->f0x10_64)), v1->f0x10_32); return;
    }
    return;
}

int32_t sub_144d2b8b0(uint64_t a1, uint64_t a2, struct s_144d2b8b0_2 *a3)
{
    return sub_144d29d50(((struct s_144d29d50_0 *)(a3->f0x10_64)));
}

uint64_t sub_144d2b8c0(uint64_t a1, uint64_t a2, struct s_144d2b8c0_2 *a3)
{
    return sub_144d29dc0(((struct class_14672e790 *)(a3->f0x10_64)));
}

uint64_t sub_144d2b8d0(uint64_t a1, uint64_t a2, struct s_144d2b8d0_2 *a3, uint64_t a4)
{
    struct s_144d29e50_0 *v1;
    struct s_144d2b8d0_32 *v2;
    struct s_144d2b8d0_33 *v3;
    uint8_t v4;
    uint32_t v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18;

    v1 = (struct s_144d29e50_0 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d29e50(v1, &local_18);
    v2 = (struct s_144d2b8d0_32 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d2b8d0_33 *)local_20;
    v4 = local_18;
    v5 = v3->f0x0_32;
    if ((v5 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v5 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v3)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v3)));
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) + 1;
    v3->f0x0_32 = v6;
    v3->f0x10_8 = v4;
    return v6;
}

uint64_t sub_144d2b940(uint64_t a1, uint64_t a2, struct s_144d2b940_2 *a3, uint64_t a4)
{
    struct s_144d29ec0_0 *v1;
    struct s_144d2b940_32 *v2;
    struct s_144d2b940_33 *v3;
    uint32_t v4, v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = (struct s_144d29ec0_0 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d29ec0(v1, &local_18);
    v2 = (struct s_144d2b940_32 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d2b940_33 *)local_20;
    v4 = local_18;
    v5 = v3->f0x0_32;
    if ((v5 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v5 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v3)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v3)));
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) | 2;
    v3->f0x0_32 = v6;
    v3->f0x10_32 = v4;
    return v6;
}

void sub_144d2b9b0(uint64_t a1, struct s_144d2b9b0_1 *a2, struct s_144d2b9b0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d2b9b0_32 *v1;

    v1 = (struct s_144d2b9b0_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d29f00(((struct s_144d29940_32 *)(a3->f0x10_64)), ((struct class_14672e790 *)(v1->f0x10_64)), v1->f0x30_32, v1->f0x50_32); return;
    }
    return;
}

uint64_t sub_144d2b9e0(uint64_t a1, uint64_t a2, struct s_144d2b9e0_2 *a3, uint64_t a4)
{
    struct s_144d29f70_0 *v1;
    struct s_144d2b9e0_32 *v2;
    struct s_144d2b9e0_33 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d29f70_0 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d29f70(v1, &local_20);
    v2 = (struct s_144d2b9e0_32 *)local_30;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d2b9e0_33 *)local_28;
    v4 = local_20;
    v5 = v3->f0x0_32;
    if (__builtin_expect(!!((v5 & 0x1e) > 9), 0)) {
        if ((v5 >> 9) & 1) {
            sub_141a1bbd0(v3);
        } else {
            sub_145282af0(v3);
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) | 4;
    v3->f0x0_32 = v6;
    v3->f0x10_64 = v4;
    return v6;
}

uint64_t sub_144d2ba70(uint64_t a1, uint64_t a2, struct s_144d2ba70_2 *a3, uint64_t a4)
{
    struct s_144d29fb0_0 *v1;
    struct s_144d2ba70_32 *v2;
    struct s_144d2ba70_33 *v3;
    uint64_t v4;
    uint32_t v5, v6;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144d29fb0_0 *)a3->f0x10_64;
    local_30 = a2;
    local_28 = a4;
    local_20 = 0xfff8000000000000;
    sub_144d29fb0(v1, &local_20);
    v2 = (struct s_144d2ba70_32 *)local_30;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d2ba70_33 *)local_28;
    v4 = local_20;
    v5 = v3->f0x0_32;
    if (__builtin_expect(!!((v5 & 0x1e) > 9), 0)) {
        if ((v5 >> 9) & 1) {
            sub_141a1bbd0(v3);
        } else {
            sub_145282af0(v3);
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) | 4;
    v3->f0x0_32 = v6;
    v3->f0x10_64 = v4;
    return v6;
}

uint64_t sub_144d2bb00(uint64_t a1, uint64_t a2, struct s_144d2bb00_2 *a3, uint64_t a4)
{
    struct s_144d2a000_0 *v1;
    struct s_144d2bb00_32 *v2;
    struct s_144d2bb00_33 *v3;
    uint32_t v4, v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = (struct s_144d2a000_0 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d2a000(v1, &local_18);
    v2 = (struct s_144d2bb00_32 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d2bb00_33 *)local_20;
    v4 = local_18;
    v5 = v3->f0x0_32;
    if ((v5 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v5 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v3)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v3)));
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) | 2;
    v3->f0x0_32 = v6;
    v3->f0x10_32 = v4;
    return v6;
}

uint64_t sub_144d2bb70(uint64_t a1, struct s_144d2bb70_1 *a2, struct s_144d2bb70_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d2bb70_32 *v1;
    struct s_144d2a040_0 *v2;
    struct s_144d2bb70_34 *v3;
    uint32_t v4, v9, v12;
    struct s_144d2bb70_35 *v5, *v8;
    uint8_t v6;
    uint64_t v7;
    struct s_144d2bb70_36 *v10;
    struct s_144d2bb70_37 *v11;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[24];

    v1 = (struct s_144d2bb70_32 *)a6;
    v2 = (struct s_144d2a040_0 *)a3->f0x10_64;
    local_40 = (uint64_t)a2;
    local_38 = a4;
    v3 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    *(ptr_u *)local_30 = ((char *)((void *)v3)) + 72;
    v3->f0x60_32 = v3->f0x60_32 + 1;
    v4 = v1->f0x10_32;
    *(uint32_u *)&local_30[8] = v4;
    v5 = (struct s_144d2bb70_35 *)v1->f0x30_64;
    v6 = ((v1->f0x20_32 & 0x1f) == 12) & (v5 == NULL);
    v7 = v6 != 0 ? (uint64_t)v3 + 152 : (uint64_t)&v5->f0x18_32;
    v8 = (struct s_144d2bb70_35 *)(v6 == 0 ? (uint64_t)v5 : (uint64_t)v3 + 128);
    *(uint32_u *)v7 = *(uint32_u *)v7 + 1;
    *(ptr_u *)&local_30[16] = v8;
    if (a2->f0xb8_8 == 0) {
        sub_144d2a040(v2, local_30, v4, v8);
        v8 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_30[16]));
        a2 = (struct s_144d2bb70_1 *)__clobbered_rdx;
    }
    v9 = v8->f0x18_32;
    v8->f0x18_32 = v9 - 1;
    if (v9 == 1) {
        sub_140d0a190(v8, ((uint64_t)(a2)));
        a2 = (struct s_144d2bb70_1 *)__clobbered_rdx;
    }
    v10 = (struct s_144d2bb70_36 *)local_40;
    if (v10->f0xb8_8 == 0) {
        v10 = (struct s_144d2bb70_36 *)sub_1412c7770(((struct s_140ea9c60_2 *)(local_38)), local_30);
        a2 = (struct s_144d2bb70_1 *)__clobbered_rdx;
    }
    v11 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_30));
    v12 = v11->f0x18_32;
    v11->f0x18_32 = v12 - 1;
    if (v12 == 1) {
        return ((uint64_t)(sub_140d0a190(v11, ((uint64_t)(a2)))));
    }
    return (uint64_t)v10;
}

int8_t sub_144d2bc50(uint64_t a1, uint64_t a2, struct s_144d2bc50_2 *a3, struct s_1445db0b0_2 *a4)
{
    return sub_144d1cfe0(((void *)(a3->f0x10_64)), a4);
}

uint64_t sub_144d2bc60(uint64_t a1, uint64_t a2, struct s_144d2bc60_2 *a3, uint64_t a4)
{
    struct s_144d2a2c0_0 *v1;
    struct s_144d2bc60_32 *v2;
    struct s_144d2bc60_33 *v3;
    uint32_t v4, v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = (struct s_144d2a2c0_0 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d2a2c0(v1, &local_18);
    v2 = (struct s_144d2bc60_32 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d2bc60_33 *)local_20;
    v4 = local_18;
    v5 = v3->f0x0_32;
    if ((v5 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v5 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v3)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v3)));
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) | 2;
    v3->f0x0_32 = v6;
    v3->f0x10_32 = v4;
    return v6;
}

uint64_t sub_144d2bcd0(uint64_t a1, uint64_t a2, struct s_144d2bcd0_2 *a3, uint64_t a4)
{
    struct s_144d2a310_0 *v1;
    struct s_144d2bcd0_32 *v2;
    struct s_144d2bcd0_33 *v3;
    uint32_t v4, v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = (struct s_144d2a310_0 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d2a310(v1, &local_18);
    v2 = (struct s_144d2bcd0_32 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d2bcd0_33 *)local_20;
    v4 = local_18;
    v5 = v3->f0x0_32;
    if ((v5 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v5 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v3)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v3)));
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) | 3;
    v3->f0x0_32 = v6;
    v3->f0x10_32 = v4;
    return v6;
}

uint64_t sub_144d2bd40(uint64_t a1, uint64_t a2, struct s_144d2bd40_2 *a3, uint64_t a4)
{
    struct s_144d2a000_0 *v1;
    struct s_144d2bd40_32 *v2;
    struct s_144d2bd40_33 *v3;
    uint32_t v4, v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = (struct s_144d2a000_0 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d2a000(v1, &local_18);
    v2 = (struct s_144d2bd40_32 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d2bd40_33 *)local_20;
    v4 = local_18;
    v5 = v3->f0x0_32;
    if ((v5 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v5 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v3)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v3)));
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) | 3;
    v3->f0x0_32 = v6;
    v3->f0x10_32 = v4;
    return v6;
}

uint64_t sub_144d2bdb0(uint64_t a1, uint64_t a2, struct s_144d2bdb0_2 *a3, uint64_t a4)
{
    struct s_144d2a350_0 *v1;
    struct s_144d2bdb0_32 *v2;
    struct s_144d2bdb0_33 *v3;
    uint32_t v4, v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = (struct s_144d2a350_0 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d2a350(v1, &local_18);
    v2 = (struct s_144d2bdb0_32 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d2bdb0_33 *)local_20;
    v4 = local_18;
    v5 = v3->f0x0_32;
    if ((v5 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v5 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v3)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v3)));
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) | 3;
    v3->f0x0_32 = v6;
    v3->f0x10_32 = v4;
    return v6;
}

uint64_t sub_144d2be20(uint64_t a1, struct s_144d2be20_1 *a2, struct s_144d2be20_2 *a3, uint64_t a4)
{
    struct s_144d2a3a0_0 *v1;
    struct s_144d2be20_33 *v2;
    struct s_144d2be20_34 *v3;
    struct s_144d2be20_35 *v4;
    uint32_t v5;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d2a3a0_0 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v2 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    local_10 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_144d2a3a0(v1, &local_10);
    v3 = (struct s_144d2be20_34 *)local_20;
    if (v3->f0xb8_8 == 0) {
        v3 = (struct s_144d2be20_34 *)sub_1412c7770(((struct s_140ea9c60_2 *)(local_18)), &local_10);
    }
    v4 = (struct s_144d2be20_35 *)local_10;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        return ((uint64_t)(sub_140d0a190(v4, __noarg)));
    }
    return (uint64_t)v3;
}

uint64_t sub_144d2be90(uint64_t a1, struct s_144d2be90_1 *a2, struct s_144d2be90_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d2be90_32 *v1;
    void *v2;
    struct s_144d2be90_34 *v3;
    uint32_t v4, v9;
    uint8_t v5;
    uint64_t v6;
    struct s_144d2be90_35 *v7;
    struct s_144d2be90_36 *v8;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18[12];

    v1 = (struct s_144d2be90_32 *)a6;
    v2 = (void *)a3->f0x10_64;
    local_28 = (uint64_t)a2;
    local_20 = a4;
    v3 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    *(ptr_u *)local_18 = ((char *)((void *)v3)) + 72;
    v3->f0x60_32 = v3->f0x60_32 + 1;
    v4 = v1->f0x10_32;
    *(uint32_u *)&local_18[8] = v4;
    v5 = a2->f0xb8_8;
    if (v5 != 0) {
        v6 = ((uint64_t)v1 & 0xffffffffffffff00) | v5;
    } else {
        sub_144d2a400(v2, local_18, v4);
        v7 = (struct s_144d2be90_35 *)local_28;
        v6 = ((uint64_t)v7 & 0xffffffffffffff00) | v7->f0xb8_8;
        a2 = (struct s_144d2be90_1 *)__clobbered_rdx;
    }
    if (((uint8_t)v6 & 1) == 0) {
        v6 = sub_1412c7770(((struct s_140ea9c60_2 *)(local_20)), local_18);
        a2 = (struct s_144d2be90_1 *)__clobbered_rdx;
    }
    v8 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_18));
    v9 = v8->f0x18_32;
    v8->f0x18_32 = v9 - 1;
    if (v9 == 1) {
        return ((uint64_t)(sub_140d0a190(v8, ((uint64_t)(a2)))));
    }
    return v6;
}

uint64_t sub_144d2bf20(uint64_t a1, struct s_144d2bf20_1 *a2, struct s_144d2bf20_2 *a3, uint64_t a4)
{
    struct s_144d2a420_0 *v1;
    struct s_144d2bf20_33 *v2;
    struct s_144d2bf20_34 *v3;
    struct s_144d2bf20_35 *v4;
    uint32_t v5;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d2a420_0 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v2 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    local_10 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_144d2a420(v1, &local_10);
    v3 = (struct s_144d2bf20_34 *)local_20;
    if (v3->f0xb8_8 == 0) {
        v3 = (struct s_144d2bf20_34 *)sub_1412c7770(((struct s_140ea9c60_2 *)(local_18)), &local_10);
    }
    v4 = (struct s_144d2bf20_35 *)local_10;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        return ((uint64_t)(sub_140d0a190(v4, __noarg)));
    }
    return (uint64_t)v3;
}

void sub_144d2bf90(uint64_t a1, uint64_t a2, struct s_144d2bf90_2 *a3)
{
    sub_144d2a500(((struct class_14672e790 *)(a3->f0x10_64))); return;
}

void sub_144d2bfa0(uint64_t a1, struct s_144d2bfa0_1 *a2, struct s_144d2bfa0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d2bfa0_32 *v1;

    v1 = (struct s_144d2bfa0_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d2a660(((struct s_14005b720_33 *)(a3->f0x10_64)), v1->f0x10_8); return;
    }
    return;
}

void sub_144d2bfc0(uint64_t a1, struct s_144d2bfc0_1 *a2, struct s_144d2bfc0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d2bfc0_32 *v1;

    v1 = (struct s_144d2bfc0_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d2a660(((struct s_14005b720_33 *)(a3->f0x10_64)), (uint8_t)v1->f0x10_32); return;
    }
    return;
}

void sub_144d2bfe0(uint64_t a1, struct s_144d2bfe0_1 *a2, struct s_144d2bfe0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d2bfe0_32 *v1;

    v1 = (struct s_144d2bfe0_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d2a690(((struct s_144d2a690_0 *)(a3->f0x10_64)), ((struct s_1400f2190_33 *)(v1->f0x10_64)), v1->f0x30_32, v1->f0x50_32); return;
    }
    return;
}

void sub_144d2c010(uint64_t a1, struct s_144d2c010_1 *a2, struct s_144d2c010_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d2c010_32 *v1;

    v1 = (struct s_144d2c010_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d2a720(((struct s_1400df830_33 *)(a3->f0x10_64)), v1->f0x10_64); return;
    }
    return;
}

void sub_144d2c030(uint64_t a1, struct s_144d2c030_1 *a2, struct s_144d2c030_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d2c030_32 *v1;

    v1 = (struct s_144d2c030_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d2a760(((struct s_1400df830_33 *)(a3->f0x10_64)), v1->f0x10_64); return;
    }
    return;
}

void sub_144d2c050(uint64_t a1, struct s_144d2c050_1 *a2, struct s_144d2c050_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d2c050_32 *v1;

    v1 = (struct s_144d2c050_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d2a7b0(((struct s_1400df830_33 *)(a3->f0x10_64)), v1->f0x10_32); return;
    }
    return;
}

uint64_t sub_144d2c070(uint64_t a1, struct s_144d2c070_1 *a2, struct s_144d2c070_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d2c070_35 *v1;
    struct s_144d2c070_32 *v2;
    struct s_144d2c070_33 *v3;
    void *v4, *v5, *v8, *v9;
    struct s_144d2a7f0_0 *v6;
    struct s_144d2c070_34 *v7;
    uint32_t v10, v11;

    v1 = (struct s_144d2c070_35 *)a6;
    v2 = (struct s_144d2c070_32 *)a2->f0x10_64;
    v3 = (struct s_144d2c070_33 *)v1->f0x10_64;
    if (((v3 == NULL) & ((v1->f0x0_32 & 0x1f) == 12)) != 1) {
        v4 = ((char *)((void *)v3)) + 24;
    } else {
        v5 = (void *)v2->f0x218_64;
        v4 = ((char *)(v5)) + 152;
        v3 = ((struct s_1402bd670_32 *)(((char *)(v5)) + 128));
    }
    v6 = (struct s_144d2a7f0_0 *)a3->f0x10_64;
    *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
    v7 = (struct s_144d2c070_34 *)v1->f0x30_64;
    if (((v7 == NULL) & ((v1->f0x20_32 & 0x1f) == 12)) != 1) {
        v8 = ((char *)((void *)v7)) + 24;
    } else {
        v9 = (void *)v2->f0x218_64;
        v8 = ((char *)(v9)) + 152;
        v7 = ((struct s_1402bd670_32 *)(((char *)(v9)) + 128));
    }
    *(uint32_u *)v8 = *(uint32_u *)v8 + 1;
    if (a2->f0xb8_8 == 0) {
        v8 = (void *)sub_144d2a7f0(v6, v3, v7);
        a2 = (struct s_144d2c070_1 *)__clobbered_rdx;
    }
    v10 = v7->f0x18_32;
    v7->f0x18_32 = v10 - 1;
    if (v10 == 1) {
        v8 = (void *)sub_140d0a190(v7, ((uint64_t)(a2)));
        a2 = (struct s_144d2c070_1 *)__clobbered_rdx;
    }
    v11 = v3->f0x18_32;
    v3->f0x18_32 = v11 - 1;
    if (__builtin_expect(!!(v11 == 1), 0)) {
        return ((uint64_t)(sub_140d0a190(v3, ((uint64_t)(a2)))));
    }
    return (uint64_t)v8;
}

void sub_144d2c150(uint64_t a1, struct s_144d2c150_1 *a2, struct s_144d2c150_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1445ecdc0_2 *v1;

    v1 = (struct s_1445ecdc0_2 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d2a940(((void *)(a3->f0x10_64)), v1); return;
    }
    return;
}

void sub_144d2c170(uint64_t a1, struct s_144d2c170_1 *a2, struct s_144d2c170_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d2c170_32 *v1;

    v1 = (struct s_144d2c170_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d2a960(((struct s_1400df830_33 *)(a3->f0x10_64)), (uint16_t)v1->f0x10_32); return;
    }
    return;
}

uint64_t sub_144d2c190(uint64_t a1, struct s_144d2c190_1 *a2, struct s_144d2c190_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d2c190_32 *v1;
    struct s_144d2a9a0_0 *v2;
    struct s_144d2c190_33 *v3;
    void *v4, *v5;
    uint32_t v6;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_144d2c190_32 *)a6;
    v2 = (struct s_144d2a9a0_0 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v3 = (struct s_144d2c190_33 *)v1->f0x10_64;
    if (((v3 == NULL) & ((v1->f0x0_32 & 0x1f) == 12)) != 1) {
        v4 = ((char *)((void *)v3)) + 24;
    } else {
        v5 = *(ptr_u *)(a2->f0x10_64 + 536);
        v4 = ((char *)(v5)) + 152;
        v3 = ((struct s_1402bd670_32 *)(((char *)(v5)) + 128));
    }
    *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
    local_10 = (uint64_t)v3;
    if (a2->f0xb8_8 == 0) {
        v4 = (void *)sub_144d2a9a0(v2, &local_10);
        a2 = (struct s_144d2c190_1 *)__clobbered_rdx;
    }
    v6 = v3->f0x18_32;
    v3->f0x18_32 = v6 - 1;
    if (__builtin_expect(!!(v6 == 1), 0)) {
        return ((uint64_t)(sub_140d0a190(v3, ((uint64_t)(a2)))));
    }
    return (uint64_t)v4;
}

void sub_144d2c220(uint64_t a1, struct s_144d2c220_1 *a2, struct s_144d2c220_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d2aa50_1 *v1;

    v1 = (struct s_144d2aa50_1 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_144d2aa50(((struct s_144d2aa50_0 *)(a3->f0x10_64)), v1); return;
    }
    return;
}

void sub_144d2c240(uint64_t a1, struct s_144d2c240_1 *a2, struct s_144d2c240_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d2c240_32 *v1;
    struct s_144d2ab30_0 *v2;
    struct s_144d2c240_33 *v3;
    void *v4, *v5;
    uint32_t v6;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v2 = (struct s_144d2ab30_0 *)a3->f0x10_64;
    v1 = (struct s_144d2c240_32 *)a6;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v3 = (struct s_144d2c240_33 *)v1->f0x10_64;
    if (((v3 == NULL) & ((v1->f0x0_32 & 0x1f) == 12)) != 1) {
        v4 = ((char *)((void *)v3)) + 24;
    } else {
        v5 = *(ptr_u *)(a2->f0x10_64 + 536);
        v4 = ((char *)(v5)) + 152;
        v3 = ((struct s_1402bd670_32 *)(((char *)(v5)) + 128));
    }
    *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
    local_10 = (uint64_t)v3;
    if (a2->f0xb8_8 == 0) {
        sub_144d2ab30(v2, &local_10);
        a2 = (struct s_144d2c240_1 *)__clobbered_rdx;
    }
    v6 = v3->f0x18_32;
    v3->f0x18_32 = v6 - 1;
    if (__builtin_expect(!!(v6 == 1), 0)) {
        sub_140d0a190(v3, ((uint64_t)(a2))); return;
    }
    return;
}
