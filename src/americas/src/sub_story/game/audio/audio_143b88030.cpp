#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143b88030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/audio/audio_140065f80.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400febc0.h"
#include "americas/src/sub_story/game/scene/scene_1400feec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/audio/audio_14027aab0.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/audio/audio_1404fe0a0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/script/script_140748680.h"
#include "americas/src/sub_story/game/script/script_14085fbc0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/animation/animation_14110f780.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113d760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113e660.h"
#include "americas/src/sub_story/game/audio/audio_14116d0f0.h"
#include "americas/src/sub_story/game/audio/audio_14116e280.h"
#include "americas/src/sub_story/game/renderer/renderer_14117a410.h"
#include "americas/src/sub_story/game/animation/animation_14136d040.h"
#include "americas/src/sub_story/game/peds/peds_141474ef0.h"
#include "americas/src/sub_story/game/task/ai_141860b30.h"
#include "americas/src/sub_story/game/network/network_141de67f0.h"
#include "americas/src/sub_story/game/camera/camera_142533cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_142f23ca0.h"
#include "americas/src/sub_story/game/stats/stats_143b788e0.h"
#include "americas/src/sub_story/game/stats/stats_143b79800.h"
#include "americas/src/sub_story/game/audio/audio_143b90ba0.h"
#include "americas/src/sub_story/game/audio/audio_143b90bb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_144f85630.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/system/system_1452e6fb0.h"
#include "americas/src/sub_story/game/task/ai_1452fa390.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/physics/physics_1453e5ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_14575f6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8ec80.h"

void sub_143b88030(struct s_143b88030_0 *a1)
{
    uint64_t v1;
    void *v2;

    v1 = sub_144fd53c0();
    v2 = ((char *)((void *)a1)) + 72;
    a1->f0x108_32 = (uint32_t)v1 + 0xdbf37bff;
    a1->f0x8_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    a1->f0xc8_32 = 0;
    sub_1452fb440(((struct s_140406f40_0 *)(v2)));
    a1->f0x10c_32 = 0x4cbebc20;
    a1->f0xc_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    a1->f0xcc_32 = 0;
    sub_1452fb440(((struct s_140406f40_0 *)(((char *)((void *)a1)) + 80)));
    a1->f0x110_32 = 0x4cbebc20;
    a1->f0x10_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    a1->f0xd0_32 = 0;
    sub_1452fb440(((struct s_140406f40_0 *)(((char *)((void *)a1)) + 88)));
    a1->f0x114_32 = 0x4cbebc20;
    a1->f0x14_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    a1->f0xd4_32 = 0;
    sub_1452fb440(((struct s_140406f40_0 *)(((char *)((void *)a1)) + 96)));
    a1->f0x118_32 = 0x4cbebc20;
    a1->f0x18_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    a1->f0xd8_32 = 0;
    sub_1452fb440(((struct s_140406f40_0 *)(((char *)((void *)a1)) + 104)));
    a1->f0x11c_32 = 0x4cbebc20;
    a1->f0x1c_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    a1->f0xdc_32 = 0;
    sub_1452fb440(((struct s_140406f40_0 *)(((char *)((void *)a1)) + 112)));
    a1->f0x120_32 = 0x4cbebc20;
    a1->f0x20_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    a1->f0xe0_32 = 0;
    sub_1452fb440(((struct s_140406f40_0 *)(((char *)((void *)a1)) + 120)));
    a1->f0x124_32 = 0x4cbebc20;
    a1->f0x24_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    a1->f0xe4_32 = 0;
    sub_1452fb440(((struct s_140406f40_0 *)(((char *)((void *)a1)) + 128)));
    a1->f0x128_32 = 0x4cbebc20;
    a1->f0x28_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    a1->f0xe8_32 = 0;
    sub_1452fb440(((struct s_140406f40_0 *)(((char *)((void *)a1)) + 136)));
    a1->f0x12c_32 = 0x4cbebc20;
    a1->f0x2c_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    a1->f0xec_32 = 0;
    sub_1452fb440(((struct s_140406f40_0 *)(((char *)((void *)a1)) + 144)));
    a1->f0x130_32 = 0x4cbebc20;
    a1->f0x30_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    a1->f0xf0_32 = 0;
    sub_1452fb440(((struct s_140406f40_0 *)(((char *)((void *)a1)) + 152)));
    a1->f0x134_32 = 0x4cbebc20;
    a1->f0x34_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    a1->f0xf4_32 = 0;
    sub_1452fb440(((struct s_140406f40_0 *)(((char *)((void *)a1)) + 160)));
    a1->f0x138_32 = 0x4cbebc20;
    a1->f0x38_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    a1->f0xf8_32 = 0;
    sub_1452fb440(((struct s_140406f40_0 *)(((char *)((void *)a1)) + 168)));
    a1->f0x13c_32 = 0x4cbebc20;
    a1->f0x3c_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    a1->f0xfc_32 = 0;
    sub_1452fb440(((struct s_140406f40_0 *)(((char *)((void *)a1)) + 176)));
    a1->f0x140_32 = 0x4cbebc20;
    a1->f0x40_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    a1->f0x100_32 = 0;
    sub_1452fb440(((struct s_140406f40_0 *)(((char *)((void *)a1)) + 184)));
    a1->f0x144_32 = 0x4cbebc20;
    a1->f0x44_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    a1->f0x104_32 = 0;
    sub_1452fb440(((struct s_140406f40_0 *)(((char *)((void *)a1)) + 192)));
    a1->f0x148_32 = 0x4cbebc20;
    return;
}

struct s_143b882a0_0 *sub_143b882a0(struct s_143b882a0_0 *a1, uint32_t a2)
{
    a1->f0x0_8 = 0;
    a1->f0x4_32 = a2;
    sub_140cf22c0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 72)));
    sub_140cf22c0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 80)));
    sub_140cf22c0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 88)));
    sub_140cf22c0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 96)));
    sub_140cf22c0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 104)));
    sub_140cf22c0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 112)));
    sub_140cf22c0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 120)));
    sub_140cf22c0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 128)));
    sub_140cf22c0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 136)));
    sub_140cf22c0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 144)));
    sub_140cf22c0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 152)));
    sub_140cf22c0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 160)));
    sub_140cf22c0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 168)));
    sub_140cf22c0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 176)));
    sub_140cf22c0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 184)));
    sub_140cf22c0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 192)));
    sub_143b88030(((struct s_143b88030_0 *)(a1)));
    return a1;
}

int32_t sub_143b88370(uint32_t a1, uint32_t a2)
{
    bool v1, v2;
    uint32_t v3;

    v1 = a1 == 1;
    v2 = a2 != 1;
    if (((a1 == 16) & (a2 != 16)) != 0 || (v1 | v2) == 0) {
        v3 = 5;
    } else {
        v3 = a1 != 8 ? 0 : (uint32_t)((uint64_t)(((a2 - 2) & 0xfffffffd) == 0) * 5);
    }
    return v3;
}

int32_t sub_143b883c0(struct s_144eb5520_1 *a1, struct s_144eb5520_2 *a2)
{
    struct s_143b883c0_32 *v1;
    uint32_t v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_143b883c0_32 *)sub_144eb5520(((void *)(*(uint64_u *)&g_14a9e88c0)), a1, a2);
    if (v1 == NULL) {
        v2 = 0;
    } else if (v1->f0x1b_8 == 0) {
        v2 = 3;
    } else {
        v2 = (v1->f0x14_32 >> 2) & 2;
    }
    return v2;
}

int32_t sub_143b88410(uint32_t a1)
{
    struct s_143b88410_32 *v1;
    uint32_t v2;

    v1 = (struct s_143b88410_32 *)sub_142f2db50(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x2c_8;
    }
    return v2;
}

void *sub_143b88430(uint32_t a1, uint32_t a2)
{
    struct s_143b88430_32 *v1;
    void *v2, *v4;
    uint32_t v3;

    v1 = (struct s_143b88430_32 *)sub_142f2db50(a1);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14a9e88c0;
        v3 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)v1->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)v1->f0x26_16 + a2) << 5) + 4);
        v4 = *(ptr_u *)(((char *)(v2)) + ((uint64_t)(uint16_t)v3 << 3) + 3120);
        if (v4 != NULL) {
            return (void *)((uint64_t)(v3 >> 16) * 52 + *(uint64_u *)v4);
        }
    }
    return NULL;
}

uint64_t sub_143b88490(uint32_t a1, struct s_143b88490_1 *a2, struct s_143b88490_2 *a3)
{
    uint64_t v1;
    void *v2;
    uint8_t local_40[64];

    if (a2 == NULL) {
        v1 = 16;
    } else {
        *(uint32_u *)local_40 = 0xffffffff;
        *(uint64_u *)&local_40[16] = 0;
        *(v256_u *)&local_40[32] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_40[4] = a2->f0x14_32;
        *(uint32_u *)&local_40[8] = a1;
        *(uint32_u *)&local_40[12] = a3->f0x14_32;
        v2 = *(ptr_u *)&g_14a9e88c0;
        *(uint32_u *)&local_40[24] = 0x3f733333;
        v1 = ((uint64_t)(sub_144eb58a0(v2, ((struct s_1435ece00_1 *)(local_40)))));
    }
    return v1;
}

void sub_143b884f0(struct s_143b884f0_0 *a1, struct s_143b884f0_1 *a2)
{
    uint32_t v1, v3, v6;
    uint64_t v2, v5, v7;
    struct s_143b884f0_32 *v4;

    *(v256_u *)(((char *)((void *)a2)) + 128) = v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010);
    *(uint64_u *)(((char *)((void *)a2)) + 160) = 0x1000000010;
    *(uint64_u *)(((char *)((void *)a2)) + 168) = 0x1000000010;
    a2->f0xb0_64 = 0x1000000010;
    a2->f0xc4_32 = 16;
    v1 = (uint32_t)sub_143b88410(a1->f0x4_32);
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = a1->f0x4_32;
        v4 = (struct s_143b884f0_32 *)sub_143b88430(v3, (uint32_t)v2);
        if (v4 == NULL) {
            *(uint32_u *)(((char *)((void *)a2)) + (v2 << 2) + 64) = 16;
        } else {
            v5 = v4->f0x2b_8;
            v6 = (uint32_t)sub_143b88490(v3, ((struct s_140050480_35 *)(a2->f0xb8_64)), ((struct s_140050480_35 *)(v4)));
            *(uint32_u *)(((char *)((void *)a2)) + (v2 << 2) + 64) = v6;
            v7 = (uint64_t)a2 + (v5 << 2) + 128;
            if (v6 < *(uint32_u *)v7) {
                *(uint32_u *)v7 = v6;
            }
            if (v6 < a2->f0xc4_32) {
                a2->f0xc4_32 = v6;
            }
        }
        v2 = v2 + 1;
    } while (v1 != v2);
    return;
}

uint64_t sub_143b885c0(struct s_143b885c0_0 *a1, struct s_143b88670_1 *a2, void *a3, uint8_t a4)
{
    int32_t v1;

    if (a4 != 0) {
        sub_143b88620(a1);
    }
    v1 = (uint32_t)sub_143b88670(a1, a2);
    *(uint32_u *)a3 = v1;
    if (v1 == -1) {
        return 0;
    }
    *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)v1 << 2) + 8) = (uint32_t)sub_144fd53c0();
    return ((uint64_t)(sub_143b88430(a1->f0x4_32, *(uint32_u *)a3)));
}

void sub_143b88620(void *a1)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = (uint32_t)sub_143b88410(*(uint32_u *)(((char *)(a1)) + 4));
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = sub_144fd53c0();
        if ((uint32_t)sub_144dc06d0(*(uint32_u *)(((char *)(a1)) + (v2 << 2) + 8), (uint32_t)v3) >= 0x7530) {
            sub_143b8aa50(a1, (uint32_t)v2);
        }
        v2 = v2 + 1;
    } while (v1 != v2);
    return;
}

int32_t sub_143b88670(struct s_143b88670_0 *a1, struct s_143b88670_1 *a2)
{
    uint32_t v1;

    sub_143b886d0(a1->f0x4_32, ((struct s_14027aab0_32 *)(a2)));
    v1 = a2->f0xc0_32;
    if (v1 == 2) {
        return sub_143b88af0(a1, a2);
    }
    if (v1 != 1) {
        return 0xffffffff;
    }
    return sub_143b88850(a1, a2);
}

void sub_143b886d0(uint32_t a1, struct s_143b886d0_1 *a2)
{
    uint32_t v1, v2;

    v1 = (uint32_t)sub_143b88410(a1);
    if (v1 != 0) {
        a2->f0x0_32 = 0;
        if (v1 == 1) {
            a2->f0x4_32 = 0xffffffff;
            a2->f0x8_32 = 0xffffffff;
        } else {
            a2->f0x4_32 = 1;
            if (v1 < 3) goto L_143b887df;
            a2->f0x8_32 = 2;
            if (v1 != 3) {
                a2->f0xc_32 = 3;
                if (v1 < 5) goto L_143b887ed;
                a2->f0x10_32 = 4;
                if (v1 == 5) goto L_143b887f4;
                a2->f0x14_32 = 5;
                if (v1 < 7) goto L_143b887fb;
                a2->f0x18_32 = 6;
                if (v1 == 7) goto L_143b88802;
                a2->f0x1c_32 = 7;
                if (v1 < 9) goto L_143b88809;
                a2->f0x20_32 = 8;
                if (v1 == 9) goto L_143b88810;
                a2->f0x24_32 = 9;
                if (v1 < 11) goto L_143b88817;
                a2->f0x28_32 = 10;
                if (v1 == 11) goto L_143b8881e;
                a2->f0x2c_32 = 11;
                if (v1 < 13) goto L_143b88825;
                a2->f0x30_32 = 12;
                if (v1 == 13) goto L_143b8882c;
                a2->f0x34_32 = 13;
                if (v1 < 15) goto L_143b88833;
                a2->f0x38_32 = 14;
                v2 = (uint32_t)-(int32_t)(v1 == 15) | 0xf;
                a2->f0x3c_32 = v2;
                return;
            }
        }
        a2->f0xc_32 = 0xffffffff;
        a2->f0x10_32 = 0xffffffff;
    L_143b887f4:
        a2->f0x14_32 = 0xffffffff;
        a2->f0x18_32 = 0xffffffff;
    L_143b88802:
        a2->f0x1c_32 = 0xffffffff;
        a2->f0x20_32 = 0xffffffff;
    L_143b88810:
        a2->f0x24_32 = 0xffffffff;
        goto L_143b88817;
    }
    a2->f0x0_32 = 0xffffffff;
    a2->f0x4_32 = 0xffffffff;
L_143b887df:
    a2->f0x8_32 = 0xffffffff;
    a2->f0xc_32 = 0xffffffff;
L_143b887ed:
    a2->f0x10_32 = 0xffffffff;
    a2->f0x14_32 = 0xffffffff;
L_143b887fb:
    a2->f0x18_32 = 0xffffffff;
    a2->f0x1c_32 = 0xffffffff;
L_143b88809:
    a2->f0x20_32 = 0xffffffff;
    a2->f0x24_32 = 0xffffffff;
L_143b88817:
    a2->f0x28_32 = 0xffffffff;
L_143b8881e:
    a2->f0x2c_32 = 0xffffffff;
L_143b88825:
    a2->f0x30_32 = 0xffffffff;
L_143b8882c:
    a2->f0x34_32 = 0xffffffff;
L_143b88833:
    a2->f0x38_32 = 0xffffffff;
    v2 = 0xffffffff;
    a2->f0x3c_32 = v2;
    return;
}

int32_t sub_143b88850(struct s_143b88850_0 *a1, struct s_143b884f0_1 *a2)
{
    uint32_t v1, v2, v4, v16, v20, v21, v24, v26, v29, v31, v33, v34;
    uint128_t v3, v5, v6, v7, v8, v9;
    uint64_t v10, v11, v18, v22, v23, v28;
    int32_t v12, v14;
    float v13, v19;
    struct s_143b88850_32 *v15;
    uint8_t v17, v27, v30, v32;
    bool v25;
    uint32_t local_c0;
    uint8_t local_bc[4];
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint8_t local_ac[4];
    uint64_t local_a8;
    uint64_t local_a0;
    uint128_t local_98;

    sub_143b8a010(a1, a2);
    sub_143b884f0(a1, a2);
    v1 = a1->f0x4_32;
    local_a8 = ((uint64_t)(sub_142f2db50(v1)));
    v2 = (uint32_t)sub_143b88410(v1);
    if (v2 == 0) {
        local_c0 = 0xffffffff;
    } else {
        v3 = *(uint128_t *)(((char *)((void *)a2)) + 224);
        v4 = movemask32x4(v_fcmp_oeq32x4(v3, 0));
        *(uint32_u *)local_ac = ((uint64_t)v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 7);
        v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        v9 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v3);
        v10 = sub_144fd53c0();
        local_c0 = 0xffffffff;
        local_a0 = v2;
        v11 = 0;
        v12 = 0xffffffff;
        v13 = -100000000.0f;
        do {
            v14 = *(uint32_u *)(((char *)((void *)a2)) + (v11 << 2));
            if (__builtin_expect(!!(v14 == -1), 1)) {
                return local_c0;
            }
            v15 = (struct s_143b88850_32 *)sub_143b88430(a1->f0x4_32, (uint32_t)v14);
            if (v15 == NULL) {
                v16 = v12;
            } else {
                v17 = v15->f0x2b_8;
                if (v12 == -1) {
                    v16 = v17;
                } else {
                    v16 = v12;
                    if (v12 < v17 && local_c0 != -1) {
                        return local_c0;
                    }
                }
                if ((uint32_t)sub_143b883c0(((struct s_14006a390_1 *)(local_a8)), v15) == 0) {
                    v18 = (int64_t)v14 << 2;
                    if ((uint32_t)sub_143b88370(*(uint32_u *)(((char *)((void *)a2)) + v18 + 64), *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)v17 << 2) + 128)) == 0) {
                        if (*(uint8_t *)local_ac == 7) {
                            v19 = -100000000.0f;
                        } else {
                            local_98 = v9;
                            v19 = as_f32((uint32_t)sub_143b8a040(a1, (uint32_t)v14, &local_98));
                        }
                        v20 = *(uint32_u *)(((char *)((void *)a1)) + v18 + 8);
                        if (__builtin_expect(!!(local_c0 == -1), 0)) {
                            v21 = v20;
                            local_c0 = v14;
                            v16 = v17;
                            v10 = v21;
                            v13 = v19;
                            goto continue_b16;
                        }
                        v22 = sub_144fd53c0();
                        *(uint32_u *)local_bc = v22;
                        local_b4 = v10;
                        v23 = sub_144dc06d0((uint32_t)v10, (uint32_t)v22);
                        v24 = *(uint32_u *)local_bc;
                        local_b0 = v23;
                        local_b8 = v20;
                        v25 = (uint32_t)v23 > 0x240c83ff;
                        v26 = (uint32_t)sub_144dc06d0(v20, v24);
                        *(uint8_t *)local_bc = v25;
                        v27 = v26 > 0x240c83ff;
                        if ((v27 | v25) == 0) {
                            v28 = sub_144e3f250(local_b8, local_b4);
                        } else {
                            v28 = 0;
                        }
                        v29 = local_b8;
                        v30 = ((local_b0 < 0x240c8400) & v27) | (uint8_t)v28;
                        v31 = local_b4;
                        v32 = v31 == v29;
                        if (v30 == 0) {
                            if ((v32 | (v27 & *(uint8_t *)local_bc)) != 0) {
                                if (!(v19 > v13)) {
                                    v10 = v31;
                                    goto continue_b16;
                                }
                                v33 = v29;
                                local_c0 = v14;
                                v16 = v17;
                                v10 = v33;
                                v13 = v19;
                                goto continue_b16;
                            }
                        }
                        if (v30 == 0) {
                            v10 = v31;
                            goto continue_b16;
                        }
                        v34 = v29;
                        local_c0 = v14;
                        v16 = v17;
                        v10 = v34;
                        v13 = v19;
                        goto continue_b16;
                    }
                }
            }
            v10 = (uint32_t)v10;
        continue_b16:
            v11 = v11 + 1;
            v12 = v16;
        } while (local_a0 != v11);
    }
    return local_c0;
}

int32_t sub_143b88af0(struct s_143b88af0_0 *a1, struct s_143b88af0_1 *a2)
{
    uint64_t v1, v5, v8, v12, v14, v20, v21, v23, v30;
    void *v2;
    uint32_t v3, v6, v7, v9, v10, v13, v17, v22, v24, v26, v28, v29, v31, v32;
    uint8_t v4, v11, v18, v19, v27, v33;
    int32_t v15, v35, v36;
    struct s_143b88af0_32 *v16;
    bool v25, v34;
    uint8_t local_a0;
    uint8_t local_9f;
    uint8_t local_9e;
    uint8_t local_9d;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint8_t local_8c[4];
    uint32_t local_88;
    uint32_t local_84;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;

    v1 = ((uint64_t)(sub_142f2db50(a1->f0x4_32)));
    local_9c = 0xffffffff;
    local_78 = v1;
    if (v1 == 0) {
        return local_9c;
    }
    v2 = ((char *)((void *)a2)) + 208;
    v3 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v2));
    v4 = (uint8_t)v3 & 7;
    *(uint32_u *)local_8c = ((uint64_t)v3 & 0xffffffffffffff00) | v4;
    if (v4 != 7) {
        local_58 = *(uint128_t *)v2;
        v5 = (uint64_t)&local_58;
    } else {
        local_68 = *(uint128_u *)local_78;
        v5 = (uint64_t)&local_68;
    }
    sub_143b88dc0(a1, a2, ((void *)(v5)));
    sub_143b884f0(a1, a2);
    v6 = a1->f0x4_32;
    local_9e = (uint8_t)sub_143b88e30(v6, a2);
    local_9d = (uint8_t)sub_143b88ee0(v6, a2);
    v7 = (uint32_t)sub_143b88410(v6);
    if (v7 == 0) {
        return local_9c;
    }
    v8 = sub_144fd53c0();
    v9 = a2->f0xc0_32;
    v10 = a2->f0xc4_32;
    v11 = a1->f0x0_8;
    local_98 = v8;
    local_9c = 0xffffffff;
    local_80 = (uint64_t)a1;
    local_70 = v7;
    local_88 = v9;
    local_a0 = v11;
    local_94 = v10;
    v12 = 0;
    v13 = v10;
    v14 = v7;
    do {
        v15 = *(uint32_u *)(((char *)((void *)a2)) + (v12 << 2));
        if (v15 == -1) {
            return local_9c;
        }
        v16 = (struct s_143b88af0_32 *)sub_143b88430(v6, (uint32_t)v15);
        if (v16 == NULL) goto continue_b17;
        v17 = local_9c;
        v18 = v17 == -1;
        if (((v17 != -1) & local_9d) == 1 && (v16->f0x31_8 & 1) != 0) goto continue_b17;
        if (v13 <= 7 && *(uint32_u *)(((char *)((void *)a2)) + ((int64_t)v15 << 2) + 64) > 7) goto continue_b17;
        if (local_9e != 0) {
            v19 = v16->f0x2b_8;
            if (__builtin_expect(!!(local_9c != -1 || v19 >= 11), 1)) {
                v20 = sub_143b88f80(v19, local_88);
                v13 = local_94;
                if ((uint8_t)v20 == 0) goto continue_b17;
            }
        }
        if ((uint32_t)sub_143b883c0(((struct s_14006a390_1 *)(local_78)), v16) != 0) goto continue_b17;
        v21 = (int64_t)v15 << 2;
        v22 = *(uint32_u *)(((char *)((void *)a1)) + v21 + 8);
        v23 = sub_144fd53c0();
        v24 = (uint32_t)sub_144dc06d0(local_98, (uint32_t)v23);
        local_84 = v24;
        local_90 = v22;
        v25 = v24 > 0x240c83ff;
        v26 = (uint32_t)sub_144dc06d0(v22, (uint32_t)v23);
        local_9f = v25;
        v27 = v26 > 0x240c83ff;
        if ((v27 | v25) == 0) {
            v28 = local_90;
            v29 = local_98;
            v30 = sub_144e3f250(v28, v29);
            v31 = v29;
            v32 = v28;
        } else {
            v30 = 0;
            v31 = local_98;
            v32 = local_90;
        }
        v14 = local_70;
        v33 = (uint8_t)v30 | v18 | ((local_84 < 0x240c8400) & v27);
        v34 = v31 == v32;
        if (v33 != 0 || (v34 | (v27 & local_9f)) == 0) {
            a1 = (struct s_143b88af0_0 *)local_80;
            v13 = local_94;
            if (v33 == 0) goto continue_b17;
        } else {
            a1 = (struct s_143b88af0_0 *)local_80;
            v13 = local_94;
            if ((local_a0 & 2) == 0) goto continue_b17;
            v35 = *(uint32_u *)(((char *)((void *)a1)) + v21 + 200);
            v36 = *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)local_9c << 2) + 200);
            if (__builtin_expect(!!(v35 != 5), 0)) {
                if (v36 == 5) goto continue_b17;
                if (v35 < 4) goto continue_b17;
                if (v36 >= 4) goto continue_b17;
            } else if (*(uint8_t *)local_8c != 7) {
                if (v36 > 4) goto continue_b17;
            }
        }
        local_98 = v32;
        local_9c = v15;
    continue_b17:
        v12 = v12 + 1;
    } while (v14 != v12);
    return local_9c;
}

void sub_143b88dc0(struct s_143b88dc0_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v4;
    v256_t v2, v3;
    uint128_t local_b8;
    uint8_t local_a8[64];
    uint8_t local_60[72];

    local_b8 = *(uint128_t *)a3;
    sub_143b88f90(a1, local_a8, &local_b8);
    v1 = sub_143b88410(a1->f0x4_32);
    v2 = *(v256_u *)local_a8;
    v3 = *(v256_u *)&local_a8[32];
    v4 = (uint32_t)v1;
    *(ptr_u *)local_60 = a1;
    *(v256_u *)&local_60[8] = v2;
    *(v256_u *)&local_60[40] = v3;
    sub_143b89020(a2, ((char *)(a2)) + (v4 << 2), v4, local_60);
    return;
}

int32_t sub_143b88e30(uint32_t a1, void *a2)
{
    uint64_t rbp;
    struct s_144eb5520_1 *v1;
    uint32_t v2, v4, v5;
    uint64_t v3, v6;
    struct s_143b88e30_32 *v7;

    v1 = (struct s_144eb5520_1 *)sub_142f2db50(a1);
    v2 = (uint32_t)sub_143b88410(a1);
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = *(uint32_u *)(((char *)(a2)) + 192);
        v5 = *(uint32_u *)(((char *)(a2)) + 196);
        v6 = 0;
        v3 = (rbp & 0xffffffffffffff00) | 1;
        do {
            v7 = (struct s_143b88e30_32 *)sub_143b88430(a1, (uint32_t)v6);
            if (v7 == NULL) goto continue_143b88eb2;
            if (v5 <= 7 && *(uint32_u *)(((char *)(a2)) + (v6 << 2) + 64) > 7) goto continue_143b88eb2;
            if ((uint32_t)sub_143b883c0(v1, v7) == 0) {
                if ((uint8_t)sub_143b88f80(v7->f0x2b_8, v4) != 0) {
                    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
                }
            }
        continue_143b88eb2:
            v6 = v6 + 1;
            v3 = (v3 & 0xffffffffffffff00) | (uint8_t)(v6 < v2);
        } while (v6 != v2);
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

int32_t sub_143b88ee0(uint32_t a1, void *a2)
{
    uint64_t rbp;
    struct s_144eb5520_1 *v1;
    uint32_t v2, v4;
    uint64_t v3, v5;
    struct s_143b88ee0_32 *v6;

    v1 = (struct s_144eb5520_1 *)sub_142f2db50(a1);
    v2 = (uint32_t)sub_143b88410(a1);
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = *(uint32_u *)(((char *)(a2)) + 196);
        v5 = 0;
        v3 = (rbp & 0xffffffffffffff00) | 1;
        do {
            v6 = (struct s_143b88ee0_32 *)sub_143b88430(a1, (uint32_t)v5);
            if (v6 == NULL) goto continue_143b88f4e;
            if (v4 <= 7 && *(uint32_u *)(((char *)(a2)) + (v5 << 2) + 64) > 7) goto continue_143b88f4e;
            if ((uint32_t)sub_143b883c0(v1, v6) == 0 && (v6->f0x31_8 & 1) == 0) {
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
        continue_143b88f4e:
            v5 = v5 + 1;
            v3 = (v3 & 0xffffffffffffff00) | (uint8_t)(v5 < v2);
        } while (v5 != v2);
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

int8_t sub_143b88f80(uint8_t a1, uint32_t a2)
{
    return (a1 < 7) | (a2 != 2);
}

void sub_143b88f90(struct s_143b88f90_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;
    uint128_t v3;
    uint128_t local_58;

    v1 = (uint32_t)sub_143b88410(a1->f0x4_32);
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        ((void (*)(FD_ANYARGS))sub_143b89d80)(a1, (uint32_t)v2,   &v3);
        if (as_f32((uint32_t)v3) >= 100000000.0f) {
            local_58 = *(uint128_t *)a3;
            v3 = sub_143b89dc0(a1, (uint32_t)v2, &local_58);
        }
        *(uint32_u *)(((char *)(a2)) + (v2 << 2)) = v3;
        v2 = v2 + 1;
    } while (v1 != v2);
    return;
}

void sub_143b89020(void *a1, void *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v4, v6, v11, v17, v23, v30, v36, v55, v57, v58, v64, v65, v71, v79, v82, v103, v104,
        v110, v117, v118, v127, v128, v141, v148, v150;
    void *v2, *v12, *v31, *v40, *v41, *v49, *v51, *v52, *v59, *v66, *v70, *v74, *v77, *v81, *v83, *v88,
        *v94, *v96, *v101, *v107, *v108, *v121, *v123, *v131, *v134, *v137, *v143, *v144, *v145, *v151,
        *v153, *v156;
    uint64_t v3, v5, v7, v9, v16, v22, v24, v25, v26, v28, v38, v42;
    struct s_143b89020_32 *v8, *v18, *v27, *v35, *v45;
    uint32_t v10, v15, v19, v29, v34, v37, v46, v47, v48, v53, v61, v62, v63, v69, v75, v78, v86, v90,
        v93, v97, v99, v100, v116, v122, v126, v132, v133, v135, v136, v138, v139, v140, v142, v149, v152,
        v155;
    int32_t v13, v14, v20, v21, v32, v33, v39, v43, v44, v50, v54, v56, v60, v67, v68, v72, v73, v76,
        v80, v84, v85, v87, v89, v91, v92, v95, v98, v102, v109, v111, v114, v115, v124, v125, v146, v147,
        v154;
    float v105, v106, v112, v113, v119, v120, v129, v130;
    uint8_t local_a8[8];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 129) {
        v2 = a2;
        do {
            v3 = v1 >> 3;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 2) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    *(uint32_u *)local_a8 = *(uint32_u *)(((char *)(a1)) + (v3 << 2) - 4);
                    if (v3 > v5) {
                        v7 = v6;
                    } else {
                        v8 = ((struct s_140001550_33 *)(*(ptr_u *)a4));
                        v9 = v6;
                        do {
                            v10 = v8->f0x4_32;
                            v11 = v9 << 1;
                            v7 = v11 + 2;
                            v12 = ((char *)(a1)) + (v9 << 3);
                            v13 = *(uint32_u *)(((char *)(v12)) + 4);
                            v14 = *(uint32_u *)(((char *)(v12)) + 8);
                            if (sub_143b88430(v10, (uint32_t)v14) == 0) {
                                v15 = v14;
                                goto continue_b145;
                            }
                            if (sub_143b88430(v10, (uint32_t)v13) != 0) {
                                if (!(*(float_u *)(((char *)(a4)) + ((int64_t)v13 << 2) + 8) > *(float_u *)(((char *)(a4)) + ((int64_t)v14 << 2) + 8))) {
                                    v15 = v14;
                                    goto continue_b145;
                                }
                            }
                            v15 = v13;
                            v7 = v11 + 1;
                        continue_b145:
                            *(uint32_u *)(((char *)(a1)) + (v9 << 2)) = v15;
                            v9 = v7;
                        } while (v9 < v5);
                    }
                    if (__builtin_expect(!!(((uint8_t)v1 & 4) == 0 && v7 == v5), 1)) {
                        *(uint32_u *)(((char *)(a1)) + (v5 << 2)) = *(uint32_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffffc) - 4);
                        v7 = v4;
                    }
                    if (v7 < v3) {
                        v16 = v7;
                    } else {
                        v17 = *(int32_u *)local_a8;
                        v18 = ((struct s_140001550_33 *)(*(ptr_u *)a4));
                        for (;;) {
                            v19 = v18->f0x4_32;
                            v16 = (v7 - 1) >> 1;
                            v20 = *(uint32_u *)(((char *)(a1)) + (v16 << 2));
                            if (sub_143b88430(v19, (uint32_t)v20) == 0) break;
                            if (sub_143b88430(v19, *(uint32_u *)local_a8) != 0) {
                                if (!(*(float_u *)(((char *)(a4)) + (v17 << 2) + 8) > *(float_u *)(((char *)(a4)) + ((int64_t)v20 << 2) + 8))) break;
                            }
                            *(uint32_u *)(((char *)(a1)) + (v7 << 2)) = v20;
                            if (v16 < v3) goto continue_b158;
                            v7 = v16;
                        }
                        v16 = v7;
                    }
                continue_b158:
                    *(uint32_u *)(((char *)(a1)) + (v16 << 2)) = *(uint32_u *)local_a8;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 5) {
                    return;
                }
                for (;;) {
                    a2 = ((char *)(a2)) - 4;
                    v21 = *(uint32_u *)a2;
                    *(uint32_u *)a2 = *(uint32_u *)a1;
                    v22 = (uint64_t)a2 - (uint64_t)a1;
                    v23 = v22 >> 2;
                    v24 = v23 - 1;
                    *(uint64_u *)local_a8 = v23;
                    v25 = v24 >> 1;
                    if (v25 < 1) {
                        v26 = 0;
                    } else {
                        v27 = ((struct s_140001550_33 *)(*(ptr_u *)a4));
                        v28 = 0;
                        do {
                            v29 = v27->f0x4_32;
                            v30 = v28 << 1;
                            v26 = v30 + 2;
                            v31 = ((char *)(a1)) + (v28 << 3);
                            v32 = *(uint32_u *)(((char *)(v31)) + 4);
                            v33 = *(uint32_u *)(((char *)(v31)) + 8);
                            if (sub_143b88430(v29, (uint32_t)v33) == 0) {
                                v34 = v33;
                                goto continue_b166;
                            }
                            if (sub_143b88430(v29, (uint32_t)v32) != 0) {
                                if (!(*(float_u *)(((char *)(a4)) + ((int64_t)v32 << 2) + 8) > *(float_u *)(((char *)(a4)) + ((int64_t)v33 << 2) + 8))) {
                                    v34 = v33;
                                    goto continue_b166;
                                }
                            }
                            v34 = v32;
                            v26 = v30 + 1;
                        continue_b166:
                            *(uint32_u *)(((char *)(a1)) + (v28 << 2)) = v34;
                            v28 = v26;
                        } while (v28 < v25);
                    }
                    if (__builtin_expect(!!(((uint8_t)v22 & 4) == 0 && v26 == v25), 0)) {
                        *(uint32_u *)(((char *)(a1)) + (v25 << 2)) = *(uint32_u *)(((char *)(a1)) + (*(uint64_u *)local_a8 << 2) - 4);
                        v26 = v24;
                    }
                    if (v26 < 1) goto continue_b180;
                    v35 = ((struct s_140001550_33 *)(*(ptr_u *)a4));
                    for (;;) {
                        v36 = v26 - 1;
                        v37 = v35->f0x4_32;
                        v38 = v36 >> 1;
                        v39 = *(uint32_u *)(((char *)(a1)) + (v38 << 2));
                        if (sub_143b88430(v37, (uint32_t)v39) == 0) break;
                        if (sub_143b88430(v37, (uint32_t)v21) == 0) goto continue_b177;
                        if (!(*(float_u *)(((char *)(a4)) + ((int64_t)v21 << 2) + 8) > *(float_u *)(((char *)(a4)) + ((int64_t)v39 << 2) + 8))) goto continue_b180;
                    continue_b177:
                        *(uint32_u *)(((char *)(a1)) + (v26 << 2)) = v39;
                        if (v36 <= 1) {
                            v26 = 0;
                            goto continue_b180;
                        }
                        v26 = v38;
                    }
                continue_b180:
                    *(uint32_u *)(((char *)(a1)) + (v26 << 2)) = v21;
                    if (__builtin_expect(!!(v22 <= 4), 0)) {
                        return;
                    }
                }
            }
            v40 = ((char *)(a1)) + (v3 << 2);
            *(ptr_u *)local_a8 = v40;
            v41 = ((char *)(a2)) - 4;
            v42 = (int64_t)((uint64_t)v41 - (uint64_t)a1) >> 2;
            if (v42 < 41) {
                v43 = *(uint32_u *)v40;
                v44 = *(uint32_u *)a1;
                v45 = ((struct s_140001550_33 *)(*(ptr_u *)a4));
                v46 = v45->f0x4_32;
                if (__builtin_expect(!!(sub_143b88430(v46, (uint32_t)v43) == 0), 0)) {
                    v47 = v46;
                    v48 = v43;
                } else {
                    if (sub_143b88430(v46, (uint32_t)v44) != 0) {
                        if (!(*(float_u *)(((char *)(a4)) + ((int64_t)v44 << 2) + 8) > *(float_u *)(((char *)(a4)) + ((int64_t)v43 << 2) + 8))) {
                            v47 = v46;
                            v48 = v43;
                            goto L_b47;
                        }
                    }
                    v49 = *(ptr_u *)local_a8;
                    *(uint32_u *)v49 = v44;
                    *(uint32_u *)a1 = v43;
                    v47 = v45->f0x4_32;
                    v48 = *(uint32_u *)v49;
                }
            L_b47:
                v50 = *(uint32_u *)v41;
                if (sub_143b88430(v47, (uint32_t)v50) == 0) {
                    v51 = *(ptr_u *)local_a8;
                } else {
                    if (sub_143b88430(v47, v48) != 0) {
                        if (!(*(float_u *)(((char *)(a4)) + ((int64_t)(int32_t)v48 << 2) + 8) > *(float_u *)(((char *)(a4)) + ((int64_t)v50 << 2) + 8))) {
                            v51 = *(ptr_u *)local_a8;
                            goto L_b63;
                        }
                    }
                    v52 = *(ptr_u *)local_a8;
                    *(uint32_u *)v41 = v48;
                    *(uint32_u *)v52 = v50;
                    v53 = v45->f0x4_32;
                    v54 = *(uint32_u *)a1;
                    if (sub_143b88430(v53, (uint32_t)v50) == 0) {
                        v51 = *(ptr_u *)local_a8;
                    } else {
                        if (sub_143b88430(v53, (uint32_t)v54) != 0) {
                            if (!(*(float_u *)(((char *)(a4)) + ((int64_t)v54 << 2) + 8) > *(float_u *)(((char *)(a4)) + ((int64_t)v50 << 2) + 8))) {
                                v51 = *(ptr_u *)local_a8;
                                goto L_b63;
                            }
                        }
                        v51 = *(ptr_u *)local_a8;
                        *(uint32_u *)v51 = v54;
                        *(uint32_u *)a1 = v50;
                    }
                }
            } else {
                v55 = v42 + 1;
                v56 = *(uint32_u *)a1;
                v57 = v55 >> 3;
                v58 = v57 << 2;
                v59 = ((char *)(a1)) + v58;
                v60 = *(uint32_u *)v59;
                v45 = ((struct s_140001550_33 *)(*(ptr_u *)a4));
                v61 = v45->f0x4_32;
                if (sub_143b88430(v61, (uint32_t)v60) == 0) {
                    v62 = v61;
                    v63 = v60;
                } else {
                    if (sub_143b88430(v61, (uint32_t)v56) != 0) {
                        if (!(*(float_u *)(((char *)(a4)) + ((int64_t)v56 << 2) + 8) > *(float_u *)(((char *)(a4)) + ((int64_t)v60 << 2) + 8))) {
                            v62 = v61;
                            v63 = v60;
                            goto L_b8;
                        }
                    }
                    *(uint32_u *)v59 = v56;
                    *(uint32_u *)a1 = v60;
                    v62 = v45->f0x4_32;
                    v63 = *(uint32_u *)v59;
                }
            L_b8:
                v64 = v57 << 1;
                v65 = v55 & 0xfffffffffffffff8;
                v66 = ((char *)(a1)) + v65;
                v67 = *(uint32_u *)v66;
                if (sub_143b88430(v62, (uint32_t)v67) != 0) {
                    if (sub_143b88430(v62, v63) != 0) {
                        if (!(*(float_u *)(((char *)(a4)) + ((int64_t)(int32_t)v63 << 2) + 8) > *(float_u *)(((char *)(a4)) + ((int64_t)v67 << 2) + 8))) goto L_b15;
                    }
                    *(uint32_u *)v66 = v63;
                    *(uint32_u *)v59 = v67;
                    v68 = *(uint32_u *)a1;
                    v69 = v45->f0x4_32;
                    if (sub_143b88430(v69, (uint32_t)v67) == 0) {
                        v62 = v69;
                    } else {
                        if (sub_143b88430(v69, (uint32_t)v68) != 0) {
                            if (!(*(float_u *)(((char *)(a4)) + ((int64_t)v68 << 2) + 8) > *(float_u *)(((char *)(a4)) + ((int64_t)v67 << 2) + 8))) {
                                v62 = v69;
                                goto L_b15;
                            }
                        }
                        *(uint32_u *)v59 = v68;
                        *(uint32_u *)a1 = v67;
                        v62 = v45->f0x4_32;
                    }
                }
            L_b15:
                v70 = *(ptr_u *)local_a8;
                v71 = -v57;
                v72 = *(uint32_u *)v70;
                v73 = *(uint32_u *)(((char *)(v70)) - v58);
                if (sub_143b88430(v62, (uint32_t)v72) == 0) {
                    v74 = *(ptr_u *)local_a8;
                    v75 = v72;
                } else {
                    if (sub_143b88430(v62, (uint32_t)v73) != 0) {
                        if (!(*(float_u *)(((char *)(a4)) + ((int64_t)v73 << 2) + 8) > *(float_u *)(((char *)(a4)) + ((int64_t)v72 << 2) + 8))) {
                            v74 = *(ptr_u *)local_a8;
                            v75 = v72;
                            goto L_b24;
                        }
                    }
                    v74 = *(ptr_u *)local_a8;
                    *(uint32_u *)v74 = v73;
                    *(uint32_u *)(((char *)(v74)) + (v71 << 2)) = v72;
                    v62 = v45->f0x4_32;
                    v75 = *(uint32_u *)v74;
                }
            L_b24:
                v76 = *(uint32_u *)(((char *)(v74)) + v58);
                if (sub_143b88430(v62, (uint32_t)v76) != 0) {
                    if (sub_143b88430(v62, v75) != 0) {
                        if (!(*(float_u *)(((char *)(a4)) + ((int64_t)(int32_t)v75 << 2) + 8) > *(float_u *)(((char *)(a4)) + ((int64_t)v76 << 2) + 8))) goto L_b31;
                    }
                    v77 = *(ptr_u *)local_a8;
                    *(uint32_u *)(((char *)(v77)) + v58) = v75;
                    *(uint32_u *)v77 = v76;
                    v78 = v45->f0x4_32;
                    v79 = v71 << 2;
                    v80 = *(uint32_u *)(((char *)(v77)) + v79);
                    if (sub_143b88430(v78, (uint32_t)v76) == 0) {
                        v62 = v78;
                    } else {
                        if (sub_143b88430(v78, (uint32_t)v80) != 0) {
                            if (!(*(float_u *)(((char *)(a4)) + ((int64_t)v80 << 2) + 8) > *(float_u *)(((char *)(a4)) + ((int64_t)v76 << 2) + 8))) {
                                v62 = v78;
                                goto L_b31;
                            }
                        }
                        v81 = *(ptr_u *)local_a8;
                        *(uint32_u *)v81 = v80;
                        *(uint32_u *)(((char *)(v81)) + v79) = v76;
                        v62 = v45->f0x4_32;
                    }
                }
            L_b31:
                v82 = -v64;
                v83 = ((char *)(v41)) + (v71 << 2);
                v84 = *(uint32_u *)v83;
                v85 = *(uint32_u *)(((char *)(v41)) - v65);
                if (sub_143b88430(v62, (uint32_t)v84) == 0) {
                    v86 = v84;
                } else {
                    if (sub_143b88430(v62, (uint32_t)v85) != 0) {
                        if (!(*(float_u *)(((char *)(a4)) + ((int64_t)v85 << 2) + 8) > *(float_u *)(((char *)(a4)) + ((int64_t)v84 << 2) + 8))) {
                            v86 = v84;
                            goto L_b35;
                        }
                    }
                    *(uint32_u *)v83 = v85;
                    *(uint32_u *)(((char *)(v41)) + (v82 << 2)) = v84;
                    v62 = v45->f0x4_32;
                    v86 = *(uint32_u *)v83;
                }
            L_b35:
                v87 = *(uint32_u *)v41;
                if (sub_143b88430(v62, (uint32_t)v87) != 0) {
                    if (sub_143b88430(v62, v86) != 0) {
                        if (!(*(float_u *)(((char *)(a4)) + ((int64_t)(int32_t)v86 << 2) + 8) > *(float_u *)(((char *)(a4)) + ((int64_t)v87 << 2) + 8))) goto L_b42;
                    }
                    *(uint32_u *)v41 = v86;
                    *(uint32_u *)v83 = v87;
                    v88 = ((char *)(v41)) + (v82 << 2);
                    v89 = *(uint32_u *)v88;
                    v90 = v45->f0x4_32;
                    if (sub_143b88430(v90, (uint32_t)v87) == 0) {
                        v62 = v90;
                    } else {
                        if (sub_143b88430(v90, (uint32_t)v89) != 0) {
                            if (!(*(float_u *)(((char *)(a4)) + ((int64_t)v89 << 2) + 8) > *(float_u *)(((char *)(a4)) + ((int64_t)v87 << 2) + 8))) {
                                v62 = v90;
                                goto L_b42;
                            }
                        }
                        *(uint32_u *)v83 = v89;
                        *(uint32_u *)v88 = v87;
                        v62 = v45->f0x4_32;
                    }
                }
            L_b42:
                v91 = *(uint32_u *)*(uint64_u *)local_a8;
                v92 = *(uint32_u *)v59;
                if (sub_143b88430(v62, (uint32_t)v91) == 0) {
                    v93 = v91;
                } else {
                    if (sub_143b88430(v62, (uint32_t)v92) != 0) {
                        if (!(*(float_u *)(((char *)(a4)) + ((int64_t)v92 << 2) + 8) > *(float_u *)(((char *)(a4)) + ((int64_t)v91 << 2) + 8))) {
                            v93 = v91;
                            goto L_b55;
                        }
                    }
                    v94 = *(ptr_u *)local_a8;
                    *(uint32_u *)v94 = v92;
                    *(uint32_u *)v59 = v91;
                    v62 = v45->f0x4_32;
                    v93 = *(uint32_u *)v94;
                }
            L_b55:
                v95 = *(uint32_u *)v83;
                if (sub_143b88430(v62, (uint32_t)v95) == 0) {
                    v51 = *(ptr_u *)local_a8;
                } else {
                    if (sub_143b88430(v62, v93) != 0) {
                        if (!(*(float_u *)(((char *)(a4)) + ((int64_t)(int32_t)v93 << 2) + 8) > *(float_u *)(((char *)(a4)) + ((int64_t)v95 << 2) + 8))) {
                            v51 = *(ptr_u *)local_a8;
                            goto L_b63;
                        }
                    }
                    v96 = *(ptr_u *)local_a8;
                    *(uint32_u *)v83 = v93;
                    *(uint32_u *)v96 = v95;
                    v97 = v45->f0x4_32;
                    v98 = *(uint32_u *)v59;
                    if (__builtin_expect(!!(sub_143b88430(v97, (uint32_t)v95) == 0), 1)) {
                        v51 = *(ptr_u *)local_a8;
                    } else {
                        if (sub_143b88430(v97, (uint32_t)v98) != 0) {
                            if (!(*(float_u *)(((char *)(a4)) + ((int64_t)v98 << 2) + 8) > *(float_u *)(((char *)(a4)) + ((int64_t)v95 << 2) + 8))) {
                                v51 = *(ptr_u *)local_a8;
                                goto L_b63;
                            }
                        }
                        v51 = *(ptr_u *)local_a8;
                        *(uint32_u *)v51 = v98;
                        *(uint32_u *)v59 = v95;
                    }
                }
            }
        L_b63:
            v99 = v45->f0x4_32;
            v100 = *(uint32_u *)v51;
            for (;;) {
                v101 = ((char *)(v51)) - 4;
                v102 = *(uint32_u *)v101;
                v103 = ((uint64_t)(sub_143b88430(v99, (uint32_t)v102)));
                v104 = ((uint64_t)(sub_143b88430(v99, v100)));
                if (v103 == 0) {
                    if (v104 != 0) break;
                } else {
                    if (v104 == 0) break;
                    v105 = *(float_u *)(((char *)(a4)) + ((int64_t)v102 << 2) + 8);
                    v106 = *(float_u *)(((char *)(a4)) + ((int64_t)(int32_t)v100 << 2) + 8);
                    if (v106 > v105) break;
                    if (sub_143b88430(v99, v100) != 0 && v105 > v106) break;
                }
                if ((uint64_t)v101 <= (uint64_t)a1) {
                    v51 = v101;
                    break;
                }
                v100 = v102;
                v51 = v101;
            }
            v107 = (void *)(*(uint64_u *)local_a8 + 4);
            if ((uint64_t)v107 >= (uint64_t)a2) {
                *(ptr_u *)local_a8 = v107;
                v108 = v51;
            } else {
                v109 = *(uint32_u *)v51;
                v110 = ((uint64_t)(sub_143b88430(v99, (uint32_t)v109)));
                do {
                    v111 = *(uint32_u *)v107;
                    if (sub_143b88430(v99, (uint32_t)v111) == 0) {
                        if (v110 == 0) goto continue_143b896f0;
                    } else if (v110 != 0) {
                        v112 = *(float_u *)(((char *)(a4)) + ((int64_t)v111 << 2) + 8);
                        v113 = *(float_u *)(((char *)(a4)) + ((int64_t)v109 << 2) + 8);
                        if (!(v113 > v112)) {
                            if (sub_143b88430(v99, (uint32_t)v109) == 0 || !(v112 > v113)) goto continue_143b896f0;
                        }
                    }
                    *(ptr_u *)local_a8 = v107;
                    v108 = v51;
                    goto L_b84;
                continue_143b896f0:
                    v107 = ((char *)(v107)) + 4;
                } while ((uint64_t)v107 < (uint64_t)a2);
                *(ptr_u *)local_a8 = v107;
                v108 = v51;
            }
            for (;;) {
            L_b84:
                if ((uint64_t)v107 < (uint64_t)a2) {
                    v114 = *(uint32_u *)v51;
                    v115 = *(uint32_u *)v107;
                    v116 = v45->f0x4_32;
                    v117 = ((uint64_t)(sub_143b88430(v116, (uint32_t)v114)));
                    v118 = ((uint64_t)(sub_143b88430(v116, (uint32_t)v115)));
                    if (v117 == 0) {
                        if (v118 != 0) goto L_b90;
                    } else {
                        if (v118 == 0) {
                            v107 = ((char *)(v107)) + 4;
                            continue;
                        }
                        v119 = *(float_u *)(((char *)(a4)) + ((int64_t)v114 << 2) + 8);
                        v120 = *(float_u *)(((char *)(a4)) + ((int64_t)v115 << 2) + 8);
                        if (__builtin_expect(!!(v120 > v119), 0)) {
                            v107 = ((char *)(v107)) + 4;
                            continue;
                        }
                        if (sub_143b88430(v116, (uint32_t)v115) != 0 && v119 > v120) goto L_b90;
                    }
                    v121 = *(ptr_u *)local_a8;
                    if (v107 == v121) {
                        *(ptr_u *)local_a8 = ((char *)(v121)) + 4;
                        v107 = ((char *)(v107)) + 4;
                        continue;
                    }
                    v122 = *(uint32_u *)v121;
                    *(uint32_u *)v121 = v115;
                    *(ptr_u *)local_a8 = ((char *)(v121)) + 4;
                    *(uint32_u *)v107 = v122;
                    v107 = ((char *)(v107)) + 4;
                    continue;
                }
            L_b90:
                if ((uint64_t)v108 <= (uint64_t)a1) {
                    v123 = v108;
                } else {
                    for (;;) {
                        v124 = *(uint32_u *)v51;
                        v123 = ((char *)(v108)) - 4;
                        v125 = *(uint32_u *)v123;
                        v126 = v45->f0x4_32;
                        v127 = ((uint64_t)(sub_143b88430(v126, (uint32_t)v125)));
                        v128 = ((uint64_t)(sub_143b88430(v126, (uint32_t)v124)));
                        if (v127 != 0) {
                            if (v128 != 0) {
                                v129 = *(float_u *)(((char *)(a4)) + ((int64_t)v125 << 2) + 8);
                                v130 = *(float_u *)(((char *)(a4)) + ((int64_t)v124 << 2) + 8);
                                if (!(v130 > v129)) {
                                    if (sub_143b88430(v126, (uint32_t)v124) == 0 || !(v129 > v130)) goto L_143b89806;
                                    break;
                                }
                            }
                            goto continue_b100;
                        }
                        if (v128 != 0) break;
                    L_143b89806:
                        v131 = ((char *)(v51)) - 4;
                        if (v108 == v51) {
                            v51 = v131;
                        } else {
                            v132 = *(uint32_u *)v131;
                            *(uint32_u *)v131 = v125;
                            *(uint32_u *)v123 = v132;
                            v51 = v131;
                        }
                    continue_b100:
                        if ((uint64_t)v123 <= (uint64_t)a1) goto L_b109;
                        v108 = v123;
                    }
                    v123 = v108;
                }
            L_b109:
                if (v107 == a2 && v123 == a1) break;
                if (v123 == a1) {
                    v133 = *(uint32_u *)v51;
                    v134 = *(ptr_u *)local_a8;
                    if (v134 == v107) {
                        v135 = v133;
                    } else {
                        *(uint32_u *)v51 = *(uint32_u *)v134;
                        *(uint32_u *)v134 = v133;
                        v135 = *(uint32_u *)v51;
                    }
                    v136 = *(uint32_u *)v107;
                    *(ptr_u *)local_a8 = ((char *)(v134)) + 4;
                    *(uint32_u *)v51 = v136;
                    *(uint32_u *)v107 = v135;
                    v107 = ((char *)(v107)) + 4;
                    v51 = ((char *)(v51)) + 4;
                    v108 = v123;
                } else {
                    v108 = ((char *)(v123)) - 4;
                    if (v107 == a2) {
                        v137 = ((char *)(v51)) - 4;
                        v138 = *(uint32_u *)v137;
                        if (v123 == v51) {
                            v139 = v138;
                        } else {
                            v140 = *(uint32_u *)v108;
                            *(uint32_u *)v108 = v138;
                            *(uint32_u *)v137 = v140;
                            v139 = v140;
                        }
                        v141 = *(uint64_u *)local_a8 - 4;
                        *(uint32_u *)v137 = *(uint32_u *)v141;
                        *(uint32_u *)v141 = v139;
                        *(uint64_u *)local_a8 = v141;
                        v51 = v137;
                    } else {
                        *(uint32_u *)v107 = *(uint32_u *)v108;
                        v142 = *(uint32_u *)v107;
                        *(uint32_u *)v108 = v142;
                        v107 = ((char *)(v107)) + 4;
                    }
                }
            }
            v143 = *(ptr_u *)local_a8;
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v51 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v143)) {
                sub_143b89020(v143, a2, a3, a4);
                v2 = v51;
                a2 = v51;
                v143 = a1;
            } else {
                sub_143b89020(a1, v51, a3, a4);
                v2 = a2;
                a1 = v143;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 128);
        a1 = v143;
    }
    *(ptr_u *)local_a8 = a1;
    if (a1 == a2) {
        return;
    }
    v144 = (void *)(*(uint64_u *)local_a8 + 4);
    if (v144 == a2) {
        return;
    }
    v145 = *(ptr_u *)local_a8;
    do {
        v146 = *(uint32_u *)(((char *)(v145)) + 4);
        v147 = *(uint32_u *)*(uint64_u *)local_a8;
        v148 = *(uint64_u *)a4 + 4;
        v149 = *(uint32_u *)v148;
        if (sub_143b88430(v149, (uint32_t)v146) != 0) {
            if (sub_143b88430(v149, (uint32_t)v147) != 0) {
                if (__builtin_expect(!!(!(*(float_u *)(((char *)(a4)) + ((int64_t)v147 << 2) + 8) > *(float_u *)(((char *)(a4)) + ((int64_t)v146 << 2) + 8))), 0)) {
                    v150 = ((uint64_t)(sub_143b88430(v149, (uint32_t)v146)));
                    v151 = v144;
                    v152 = v149;
                    goto L_b134;
                }
            }
            v151 = *(ptr_u *)local_a8;
            sub_140301860(v151, v144, ((char *)(v145)) + 8);
            goto continue_b131;
        }
        v150 = ((uint64_t)(sub_143b88430(v149, (uint32_t)v146)));
        v151 = v144;
        v152 = v149;
    L_b134:
        while (v150 != 0) {
            v153 = ((char *)(v151)) - 4;
            v154 = *(uint32_u *)v153;
            if (sub_143b88430(v152, (uint32_t)v154) != 0) {
                if (!(*(float_u *)(((char *)(a4)) + ((int64_t)v154 << 2) + 8) > *(float_u *)(((char *)(a4)) + ((int64_t)v146 << 2) + 8))) break;
            }
            *(uint32_u *)v151 = v154;
            v155 = *(uint32_u *)v148;
            v150 = ((uint64_t)(sub_143b88430(v155, (uint32_t)v146)));
            v151 = v153;
            v152 = v155;
        }
    continue_b131:
        v156 = ((char *)(v144)) + 4;
        *(uint32_u *)v151 = v146;
        v145 = v144;
        v144 = v156;
    } while (v144 != a2);
    return;
}

void sub_143b89d80(void *a1, uint32_t a2)
{
    (void)((uint32_t)sub_143b88410(*(uint32_u *)(((char *)(a1)) + 4)) <= a2);
    return;
}

uint128_t sub_143b89dc0(struct s_143b89dc0_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v3, v4, v8;
    struct s_143b89dc0_32 *v2;
    uint64_t v5;
    struct s_143b89dc0_33 *v6;
    uint16_t v7;
    bool v9, v10;
    uint128_t v11, v13, v14;
    void *v12;
    uint8_t local_44[4];
    uint8_t local_40[4];
    uint32_t local_3c;

    v1 = a1->f0x4_32;
    if ((uint32_t)sub_143b88410(v1) <= a2) {
        return 0;
    }
    v2 = (struct s_143b89dc0_32 *)sub_143b88430(v1, a2);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x14_32;
    *(uint32_u *)local_44 = 0xffffffff;
    local_3c = v3;
    sub_143b89ec0(((char *)((void *)a1)) + 4, &local_3c, local_40, local_44);
    if (*(uint16_u *)local_44 == 0xffff) {
        return 0;
    }
    v4 = *(uint32_u *)local_44;
    v5 = (uint64_t)v4 & 0xffff;
    if (v5 == 0xffff || (uint32_t)v5 > 4799) {
        return 0;
    }
    v6 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v5 << 3) + 3120)));
    if (v6 == NULL) {
        return 0;
    }
    v7 = v6->f0x8_16;
    v8 = v4 >> 16;
    v9 = v7 != 0;
    v10 = v6->f0x48_16 != 0;
    if (v8 >= v7 || (v9 | v10) == 0) {
        v11 = 0;
    } else {
        v12 = (void *)v6->f0x0_64;
        if (v12 == NULL) {
            v11 = 0;
        } else {
            v13 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)(((char *)(v12)) + (uint64_t)v8 * 52));
            v14 = v_fmul32x4(v13, v13);
            v11 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        }
    }
    return v11;
}

void sub_143b89ec0(void *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1, v7, v10, v15;
    void *v2;
    uint64_t v3, v4, v11, v12, v18;
    struct s_143b89ec0_32 *v5;
    uint16_t v6, v14;
    bool v8, v9, v16, v17;
    struct s_143b89ec0_33 *v13;
    struct s_143b89ec0_34 *v19;
    struct s_143b89ec0_35 *v20;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    *(uint32_u *)a3 = 0xffffffff;
    *(uint32_u *)a4 = 0xffffffff;
    if (*(uint16_u *)a1 == 0xffff || *(uint16_u *)a2 == 0xffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14a9e88c0;
    v1 = *(uint32_u *)a1;
    v3 = (uint64_t)v1 & 0xffff;
    if (v3 == 0xffff) {
        v4 = 0;
    } else if ((uint32_t)v3 > 4799) {
        v4 = 0;
    } else {
        v5 = ((struct s_1402af490_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3) + 3120)));
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v6 = v5->f0x8_16;
            v7 = v1 >> 16;
            v8 = v6 != 0;
            v9 = v5->f0x48_16 != 0;
            if (v7 >= v6 || (v8 | v9) == 0) {
                v4 = 0;
            } else {
                v4 = (uint64_t)v7 * 52 + v5->f0x0_64;
            }
        }
    }
    v10 = *(uint32_u *)a2;
    v11 = (uint64_t)v10 & 0xffff;
    if (v11 == 0xffff) {
        v12 = 0;
    } else if ((uint32_t)v11 > 4799) {
        v12 = 0;
    } else {
        v13 = ((struct s_1402af490_32 *)(*(ptr_u *)(((char *)(v2)) + (v11 << 3) + 3120)));
        if (v13 == NULL) {
            v12 = 0;
        } else {
            v14 = v13->f0x8_16;
            v15 = v10 >> 16;
            v16 = v14 != 0;
            v17 = v13->f0x48_16 != 0;
            if (v15 >= v14) {
                v12 = 0;
            } else if ((v16 | v17) == 0) {
                v12 = 0;
            } else {
                v12 = (uint64_t)v15 * 52 + v13->f0x0_64;
            }
        }
    }
    local_28 = v12;
    local_38 = v4;
    local_30 = 0;
    v18 = sub_1405814f0(v2, &local_28, &local_38, &local_30, v4, 0xffffffff);
    v19 = (struct s_143b89ec0_34 *)local_28;
    if (((v19 != NULL) & (uint8_t)v18) == 1) {
        v20 = (struct s_143b89ec0_35 *)local_38;
        if (v20 != NULL) {
            *(uint32_u *)a3 = v20->f0x14_32;
        }
        *(uint32_u *)a4 = v19->f0x14_32;
    }
    return;
}

void sub_143b8a010(struct s_143b8a010_0 *a1, void *a2)
{
    int64_t v1;

    v1 = (uint32_t)sub_143b88410(a1->f0x4_32);
    sub_143b8a1a0(a2, ((char *)(a2)) + (v1 << 2), v1, a1); return;
}

uint128_t sub_143b8a040(struct s_143b8a040_0 *a1, uint32_t a2, void *a3)
{
    int32_t v1, v3, v4, v8;
    struct s_143b8a040_32 *v2;
    uint64_t v5;
    struct s_143b8a040_33 *v6;
    uint16_t v7;
    bool v9;
    uint8_t v10;
    uint128_t v11, v13, v14, v15, v16, v17, v18, v19, v20;
    void *v12;
    uint8_t local_44[4];
    uint8_t local_40[4];
    uint32_t local_3c;

    v1 = a1->f0x4_32;
    if ((uint32_t)sub_143b88410(v1) <= a2) {
        return 0;
    }
    v2 = (struct s_143b8a040_32 *)sub_143b88430(v1, a2);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x14_32;
    *(uint32_u *)local_44 = 0xffffffff;
    local_3c = v3;
    sub_143b89ec0(((char *)((void *)a1)) + 4, &local_3c, local_40, local_44);
    if (*(uint16_u *)local_44 == 0xffff) {
        return 0;
    }
    v4 = *(uint32_u *)local_44;
    v5 = (uint64_t)v4 & 0xffff;
    if (v5 == 0xffff || (uint32_t)v5 > 4799) {
        return 0;
    }
    v6 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v5 << 3) + 3120)));
    if (v6 == NULL) {
        return 0;
    }
    v7 = v6->f0x8_16;
    v8 = v4 >> 16;
    v9 = v7 != 0;
    v10 = v6->f0x48_16 != 0;
    if (v8 >= v7) {
        v11 = 0;
    } else if ((v9 | v10) == 0) {
        v11 = 0;
    } else {
        v12 = (void *)v6->f0x0_64;
        if (v12 == NULL) {
            v11 = 0;
        } else {
            v13 = *(uint128_u *)(((char *)(v12)) + (uint64_t)v8 * 52);
            v14 = v_fsub32x4(v13, *(uint128_u *)sub_142f2db50(a1->f0x4_32));
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = rsqrtps(v17);
            v19 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v14), *(uint128_u *)a3), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v11 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        }
    }
    return v11;
}

void sub_143b8a1a0(void *a1, void *a2, int64_t a3, struct s_143b8a1a0_3 *a4)
{
    uint64_t v1, v4, v7, v11, v15, v27, v33, v40, v52, v53, v54, v64, v97, v99;
    void *v2, *v47, *v48, *v50, *v51, *v57, *v58, *v70, *v77, *v79, *v87, *v90, *v93, *v100, *v101, *v102,
        *v107, *v111, *v115;
    int64_t v3, v5, v8, v9, v19, v23, v26, v28, v29, v30, v31, v37, v42, v46, v49;
    uint32_t v6, v10, v12, v14, v16, v18, v20, v24, v25, v32, v34, v36, v38, v41, v43, v55, v56, v59,
        v65, v71, v72, v78, v80, v81, v82, v88, v89, v91, v92, v94, v95, v96, v98, v103, v104, v109, v112,
        v114;
    struct s_143b8a1a0_48 *v13;
    struct s_143b8a1a0_49 *v17;
    struct s_143b8a1a0_50 *v21;
    struct s_143b8a1a0_51 *v22;
    struct s_143b8a1a0_52 *v35;
    struct s_143b8a1a0_53 *v39;
    struct s_143b8a1a0_54 *v44;
    struct s_143b8a1a0_55 *v45;
    struct s_143b8a1a0_32 *v60;
    struct s_143b8a1a0_33 *v61;
    uint8_t v62, v68, v75, v85;
    struct s_143b8a1a0_34 *v63;
    struct s_143b8a1a0_35 *v66;
    struct s_143b8a1a0_36 *v67;
    struct s_143b8a1a0_37 *v69;
    struct s_143b8a1a0_38 *v73;
    struct s_143b8a1a0_39 *v74;
    struct s_143b8a1a0_40 *v76;
    struct s_143b8a1a0_41 *v83;
    struct s_143b8a1a0_42 *v84;
    struct s_143b8a1a0_43 *v86;
    struct s_143b8a1a0_44 *v105;
    struct s_143b8a1a0_45 *v106;
    struct s_143b8a1a0_46 *v108, *v110;
    struct s_143b8a1a0_47 *v113;
    uint8_t local_88[8];
    uint64_t local_80;
    uint8_t local_68[8];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 128) {
        v2 = a2;
        do {
            local_80 = (uint64_t)a1;
            v3 = v1 >> 3;
            if (a3 < 1) {
                v4 = (v1 >> 2) - 1;
                v5 = v4 >> 1;
                do {
                    v6 = *(uint32_u *)(((char *)(a1)) + (v3 << 2) - 4);
                    v7 = v3 - 1;
                    *(uint64_u *)local_88 = v3;
                    *(uint32_u *)local_68 = v6;
                    if (v3 > v5) {
                        v8 = v7;
                    } else {
                        v9 = v7;
                        do {
                            v10 = a4->f0x4_32;
                            v11 = v9 << 1;
                            v8 = v11 + 2;
                            v12 = *(uint32_u *)(((char *)(a1)) + (v9 << 3) + 8);
                            v13 = (struct s_143b8a1a0_48 *)sub_143b88430(v10, v12);
                            if (v13 == NULL) {
                                v14 = v12;
                                goto continue_b90;
                            }
                            v15 = v11 + 1;
                            v16 = *(uint32_u *)(((char *)(a1)) + (v15 << 2));
                            v17 = (struct s_143b8a1a0_49 *)sub_143b88430(v10, v16);
                            if (v17 == NULL || v13->f0x2b_8 < v17->f0x2b_8) {
                                v14 = v16;
                                v8 = v15;
                            } else {
                                v14 = v12;
                            }
                        continue_b90:
                            *(uint32_u *)(((char *)(a1)) + (v9 << 2)) = v14;
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 4) == 0) {
                        if (v8 == v5) {
                            *(uint32_u *)(((char *)(a1)) + (v5 << 2)) = *(uint32_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffffc) - 4);
                            v8 = v4;
                        }
                    }
                    if (v8 >= *(int64_u *)local_88) {
                        for (;;) {
                            v18 = a4->f0x4_32;
                            v19 = (v8 - 1) >> 1;
                            v20 = *(uint32_u *)(((char *)(a1)) + (v19 << 2));
                            v21 = (struct s_143b8a1a0_50 *)sub_143b88430(v18, v20);
                            if (v21 == NULL) break;
                            v22 = (struct s_143b8a1a0_51 *)sub_143b88430(v18, *(uint32_u *)local_68);
                            if (v22 != NULL && v21->f0x2b_8 >= v22->f0x2b_8) break;
                            *(uint32_u *)(((char *)(a1)) + (v8 << 2)) = v20;
                            if (v19 < *(int64_u *)local_88) {
                                v8 = v19;
                                goto continue_b97;
                            }
                            v8 = v19;
                        }
                    }
                continue_b97:
                    v23 = *(uint64_u *)local_88;
                    *(uint32_u *)(((char *)(a1)) + (v8 << 2)) = *(uint32_u *)local_68;
                    v3 = v7;
                } while (v23 > 1);
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 5) {
                    return;
                }
                for (;;) {
                    a2 = ((char *)(a2)) - 4;
                    v24 = *(uint32_u *)a2;
                    v25 = *(uint32_u *)a1;
                    v26 = (uint64_t)a2 - (uint64_t)a1;
                    *(uint64_u *)local_68 = v26;
                    v27 = v26 >> 2;
                    v28 = v27 - 1;
                    *(uint32_u *)local_88 = v24;
                    *(uint32_u *)a2 = v25;
                    v29 = v28 >> 1;
                    if (v29 < 1) {
                        v30 = 0;
                    } else {
                        v31 = 0;
                        do {
                            v32 = a4->f0x4_32;
                            v33 = v31 << 1;
                            v30 = v33 + 2;
                            v34 = *(uint32_u *)(((char *)(a1)) + (v31 << 3) + 8);
                            v35 = (struct s_143b8a1a0_52 *)sub_143b88430(v32, v34);
                            if (v35 == NULL) {
                                v36 = v34;
                                goto continue_b111;
                            }
                            v37 = v33 + 1;
                            v38 = *(uint32_u *)(((char *)(a1)) + (v37 << 2));
                            v39 = (struct s_143b8a1a0_53 *)sub_143b88430(v32, v38);
                            if (!(v39 == NULL || v35->f0x2b_8 < v39->f0x2b_8)) {
                                v36 = v34;
                            } else {
                                v36 = v38;
                                v30 = v37;
                            }
                        continue_b111:
                            *(uint32_u *)(((char *)(a1)) + (v31 << 2)) = v36;
                            v31 = v30;
                        } while (v31 < v29);
                    }
                    if (__builtin_expect(!!((*(uint8_t *)local_68 & 4) == 0 && v30 == v29), 0)) {
                        *(uint32_u *)(((char *)(a1)) + (v29 << 2)) = *(uint32_u *)(((char *)(a1)) + (v27 << 2) - 4);
                        v30 = v28;
                    }
                    if (v30 < 1) goto continue_b124;
                    for (;;) {
                        v40 = v30 - 1;
                        v41 = a4->f0x4_32;
                        v42 = v40 >> 1;
                        v43 = *(uint32_u *)(((char *)(a1)) + (v42 << 2));
                        v44 = (struct s_143b8a1a0_54 *)sub_143b88430(v41, v43);
                        if (v44 == NULL) break;
                        v45 = (struct s_143b8a1a0_55 *)sub_143b88430(v41, *(uint32_u *)local_88);
                        if (v45 != NULL && v44->f0x2b_8 >= v45->f0x2b_8) break;
                        *(uint32_u *)(((char *)(a1)) + (v30 << 2)) = v43;
                        if (v40 <= 1) {
                            v30 = 0;
                            break;
                        }
                        v30 = v42;
                    }
                continue_b124:
                    v46 = *(uint64_u *)local_68;
                    *(uint32_u *)(((char *)(a1)) + (v30 << 2)) = *(uint32_u *)local_88;
                    if (__builtin_expect(!!(v46 <= 4), 0)) {
                        return;
                    }
                }
            }
            v47 = ((char *)(a2)) - 4;
            v48 = ((char *)(a1)) + (v3 << 2);
            *(uint64_u *)local_68 = a3;
            v49 = (int64_t)((uint64_t)v47 - (uint64_t)a1) >> 2;
            if (v49 < 41) {
                v50 = a1;
                v51 = v47;
            } else {
                v52 = v49 + 1;
                v54 = v52 >> 3 << 2;
                v53 = v52 & 0xfffffffffffffff8;
                v50 = ((char *)(a1)) + v54;
                sub_143b8a970(a1, v50, ((char *)(a1)) + v53, a4);
                sub_143b8a970(((char *)(v48)) - v54, v48, ((char *)(v48)) + v54, a4);
                v51 = ((char *)(v47)) - v54;
                sub_143b8a970(((char *)(v47)) - v53, v51, v47, a4);
            }
            sub_143b8a970(v50, v48, v51, a4);
            v55 = a4->f0x4_32;
            v56 = *(uint32_u *)v48;
            v57 = v48;
            for (;;) {
                v58 = ((char *)(v57)) - 4;
                v59 = *(uint32_u *)v58;
                v60 = (struct s_143b8a1a0_32 *)sub_143b88430(v55, v59);
                v61 = (struct s_143b8a1a0_33 *)sub_143b88430(v55, v56);
                if (v60 == NULL) {
                    if (v61 != NULL) break;
                } else {
                    if (v61 == NULL) break;
                    v62 = v60->f0x2b_8;
                    if (v62 < v61->f0x2b_8) break;
                    v63 = (struct s_143b8a1a0_34 *)sub_143b88430(v55, v56);
                    if (v63 != NULL && v63->f0x2b_8 < v62) break;
                }
                if ((uint64_t)v58 <= (uint64_t)a1) {
                    v57 = v58;
                    break;
                }
                v56 = v59;
                v57 = v58;
            }
            v64 = (uint64_t)v48 + 4;
            if (v64 < (uint64_t)a2) {
                v65 = *(uint32_u *)v57;
                v66 = (struct s_143b8a1a0_35 *)sub_143b88430(v55, v65);
                do {
                    v67 = (struct s_143b8a1a0_36 *)sub_143b88430(v55, *(uint32_u *)v64);
                    if (v67 == NULL) {
                        if (v66 == NULL) goto continue_143b8a34b;
                    } else if (v66 != NULL) {
                        v68 = v67->f0x2b_8;
                        if (v68 >= v66->f0x2b_8) {
                            v69 = (struct s_143b8a1a0_37 *)sub_143b88430(v55, v65);
                            if (v69 == NULL || v69->f0x2b_8 >= v68) goto continue_143b8a34b;
                        }
                    }
                    goto L_b27;
                continue_143b8a34b:
                    v64 = v64 + 4;
                } while (v64 < (uint64_t)a2);
            }
        L_b27:
            *(uint64_u *)local_88 = v64;
            v70 = v57;
            for (;;) {
                while (v64 < (uint64_t)a2) {
                    v71 = a4->f0x4_32;
                    v72 = *(uint32_u *)v64;
                    v73 = (struct s_143b8a1a0_38 *)sub_143b88430(v71, *(uint32_u *)v57);
                    v74 = (struct s_143b8a1a0_39 *)sub_143b88430(v71, v72);
                    if (v73 == NULL) {
                        if (v74 != NULL) break;
                    } else {
                        if (v74 == NULL) goto continue_143b8a3d9;
                        v75 = v73->f0x2b_8;
                        if (v75 < v74->f0x2b_8) goto continue_143b8a3d9;
                        v76 = (struct s_143b8a1a0_40 *)sub_143b88430(v71, v72);
                        if (v76 != NULL && v76->f0x2b_8 < v75) break;
                    }
                    v77 = *(ptr_u *)local_88;
                    if (v64 != (uint64_t)v77) {
                        v78 = *(uint32_u *)v77;
                        *(uint32_u *)v77 = v72;
                        *(uint32_u *)v64 = v78;
                    }
                    *(ptr_u *)local_88 = ((char *)(v77)) + 4;
                continue_143b8a3d9:
                    v64 = v64 + 4;
                }
                if ((uint64_t)v70 <= (uint64_t)a1) {
                    v79 = v70;
                } else {
                    for (;;) {
                        v81 = *(uint32_u *)v57;
                        v80 = a4->f0x4_32;
                        v79 = ((char *)(v70)) - 4;
                        v82 = *(uint32_u *)v79;
                        v83 = (struct s_143b8a1a0_41 *)sub_143b88430(v80, v82);
                        v84 = (struct s_143b8a1a0_42 *)sub_143b88430(v80, v81);
                        if (v83 != NULL) {
                            if (v84 != NULL) {
                                v85 = v83->f0x2b_8;
                                if (v85 >= v84->f0x2b_8) {
                                    v86 = (struct s_143b8a1a0_43 *)sub_143b88430(v80, v81);
                                    if (v86 == NULL || v86->f0x2b_8 >= v85) goto L_143b8a45b;
                                    break;
                                }
                            }
                            goto continue_b50;
                        }
                        if (v84 != NULL) break;
                    L_143b8a45b:
                        v87 = ((char *)(v57)) - 4;
                        if (v70 == v57) {
                            v57 = v87;
                        } else {
                            v88 = *(uint32_u *)v87;
                            *(uint32_u *)v87 = v82;
                            *(uint32_u *)v79 = v88;
                            v57 = v87;
                        }
                    continue_b50:
                        if ((uint64_t)v79 <= (uint64_t)a1) goto L_b54;
                        v70 = v79;
                    }
                    v79 = v70;
                }
            L_b54:
                if (v64 == (uint64_t)a2 && v79 == a1) break;
                if (v79 == a1) {
                    v89 = *(uint32_u *)v57;
                    v90 = *(ptr_u *)local_88;
                    if ((uint64_t)v90 == v64) {
                        v91 = v89;
                    } else {
                        *(uint32_u *)v57 = *(uint32_u *)*(uint64_u *)local_88;
                        v90 = *(ptr_u *)local_88;
                        *(uint32_u *)v90 = v89;
                        v91 = *(uint32_u *)v57;
                    }
                    v92 = *(uint32_u *)v64;
                    *(ptr_u *)local_88 = ((char *)(v90)) + 4;
                    *(uint32_u *)v57 = v92;
                    *(uint32_u *)v64 = v91;
                    v64 = v64 + 4;
                    v57 = ((char *)(v57)) + 4;
                    v70 = v79;
                } else {
                    v70 = ((char *)(v79)) - 4;
                    if (__builtin_expect(!!(v64 == (uint64_t)a2), 0)) {
                        v93 = ((char *)(v57)) - 4;
                        v94 = *(uint32_u *)v93;
                        if (v79 == v57) {
                            v95 = v94;
                        } else {
                            v96 = *(uint32_u *)v70;
                            *(uint32_u *)v70 = v94;
                            *(uint32_u *)v93 = v96;
                            v95 = v96;
                        }
                        v97 = *(uint64_u *)local_88 - 4;
                        *(uint32_u *)v93 = *(uint32_u *)v97;
                        *(uint32_u *)v97 = v95;
                        *(uint64_u *)local_88 = v97;
                        v57 = v93;
                    } else {
                        v98 = *(uint32_u *)v64;
                        *(uint32_u *)v64 = *(uint32_u *)v70;
                        *(uint32_u *)v70 = v98;
                        v64 = v64 + 4;
                    }
                }
            }
            v99 = *(uint64_u *)local_68;
            v100 = *(ptr_u *)local_88;
            a3 = (v99 >> 2) + (v99 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v57 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v100)), 1)) {
                sub_143b8a1a0(v100, a2, a3, a4);
                *(ptr_u *)local_88 = a1;
                v2 = v57;
                a2 = v57;
            } else {
                sub_143b8a1a0(a1, v57, a3, a4);
                v2 = a2;
                a1 = v100;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 128);
    } else {
        *(ptr_u *)local_88 = a1;
    }
    if (*(uint64_u *)local_88 == (uint64_t)a2) {
        return;
    }
    v101 = (void *)(*(uint64_u *)local_88 + 4);
    if (__builtin_expect(!!(v101 == a2), 1)) {
        return;
    }
    v102 = *(ptr_u *)local_88;
    do {
        v103 = a4->f0x4_32;
        v104 = *(uint32_u *)(((char *)(v102)) + 4);
        v105 = (struct s_143b8a1a0_44 *)sub_143b88430(v103, v104);
        if (v105 != NULL) {
            v106 = (struct s_143b8a1a0_45 *)sub_143b88430(v103, *(uint32_u *)*(uint64_u *)local_88);
            if (v106 == NULL || v105->f0x2b_8 < v106->f0x2b_8) {
                v107 = *(ptr_u *)local_88;
                sub_140301860(v107, v101, ((char *)(v102)) + 8);
                goto continue_b76;
            }
        }
        v108 = (struct s_143b8a1a0_46 *)sub_143b88430(v103, v104);
        v107 = v101;
        v109 = v103;
        v110 = v108;
        while (v108 != NULL) {
            v111 = ((char *)(v107)) - 4;
            v112 = *(uint32_u *)v111;
            v113 = (struct s_143b8a1a0_47 *)sub_143b88430(v109, v112);
            if (v113 != NULL && v110->f0x2b_8 >= v113->f0x2b_8) break;
            *(uint32_u *)v107 = v112;
            v114 = a4->f0x4_32;
            v108 = (struct s_143b8a1a0_46 *)sub_143b88430(v114, v104);
            v107 = v111;
            v109 = v114;
            v110 = v108;
        }
    continue_b76:
        *(uint32_u *)v107 = v104;
        v115 = ((char *)(v101)) + 4;
        v102 = v101;
        v101 = v115;
    } while (v101 != a2);
    return;
}

void sub_143b8a970(void *a1, void *a2, void *a3, struct s_143b8a970_3 *a4)
{
    uint32_t v1, v2, v3, v5, v6, v8, v11, v12;
    struct s_143b8a970_32 *v4;
    struct s_143b8a970_33 *v7;
    struct s_143b8a970_34 *v9;
    struct s_143b8a970_35 *v10;
    struct s_143b8a970_36 *v13;
    struct s_143b8a970_37 *v14;

    v1 = *(uint32_u *)a2;
    v2 = a4->f0x4_32;
    v3 = *(uint32_u *)a1;
    v4 = (struct s_143b8a970_32 *)sub_143b88430(v2, v1);
    if (v4 == NULL) {
        v5 = v2;
        v6 = v1;
    } else {
        v7 = (struct s_143b8a970_33 *)sub_143b88430(v2, v3);
        if (v7 == NULL || v4->f0x2b_8 < v7->f0x2b_8) {
            *(uint32_u *)a2 = v3;
            *(uint32_u *)a1 = v1;
            v6 = *(uint32_u *)a2;
            v5 = a4->f0x4_32;
        } else {
            v5 = v2;
            v6 = v1;
        }
    }
    v8 = *(uint32_u *)a3;
    v9 = (struct s_143b8a970_34 *)sub_143b88430(v5, v8);
    if (v9 == NULL) {
        return;
    }
    v10 = (struct s_143b8a970_35 *)sub_143b88430(v5, v6);
    if (v10 != NULL && v9->f0x2b_8 >= v10->f0x2b_8) {
        return;
    }
    *(uint32_u *)a3 = v6;
    *(uint32_u *)a2 = v8;
    v12 = *(uint32_u *)a1;
    v11 = a4->f0x4_32;
    v13 = (struct s_143b8a970_36 *)sub_143b88430(v11, v8);
    if (v13 != NULL) {
        v14 = (struct s_143b8a970_37 *)sub_143b88430(v11, v12);
        if (v14 == NULL || v13->f0x2b_8 < v14->f0x2b_8) {
            *(uint32_u *)a2 = v12;
            *(uint32_u *)a1 = v8;
        }
    }
    return;
}

void sub_143b8aa50(void *a1, int32_t a2)
{
    *(uint32_u *)(((char *)(a1)) + ((int64_t)a2 << 2) + 8) = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    return;
}

void sub_143b8aa80(void *a1, uint32_t a2, float a3)
{
    if ((uint32_t)sub_143b88410(*(uint32_u *)(((char *)(a1)) + 4)) > a2) {
        *(float_u *)(((char *)(a1)) + ((uint64_t)a2 << 2) + 268) = a3;
    }
    return;
}

void sub_143b8aac0(struct s_143b8aac0_0 *a1)
{
    uint64_t rbp;
    uint32_t v1, v4, v7, v8;
    uint64_t v2, v3, v6;
    void *v5;
    uint8_t local_45;
    uint32_t local_44;

    v1 = (uint32_t)sub_143b88410(a1->f0x4_32);
    if (v1 != 0) {
        v2 = 72;
        v3 = 0;
        v4 = (rbp & 0xffffffffffffff00) | 1;
        do {
            v5 = ((char *)((void *)a1)) + v2;
            if (*(uint8_t *)v5 == 1) {
                v6 = sub_141864de0(((struct s_140406f40_0 *)(v5)), &local_44, &local_45, 0);
                v7 = local_44;
                if (((v7 != 0) & (uint8_t)v6) != 1) {
                    v8 = 0;
                } else {
                    if (v7 != 2) {
                        if (local_45 != 1) {
                            *(uint32_u *)(((char *)((void *)a1)) + (v3 << 2) + 200) = 5;
                        } else {
                            *(uint32_u *)(((char *)((void *)a1)) + (v3 << 2) + 200) = 4;
                        }
                    } else {
                        *(uint32_u *)(((char *)((void *)a1)) + (v3 << 2) + 200) = 1;
                    }
                    v8 = v4;
                }
                v4 = v8;
            }
            if (*(int32_u *)(((char *)((void *)a1)) + (v3 << 2) + 200) <= 2) {
                a1->f0x0_8 = a1->f0x0_8 | 4;
            }
            v3 = v3 + 1;
            v2 = v2 + 8;
        } while (v1 != v3);
        if (((uint8_t)v4 & 1) == 0) {
            return;
        }
    }
    a1->f0x0_8 = a1->f0x0_8 | 2;
    a1->f0x108_32 = (uint32_t)sub_144fd53c0();
    return;
}

void sub_143b8abb0(void *a1)
{
    *(v256_u *)(((char *)(a1)) + 268) = v256(0x4cbebc204cbebc20, 0x4cbebc204cbebc20, 0x4cbebc204cbebc20, 0x4cbebc204cbebc20);
    *(v256_u *)(((char *)(a1)) + 300) = v256(0x4cbebc204cbebc20, 0x4cbebc204cbebc20, 0x4cbebc204cbebc20, 0x4cbebc204cbebc20);
    return;
}

uint64_t sub_143b8abd0(struct class_14652dd80 *a1, uint32_t a2)
{
    return ((uint64_t)(sub_143b8abe0(a1, a2)));
}

void *sub_143b8abe0(void *a1, uint32_t a2)
{
    void *v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149298b38)));
    if (*(uint32_u *)(((char *)(a1)) + 4924) <= a2) {
        v1 = NULL;
    } else {
        v1 = *(ptr_u *)(((char *)(a1)) + ((uint64_t)*(uint32_u *)(((char *)(a1)) + ((uint64_t)a2 << 2) + 4928) << 3) + 4408);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b38)));
    return v1;
}

int32_t sub_143b8ac30(void)
{
    uint32_t v1, v2, v4, v6, v7, v10, v12, v13, v14, v15;
    void *v3, *v8, *v11;
    uint128_t v5, v9;

    v1 = *(uint32_u *)&g_1492977d0;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = *(uint32_u *)&g_1492977e0;
    v3 = *(ptr_u *)&g_1492977d8;
    v4 = v1 - 1;
    v5 = (uint8_t)v2 & 0x7f;
    v6 = v2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 528;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (v13 << 5)) == v2) {
                    return v13 | (v7 << 4);
                }
                v14 = (v12 - 1) & v12;
                v12 = v14;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v15 = 0xffffffff;
            break;
        }
        v6 = v7 + 1;
    }
    return v15;
}

int8_t class_14652dd80::vf5(struct s_14003d350_38 *a2)
{
    struct s_143b8acd0_32 *v1;
    uint64_t v2;

    if (a2 == NULL) {
        return 0;
    }
    if (a2->f0x30_8 == 3) {
        v1 = (struct s_143b8acd0_32 *)sub_143b907a0(this, a2);
        if (v1 != NULL && (v1->f0x80_8 & 3) == 0) {
            v2 = sub_143b8b670(((struct s_1404fe0a0_33 *)(v1)));
            return (uint8_t)v2 ^ 1;
        }
    }
    return 0;
}

void class_14652dd80::vf6(struct s_14003d350_38 *a2)
{
    struct s_143b8c1e0_1 *v1;
    struct s_143b8ad10_32 *v2;
    struct s_145338810_0 *v3;
    uint128_t local_38;
    uint128_t local_28;

    if (a2 == NULL || a2->f0x30_8 != 3) {
        return;
    }
    v1 = (struct s_143b8c1e0_1 *)sub_143b907a0(this, a2);
    if (v1 != NULL) {
        sub_143b8c1e0(&local_38, v1);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_38)) & 7) != 0) {
            v2 = (struct s_143b8ad10_32 *)sub_1403744e0(v1);
            sub_143b8c870(((struct s_1405cc120_34 *)(v1)));
            v3 = (struct s_145338810_0 *)VCALL(v2, 4)(v2);
            local_28 = local_38;
            sub_145338810(v3, &local_28);
            v2->f0x10_8 = v2->f0x10_8 | 2;
        } else {
            sub_143b8c870(((struct s_1405cc120_34 *)(v1)));
        }
    }
    return;
}

uint64_t class_14652dd80::vf7(struct s_14003d350_38 *a2)
{
    uint64_t v1;
    void *v2;

    if (a2 != NULL && a2->f0x30_8 == 3) {
        v1 = sub_143b907b0(this, a2);
        if (v1 != 0) {
            v2 = (void *)sub_1403744e0(((void *)(v1)));
            return ((uint64_t)(sub_145311e80(((struct s_1401013c0_1 *)(VCALL(v2, 5)(v2))))));
        }
    }
    return 0;
}

int8_t class_14652dd80::vf10(uint64_t a2, uint64_t a3)
{
    uint8_t v1;
    uint64_t v2;

    if (a3 == 0) {
        v1 = 0;
    } else {
        v2 = sub_143b907a0(this, ((void *)(a3)));
        v1 = v2 != 0;
    }
    return v1;
}

int8_t class_14652dd80::vf12(uint64_t a2, uint64_t a3)
{
    struct s_143b8c870_0 *v1;
    uint64_t v2;

    if (a3 != 0) {
        v1 = (struct s_143b8c870_0 *)sub_143b907a0(this, ((void *)(a3)));
        if (v1 != NULL) {
            sub_143b8c870(v1);
            v2 = sub_143b907d0(this, a3);
            sub_143b8c750(this, (uint32_t)v2);
            return 1;
        }
    }
    return 0;
}

uint64_t class_14652dd80::vf17(uint64_t a2)
{
    uint64_t v1, v2;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = sub_143b907a0(this, ((void *)(a2)));
        v1 = v2 == 0 ? v2 : v2 + 32;
    }
    return v1;
}

int32_t sub_143b8ae80(struct class_14652dd80 *a1, uint32_t a2)
{
    struct s_143b8ae80_32 *v1;

    v1 = (struct s_143b8ae80_32 *)sub_143b8abe0(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    return sub_143b8c890(v1->f0x10_32);
}

void sub_143b8aeb0(struct s_143b8aeb0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    void *v3;
    uint32_t v4, v5;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149298b38)));
    if (a1->f0x133c_32 <= a2) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b38))); return;
    }
    v1 = (uint64_t)a1 + ((uint64_t)a2 << 2) + 4928;
    v2 = (uint64_t)a1 + ((uint64_t)*(uint32_u *)v1 << 3) + 4408;
    v3 = *(ptr_u *)v2;
    sub_143b8c690(a1, a2, 0, 0xffffffff);
    v4 = a1->f0x1648_32;
    if (__builtin_expect(!!(v4 == a2), 0)) {
        sub_145a8f020(a1);
    } else if (v4 == a1->f0x133c_32 - 1) {
        a1->f0x1648_32 = a2;
    }
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    *(uint64_u *)v2 = 0;
    v5 = a1->f0x133c_32 - 1;
    if (v5 != a2) {
        *(uint32_u *)v1 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v5 << 2) + 4928);
    }
    a1->f0x133c_32 = v5;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b38))); return;
}

void sub_143b8af80(struct class_14652dd80 *a1, uint32_t a2)
{
    uint32_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149298b38)));
    v1 = *(uint32_u *)(sub_143b8afd0(a1, a2) + 132);
    sub_143b8afe0(a1, a2, v1);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b38))); return;
}

uint64_t sub_143b8afd0(void *a1, uint32_t a2)
{
    return ((uint64_t)(sub_143b8c670(a1, a2)));
}

void sub_143b8afe0(struct class_14652dd80 *a1, uint64_t a2, uint32_t a3)
{
    if (a3 - 1 <= 1) {
        sub_143b8b020(a1, (uint32_t)a2, a3);
        a2 = (uint32_t)a2;
    }
    sub_143b8b1b0(a1, a2, a3); return;
}

void sub_143b8b020(struct class_14652dd80 *a1, uint32_t a2, uint32_t a3)
{
    struct s_143b8b020_32 *v1;
    uint8_t v2, v4, v16, v20;
    uint64_t v3, v6, v13;
    uint32_t v5, v8, v9, v10, v11;
    struct s_143b8b020_33 *v7;
    void *v12, *v14, *v15;
    uint128_t v17, v18, v19;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    sub_143b8b480(a1, a2);
    v1 = (struct s_143b8b020_32 *)sub_143b8afd0(a1, a2);
    if ((v1->f0x80_8 & 2) != 0) {
        sub_143b8b520(a1, a2);
        v2 = v1->f0x80_8;
    } else {
        v3 = sub_143b8b670(((struct s_1404fe0a0_33 *)(v1)));
        v4 = v1->f0x80_8;
        v2 = v4;
        if ((((v4 & 1) == 0) & (uint8_t)v3) == 1) {
            v5 = v1->f0x10_32;
            v6 = (uint64_t)v5 & 0x1ffff;
            if (v6 != 0x1ffff) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
                if (v7 != NULL) {
                    v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
                    v9 = (v8 >> 17) & 0x3ff;
                    if (v9 == v5 >> 22) {
                        v10 = v7->f0x30_32;
                        v11 = v8 & v10;
                        if (v11 == v10) {
                            v12 = (void *)v7->f0x0_64;
                            if (v12 != NULL) {
                                v13 = (uint32_t)v6 * v7->f0x8_32;
                                v14 = (void *)sub_1403744e0(v1);
                                v15 = *(ptr_u *)v14;
                                sub_144fa06a0(((struct s_1401013c0_1 *)(VTCALL(v15, 5)(v14, v15, v11, v9))), &local_48);
                                local_68 = *(uint128_t *)(((char *)(v12)) + v13 + 112);
                                sub_144dc3790(&local_68, &local_58);
                                v16 = v1->f0x80_8;
                                v17 = v_fsub32x4(local_48, local_58);
                                v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                                if (!(400.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))))) {
                                    v2 = v16;
                                } else {
                                    v20 = v16 | 1;
                                    v1->f0x80_8 = v20;
                                    v2 = v20;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if ((v2 & 1) != 0) {
        sub_143b8b6e0(a1, a2, a3);
    }
    sub_143b8b8b0(a1, a2, a3); return;
}

void sub_143b8b1b0(struct class_14652dd80 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_143b8b1b0_33 *v3;
    void *v6, *v7;
    struct s_143b8b1b0_34 *v8;
    struct s_143b8b1b0_35 *v9;

    v1 = *(uint32_u *)(sub_143b8afd0(a1, a2) + 16);
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    if (*(uint8_t *)(((char *)(v7)) + 48) != 3) {
        return;
    }
    v8 = (struct s_143b8b1b0_34 *)sub_144da10f0(*(uint32_u *)(((char *)(v7)) + 156));
    if (v8 != NULL) {
        v9 = (struct s_143b8b1b0_35 *)sub_145203960(((void *)(v8->f0x650_64)), ((void *)(v8->f0x660_64)), 442, 1);
        if (a3 - 1 <= 1 && v9 != NULL) {
            sub_143b8b2a0(a1, a2, a3, v9->f0x838_32); return;
        }
    }
    return;
}

void sub_143b8b2a0(struct class_14652dd80 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint8_t v1;
    uint32_t v2, v4, v6, v7, v10;
    uint64_t v3, v8;
    struct s_143b8b2a0_33 *v5;
    struct s_143b8b2a0_34 *v9;
    uint8_t local_30[5];
    uint8_t local_28[32];

    v1 = a3 == 1;
    if (v1 == (uint8_t)((a4 >> 20) & 1)) {
        return;
    }
    v2 = *(uint32_u *)(sub_143b8afd0(a1, a2) + 16);
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = 0x1ffff;
    } else {
        v5 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v4 = 0x1ffff;
        } else {
            v6 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            if (((v6 >> 17) & 0x3ff) != v2 >> 22 || (v7 = v5->f0x30_32, (v6 & v7) != v7)) {
                v4 = 0x1ffff;
            } else {
                v8 = v5->f0x0_64;
                if (v8 == 0) {
                    v4 = 0x1ffff;
                } else {
                    v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                    v10 = (uint32_t)((v8 + (uint32_t)v3 * v5->f0x8_32 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
                    v4 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
                }
            }
        }
    }
    *(uint32_u *)local_30 = v4;
    *(ptr_u *)local_28 = local_30;
    *(uint8_t *)&local_30[4] = v1;
    *(ptr_u *)&local_28[8] = (void *)sub_143b8b3b0;
    *(ptr_u *)&local_28[16] = (void *)sub_142533cd0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
    return;
}

void sub_143b8b3b0(struct s_143b8b3b0_0 *a1)
{
    uint32_t v1, v3, v4, v8;
    struct s_143b8b3b0_32 *v2;
    void *v5;
    struct s_143b8b3b0_33 *v6;
    struct s_143b8b3b0_34 *v7;
    uint8_t v9;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_143b8b3b0_33 *)sub_144da10f0(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
    if (v6 != NULL) {
        v7 = (struct s_143b8b3b0_34 *)sub_1400febc0(((void *)(v6->f0x650_64)), ((void *)(v6->f0x660_64)), 442, 1);
        if (v7 != NULL) {
            v8 = v7->f0x838_32;
            v9 = a1->f0x4_8;
            if ((uint8_t)((v8 >> 20) & 1) != v9) {
                v7->f0x838_32 = (v8 & 0xffefffff) | ((uint32_t)v9 << 20);
            }
        }
    }
    return;
}

void sub_143b8b480(struct class_14652dd80 *a1, uint32_t a2)
{
    struct s_143b8b480_32 *v1;
    uint32_t v2;
    struct s_143b8b480_33 *v3;

    v1 = (struct s_143b8b480_32 *)sub_143b8afd0(a1, a2);
    v2 = v1->f0x90_32;
    if ((uint16_t)v2 == 0xffff) {
        return;
    }
    v3 = (struct s_143b8b480_33 *)sub_143b8bc80(a1, v2);
    if (v3 != NULL) {
        if ((v3->f0x0_8 & 2) != 0) {
            if ((uint8_t)sub_144e3f250(v3->f0x108_32, v1->f0xa0_32) != 0) goto L_b5;
        }
        if ((uint8_t)sub_143b8c570(a1, a2, v3->f0x4_32) == 0) {
            return;
        }
    }
L_b5:
    v1->f0x90_64 = 0xffffffffffffffff;
    v1->f0x9c_32 = 0xffffffff;
    v1->f0xa0_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    return;
}

void sub_143b8b520(struct class_14652dd80 *a1, uint32_t a2)
{
    struct s_143b8b520_32 *v1;
    uint32_t v2, v3;
    void *v4, *v5;
    struct s_143b8b520_33 *v6;
    uint8_t local_5c[4];
    uint8_t local_58[40];

    v1 = (struct s_143b8b520_32 *)sub_145a8f060(a1->f0x10_32);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x1648_32;
    if (v2 != -1) {
        v3 = v2;
    } else {
        sub_143b8c270(a1, a2, ((struct s_143b8c270_2 *)(v1)));
        v3 = a1->f0x1648_32;
    }
    if (v3 != a2) {
        return;
    }
    if ((uint8_t)sub_14116e0b0(v1->f0x30_32, v1->f0x34_8) == 0) {
        if ((uint8_t)sub_14116e0d0(v1->f0x30_32, v1->f0x34_8) == 0) {
            v4 = ((char *)((void *)a1)) + 5472;
            sub_1453085a0(((struct s_14012eab0_0 *)(v4)));
            *(uint32_u *)local_5c = 0xffffffff;
            if ((uint8_t)sub_14110f780(((struct class_146657060 *)(v4)), local_5c) != 0 && *(uint16_u *)local_5c != 0xffff) {
                v5 = ((char *)((void *)v1)) + 40;
                sub_140cf2300(((struct s_140cf2300_0 *)(local_58)));
                *(uint32_u *)local_58 = *(uint32_u *)local_5c;
                *(ptr_u *)&local_58[8] = (void *)sub_140004870;
                *(ptr_u *)&local_58[16] = (void *)sub_143b8c3c0;
                *(ptr_u *)&local_58[32] = v1;
                sub_14116e280(((struct s_140cf2580_0 *)(v5)), local_58, 2);
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_14116e0d0(v1->f0x30_32, v1->f0x34_8) == 0), 1)) {
        return;
    }
    v6 = (struct s_143b8b520_33 *)sub_143b8afd0(a1, a2);
    if (v1->f0x94_16 != 0xffff) {
        v6->f0x88_32 = v1->f0x90_32;
        v6->f0x8c_32 = v1->f0x94_32;
        v6->f0x80_8 = v6->f0x80_8 & 0xfd;
    } else {
        v6->f0x80_8 = v6->f0x80_8 | 1;
    }
    sub_145a8f020(a1);
    return;
}

uint64_t sub_143b8b670(struct s_143b8c1e0_1 *a1)
{
    void *v1;
    uint64_t v2;
    uint32_t v3;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)sub_143b8c1d0(a1);
    sub_143b8c1e0(&local_38, a1);
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(VCALL(v1, 5)(v1)))) == 0) {
        v2 = 0;
    } else {
        sub_144fa06a0(((struct s_1401013c0_1 *)(VCALL(v1, 5)(v1))), &local_28);
        v3 = movemask32x4(v_fcmp_oeq32x4(local_38, local_28));
        v2 = ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v3 & 7) == 0);
    }
    return v2;
}

void sub_143b8b6e0(struct class_14652dd80 *a1, uint32_t a2, uint32_t a3)
{
    struct s_143b8b6e0_32 *v1;
    uint32_t v2, v3, v5, v6, v11, v15;
    struct s_143b8b6e0_33 *v4;
    uint64_t v7, v8;
    struct s_143b8b6e0_34 *v9;
    uint16_t v10;
    uint8_t v12, v14, v16;
    bool v13;
    uint8_t local_13c[4];
    uint8_t local_138[4];
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint8_t local_128[196];
    uint8_t local_58[32];

    v1 = (struct s_143b8b6e0_32 *)sub_143b8afd0(a1, a2);
    v2 = v1->f0x88_32;
    local_130 = v2;
    v3 = v1->f0x8c_32;
    *(uint32_u *)local_13c = 0xffffffff;
    *(uint32_u *)local_138 = 0xffffffff;
    local_134 = v3;
    if ((((uint16_t)v3 == 0xffff) | ((uint16_t)v2 == 0xffff)) != 1) {
        ((void (*)(FD_ANYARGS))sub_143b89ec0)(&local_130, &local_134, local_138, local_13c,   &v4);
    } else {
        ((void (*)(FD_ANYARGS))sub_143b8bb40)(a1, a2, local_138, local_13c,   &v4);
    }
    if (*(uint16_u *)local_138 != 0xffff && *(uint16_u *)local_13c != 0xffff) {
        v5 = *(uint32_u *)local_13c;
        v4 = (struct s_143b8b6e0_33 *)sub_143b8bc30(a1, v5);
        if (v4 != NULL) {
            v6 = *(uint32_u *)local_138;
            *(uint32_u *)&local_128[192] = a3;
            *(v256_u *)local_58 = v256(0, 0, 0, 0);
            v7 = (uint64_t)v6 & 0xffff;
            if (v7 == 0xffff) {
                v8 = 0;
            } else if ((uint32_t)v7 > 4799) {
                v8 = 0;
            } else {
                v9 = ((struct s_1402af490_32 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v7 << 3) + 3120)));
                if (v9 == NULL) {
                    v8 = 0;
                } else {
                    v10 = v9->f0x8_16;
                    v11 = v6 >> 16;
                    v12 = v10 != 0;
                    v13 = v9->f0x48_16 != 0;
                    if (v11 >= v10) {
                        v8 = 0;
                    } else if ((v12 | v13) == 0) {
                        v8 = 0;
                    } else {
                        v8 = (uint64_t)v11 * 52 + v9->f0x0_64;
                    }
                }
            }
            *(uint64_u *)&local_128[184] = v8;
            sub_143b8bc60(a1, local_58);
            sub_143b8bc70(a1, &local_58[16]);
            v14 = a1->f0x1674_8 & 1;
            local_12c = 0xffffffff;
            v4 = (struct s_143b8b6e0_33 *)sub_143b885c0(((struct s_1400feec0_32 *)(v4)), ((struct s_143b884f0_1 *)(local_128)), &local_12c, v14 == 0);
            if (v4 != NULL) {
                v1->f0x88_32 = v5;
                v15 = v4->f0x14_32;
                v1->f0x8c_32 = v15;
                v16 = v1->f0x80_8;
                v1->f0x80_8 = v16 & 0xfe;
                return;
            }
        }
    }
    v1->f0x88_64 = 0xffffffffffffffff;
    v16 = v1->f0x80_8 | 2;
    v1->f0x80_8 = v16 & 0xfe;
    return;
}

void sub_143b8b8b0(struct class_14652dd80 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v4, v5, v9, v13, v14, v15, v16, v17, v20, v21, v24, v26, v27, v28, v30, v32, v34, v35,
        v36, v38, v39, v42, v43, v44, v45, v46, v47;
    uint64_t v2, v29;
    struct s_143b8b8b0_33 *v3;
    void *v6, *v7, *v12, *v18, *v22, *v25, *v33, *v40;
    struct s_143b8b8b0_34 *v8;
    struct s_143b8b8b0_35 *v10;
    struct s_143b8b8b0_36 *v11;
    uint128_t v19, v23, v37, v41;
    uint8_t v31;

    v1 = *(uint32_u *)(sub_143b8afd0(a1, a2) + 16);
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    if (*(uint8_t *)(((char *)(v7)) + 48) != 3) {
        return;
    }
    v8 = (struct s_143b8b8b0_34 *)sub_1452e6fb0(((struct s_1400016d0_33 *)(v7)), 0, 0);
    if (v8 == NULL) {
        return;
    }
    v9 = v8->f0x9c_32;
    v10 = (struct s_143b8b8b0_35 *)sub_144fe39f0(v9);
    if (v10 == NULL) {
        return;
    }
    v11 = (struct s_143b8b8b0_36 *)sub_144e24670(v9);
    if (v11 == NULL) {
        return;
    }
    v12 = (void *)sub_1408a3b20(((struct class_146628a10 *)(v10->f0x78_64)), 462);
    if (v12 == NULL) {
        return;
    }
    v13 = *(uint32_u *)&g_1492977e8;
    if (v13 == 0) {
        return;
    }
    v14 = v13 - 1;
    v15 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
    v17 = (v16 >> 16) ^ v16;
    v18 = *(ptr_u *)&g_1492977f0;
    v19 = (uint8_t)v17 & 0x7f;
    v20 = v17 >> 7;
    for (;;) {
        v21 = v20 & v14;
        v22 = ((char *)(v18)) + (uint64_t)v21 * 400;
        v23 = *(uint128_t *)v22;
        v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v24 != 0) {
            v25 = ((char *)(v22)) + 16;
            v26 = (uint16_t)v24;
            do {
                v27 = ctz32(v26);
                if (*(uint32_u *)(((char *)(v25)) + (uint64_t)v27 * 24) != a3) goto continue_143b8ba1e;
                v28 = (v21 << 4) | v27;
                if (v28 == -1) {
                    return;
                }
                v29 = (uint64_t)v18 + (uint64_t)(v28 >> 4) * 400 + (uint64_t)(v27 & 0xf) * 24;
                v30 = *(uint32_u *)(v29 + 24);
                if (v30 == 0) {
                    return;
                }
                v31 = v11->f0x27c8_8;
                v32 = v30 - 1;
                v33 = *(ptr_u *)(v29 + 32);
                v34 = (uint32_t)v31 * 0x85ebca6b;
                v35 = ((v34 >> 13) ^ v34) * 0xc2b2ae35;
                v36 = (v35 >> 16) ^ v35;
                v37 = (uint8_t)v36 & 0x7f;
                v38 = v36 >> 7;
                for (;;) {
                    v39 = v38 & v32;
                    v40 = ((char *)(v33)) + (uint64_t)v39 * 144;
                    v41 = *(uint128_t *)v40;
                    v42 = movemask8x16(v_eq8x16(v41, v_shuffle8x16(v37, v37, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v42 != 0) {
                        v43 = (uint16_t)v42;
                        do {
                            v44 = ctz32(v43);
                            if (*(uint8_t *)(((char *)(v40)) + ((uint64_t)v44 << 3) + 16) != v31) goto continue_143b8bae4;
                            v45 = (v39 << 4) | v44;
                            if (v45 == -1) {
                                return;
                            }
                            sub_1453e5ef0(v12, *(uint32_u *)(((char *)(v33)) + (uint64_t)(v45 >> 4) * 144 + ((uint64_t)(v44 & 0xf) << 3) + 20)); return;
                        continue_143b8bae4:
                            v46 = (v43 - 1) & v43;
                            v43 = v46;
                        } while (v43 != 0);
                    }
                    if (movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0)) != 0) {
                        return;
                    }
                    v38 = v39 + 1;
                }
            continue_143b8ba1e:
                v47 = (v26 - 1) & v26;
                v26 = v47;
            } while (v26 != 0);
        }
        if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) break;
        v20 = v21 + 1;
    }
    return;
}

void sub_143b8bb40(struct class_14652dd80 *a1, uint32_t a2, void *a3, void *a4)
{
    uint32_t v1, v4, v5, v10;
    uint64_t v2;
    struct s_143b8bb40_33 *v3;
    void *v6, *v7, *v11;
    struct s_143b8bb40_34 *v8;
    struct s_143b8bb40_35 *v9;
    uint32_t local_18;
    uint32_t local_14;

    local_18 = 0xffffffff;
    local_14 = 0xffffffff;
    v1 = *(uint32_u *)(sub_143b8afd0(a1, a2) + 16);
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        sub_143b89ec0(&local_14, &local_18, a3, a4);
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        sub_143b89ec0(&local_14, &local_18, a3, a4);
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        sub_143b89ec0(&local_14, &local_18, a3, a4);
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        sub_143b89ec0(&local_14, &local_18, a3, a4);
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        sub_143b89ec0(&local_14, &local_18, a3, a4);
        return;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    if (*(uint8_t *)(((char *)(v7)) + 48) == 3) {
        v8 = (struct s_143b8bb40_34 *)sub_144dd7510(*(uint32_u *)(((char *)(v7)) + 156));
        if (v8 != NULL) {
            v9 = (struct s_143b8bb40_35 *)sub_144f85630(v8->f0x9c_32);
            if (v9 != NULL) {
                v10 = v9->f0x118_32;
                v11 = ((char *)((void *)v9)) + ((uint64_t)(uint16_t)((int16_t)v10 > 1 ? v10 : 1) << 3);
                local_14 = *(uint32_u *)(((char *)(v11)) - 8);
                local_18 = *(uint32_u *)v11;
            }
        }
    }
    sub_143b89ec0(&local_14, &local_18, a3, a4);
    return;
}

void *sub_143b8bc30(struct class_14652dd80 *a1, uint32_t a2)
{
    void *v1;

    v1 = (void *)sub_143b8bc80(a1, a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return ((void *)(sub_143b8bd60(a1, a2)));
    }
    return v1;
}

void sub_143b8bc60(struct class_14652dd80 *a1, void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 5712);
    return;
}

void sub_143b8bc70(struct class_14652dd80 *a1, void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 5728);
    return;
}

void *sub_143b8bc80(struct class_14652dd80 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v5, v6, v8, v9, v12, v14, v15, v16, v17;
    void *v3, *v10, *v13;
    uint128_t v7, v11;

    v1 = a1->f0x20_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = v1 - 1;
    v3 = ((char *)((void *)a1)) + 48;
    v4 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = ((char *)(v3)) + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = ((char *)(v10)) + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(((char *)(v13)) + (v15 << 4)) != a2) goto continue_143b8bd0b;
                v16 = (v9 << 4) | v15;
                if (v16 == -1) {
                    return NULL;
                }
                return *(ptr_u *)(((char *)(v3)) + (uint64_t)(v16 >> 4) * 272 + ((v15 & 0xf) << 4) + 24);
            continue_143b8bd0b:
                v17 = (v14 - 1) & v14;
                v14 = v17;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
            return NULL;
        }
        v8 = v9 + 1;
    }
}

uint64_t sub_143b8bd60(struct class_14652dd80 *a1, uint32_t a2)
{
    uint32_t v1, v4, v15, v20, v21, v22, v23, v25, v26, v27, v28, v31, v33, v34, v35, v36, v37, v39, v40,
        v41, v42, v43, v44, v45, v46, v47;
    struct s_143b8bd60_32 *v2;
    uint16_t v3;
    bool v5, v6, v14;
    void *v7, *v17, *v18, *v19, *v29, *v32;
    uint8_t v8, v24;
    struct s_143b8bd60_33 *v9;
    uint64_t v10, v11, v12, v13, v16, v38, v48;
    uint128_t v30;

    v1 = a2 & 0xffff;
    if (v1 == 0xffff || v1 > 4799) {
        return 0;
    }
    v2 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v1 << 3) + 3120)));
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x8_16;
    v4 = a2 >> 16;
    v5 = v3 != 0;
    v6 = v2->f0x48_16 != 0;
    if (v4 >= v3) {
        return 0;
    }
    if ((v5 | v6) == 0) {
        return 0;
    }
    v7 = (void *)v2->f0x0_64;
    if (v7 == NULL || (v8 = *(uint8_t *)(((char *)(v7)) + (uint64_t)v4 * 52 + 44), ((v8 < 3) & (v8 != 1)) != 0)) {
        return 0;
    }
    if (a1->f0x24_32 == a1->f0x20_32 * 1392 / 100) {
        return 0;
    }
    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492977b8));
    v10 = v9->f0x20_64;
    for (;;) {
        if ((uint32_t)v10 == 0x1fffe) break;
        v11 = (uint64_t)(uint32_t)v10 << 2;
        v12 = (*(uint32_u *)(v9->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000);
        v13 = atomic_cas64((uint64_t)&v9->f0x20_64, v10, v12);
        v14 = v10 == v13;
        if (v10 == v13) {
            v15 = atomic_add32((uint64_t)&v9->f0x10_32, 1);
            v16 = v9->f0x28_64 + v11;
            *(uint32_u *)v16 = *(uint32_u *)v16 | v9->f0x30_32;
            v17 = (void *)v9->f0x0_64;
            if (v17 == NULL) break;
            v18 = ((char *)(v17)) + v9->f0x8_32 * (uint32_t)v10;
            if (v9->f0x18_64 != 0) {
                sub_14004c030(v9, v18);
            }
            sub_143b882a0(((struct s_1400feec0_32 *)(v18)), a2);
            v19 = ((char *)((void *)a1)) + 48;
            v20 = (v4 ^ a2) * 0x85ebca6b;
            v21 = ((v20 >> 13) ^ v20) * 0xc2b2ae35;
            v22 = (v21 >> 16) ^ v21;
            v23 = v22 >> 7;
            v24 = (uint8_t)v22 & 0x7f;
            v25 = a1->f0x20_32;
            if (__builtin_expect(!!(v25 == 0), 1)) {
                __trap("bp");
            }
            v26 = v25 - 1;
            v27 = v23;
            for (;;) {
                v28 = v27 & v26;
                v29 = ((char *)(v19)) + (uint64_t)v28 * 272;
                v30 = *(uint128_t *)v29;
                v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16((uint128_t)v24, (uint128_t)v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v31 != 0) {
                    v32 = ((char *)(v29)) + 16;
                    v33 = (uint16_t)v31;
                    do {
                        v34 = ctz32(v33);
                        if (*(uint32_u *)(((char *)(v32)) + (v34 << 4)) != a2) goto continue_143b8bf52;
                        v35 = v25 << 4;
                        v36 = v34 | (v28 << 4);
                        if (v36 == v35) {
                            return (uint64_t)v18;
                        }
                        v37 = v35 - 1;
                        v38 = v36;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v19)) + (uint64_t)((uint32_t)v38 >> 4) * 272 + ((uint32_t)v38 & 0xf)))) {
                                return (uint64_t)v18;
                            }
                            if (v37 != (uint32_t)v38) {
                                v38 = (uint32_t)(v38 + 1);
                            } else {
                                break;
                            }
                        }
                        return (uint64_t)v18;
                    continue_143b8bf52:
                        v39 = (v33 - 1) & v33;
                        v33 = v39;
                    } while (v33 != 0);
                }
                v40 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                if (v40 == 0) goto continue_143b8bf67;
                v41 = a1->f0x24_32;
                if (v41 == v25 * 1392 / 100) break;
                v42 = ctz32(v40);
                v43 = v25 << 4;
                v44 = (v28 << 4) | v42;
                *(uint8_t *)(((char *)(v29)) + v42) = v24;
                a1->f0x24_32 = v41 + 1;
                if (v44 == v43) {
                    v45 = v43;
                } else {
                    v46 = v44;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v19)) + (uint64_t)(v46 >> 4) * 272 + (v46 & 0xf)))) {
                            v45 = v46;
                            goto L_b38;
                        }
                        v47 = v46 + 1;
                        v46 = v47;
                    } while (v43 != v46);
                    v45 = v43;
                }
            L_b38:
                v48 = ((v45 & 0xf) << 4) + ((uint64_t)v19 + (uint64_t)(v45 >> 4) * 272);
                *(uint32_u *)(v48 + 16) = a2;
                *(ptr_u *)(v48 + 24) = v18;
                return (uint64_t)v18;
            continue_143b8bf67:
                v27 = v28 + 1;
            }
            __trap("bp");
        }
        v10 = v14 ? v10 : v13;
    }
    __trap("bp");
}

uint64_t sub_143b8c1d0(void *a1)
{
    return ((uint64_t)(sub_1403744e0(a1)));
}

void sub_143b8c1e0(void *a1, struct s_143b8c1e0_1 *a2)
{
    uint32_t v1, v2, v6;
    uint128_t v3;
    struct s_143b8c1e0_32 *v4;
    uint16_t v5;
    bool v7, v8;
    void *v9;

    v1 = *(uint32_u *)(a2->f0x8c_16 == 0xffff ? (uint64_t)a2 + 136 : (uint64_t)&a2->f0x8c_16);
    v2 = v1 & 0xffff;
    if (__builtin_expect(!!(v2 == 0xffff || v2 > 4799), 0)) {
        v3 = 0;
        *(uint128_t *)a1 = v3;
        return;
    }
    v4 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v2 << 3) + 3120)));
    if (v4 == NULL) {
        v3 = 0;
        *(uint128_t *)a1 = v3;
        return;
    }
    v5 = v4->f0x8_16;
    v6 = v1 >> 16;
    v7 = v5 != 0;
    v8 = v4->f0x48_16 != 0;
    if (v6 >= v5 || (v7 | v8) == 0) {
        v3 = 0;
    } else {
        v9 = (void *)v4->f0x0_64;
        if (__builtin_expect(!!(v9 == NULL), 1)) {
            v3 = 0;
        } else {
            v3 = *(uint128_u *)(((char *)(v9)) + (uint64_t)v6 * 52);
        }
    }
    *(uint128_t *)a1 = v3;
    return;
}

void sub_143b8c270(struct class_14652dd80 *a1, uint32_t a2, struct s_143b8c270_2 *a3)
{
    uint32_t v1, v4, v5, v6;
    uint64_t v2;
    struct s_143b8c270_33 *v3;
    void *v7, *v8, *v9;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (a1->f0x1648_32 != -1) {
        return;
    }
    v1 = *(uint32_u *)(sub_143b8afd0(a1, a2) + 16);
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    v5 = (v4 >> 17) & 0x3ff;
    if (v5 != v1 >> 22) {
        return;
    }
    v6 = v3->f0x30_32;
    if ((v4 & v6) == v6) {
        v7 = (void *)v3->f0x0_64;
        if (v7 != NULL) {
            v8 = ((char *)(v7)) + (uint32_t)v2 * v3->f0x8_32;
            v9 = (void *)sub_144dd7510(*(uint32_u *)(((char *)(v8)) + 156));
            if (v9 != NULL) {
                a1->f0x1648_32 = a2;
                local_68 = *(uint128_t *)(((char *)(v8)) + 112);
                sub_144dc3790(&local_68, &local_48);
                sub_14136d080(((struct class_146657060 *)(((char *)((void *)a1)) + 5472)), &local_48);
                a1->f0x15a0_32 = a1->f0x15a0_32 | *(uint32_u *)&g_14a03165c;
                VCALL(a3, 1)(a3, &local_48, v5);
                VCALL(v9, 142)(v9, &local_58, 0);
                *(uint128_t *)(((char *)((void *)a3)) + 112) = local_58;
                *(uint128_t *)(((char *)((void *)a3)) + 128) = local_48;
                a3->f0x9c_64 = 0x4348000043fa0000;
            }
        }
    }
    return;
}

float sub_143b8c3c0(uint64_t a1, struct s_143b8c3c0_1 *a2, struct s_143b8c3c0_2 *a3)
{
    uint128_t xmm2;
    float v1, v10, v11, v15, v16;
    struct s_143b8c3c0_32 *v2;
    struct s_143b8c3c0_33 *v3;
    void *v4;
    bool v5;
    struct s_143b8c3c0_34 *v6;
    uint128_t v7, v8, v9, v12, v13, v14;
    uint8_t v17, v18, v19;
    uint32_t v20;

    v2 = (struct s_143b8c3c0_32 *)a2->f0x8_64;
    v1 = a2->f0x18_f32;
    v3 = (struct s_143b8c3c0_33 *)a2->f0x10_64;
    v4 = *(ptr_u *)&g_14a9e88c0;
    v5 = f32_unordered(v1, 0.0f);
    if (f32_lessgreater(v1, 0.0f) || v5) {
        v6 = (struct s_143b8c3c0_34 *)sub_144eb5520(v4, v2, v3);
        if (v6 == NULL) {
            return as_f32((uint32_t)0);
        }
    } else {
        v6 = (struct s_143b8c3c0_34 *)sub_144eb5520(v4, v2, v3);
        if (v6 == NULL) {
            return as_f32((uint32_t)0);
        }
        v7 = v_shuffle32x4(v_fmul32x4((uint128_t)(uint64_t)v_fsub32x4(*(uint128_u *)v3, *(uint128_u *)(((char *)((void *)a3)) + 128)), *(uint128_u *)(((char *)((void *)a3)) + 112)), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)))) {
            v9 = 0x4cbebc20;
            goto L_b9;
        }
    }
    v10 = (float)(int32_t)(uint32_t)v6->f0x1c_8;
    if (v1 >= 100000000.0f) {
        v9 = insert128(xmm2, as_u32(f32_fma(v10, 1.5f, v1)), 0, 32);
    } else {
        v9 = (uint128_t)as_u32(v1 + v10);
    }
L_b9:
    v11 = as_f32((uint32_t)v9) + -100000000.0f;
    v12 = insert128(v9, as_u32(v11), 0, 32);
    a2->f0x1c_32 = v9;
    if (__builtin_expect(!!(as_f32((uint32_t)v_select32x4(insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) < 100000000.0f), 0, 32), v9, v12)) >= a3->f0x9c_f32 || (v13 = v_fsub32x4(*(uint128_u *)v3, *(uint128_u *)(((char *)((void *)a3)) + 128)), v14 = v_fmul32x4(v13, v13), v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))), v16 = as_f32(rsqrtss(as_u32(v15))), as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v15) & as_u32(f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16) * v15)) > a3->f0xa0_f32)), 1)) {
        return as_f32((uint32_t)v12);
    }
    v17 = v3->f0x2b_8;
    v18 = a3->f0xa4_8;
    if (v17 != v18) {
        v19 = 0;
    } else {
        v19 = a3->f0x98_f32 > as_f32((uint32_t)v9);
    }
    if (v17 >= v18 && v19 == 0) {
        return as_f32((uint32_t)v12);
    }
    if (v17 < v18 && v1 >= 100000000.0f) {
        a2->f0x1c_f32 = v11;
    }
    a3->f0x90_32 = v2->f0x14_32;
    v20 = a2->f0x1c_32;
    a3->f0x94_32 = v3->f0x14_32;
    a3->f0x98_32 = v20;
    a3->f0xa4_8 = v3->f0x2b_8;
    return as_f32((uint32_t)(uint128_t)v20);
}

int32_t sub_143b8c570(struct class_14652dd80 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v4;
    uint32_t v2, v3, v6, v7;
    struct s_143b8c570_33 *v5;
    void *v8;
    uint128_t v9, v10, v11, v12;
    uint128_t local_48;
    uint128_t local_38;

    v1 = ((uint64_t)(sub_142f2db50(a3)));
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(uint32_u *)(((char *)(sub_143b8c670(a1, a2))) + 16);
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 == 0x1ffff) {
            v2 = 0;
        } else {
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
            if (v5 == NULL) {
                v2 = 0;
            } else {
                v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
                    v2 = 0;
                } else {
                    v7 = v5->f0x30_32;
                    if ((v6 & v7) != v7) {
                        v2 = 0;
                    } else {
                        v8 = (void *)v5->f0x0_64;
                        if (v8 == NULL) {
                            v2 = 0;
                        } else {
                            v9 = *(uint128_u *)v1;
                            local_48 = *(uint128_t *)(((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32 + 112);
                            sub_144dc3790(&local_48, &local_38);
                            v10 = v_fsub32x4(v9, local_38);
                            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                            v2 = 2500.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
                        }
                    }
                }
            }
        }
    }
    return v2;
}

void *sub_143b8c670(void *a1, uint32_t a2)
{
    return *(ptr_u *)(((char *)(a1)) + ((uint64_t)*(uint32_u *)(((char *)(a1)) + ((uint64_t)a2 << 2) + 4928) << 3) + 4408);
}

void sub_143b8c690(struct s_143b8c690_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct s_143b8c690_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6;

    v1 = (struct s_143b8c690_32 *)sub_143b8afd0(a1, a2);
    if (v1->f0x84_32 != a3) {
        sub_143b8c720(a1, a2);
        v1->f0x84_32 = a3;
        sub_143b8c750(a1, a2);
    }
    v2 = v1->f0x98_32;
    if (v2 == a4) {
        return;
    }
    v3 = a1->f0x154c_32;
    if (v2 >= v3) {
        v4 = v3;
    } else {
        v5 = a1->f0x1550_64 + v2;
        *(uint8_t *)v5 = *(uint8_t *)v5 - 1;
        v4 = a1->f0x154c_32;
    }
    if (v4 > a4) {
        v6 = a1->f0x1550_64 + a4;
        *(uint8_t *)v6 = *(uint8_t *)v6 + 1;
    }
    v1->f0x98_32 = a4;
    return;
}

void sub_143b8c720(void *a1, uint32_t a2)
{
    struct s_143b8c720_32 *v1;

    v1 = (struct s_143b8c720_32 *)sub_143b8afd0(a1, a2);
    sub_143b8c870(((struct s_1405cc120_34 *)(v1)));
    v1->f0x88_64 = 0xffffffffffffffff;
    return;
}

void sub_143b8c750(void *a1, uint32_t a2)
{
    int32_t v1;

    v1 = *(uint32_u *)(sub_143b8afd0(a1, a2) + 132);
    if (__builtin_expect(!!(v1 - 1 > 1), 0)) {
        return;
    }
    sub_143b8c790(a1, a2, v1); return;
}

void sub_143b8c790(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_143b8c790_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_143b8c790_33 *v4;
    void *v7;
    struct s_1457604b0_1 *v8;

    v1 = (struct s_143b8c790_32 *)sub_143b8afd0(a1, a2);
    v1->f0x80_8 = (v1->f0x80_8 & 0xfc) + 1;
    v1->f0x90_64 = 0xffffffffffffffff;
    v1->f0x9c_32 = 0xffffffff;
    v1->f0xa0_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    v2 = v1->f0x10_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (__builtin_expect(!!(v3 == 0x1ffff), 1)) {
        return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        return;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) == v2 >> 22 && (v6 = v4->f0x30_32, (v5 & v6) == v6)) {
        v7 = (void *)v4->f0x0_64;
        if (v7 != NULL) {
            v8 = (struct s_1457604b0_1 *)sub_1452e6fb0(((struct s_1400016d0_33 *)(((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32)), 0, 0);
            if (v8 != NULL) {
                sub_1457603d0(v8, a3 == 1); return;
            }
        }
    }
    return;
}

void sub_143b8c870(struct s_143b8c870_0 *a1)
{
    a1->f0x30_32 = 0;
    a1->f0x34_8 = 0;
    sub_145118560(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 64))); return;
}

int32_t sub_143b8c890(uint32_t a1)
{
    uint32_t v1, v3, v4;
    struct s_143b8c890_32 *v2;
    void *v5, *v6;

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) == a1 >> 22) {
        v4 = v2->f0x30_32;
        if ((v3 & v4) == v4) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                v6 = ((char *)(v5)) + v1 * v2->f0x8_32;
                return sub_143b79b00(*(uint8_t *)(((char *)(v6)) + 48), *(uint32_u *)(((char *)(v6)) + 156));
            }
        }
    }
    return 0;
}

void sub_143b8c910(struct class_14652dd80 *a1, struct s_143b8c910_1 *a2, uint32_t a3)
{
    uint64_t v1, v14, v15;
    uint8_t v2, v5, v6;
    uint32_t v3, v8, v11, v12, v16, v18, v19, v20;
    void *v4, *v13, *v21;
    bool v7;
    int32_t v9;
    int64_t v10;
    struct s_143b8c910_32 *v17;
    uint8_t local_59[17];
    uint32_t local_44;

    v1 = a3;
    *(uint8_t *)local_59 = 0;
    local_44 = 0;
    sub_143b8ca70(a1, a3, &local_44, ((uint64_t)(local_59)));
    v2 = *(uint8_t *)local_59;
    v3 = local_44;
    *(uint32_u *)&local_59[1] = v3;
    sub_143b8cc00(a1, a3, v3, v2);
    v4 = (void *)a1->f0x1550_64;
    *(uint64_u *)&local_59[9] = v1;
    v5 = *(uint8_t *)(((char *)(v4)) + v1);
    v6 = v2 - v5;
    v7 = v2 == v5;
    if (v2 < v5 || v7) {
        return;
    }
    sub_143b8cd90(a1, a2->f0x4_32, ((void *)(a2->f0x8_64)), *(uint32_u *)&local_59[1]);
    v8 = a2->f0x4_32;
    v9 = v8 - 1;
    if (v9 < 0) {
        return;
    }
    *(uint32_u *)&local_59[5] = (uint32_t)*(uint64_u *)&local_59[9] + 1;
    v10 = (uint64_t)(uint32_t)v9 + 1;
    v11 = v8;
    v12 = v8;
    for (;;) {
        v13 = (void *)a2->f0x8_64;
        v14 = v10 << 2;
        v15 = (uint64_t)v13 + v14 - 4;
        v16 = *(uint32_u *)v15;
        v17 = (struct s_143b8c910_32 *)sub_143b8afd0(a1, v16);
        if (v17->f0x98_32 >= *(uint32_u *)&local_59[5]) {
            v18 = *(uint32_u *)&local_59[1];
            if (v6 == 0) goto continue_b15;
            if ((uint8_t)sub_143b8cde0(a1, v16, v18) == 0) goto continue_b15;
            sub_143b8c690(a1, v16, v18, *(uint64_u *)&local_59[9]);
            v19 = a2->f0x4_32;
            if (v11 == v19) {
                v20 = v11;
            } else {
                v21 = (void *)a2->f0x8_64;
                *(uint32_u *)(((char *)(v21)) + v14 - 4) = *(uint32_u *)(((char *)(v21)) + ((uint64_t)(v19 - 1) << 2));
                v20 = a2->f0x4_32;
            }
            v12 = v20 - 1;
            v6 = v6 - 1;
        } else {
            if (v11 != v12) {
                *(uint32_u *)v15 = *(uint32_u *)(((char *)(v13)) + ((uint64_t)(v12 - 1) << 2));
                v12 = a2->f0x4_32;
            }
            v12 = v12 - 1;
        }
        a2->f0x4_32 = v12;
    continue_b15:
        if (v10 > 1) {
            v10 = v10 - 1;
            v11 = v11 - 1;
        } else {
            break;
        }
    }
    return;
}

void sub_143b8ca70(struct class_14652dd80 *a1, uint32_t a2, void *a3, uint64_t a4)
{
    uint32_t v1, v8, v12, v13;
    struct s_143b8ca70_32 *v2;
    void *v3, *v5;
    uint64_t v4, v6, v7, v9, v10, v14;
    struct s_143b8ca70_33 *v11;
    struct class_146600350 *v15;
    uint64_t local_150;
    uint8_t local_148[258];

    v1 = a1->f0x1670_32;
    local_150 = a4;
    v2 = (struct s_143b8ca70_32 *)sub_14117ae30(v1);
    if (v2->f0x4_32 <= a2) {
        return;
    }
    v3 = (void *)local_150;
    v4 = v2->f0x8_64 + (uint64_t)a2 * 24;
    *(uint32_u *)a3 = *(uint32_u *)v4;
    *(uint8_t *)v3 = 0;
    v5 = (void *)(v4 + 12);
    if (*(uint32_u *)v5 == 0) {
        return;
    }
    v6 = 0;
    v7 = 0;
    do {
        *(uint16_u *)local_148 = 0;
        *(uint8_t *)&local_148[2] = 1;
        *(uint16_u *)&local_148[72] = 0;
        *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_148[112] = 0;
        *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
        v8 = a1->f0x1644_32;
        v9 = (uint64_t)v8 & 0x1ffff;
        if (v9 == 0x1ffff) {
            v10 = 0;
        } else {
            v11 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
            if (v11 == NULL) {
                v10 = 0;
            } else {
                v12 = v11->f0x30_32;
                v13 = *(uint32_u *)(v11->f0x28_64 + (v9 << 2));
                if ((((v8 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) == 0) {
                    v10 = (uint32_t)v9 * v11->f0x8_32 + v11->f0x0_64;
                } else {
                    v10 = 0;
                }
            }
        }
        sub_144ed0120(local_148, 0, ((void *)(v10)));
        v14 = *(uint64_u *)(v4 + 16) + v6;
        v15 = ((struct class_146600350 *)(*(ptr_u *)v14));
        if (v15 != NULL) {
            if ((uint8_t)sub_14519fae0(v15, ((struct s_1400704c0_1 *)(local_148))) == 0) goto continue_143b8cbb2;
        }
        *(uint8_t *)local_150 = *(uint8_t *)(v14 + 8);
        return;
    continue_143b8cbb2:
        v7 = v7 + 1;
        v6 = v6 + 16;
    } while (v7 < *(uint32_u *)v5);
    return;
}

void sub_143b8cc00(struct class_14652dd80 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v7, v9, v14;
    uint32_t v2, v3, v4, v6, v8, v11;
    void *v5, *v10;
    int32_t v12, v13;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;

    if (*(uint32_u *)(((char *)(sub_14117ae30(a1->f0x1670_32))) + 4) <= a2) {
        return;
    }
    v1 = a2;
    if (*(uint8_t *)(a1->f0x1550_64 + v1) <= a4) {
        return;
    }
    v2 = a1->f0x133c_32;
    v3 = a4;
    local_4c = a3;
    local_50 = v3;
    local_48 = v1;
    if (v2 == 0) {
        v4 = 0;
        v5 = NULL;
    } else {
        v6 = 0;
        v4 = 0;
        v7 = 0;
        v5 = NULL;
        v8 = v2;
        do {
            if (*(uint32_u *)(sub_143b8afd0(a1, v6) + 152) != a2) goto continue_b12;
            v9 = v4;
            if (v4 != (uint32_t)v7) {
                v10 = v5;
            } else {
                v7 = (v4 < 2 ? 1 : v4 >> 1) + v4;
                v10 = (void *)sub_144d9c140(4, v7 << 2);
                if (v4 != 0) {
                    memcpy(v10, v5, v9 << 2);
                }
                if (v5 != NULL) {
                    sub_144d9c130(((uint64_t)(v5)));
                }
            }
            *(uint32_u *)(((char *)(v10)) + (v9 << 2)) = v6;
            v8 = a1->f0x133c_32;
            v4 = v4 + 1;
            v5 = v10;
        continue_b12:
            v11 = v6 + 1;
            v6 = v11;
        } while (v6 < v8);
    }
    sub_143b8cd90(a1, v4, v5, a3);
    v12 = *(uint8_t *)(a1->f0x1550_64 + v1) - v3;
    v13 = v12 >= (int32_t)v4 ? v4 : (uint32_t)v12;
    if (v13 < 1) {
        if (v5 == NULL) {
            return;
        }
    } else {
        v14 = 0;
        do {
            sub_143b8c690(a1, *(uint32_u *)(((char *)(v5)) + (v14 << 2)), 0, 0xffffffff);
            v14 = v14 + 1;
        } while ((uint32_t)v13 != v14);
    }
    sub_144d9c130(((uint64_t)(v5))); return;
}

void sub_143b8cd90(struct class_14652dd80 *a1, uint32_t a2, void *a3, uint32_t a4)
{
    int64_t v1;
    uint32_t local_14;
    uint8_t local_10[16];

    local_14 = a4;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 5712))) & 7) != 0), 0)) {
        *(ptr_u *)local_10 = a1;
        *(ptr_u *)&local_10[8] = &local_14;
        v1 = a2;
        sub_143b8cf50(a3, ((char *)(a3)) + (v1 << 2), v1, ((uint64_t)(local_10)));
    }
    return;
}

int32_t sub_143b8cde0(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_143b8cde0_32 *v1;

    v1 = (struct s_143b8cde0_32 *)sub_143b8c670(a1, a2);
    if (v1->f0x84_32 != a3) {
        return sub_143b8ce20(a1, a2, a3);
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
}

int32_t sub_143b8ce20(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_143b8ce20_32 *v1;
    int32_t v2, v3;

    v1 = (struct s_143b8ce20_32 *)sub_143b8c670(a1, a2);
    v2 = v1->f0x84_32;
    if (__builtin_expect(!!(v2 != a3), 0)) {
        if (v2 - 1 > 1) {
            return sub_143b8ce70(a1, a2, a3);
        }
        v3 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    } else {
        v3 = 0;
    }
    return v3;
}

int32_t sub_143b8ce70(void *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_143b8ce70_33 *v3;
    void *v6, *v7;
    struct s_143b8ce70_34 *v8;
    struct s_143b8ce70_35 *v9;
    uint8_t v10;

    v1 = *(uint32_u *)(((char *)(sub_143b8c670(a1, a2))) + 16);
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 0;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    if (*(uint8_t *)(((char *)(v7)) + 48) != 3) {
        return 0;
    }
    if (a3 - 1 > 1) {
        return 1;
    }
    v8 = (struct s_143b8ce70_34 *)sub_144dd7540(*(uint32_u *)(((char *)(v7)) + 156));
    if (v8 == NULL) {
        return 0;
    }
    v9 = (struct s_143b8ce70_35 *)v8->f0x898_64;
    if (((v9 == NULL) | ((v8->f0x10_8 & 0x20) == 0)) != 0) {
        return 0;
    }
    v10 = v9->f0xfa_8;
    if (v10 <= 14 && ((uint32_t)0x718d >> ((uint32_t)v10 & 0x1f)) & 1 && v10 <= 11 && (v8->f0x15_8 & 0x20) != 0) {
        return 1;
    }
    return 0;
}

void sub_143b8cf50(void *a1, void *a2, int64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v4, v5, v13, v17, v24, v30, v42, v44, v52, v58, v70, v72, v80, v84, v91, v97, v108,
        v110, v112, v120, v126, v144, v156, v173, v183, v201, v203, v212, v225, v227, v228, v234, v246,
        v259, v262, v264, v275, v291, v302, v318, v321, v332, v349, v350, v360, v377, v379, v380, v389,
        v404, v407, v410, v421, v438, v439, v449, v464, v466, v467, v476, v493, v505, v522, v533, v550,
        v559, v577, v586, v603, v612, v626, v632, v641, v658, v667, v687, v695, v711, v719, v734, v735,
        v742, v751, v768, v777, v797, v803, v808, v809, v818, v827, v843, v851, v857;
    uint64_t v3, v6, v8, v12, v41, v66, v71, v73, v74, v75, v79, v109, v134, v137;
    uint32_t v7, v11, v15, v16, v19, v20, v22, v23, v25, v26, v28, v29, v40, v43, v46, v47, v48, v50,
        v51, v53, v54, v56, v57, v69, v78, v82, v83, v86, v87, v89, v90, v92, v93, v95, v96, v107, v111,
        v114, v115, v116, v118, v119, v121, v122, v124, v125, v139, v140, v143, v146, v147, v150, v152,
        v153, v154, v155, v157, v159, v160, v161, v170, v172, v175, v177, v179, v180, v181, v182, v184,
        v186, v187, v188, v198, v200, v206, v208, v209, v210, v211, v213, v215, v216, v217, v226, v230,
        v233, v236, v237, v240, v242, v243, v244, v245, v247, v249, v250, v251, v261, v263, v267, v269,
        v270, v272, v273, v274, v276, v277, v279, v280, v289, v290, v293, v296, v297, v299, v300, v301,
        v303, v304, v306, v307, v316, v319, v320, v323, v324, v326, v327, v329, v330, v331, v333, v334,
        v336, v337, v346, v348, v352, v354, v355, v357, v358, v359, v361, v362, v364, v365, v376, v378,
        v381, v383, v385, v386, v387, v388, v390, v392, v393, v394, v405, v406, v408, v412, v413, v415,
        v417, v418, v419, v420, v422, v424, v425, v426, v435, v437, v441, v443, v444, v446, v447, v448,
        v450, v451, v453, v454, v463, v465, v468, v470, v471, v473, v474, v475, v477, v478, v480, v481,
        v489, v491, v492, v495, v496, v499, v501, v502, v503, v504, v506, v508, v509, v510, v519, v521,
        v524, v527, v529, v530, v531, v532, v534, v536, v537, v538, v547, v549, v553, v555, v556, v557,
        v558, v560, v562, v563, v564, v571, v573, v575, v576, v580, v582, v583, v584, v585, v587, v589,
        v590, v591, v599, v600, v602, v606, v608, v609, v610, v611, v613, v615, v616, v617, v628, v630,
        v631, v635, v636, v638, v639, v640, v642, v643, v645, v646, v654, v655, v657, v661, v663, v664,
        v665, v666, v668, v670, v671, v672, v684, v685, v686, v689, v691, v692, v693, v694, v696, v698,
        v699, v700, v708, v709, v710, v713, v715, v716, v717, v718, v720, v722, v723, v724, v733, v736,
        v738, v740, v741, v745, v746, v748, v749, v750, v752, v753, v755, v756, v764, v765, v767, v771,
        v773, v774, v775, v776, v778, v780, v781, v782, v791, v792, v793, v795, v796, v799, v800, v801,
        v805, v806, v807, v814, v816, v817, v821, v823, v824, v825, v826, v828, v830, v831, v832, v842,
        v845, v846, v847, v849, v850, v852, v853, v855, v856;
    struct s_143b8cf50_136 *v9;
    void *v10, *v14, *v39, *v67, *v68, *v77, *v81, *v106, *v135, *v136, *v141, *v142, *v148, *v149, *v169,
        *v171, *v176, *v196, *v197, *v199, *v204, *v205, *v229, *v231, *v232, *v238, *v239, *v260, *v266,
        *v268, *v288, *v294, *v295, *v315, *v317, *v325, *v342, *v347, *v351, *v353, *v373, *v374, *v375,
        *v382, *v402, *v403, *v409, *v414, *v434, *v436, *v440, *v442, *v462, *v469, *v490, *v497, *v498,
        *v518, *v520, *v525, *v526, *v546, *v548, *v552, *v572, *v574, *v579, *v592, *v601, *v605, *v618,
        *v625, *v627, *v629, *v634, *v647, *v656, *v660, *v673, *v680, *v681, *v682, *v683, *v701, *v725,
        *v732, *v737, *v739, *v744, *v757, *v766, *v770, *v783, *v790, *v794, *v798, *v802, *v804, *v810,
        *v811, *v815, *v820, *v841, *v865;
    uint8_t v18, v45, v85, v113, v145, v174, v202, v235, v265, v292, v322, v411, v494, v523, v551, v578,
        v604, v633, v659, v688, v712, v743, v769, v819, v844;
    struct s_143b8cf50_138 *v21;
    struct s_143b8cf50_140 *v27;
    uint128_t v31, v32, v33, v34, v35, v36, v37, v59, v60, v61, v62, v63, v64, v65, v98, v99, v100, v101,
        v102, v103, v104, v127, v128, v129, v130, v131, v132, v133, v162, v163, v164, v165, v166, v167,
        v168, v189, v190, v191, v192, v193, v194, v195, v218, v219, v220, v221, v222, v252, v253, v254,
        v255, v256, v257, v258, v281, v282, v283, v284, v285, v286, v287, v308, v309, v310, v311, v312,
        v313, v314, v338, v339, v340, v341, v343, v344, v345, v366, v367, v368, v369, v370, v371, v372,
        v395, v396, v397, v398, v399, v400, v401, v427, v428, v429, v430, v431, v432, v433, v455, v456,
        v457, v458, v459, v460, v461, v482, v483, v484, v485, v486, v487, v488, v511, v512, v513, v514,
        v515, v516, v517, v539, v540, v541, v542, v543, v544, v545, v565, v566, v567, v568, v569, v570,
        v593, v594, v595, v596, v597, v598, v619, v620, v621, v622, v623, v624, v648, v649, v650, v651,
        v652, v653, v674, v675, v676, v677, v678, v679, v702, v703, v704, v705, v706, v707, v726, v727,
        v728, v729, v730, v731, v758, v759, v760, v761, v762, v763, v784, v785, v786, v787, v788, v789,
        v833, v834, v835, v836, v837, v838, v839, v858, v859, v860, v861, v862, v863, v864;
    struct s_143b8cf50_141 *v38;
    struct s_143b8cf50_143 *v49;
    struct s_143b8cf50_145 *v55;
    struct s_143b8cf50_146 *v76;
    struct s_143b8cf50_148 *v88;
    struct s_143b8cf50_150 *v94;
    struct s_143b8cf50_151 *v105;
    struct s_143b8cf50_153 *v117;
    struct s_143b8cf50_155 *v123;
    struct s_143b8cf50_43 *v138;
    struct s_143b8cf50_45 *v151;
    struct s_143b8cf50_47 *v158;
    struct s_143b8cf50_61 *v178;
    struct s_143b8cf50_63 *v185;
    struct s_143b8cf50_65 *v207;
    struct s_143b8cf50_67 *v214;
    float v223;
    struct s_143b8cf50_42 *v224;
    struct s_143b8cf50_49 *v241;
    struct s_143b8cf50_51 *v248;
    struct s_143b8cf50_53 *v271;
    struct s_143b8cf50_55 *v278;
    struct s_143b8cf50_57 *v298;
    struct s_143b8cf50_59 *v305;
    struct s_143b8cf50_69 *v328;
    struct s_143b8cf50_71 *v335;
    struct s_143b8cf50_73 *v356;
    struct s_143b8cf50_75 *v363;
    struct s_143b8cf50_77 *v384;
    struct s_143b8cf50_79 *v391;
    struct s_143b8cf50_81 *v416;
    struct s_143b8cf50_83 *v423;
    struct s_143b8cf50_85 *v445;
    struct s_143b8cf50_87 *v452;
    struct s_143b8cf50_89 *v472;
    struct s_143b8cf50_91 *v479;
    struct s_143b8cf50_93 *v500;
    struct s_143b8cf50_95 *v507;
    struct s_143b8cf50_97 *v528;
    struct s_143b8cf50_99 *v535;
    struct s_143b8cf50_133 *v554;
    struct s_143b8cf50_135 *v561;
    struct s_143b8cf50_101 *v581;
    struct s_143b8cf50_103 *v588;
    struct s_143b8cf50_105 *v607;
    struct s_143b8cf50_107 *v614;
    struct s_143b8cf50_109 *v637;
    struct s_143b8cf50_111 *v644;
    struct s_143b8cf50_113 *v662;
    struct s_143b8cf50_115 *v669;
    struct s_143b8cf50_121 *v690;
    struct s_143b8cf50_123 *v697;
    struct s_143b8cf50_117 *v714;
    struct s_143b8cf50_119 *v721;
    struct s_143b8cf50_129 *v747;
    struct s_143b8cf50_131 *v754;
    struct s_143b8cf50_125 *v772;
    struct s_143b8cf50_127 *v779;
    struct s_143b8cf50_32 *v812, *v840;
    struct s_143b8cf50_33 *v813;
    struct s_143b8cf50_39 *v822;
    struct s_143b8cf50_41 *v829;
    struct s_143b8cf50_35 *v848;
    struct s_143b8cf50_37 *v854;
    uint64_t local_4b0;
    uint64_t local_4a8;
    uint8_t local_4a0[8];
    uint64_t local_498;
    uint64_t local_490;
    uint128_t local_488;
    uint8_t local_478[96];
    uint128_t local_418;
    uint128_t local_408;
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    *(uint64_u *)&local_478[32] = a4;
    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 128), 0)) {
        v2 = (uint64_t)a2;
        do {
            *(ptr_u *)&local_478[48] = a2;
            local_498 = (uint64_t)a1;
            v3 = v1 >> 3;
            if (__builtin_expect(!!(a3 < 1), 0)) {
                local_4a8 = v1;
                v4 = v1 >> 2;
                v5 = v4 - 1;
                *(uint64_u *)&local_478[56] = v4;
                *(uint64_u *)&local_478[24] = v5;
                v6 = v5 >> 1;
                do {
                    v7 = *(uint32_u *)(((char *)(a1)) + (v3 << 2) - 4);
                    v8 = v3 - 1;
                    *(uint64_u *)&local_478[16] = v3;
                    local_490 = v8;
                    *(uint32_u *)local_4a0 = v7;
                    if (__builtin_expect(!!(v3 <= v6), 0)) {
                        v9 = ((struct s_140095400_0 *)(*(ptr_u *)&local_478[32]));
                        v10 = (void *)v9->f0x0_64;
                        v11 = *(uint32_u *)v9->f0x8_64;
                        v12 = local_490;
                        do {
                            v13 = v12 << 1;
                            v8 = v13 + 2;
                            v14 = ((char *)(a1)) + (v12 << 3);
                            v15 = *(uint32_u *)(((char *)(v14)) + 8);
                            v16 = *(uint32_u *)(((char *)(v14)) + 4);
                            v17 = sub_143b8cde0(v10, v15, v11);
                            v18 = (uint8_t)sub_143b8cde0(v10, v16, v11);
                            if (v18 == 0 && (uint8_t)v17 != 0) goto continue_b223;
                            if (((uint8_t)v17 | (v18 ^ 1)) == 1) {
                                v19 = *(uint32_u *)(sub_143b8afd0(v10, v15) + 16);
                                v20 = v19 & 0x1ffff;
                                v21 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3))));
                                v22 = v21->f0x30_32;
                                v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2));
                                if ((((v19 >> 22) ^ ((v23 >> 17) & 0x3ff)) | ((v23 & v22) ^ v22)) == 0) {
                                    v24 = v20 * v21->f0x8_32 + v21->f0x0_64;
                                } else {
                                    v24 = 0;
                                }
                                v25 = *(uint32_u *)(sub_143b8afd0(v10, v16) + 16);
                                v26 = v25 & 0x1ffff;
                                v27 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v25 >> 17) & 0x1f) << 3))));
                                v28 = v27->f0x30_32;
                                v29 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)v26 << 2));
                                if ((((v25 >> 22) ^ ((v29 >> 17) & 0x3ff)) | ((v29 & v28) ^ v28)) == 0) {
                                    v30 = v26 * v27->f0x8_32 + v27->f0x0_64;
                                } else {
                                    v30 = 0;
                                }
                                local_368 = *(uint128_t *)(v30 + 112);
                                sub_144dc3790(&local_368, local_478);
                                v31 = *(uint128_t *)(((char *)(v10)) + 5712);
                                v32 = v_fsub32x4(*(uint128_t *)local_478, v31);
                                local_378 = *(uint128_t *)(v24 + 112);
                                v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                                v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                                sub_144dc3790(&local_378, &local_488);
                                v35 = v_fsub32x4(local_488, v31);
                                v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
                                v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))))) goto continue_b223;
                            }
                            v8 = v13 + 1;
                        continue_b223:
                            a1 = (void *)local_498;
                            *(uint32_u *)(((char *)(a1)) + (v12 << 2)) = *(uint32_u *)(((char *)(a1)) + (v8 << 2));
                            v12 = v8;
                        } while (v12 < v6);
                    }
                    if (__builtin_expect(!!(((uint8_t)local_4a8 & 4) == 0 && v8 == v6), 0)) {
                        v8 = *(uint64_u *)&local_478[24];
                        *(uint32_u *)(((char *)(a1)) + (v6 << 2)) = *(uint32_u *)(((char *)(a1)) + (*(uint64_u *)&local_478[56] << 2) - 4);
                    }
                    if (v8 >= *(int64_u *)&local_478[16]) {
                        v38 = ((struct s_140095400_0 *)(*(ptr_u *)&local_478[32]));
                        v39 = (void *)v38->f0x0_64;
                        v40 = *(uint32_u *)v38->f0x8_64;
                        for (;;) {
                            v41 = (v8 - 1) >> 1;
                            v42 = v41 << 2;
                            v43 = *(uint32_u *)(((char *)(a1)) + v42);
                            v44 = sub_143b8cde0(v39, v43, v40);
                            v45 = (uint8_t)sub_143b8cde0(v39, *(uint32_u *)local_4a0, v40);
                            if (v45 == 0 && (uint8_t)v44 != 0) break;
                            if (__builtin_expect(!!(((uint8_t)v44 | (v45 ^ 1)) != 1), 0)) {
                                v46 = v43;
                                a1 = (void *)local_498;
                            } else {
                                v47 = *(uint32_u *)(sub_143b8afd0(v39, v43) + 16);
                                v48 = v47 & 0x1ffff;
                                v49 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v47 >> 17) & 0x1f) << 3))));
                                v50 = v49->f0x30_32;
                                v51 = *(uint32_u *)(v49->f0x28_64 + ((uint64_t)v48 << 2));
                                if ((((v47 >> 22) ^ ((v51 >> 17) & 0x3ff)) | ((v51 & v50) ^ v50)) == 0) {
                                    v52 = v48 * v49->f0x8_32 + v49->f0x0_64;
                                } else {
                                    v52 = 0;
                                }
                                v53 = *(uint32_u *)(sub_143b8afd0(v39, *(uint32_u *)local_4a0) + 16);
                                v54 = v53 & 0x1ffff;
                                v55 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v53 >> 17) & 0x1f) << 3))));
                                v56 = v55->f0x30_32;
                                v57 = *(uint32_u *)(v55->f0x28_64 + ((uint64_t)v54 << 2));
                                if ((((v53 >> 22) ^ ((v57 >> 17) & 0x3ff)) | ((v57 & v56) ^ v56)) == 0) {
                                    v58 = v54 * v55->f0x8_32 + v55->f0x0_64;
                                } else {
                                    v58 = 0;
                                }
                                local_388 = *(uint128_t *)(v58 + 112);
                                sub_144dc3790(&local_388, local_478);
                                v59 = *(uint128_t *)(((char *)(v39)) + 5712);
                                v60 = v_fsub32x4(*(uint128_t *)local_478, v59);
                                local_398 = *(uint128_t *)(v52 + 112);
                                v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
                                v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                                sub_144dc3790(&local_398, &local_488);
                                v63 = v_fsub32x4(local_488, v59);
                                v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
                                v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7))))) break;
                                a1 = (void *)local_498;
                                v46 = *(uint32_u *)(((char *)(a1)) + v42);
                            }
                            *(uint32_u *)(((char *)(a1)) + (v8 << 2)) = v46;
                            if (v41 < *(int64_u *)&local_478[16]) goto continue_b245;
                            v8 = v41;
                        }
                        a1 = (void *)local_498;
                    }
                    v41 = v8;
                continue_b245:
                    v66 = *(uint64_u *)&local_478[16];
                    v3 = local_490;
                    *(uint32_u *)(((char *)(a1)) + (v41 << 2)) = *(uint32_u *)local_4a0;
                } while (v66 > 1);
                v67 = *(ptr_u *)&local_478[48];
                if ((int64_t)((uint64_t)v67 - (uint64_t)a1) < 5) {
                    return;
                }
                for (;;) {
                    v68 = ((char *)(v67)) - 4;
                    v69 = *(uint32_u *)v68;
                    *(ptr_u *)&local_478[48] = v68;
                    *(uint32_u *)local_4a0 = v69;
                    *(uint32_u *)v68 = *(uint32_u *)local_498;
                    v70 = local_498;
                    v71 = (uint64_t)v68 - v70;
                    *(uint64_u *)&local_478[16] = v71;
                    v72 = v71 >> 2;
                    v73 = v72 - 1;
                    local_490 = v72;
                    local_4a8 = v73;
                    v74 = v73 >> 1;
                    if (__builtin_expect(!!(v74 < 1), 0)) {
                        v75 = 0;
                    } else {
                        v76 = ((struct s_140095400_0 *)(*(ptr_u *)&local_478[32]));
                        v77 = (void *)v76->f0x0_64;
                        v78 = *(uint32_u *)v76->f0x8_64;
                        v79 = 0;
                        do {
                            v80 = v79 << 1;
                            v75 = v80 + 2;
                            v81 = (void *)(v70 + (v79 << 3));
                            v82 = *(uint32_u *)(((char *)(v81)) + 8);
                            v83 = *(uint32_u *)(((char *)(v81)) + 4);
                            v84 = sub_143b8cde0(v77, v82, v78);
                            v85 = (uint8_t)sub_143b8cde0(v77, v83, v78);
                            if (v85 == 0 && (uint8_t)v84 != 0) goto continue_b261;
                            if (((uint8_t)v84 | (v85 ^ 1)) == 1) {
                                v86 = *(uint32_u *)(sub_143b8afd0(v77, v82) + 16);
                                v87 = v86 & 0x1ffff;
                                v88 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v86 >> 17) & 0x1f) << 3))));
                                v89 = v88->f0x30_32;
                                v90 = *(uint32_u *)(v88->f0x28_64 + ((uint64_t)v87 << 2));
                                if ((((v86 >> 22) ^ ((v90 >> 17) & 0x3ff)) | ((v90 & v89) ^ v89)) == 0) {
                                    v91 = v87 * v88->f0x8_32 + v88->f0x0_64;
                                } else {
                                    v91 = 0;
                                }
                                v92 = *(uint32_u *)(sub_143b8afd0(v77, v83) + 16);
                                v93 = v92 & 0x1ffff;
                                v94 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v92 >> 17) & 0x1f) << 3))));
                                v95 = v94->f0x30_32;
                                v96 = *(uint32_u *)(v94->f0x28_64 + ((uint64_t)v93 << 2));
                                if ((((v92 >> 22) ^ ((v96 >> 17) & 0x3ff)) | ((v96 & v95) ^ v95)) == 0) {
                                    v97 = v93 * v94->f0x8_32 + v94->f0x0_64;
                                } else {
                                    v97 = 0;
                                }
                                local_3a8 = *(uint128_t *)(v97 + 112);
                                sub_144dc3790(&local_3a8, local_478);
                                v98 = *(uint128_t *)(((char *)(v77)) + 5712);
                                v99 = v_fsub32x4(*(uint128_t *)local_478, v98);
                                local_3b8 = *(uint128_t *)(v91 + 112);
                                v100 = v_shuffle32x4(v_fmul32x4(v99, v99), 0, 0, 1, 2, 7);
                                v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
                                sub_144dc3790(&local_3b8, &local_488);
                                v102 = v_fsub32x4(local_488, v98);
                                v103 = v_shuffle32x4(v_fmul32x4(v102, v102), 0, 0, 1, 2, 7);
                                v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
                                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7))))) goto continue_b261;
                            }
                            v75 = v80 + 1;
                        continue_b261:
                            v70 = local_498;
                            *(uint32_u *)(v70 + (v79 << 2)) = *(uint32_u *)(v70 + (v75 << 2));
                            v79 = v75;
                        } while (v79 < v74);
                    }
                    if ((*(uint8_t *)&local_478[16] & 4) != 0) {
                        v67 = *(ptr_u *)&local_478[48];
                    } else {
                        v67 = *(ptr_u *)&local_478[48];
                        if (v75 == v74) {
                            v75 = local_4a8;
                            *(uint32_u *)(v70 + (v74 << 2)) = *(uint32_u *)(v70 + (local_490 << 2) - 4);
                        }
                    }
                    if (v75 < 1) goto continue_b285;
                    v105 = ((struct s_140095400_0 *)(*(ptr_u *)&local_478[32]));
                    v106 = (void *)v105->f0x0_64;
                    v107 = *(uint32_u *)v105->f0x8_64;
                    for (;;) {
                        v108 = v75 - 1;
                        v109 = v108 >> 1;
                        v110 = v109 << 2;
                        v111 = *(uint32_u *)(v70 + v110);
                        v112 = sub_143b8cde0(v106, v111, v107);
                        v113 = (uint8_t)sub_143b8cde0(v106, *(uint32_u *)local_4a0, v107);
                        if (v113 == 0 && (uint8_t)v112 != 0) break;
                        if (__builtin_expect(!!(((uint8_t)v112 | (v113 ^ 1)) != 1), 1)) {
                            v114 = v111;
                            v70 = local_498;
                        } else {
                            v115 = *(uint32_u *)(sub_143b8afd0(v106, v111) + 16);
                            v116 = v115 & 0x1ffff;
                            v117 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v115 >> 17) & 0x1f) << 3))));
                            v118 = v117->f0x30_32;
                            v119 = *(uint32_u *)(v117->f0x28_64 + ((uint64_t)v116 << 2));
                            if ((((v115 >> 22) ^ ((v119 >> 17) & 0x3ff)) | ((v119 & v118) ^ v118)) == 0) {
                                v120 = v116 * v117->f0x8_32 + v117->f0x0_64;
                            } else {
                                v120 = 0;
                            }
                            v121 = *(uint32_u *)(sub_143b8afd0(v106, *(uint32_u *)local_4a0) + 16);
                            v122 = v121 & 0x1ffff;
                            v123 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v121 >> 17) & 0x1f) << 3))));
                            v124 = v123->f0x30_32;
                            v125 = *(uint32_u *)(v123->f0x28_64 + ((uint64_t)v122 << 2));
                            if ((((v121 >> 22) ^ ((v125 >> 17) & 0x3ff)) | ((v125 & v124) ^ v124)) == 0) {
                                v126 = v122 * v123->f0x8_32 + v123->f0x0_64;
                            } else {
                                v126 = 0;
                            }
                            local_3c8 = *(uint128_t *)(v126 + 112);
                            sub_144dc3790(&local_3c8, local_478);
                            v127 = *(uint128_t *)(((char *)(v106)) + 5712);
                            v128 = v_fsub32x4(*(uint128_t *)local_478, v127);
                            local_3d8 = *(uint128_t *)(v120 + 112);
                            v129 = v_shuffle32x4(v_fmul32x4(v128, v128), 0, 0, 1, 2, 7);
                            v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
                            sub_144dc3790(&local_3d8, &local_488);
                            v131 = v_fsub32x4(local_488, v127);
                            v132 = v_shuffle32x4(v_fmul32x4(v131, v131), 0, 0, 1, 2, 7);
                            v133 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7))))) break;
                            v70 = local_498;
                            v114 = *(uint32_u *)(v70 + v110);
                        }
                        *(uint32_u *)(v70 + (v75 << 2)) = v114;
                        if (v108 <= 1) {
                            v75 = 0;
                            goto continue_b285;
                        }
                        v75 = v109;
                    }
                    v70 = local_498;
                continue_b285:
                    v134 = *(uint64_u *)&local_478[16];
                    *(uint32_u *)(v70 + (v75 << 2)) = *(uint32_u *)local_4a0;
                    if (v134 <= 4) {
                        return;
                    }
                }
            }
            v135 = ((char *)(a2)) - 4;
            *(uint64_u *)&local_478[80] = v2;
            v136 = ((char *)(a1)) + (v3 << 2);
            *(uint64_u *)&local_478[88] = a3;
            local_4b0 = (uint64_t)v136;
            *(ptr_u *)&local_478[16] = v135;
            v137 = (int64_t)((uint64_t)v135 - (uint64_t)a1) >> 2;
            if (!(v137 < 41)) {
                v224 = ((struct s_140095400_0 *)(*(ptr_u *)&local_478[32]));
                v225 = v137 + 1;
                v226 = *(uint32_u *)a1;
                v227 = v225 >> 3;
                v228 = v227 << 2;
                v229 = ((char *)(a1)) + v228;
                v230 = *(uint32_u *)v229;
                v231 = (void *)v224->f0x0_64;
                v232 = (void *)v224->f0x8_64;
                v233 = *(uint32_u *)v232;
                *(ptr_u *)&local_478[24] = v232;
                v234 = sub_143b8cde0(v231, v230, v233);
                local_4a8 = (uint64_t)v231;
                *(uint32_u *)local_4a0 = v233;
                v235 = (uint8_t)sub_143b8cde0(v231, v226, v233);
                if (v235 != 0 || (uint8_t)v234 == 0) {
                    if (((uint8_t)v234 | (v235 ^ 1)) != 1) {
                        v236 = v226;
                        v237 = v230;
                        v238 = (void *)local_498;
                    } else {
                        v239 = (void *)local_4a8;
                        v240 = *(uint32_u *)(sub_143b8afd0(v239, v230) + 16);
                        v241 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v240 >> 17) & 0x1f) << 3))));
                        v242 = v240 & 0x1ffff;
                        v243 = v241->f0x30_32;
                        v244 = *(uint32_u *)(v241->f0x28_64 + ((uint64_t)v242 << 2));
                        v245 = v244 >> 17;
                        v246 = (((v240 >> 22) ^ (v245 & 0x3ff)) | ((v244 & v243) ^ v243)) != 0 ? 0 : v242 * v241->f0x8_32 + v241->f0x0_64;
                        v247 = *(uint32_u *)(((uint64_t (*)(FD_ANYARGS))sub_143b8afd0)(v239, v226, (uint8_t)v245, (uint8_t)v243)   + 16);
                        v248 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v247 >> 17) & 0x1f) << 3))));
                        v249 = v247 & 0x1ffff;
                        v250 = v248->f0x30_32;
                        v251 = *(uint32_u *)(v248->f0x28_64 + ((uint64_t)v249 << 2));
                        local_e8 = *(uint128_t *)(((((v247 >> 22) ^ ((v251 >> 17) & 0x3ff)) | ((v251 & v250) ^ v250)) != 0 ? 0 : v249 * v248->f0x8_32 + v248->f0x0_64) + 112);
                        sub_144dc3790(&local_e8, local_478);
                        v252 = *(uint128_t *)(((char *)(v239)) + 5712);
                        v253 = v_fsub32x4(*(uint128_t *)local_478, v252);
                        local_f8 = *(uint128_t *)(v246 + 112);
                        v254 = v_shuffle32x4(v_fmul32x4(v253, v253), 0, 0, 1, 2, 7);
                        v255 = v_fadd32x4(v_shuffle32x4(v254, v254, 0, 2, 4, 6), v_shuffle32x4(v254, v254, 1, 3, 5, 7));
                        sub_144dc3790(&local_f8, &local_488);
                        v237 = *(uint32_u *)v229;
                        v256 = v_fsub32x4(local_488, v252);
                        v257 = v_shuffle32x4(v_fmul32x4(v256, v256), 0, 0, 1, 2, 7);
                        v258 = v_fadd32x4(v_shuffle32x4(v257, v257, 0, 2, 4, 6), v_shuffle32x4(v257, v257, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v258, v258, 0, 2, 4, 6), v_shuffle32x4(v258, v258, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v255, v255, 0, 2, 4, 6), v_shuffle32x4(v255, v255, 1, 3, 5, 7))))) goto L_b29;
                        v238 = (void *)local_498;
                        v236 = *(uint32_u *)v238;
                    }
                    *(uint32_u *)v229 = v236;
                    *(uint32_u *)v238 = v237;
                    v237 = *(uint32_u *)v229;
                    goto L_b42;
                }
                v237 = v230;
            L_b29:
                v238 = (void *)local_498;
            L_b42:
                v259 = v227 << 1;
                v260 = (void *)local_4a8;
                v261 = *(uint32_u *)local_4a0;
                v262 = v225 & 0xfffffffffffffff8;
                v263 = *(uint32_u *)(((char *)(v238)) + v262);
                v264 = sub_143b8cde0(v260, v263, v261);
                v265 = (uint8_t)sub_143b8cde0(v260, v237, v261);
                if (v265 != 0 || (uint8_t)v264 == 0) {
                    if (((uint8_t)v264 | (v265 ^ 1)) != 1) {
                        v266 = (void *)local_498;
                        v267 = v263;
                    } else {
                        v268 = (void *)local_4a8;
                        v269 = *(uint32_u *)(sub_143b8afd0(v268, v263) + 16);
                        v270 = v269 & 0x1ffff;
                        v271 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v269 >> 17) & 0x1f) << 3))));
                        v272 = v271->f0x30_32;
                        v273 = *(uint32_u *)(v271->f0x28_64 + ((uint64_t)v270 << 2));
                        v274 = v273 >> 17;
                        v275 = (((v269 >> 22) ^ (v274 & 0x3ff)) | ((v273 & v272) ^ v272)) != 0 ? 0 : v270 * v271->f0x8_32 + v271->f0x0_64;
                        v276 = *(uint32_u *)(((uint64_t (*)(FD_ANYARGS))sub_143b8afd0)(v268, v237, (uint8_t)v274, (uint8_t)v272)   + 16);
                        v277 = v276 & 0x1ffff;
                        v278 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v276 >> 17) & 0x1f) << 3))));
                        v279 = v278->f0x30_32;
                        v280 = *(uint32_u *)(v278->f0x28_64 + ((uint64_t)v277 << 2));
                        local_108 = *(uint128_t *)(((((v276 >> 22) ^ ((v280 >> 17) & 0x3ff)) | ((v280 & v279) ^ v279)) != 0 ? 0 : v277 * v278->f0x8_32 + v278->f0x0_64) + 112);
                        sub_144dc3790(&local_108, local_478);
                        v281 = *(uint128_t *)(((char *)(v268)) + 5712);
                        v282 = v_fsub32x4(*(uint128_t *)local_478, v281);
                        local_118 = *(uint128_t *)(v275 + 112);
                        v283 = v_shuffle32x4(v_fmul32x4(v282, v282), 0, 0, 1, 2, 7);
                        v284 = v_fadd32x4(v_shuffle32x4(v283, v283, 0, 2, 4, 6), v_shuffle32x4(v283, v283, 1, 3, 5, 7));
                        sub_144dc3790(&local_118, &local_488);
                        v285 = v_fsub32x4(local_488, v281);
                        v286 = v_shuffle32x4(v_fmul32x4(v285, v285), 0, 0, 1, 2, 7);
                        v287 = v_fadd32x4(v_shuffle32x4(v286, v286, 0, 2, 4, 6), v_shuffle32x4(v286, v286, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v287, v287, 0, 2, 4, 6), v_shuffle32x4(v287, v287, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v284, v284, 0, 2, 4, 6), v_shuffle32x4(v284, v284, 1, 3, 5, 7))))) goto L_b65;
                        v266 = (void *)local_498;
                        v237 = *(uint32_u *)v229;
                        v267 = *(uint32_u *)(((char *)(v266)) + v262);
                    }
                    v288 = (void *)local_4a8;
                    v289 = *(uint32_u *)local_4a0;
                    *(uint32_u *)(((char *)(v266)) + v262) = v237;
                    *(uint32_u *)v229 = v267;
                    v290 = *(uint32_u *)v266;
                    v291 = sub_143b8cde0(v288, v267, v289);
                    v292 = (uint8_t)sub_143b8cde0(v288, v290, v289);
                    if (v292 != 0 || (uint8_t)v291 == 0) {
                        if (((uint8_t)v291 | (v292 ^ 1)) != 1) {
                            v293 = v290;
                            v294 = (void *)local_498;
                        } else {
                            v295 = (void *)local_4a8;
                            v296 = *(uint32_u *)(sub_143b8afd0(v295, v267) + 16);
                            v297 = v296 & 0x1ffff;
                            v298 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v296 >> 17) & 0x1f) << 3))));
                            v299 = v298->f0x30_32;
                            v300 = *(uint32_u *)(v298->f0x28_64 + ((uint64_t)v297 << 2));
                            v301 = v300 >> 17;
                            v302 = (((v296 >> 22) ^ (v301 & 0x3ff)) | ((v300 & v299) ^ v299)) != 0 ? 0 : v297 * v298->f0x8_32 + v298->f0x0_64;
                            v303 = *(uint32_u *)(((uint64_t (*)(FD_ANYARGS))sub_143b8afd0)(v295, v290, (uint8_t)v301, (uint8_t)v299)   + 16);
                            v304 = v303 & 0x1ffff;
                            v305 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v303 >> 17) & 0x1f) << 3))));
                            v306 = v305->f0x30_32;
                            v307 = *(uint32_u *)(v305->f0x28_64 + ((uint64_t)v304 << 2));
                            local_128 = *(uint128_t *)(((((v303 >> 22) ^ ((v307 >> 17) & 0x3ff)) | ((v307 & v306) ^ v306)) != 0 ? 0 : v304 * v305->f0x8_32 + v305->f0x0_64) + 112);
                            sub_144dc3790(&local_128, local_478);
                            v308 = *(uint128_t *)(((char *)(v295)) + 5712);
                            v309 = v_fsub32x4(*(uint128_t *)local_478, v308);
                            local_138 = *(uint128_t *)(v302 + 112);
                            v310 = v_shuffle32x4(v_fmul32x4(v309, v309), 0, 0, 1, 2, 7);
                            v311 = v_fadd32x4(v_shuffle32x4(v310, v310, 0, 2, 4, 6), v_shuffle32x4(v310, v310, 1, 3, 5, 7));
                            sub_144dc3790(&local_138, &local_488);
                            v312 = v_fsub32x4(local_488, v308);
                            v313 = v_shuffle32x4(v_fmul32x4(v312, v312), 0, 0, 1, 2, 7);
                            v314 = v_fadd32x4(v_shuffle32x4(v313, v313, 0, 2, 4, 6), v_shuffle32x4(v313, v313, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v314, v314, 0, 2, 4, 6), v_shuffle32x4(v314, v314, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v311, v311, 0, 2, 4, 6), v_shuffle32x4(v311, v311, 1, 3, 5, 7))))) goto L_b65;
                            v294 = (void *)local_498;
                            v293 = *(uint32_u *)v294;
                            v267 = *(uint32_u *)v229;
                        }
                        *(uint32_u *)v229 = v293;
                        *(uint32_u *)v294 = v267;
                    }
                }
            L_b65:
                v315 = (void *)local_4b0;
                local_490 = (uint64_t)v229;
                v316 = *(uint32_u *)local_4a0;
                v317 = (void *)local_4a8;
                v318 = -v227;
                v319 = *(uint32_u *)v315;
                v320 = *(uint32_u *)(((char *)(v315)) - v228);
                v321 = sub_143b8cde0(v317, v319, v316);
                v322 = (uint8_t)sub_143b8cde0(v317, v320, v316);
                if (__builtin_expect(!!(v235 != 0 || (uint8_t)v234 == 0), 0)) {
                    if (((uint8_t)v321 | (v322 ^ 1)) != 1) {
                        v323 = v320;
                        v324 = v319;
                    } else {
                        v325 = (void *)local_4a8;
                        v326 = *(uint32_u *)(sub_143b8afd0(v325, v319) + 16);
                        v327 = v326 & 0x1ffff;
                        v328 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v326 >> 17) & 0x1f) << 3))));
                        v329 = v328->f0x30_32;
                        v330 = *(uint32_u *)(v328->f0x28_64 + ((uint64_t)v327 << 2));
                        v331 = v330 >> 17;
                        v332 = (((v326 >> 22) ^ (v331 & 0x3ff)) | ((v330 & v329) ^ v329)) != 0 ? 0 : v327 * v328->f0x8_32 + v328->f0x0_64;
                        v333 = *(uint32_u *)(((uint64_t (*)(FD_ANYARGS))sub_143b8afd0)(v325, v320, (uint8_t)v331, (uint8_t)v329)   + 16);
                        v334 = v333 & 0x1ffff;
                        v335 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v333 >> 17) & 0x1f) << 3))));
                        v336 = v335->f0x30_32;
                        v337 = *(uint32_u *)(v335->f0x28_64 + ((uint64_t)v334 << 2));
                        local_148 = *(uint128_t *)(((((v333 >> 22) ^ ((v337 >> 17) & 0x3ff)) | ((v337 & v336) ^ v336)) != 0 ? 0 : v334 * v335->f0x8_32 + v335->f0x0_64) + 112);
                        sub_144dc3790(&local_148, local_478);
                        v338 = *(uint128_t *)(((char *)(v325)) + 5712);
                        v339 = v_fsub32x4(*(uint128_t *)local_478, v338);
                        local_158 = *(uint128_t *)(v332 + 112);
                        v340 = v_shuffle32x4(v_fmul32x4(v339, v339), 0, 0, 1, 2, 7);
                        v341 = v_fadd32x4(v_shuffle32x4(v340, v340, 0, 2, 4, 6), v_shuffle32x4(v340, v340, 1, 3, 5, 7));
                        sub_144dc3790(&local_158, &local_488);
                        v342 = (void *)local_4b0;
                        v324 = *(uint32_u *)v342;
                        v343 = v_fsub32x4(local_488, v338);
                        v344 = v_shuffle32x4(v_fmul32x4(v343, v343), 0, 0, 1, 2, 7);
                        v345 = v_fadd32x4(v_shuffle32x4(v344, v344, 0, 2, 4, 6), v_shuffle32x4(v344, v344, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v345, v345, 0, 2, 4, 6), v_shuffle32x4(v345, v345, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v341, v341, 0, 2, 4, 6), v_shuffle32x4(v341, v341, 1, 3, 5, 7))))) goto L_b72;
                        v323 = *(uint32_u *)(((char *)(v342)) + (v318 << 2));
                    }
                    v342 = (void *)local_4b0;
                    *(uint32_u *)v342 = v323;
                    *(uint32_u *)(((char *)(v342)) + (v318 << 2)) = v324;
                    v324 = *(uint32_u *)v342;
                } else {
                    v342 = (void *)local_4b0;
                    v324 = v319;
                }
            L_b72:
                v346 = *(uint32_u *)(((char *)(v342)) + v228);
                v347 = (void *)local_4a8;
                v348 = *(uint32_u *)local_4a0;
                v349 = sub_143b8cde0(v347, v346, v348);
                v350 = sub_143b8cde0(v347, v324, v348);
                v351 = *(ptr_u *)&local_478[16];
                if ((uint8_t)v350 != 0 || (uint8_t)v349 == 0) {
                    if (((uint8_t)v349 | ((uint8_t)v350 ^ 1)) != 1) {
                        v352 = v346;
                    } else {
                        v353 = (void *)local_4a8;
                        v354 = *(uint32_u *)(sub_143b8afd0(v353, v346) + 16);
                        v355 = v354 & 0x1ffff;
                        v356 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v354 >> 17) & 0x1f) << 3))));
                        v357 = v356->f0x30_32;
                        v358 = *(uint32_u *)(v356->f0x28_64 + ((uint64_t)v355 << 2));
                        v359 = v358 >> 17;
                        v360 = (((v354 >> 22) ^ (v359 & 0x3ff)) | ((v358 & v357) ^ v357)) != 0 ? 0 : v355 * v356->f0x8_32 + v356->f0x0_64;
                        v361 = *(uint32_u *)(((uint64_t (*)(FD_ANYARGS))sub_143b8afd0)(v353, v324, (uint8_t)v359, (uint8_t)v357)   + 16);
                        v362 = v361 & 0x1ffff;
                        v363 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v361 >> 17) & 0x1f) << 3))));
                        v364 = v363->f0x30_32;
                        v365 = *(uint32_u *)(v363->f0x28_64 + ((uint64_t)v362 << 2));
                        local_168 = *(uint128_t *)(((((v361 >> 22) ^ ((v365 >> 17) & 0x3ff)) | ((v365 & v364) ^ v364)) != 0 ? 0 : v362 * v363->f0x8_32 + v363->f0x0_64) + 112);
                        sub_144dc3790(&local_168, local_478);
                        v366 = *(uint128_t *)(((char *)(v353)) + 5712);
                        v351 = *(ptr_u *)&local_478[16];
                        v367 = v_fsub32x4(*(uint128_t *)local_478, v366);
                        local_178 = *(uint128_t *)(v360 + 112);
                        v368 = v_shuffle32x4(v_fmul32x4(v367, v367), 0, 0, 1, 2, 7);
                        v369 = v_fadd32x4(v_shuffle32x4(v368, v368, 0, 2, 4, 6), v_shuffle32x4(v368, v368, 1, 3, 5, 7));
                        sub_144dc3790(&local_178, &local_488);
                        v370 = v_fsub32x4(local_488, v366);
                        v371 = v_shuffle32x4(v_fmul32x4(v370, v370), 0, 0, 1, 2, 7);
                        v372 = v_fadd32x4(v_shuffle32x4(v371, v371, 0, 2, 4, 6), v_shuffle32x4(v371, v371, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v372, v372, 0, 2, 4, 6), v_shuffle32x4(v372, v372, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v369, v369, 0, 2, 4, 6), v_shuffle32x4(v369, v369, 1, 3, 5, 7))))) goto L_b83;
                        v373 = (void *)local_4b0;
                        v352 = *(uint32_u *)(((char *)(v373)) + v228);
                        v324 = *(uint32_u *)v373;
                    }
                    v374 = (void *)local_4b0;
                    v375 = (void *)local_4a8;
                    v376 = *(uint32_u *)local_4a0;
                    *(uint32_u *)(((char *)(v374)) + v228) = v324;
                    *(uint32_u *)v374 = v352;
                    v377 = v318 << 2;
                    v378 = *(uint32_u *)(((char *)(v374)) + v377);
                    v379 = sub_143b8cde0(v375, v352, v376);
                    v380 = sub_143b8cde0(v375, v378, v376);
                    v351 = *(ptr_u *)&local_478[16];
                    if ((uint8_t)v380 != 0 || (uint8_t)v379 == 0) {
                        if (((uint8_t)v379 | ((uint8_t)v380 ^ 1)) != 1) {
                            v381 = v378;
                        } else {
                            v382 = (void *)local_4a8;
                            v383 = *(uint32_u *)(sub_143b8afd0(v382, v352) + 16);
                            v384 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v383 >> 17) & 0x1f) << 3))));
                            v385 = v383 & 0x1ffff;
                            v386 = v384->f0x30_32;
                            v387 = *(uint32_u *)(v384->f0x28_64 + ((uint64_t)v385 << 2));
                            v388 = v387 >> 17;
                            v389 = (((v383 >> 22) ^ (v388 & 0x3ff)) | ((v387 & v386) ^ v386)) != 0 ? 0 : v385 * v384->f0x8_32 + v384->f0x0_64;
                            v390 = *(uint32_u *)(((uint64_t (*)(FD_ANYARGS))sub_143b8afd0)(v382, v378, (uint8_t)v388, (uint8_t)v386)   + 16);
                            v391 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v390 >> 17) & 0x1f) << 3))));
                            v392 = v390 & 0x1ffff;
                            v393 = v391->f0x30_32;
                            v394 = *(uint32_u *)(v391->f0x28_64 + ((uint64_t)v392 << 2));
                            local_188 = *(uint128_t *)(((((v390 >> 22) ^ ((v394 >> 17) & 0x3ff)) | ((v394 & v393) ^ v393)) != 0 ? 0 : v392 * v391->f0x8_32 + v391->f0x0_64) + 112);
                            sub_144dc3790(&local_188, local_478);
                            v395 = *(uint128_t *)(((char *)(v382)) + 5712);
                            v351 = *(ptr_u *)&local_478[16];
                            v396 = v_fsub32x4(*(uint128_t *)local_478, v395);
                            local_198 = *(uint128_t *)(v389 + 112);
                            v397 = v_shuffle32x4(v_fmul32x4(v396, v396), 0, 0, 1, 2, 7);
                            v398 = v_fadd32x4(v_shuffle32x4(v397, v397, 0, 2, 4, 6), v_shuffle32x4(v397, v397, 1, 3, 5, 7));
                            sub_144dc3790(&local_198, &local_488);
                            v399 = v_fsub32x4(local_488, v395);
                            v400 = v_shuffle32x4(v_fmul32x4(v399, v399), 0, 0, 1, 2, 7);
                            v401 = v_fadd32x4(v_shuffle32x4(v400, v400, 0, 2, 4, 6), v_shuffle32x4(v400, v400, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v401, v401, 0, 2, 4, 6), v_shuffle32x4(v401, v401, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v398, v398, 0, 2, 4, 6), v_shuffle32x4(v398, v398, 1, 3, 5, 7))))) goto L_b83;
                            v402 = (void *)local_4b0;
                            v381 = *(uint32_u *)(((char *)(v402)) + v377);
                            v352 = *(uint32_u *)v402;
                        }
                        v403 = (void *)local_4b0;
                        *(uint32_u *)v403 = v381;
                        *(uint32_u *)(((char *)(v403)) + v377) = v352;
                    }
                }
            L_b83:
                v404 = v318 << 2;
                v405 = *(uint32_u *)(((char *)(v351)) + v404);
                v406 = *(uint32_u *)local_4a0;
                v407 = -v259;
                v408 = *(uint32_u *)(((char *)(v351)) - v262);
                v409 = (void *)local_4a8;
                v410 = sub_143b8cde0(v409, v405, v406);
                v411 = (uint8_t)sub_143b8cde0(v409, v408, v406);
                if (v411 != 0 || (uint8_t)v410 == 0) {
                    if (((uint8_t)v410 | (v411 ^ 1)) != 1) {
                        v412 = v408;
                        v413 = v405;
                    } else {
                        v414 = (void *)local_4a8;
                        v415 = *(uint32_u *)(sub_143b8afd0(v414, v405) + 16);
                        v416 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v415 >> 17) & 0x1f) << 3))));
                        v417 = v415 & 0x1ffff;
                        v418 = v416->f0x30_32;
                        v419 = *(uint32_u *)(v416->f0x28_64 + ((uint64_t)v417 << 2));
                        v420 = v419 >> 17;
                        v421 = (((v415 >> 22) ^ (v420 & 0x3ff)) | ((v419 & v418) ^ v418)) != 0 ? 0 : v417 * v416->f0x8_32 + v416->f0x0_64;
                        v422 = *(uint32_u *)(((uint64_t (*)(FD_ANYARGS))sub_143b8afd0)(v414, v408, (uint8_t)v420, (uint8_t)v418)   + 16);
                        v423 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v422 >> 17) & 0x1f) << 3))));
                        v424 = v422 & 0x1ffff;
                        v425 = v423->f0x30_32;
                        v426 = *(uint32_u *)(v423->f0x28_64 + ((uint64_t)v424 << 2));
                        local_1a8 = *(uint128_t *)(((((v422 >> 22) ^ ((v426 >> 17) & 0x3ff)) | ((v426 & v425) ^ v425)) != 0 ? 0 : v424 * v423->f0x8_32 + v423->f0x0_64) + 112);
                        sub_144dc3790(&local_1a8, local_478);
                        v427 = *(uint128_t *)(((char *)(v414)) + 5712);
                        v351 = *(ptr_u *)&local_478[16];
                        v428 = v_fsub32x4(*(uint128_t *)local_478, v427);
                        local_1b8 = *(uint128_t *)(v421 + 112);
                        v429 = v_shuffle32x4(v_fmul32x4(v428, v428), 0, 0, 1, 2, 7);
                        v430 = v_fadd32x4(v_shuffle32x4(v429, v429, 0, 2, 4, 6), v_shuffle32x4(v429, v429, 1, 3, 5, 7));
                        sub_144dc3790(&local_1b8, &local_488);
                        v413 = *(uint32_u *)(((char *)(v351)) + v404);
                        v431 = v_fsub32x4(local_488, v427);
                        v432 = v_shuffle32x4(v_fmul32x4(v431, v431), 0, 0, 1, 2, 7);
                        v433 = v_fadd32x4(v_shuffle32x4(v432, v432, 0, 2, 4, 6), v_shuffle32x4(v432, v432, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v433, v433, 0, 2, 4, 6), v_shuffle32x4(v433, v433, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v430, v430, 0, 2, 4, 6), v_shuffle32x4(v430, v430, 1, 3, 5, 7))))) goto L_b89;
                        v412 = *(uint32_u *)(((char *)(v351)) + (v407 << 2));
                    }
                    v434 = ((char *)(v351)) + v404;
                    *(uint32_u *)v434 = v412;
                    *(uint32_u *)(((char *)(v351)) + (v407 << 2)) = v413;
                    v413 = *(uint32_u *)v434;
                } else {
                    v413 = v405;
                }
            L_b89:
                v435 = *(uint32_u *)v351;
                v436 = (void *)local_4a8;
                v437 = *(uint32_u *)local_4a0;
                v438 = sub_143b8cde0(v436, v435, v437);
                v439 = sub_143b8cde0(v436, v413, v437);
                v440 = (void *)local_490;
                if ((uint8_t)v439 != 0 || (uint8_t)v438 == 0) {
                    if (((uint8_t)v438 | ((uint8_t)v439 ^ 1)) != 1) {
                        v441 = v435;
                    } else {
                        v442 = (void *)local_4a8;
                        v443 = *(uint32_u *)(sub_143b8afd0(v442, v435) + 16);
                        v444 = v443 & 0x1ffff;
                        v445 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v443 >> 17) & 0x1f) << 3))));
                        v446 = v445->f0x30_32;
                        v447 = *(uint32_u *)(v445->f0x28_64 + ((uint64_t)v444 << 2));
                        v448 = v447 >> 17;
                        v449 = (((v443 >> 22) ^ (v448 & 0x3ff)) | ((v447 & v446) ^ v446)) != 0 ? 0 : v444 * v445->f0x8_32 + v445->f0x0_64;
                        v450 = *(uint32_u *)(((uint64_t (*)(FD_ANYARGS))sub_143b8afd0)(v442, v413, (uint8_t)v448, (uint8_t)v446)   + 16);
                        v451 = v450 & 0x1ffff;
                        v452 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v450 >> 17) & 0x1f) << 3))));
                        v453 = v452->f0x30_32;
                        v454 = *(uint32_u *)(v452->f0x28_64 + ((uint64_t)v451 << 2));
                        local_1c8 = *(uint128_t *)(((((v450 >> 22) ^ ((v454 >> 17) & 0x3ff)) | ((v454 & v453) ^ v453)) != 0 ? 0 : v451 * v452->f0x8_32 + v452->f0x0_64) + 112);
                        sub_144dc3790(&local_1c8, local_478);
                        v455 = *(uint128_t *)(((char *)(v442)) + 5712);
                        v351 = *(ptr_u *)&local_478[16];
                        v456 = v_fsub32x4(*(uint128_t *)local_478, v455);
                        local_1d8 = *(uint128_t *)(v449 + 112);
                        v457 = v_shuffle32x4(v_fmul32x4(v456, v456), 0, 0, 1, 2, 7);
                        v458 = v_fadd32x4(v_shuffle32x4(v457, v457, 0, 2, 4, 6), v_shuffle32x4(v457, v457, 1, 3, 5, 7));
                        sub_144dc3790(&local_1d8, &local_488);
                        v459 = v_fsub32x4(local_488, v455);
                        v460 = v_shuffle32x4(v_fmul32x4(v459, v459), 0, 0, 1, 2, 7);
                        v461 = v_fadd32x4(v_shuffle32x4(v460, v460, 0, 2, 4, 6), v_shuffle32x4(v460, v460, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v461, v461, 0, 2, 4, 6), v_shuffle32x4(v461, v461, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v458, v458, 0, 2, 4, 6), v_shuffle32x4(v458, v458, 1, 3, 5, 7))))) goto L_b100;
                        v413 = *(uint32_u *)(((char *)(v351)) + v404);
                        v441 = *(uint32_u *)v351;
                    }
                    v462 = (void *)local_4a8;
                    v463 = *(uint32_u *)local_4a0;
                    *(uint32_u *)v351 = v413;
                    *(uint32_u *)(((char *)(v351)) + v404) = v441;
                    v464 = v407 << 2;
                    v465 = *(uint32_u *)(((char *)(v351)) + v464);
                    v466 = sub_143b8cde0(v462, v441, v463);
                    v467 = sub_143b8cde0(v462, v465, v463);
                    v440 = (void *)local_490;
                    if ((uint8_t)v467 != 0 || (uint8_t)v466 == 0) {
                        if (((uint8_t)v466 | ((uint8_t)v467 ^ 1)) != 1) {
                            v468 = v465;
                        } else {
                            v469 = (void *)local_4a8;
                            v470 = *(uint32_u *)(sub_143b8afd0(v469, v441) + 16);
                            v471 = v470 & 0x1ffff;
                            v472 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v470 >> 17) & 0x1f) << 3))));
                            v473 = v472->f0x30_32;
                            v474 = *(uint32_u *)(v472->f0x28_64 + ((uint64_t)v471 << 2));
                            v475 = v474 >> 17;
                            v476 = (((v470 >> 22) ^ (v475 & 0x3ff)) | ((v474 & v473) ^ v473)) != 0 ? 0 : v471 * v472->f0x8_32 + v472->f0x0_64;
                            v477 = *(uint32_u *)(((uint64_t (*)(FD_ANYARGS))sub_143b8afd0)(v469, v465, (uint8_t)v475, (uint8_t)v473)   + 16);
                            v478 = v477 & 0x1ffff;
                            v479 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v477 >> 17) & 0x1f) << 3))));
                            v480 = v479->f0x30_32;
                            v481 = *(uint32_u *)(v479->f0x28_64 + ((uint64_t)v478 << 2));
                            local_1e8 = *(uint128_t *)(((((v477 >> 22) ^ ((v481 >> 17) & 0x3ff)) | ((v481 & v480) ^ v480)) != 0 ? 0 : v478 * v479->f0x8_32 + v479->f0x0_64) + 112);
                            sub_144dc3790(&local_1e8, local_478);
                            v482 = *(uint128_t *)(((char *)(v469)) + 5712);
                            v351 = *(ptr_u *)&local_478[16];
                            v483 = v_fsub32x4(*(uint128_t *)local_478, v482);
                            local_1f8 = *(uint128_t *)(v476 + 112);
                            v484 = v_shuffle32x4(v_fmul32x4(v483, v483), 0, 0, 1, 2, 7);
                            v485 = v_fadd32x4(v_shuffle32x4(v484, v484, 0, 2, 4, 6), v_shuffle32x4(v484, v484, 1, 3, 5, 7));
                            sub_144dc3790(&local_1f8, &local_488);
                            v486 = v_fsub32x4(local_488, v482);
                            v487 = v_shuffle32x4(v_fmul32x4(v486, v486), 0, 0, 1, 2, 7);
                            v488 = v_fadd32x4(v_shuffle32x4(v487, v487, 0, 2, 4, 6), v_shuffle32x4(v487, v487, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v488, v488, 0, 2, 4, 6), v_shuffle32x4(v488, v488, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v485, v485, 0, 2, 4, 6), v_shuffle32x4(v485, v485, 1, 3, 5, 7))))) goto L_b100;
                            v468 = *(uint32_u *)(((char *)(v351)) + v464);
                            v441 = *(uint32_u *)(((char *)(v351)) + v404);
                        }
                        *(uint32_u *)(((char *)(v351)) + v404) = v468;
                        *(uint32_u *)(((char *)(v351)) + v464) = v441;
                    }
                }
            L_b100:
                v489 = *(uint32_u *)v440;
                v490 = (void *)local_4a8;
                v491 = *(uint32_u *)local_4a0;
                v492 = *(uint32_u *)local_4b0;
                v493 = sub_143b8cde0(v490, v492, v491);
                v494 = (uint8_t)sub_143b8cde0(v490, v489, v491);
                if (v494 != 0 || (uint8_t)v493 == 0) {
                    if (((uint8_t)v493 | (v494 ^ 1)) != 1) {
                        v495 = v489;
                        v496 = v492;
                        v497 = (void *)local_490;
                    } else {
                        v498 = (void *)local_4a8;
                        v499 = *(uint32_u *)(sub_143b8afd0(v498, v492) + 16);
                        v500 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v499 >> 17) & 0x1f) << 3))));
                        v501 = v499 & 0x1ffff;
                        v502 = v500->f0x30_32;
                        v503 = *(uint32_u *)(v500->f0x28_64 + ((uint64_t)v501 << 2));
                        v504 = v503 >> 17;
                        v505 = (((v499 >> 22) ^ (v504 & 0x3ff)) | ((v503 & v502) ^ v502)) != 0 ? 0 : v501 * v500->f0x8_32 + v500->f0x0_64;
                        v506 = *(uint32_u *)(((uint64_t (*)(FD_ANYARGS))sub_143b8afd0)(v498, v489, (uint8_t)v504, (uint8_t)v502)   + 16);
                        v507 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v506 >> 17) & 0x1f) << 3))));
                        v508 = v506 & 0x1ffff;
                        v509 = v507->f0x30_32;
                        v510 = *(uint32_u *)(v507->f0x28_64 + ((uint64_t)v508 << 2));
                        local_208 = *(uint128_t *)(((((v506 >> 22) ^ ((v510 >> 17) & 0x3ff)) | ((v510 & v509) ^ v509)) != 0 ? 0 : v508 * v507->f0x8_32 + v507->f0x0_64) + 112);
                        sub_144dc3790(&local_208, local_478);
                        v511 = *(uint128_t *)(((char *)(v498)) + 5712);
                        v512 = v_fsub32x4(*(uint128_t *)local_478, v511);
                        local_218 = *(uint128_t *)(v505 + 112);
                        v513 = v_shuffle32x4(v_fmul32x4(v512, v512), 0, 0, 1, 2, 7);
                        v514 = v_fadd32x4(v_shuffle32x4(v513, v513, 0, 2, 4, 6), v_shuffle32x4(v513, v513, 1, 3, 5, 7));
                        sub_144dc3790(&local_218, &local_488);
                        v496 = *(uint32_u *)local_4b0;
                        v515 = v_fsub32x4(local_488, v511);
                        v516 = v_shuffle32x4(v_fmul32x4(v515, v515), 0, 0, 1, 2, 7);
                        v517 = v_fadd32x4(v_shuffle32x4(v516, v516, 0, 2, 4, 6), v_shuffle32x4(v516, v516, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v517, v517, 0, 2, 4, 6), v_shuffle32x4(v517, v517, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v514, v514, 0, 2, 4, 6), v_shuffle32x4(v514, v514, 1, 3, 5, 7))))) {
                            v351 = *(ptr_u *)&local_478[16];
                            goto L_b108;
                        }
                        v497 = (void *)local_490;
                        v495 = *(uint32_u *)v497;
                        v351 = *(ptr_u *)&local_478[16];
                    }
                    v518 = (void *)local_4b0;
                    *(uint32_u *)v518 = v495;
                    *(uint32_u *)v497 = v496;
                    v496 = *(uint32_u *)v518;
                } else {
                    v496 = v492;
                }
            L_b108:
                v519 = *(uint32_u *)(((char *)(v351)) + v404);
                v520 = (void *)local_4a8;
                v521 = *(uint32_u *)local_4a0;
                v522 = sub_143b8cde0(v520, v519, v521);
                v523 = (uint8_t)sub_143b8cde0(v520, v496, v521);
                if (v523 != 0 || (uint8_t)v522 == 0) {
                    if (((uint8_t)v522 | (v523 ^ 1)) != 1) {
                        v524 = v519;
                        v525 = (void *)local_490;
                    } else {
                        v526 = (void *)local_4a8;
                        v527 = *(uint32_u *)(sub_143b8afd0(v526, v519) + 16);
                        v528 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v527 >> 17) & 0x1f) << 3))));
                        v529 = v527 & 0x1ffff;
                        v530 = v528->f0x30_32;
                        v531 = *(uint32_u *)(v528->f0x28_64 + ((uint64_t)v529 << 2));
                        v532 = v531 >> 17;
                        v533 = (((v527 >> 22) ^ (v532 & 0x3ff)) | ((v531 & v530) ^ v530)) != 0 ? 0 : v529 * v528->f0x8_32 + v528->f0x0_64;
                        v534 = *(uint32_u *)(((uint64_t (*)(FD_ANYARGS))sub_143b8afd0)(v526, v496, (uint8_t)v532, (uint8_t)v530)   + 16);
                        v535 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v534 >> 17) & 0x1f) << 3))));
                        v536 = v534 & 0x1ffff;
                        v537 = v535->f0x30_32;
                        v538 = *(uint32_u *)(v535->f0x28_64 + ((uint64_t)v536 << 2));
                        local_228 = *(uint128_t *)(((((v534 >> 22) ^ ((v538 >> 17) & 0x3ff)) | ((v538 & v537) ^ v537)) != 0 ? 0 : v536 * v535->f0x8_32 + v535->f0x0_64) + 112);
                        sub_144dc3790(&local_228, local_478);
                        v539 = *(uint128_t *)(((char *)(v526)) + 5712);
                        v540 = v_fsub32x4(*(uint128_t *)local_478, v539);
                        local_238 = *(uint128_t *)(v533 + 112);
                        v541 = v_shuffle32x4(v_fmul32x4(v540, v540), 0, 0, 1, 2, 7);
                        v542 = v_fadd32x4(v_shuffle32x4(v541, v541, 0, 2, 4, 6), v_shuffle32x4(v541, v541, 1, 3, 5, 7));
                        sub_144dc3790(&local_238, &local_488);
                        v525 = (void *)local_490;
                        v543 = v_fsub32x4(local_488, v539);
                        v544 = v_shuffle32x4(v_fmul32x4(v543, v543), 0, 0, 1, 2, 7);
                        v545 = v_fadd32x4(v_shuffle32x4(v544, v544, 0, 2, 4, 6), v_shuffle32x4(v544, v544, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v545, v545, 0, 2, 4, 6), v_shuffle32x4(v545, v545, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v542, v542, 0, 2, 4, 6), v_shuffle32x4(v542, v542, 1, 3, 5, 7))))) goto L_b116;
                        v351 = *(ptr_u *)&local_478[16];
                        v496 = *(uint32_u *)local_4b0;
                        v524 = *(uint32_u *)(((char *)(v351)) + v404);
                    }
                    v546 = (void *)local_4b0;
                    *(uint32_u *)(((char *)(v351)) + v404) = v496;
                    v547 = *(uint32_u *)local_4a0;
                    v548 = (void *)local_4a8;
                    *(uint32_u *)v546 = v524;
                    v549 = *(uint32_u *)v525;
                    v550 = sub_143b8cde0(v548, v524, v547);
                    v551 = (uint8_t)sub_143b8cde0(v548, v549, v547);
                    if (v551 != 0 || (uint8_t)v550 == 0) {
                    if (__builtin_expect(!!((uint8_t)v467 != 0 || (uint8_t)v466 == 0), 0)) {
                            v203 = local_4b0;
                            v204 = (void *)local_490;
                            goto L_b208;
                        }
                        v552 = (void *)local_4a8;
                        v553 = *(uint32_u *)(sub_143b8afd0(v552, v524) + 16);
                        v554 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v553 >> 17) & 0x1f) << 3))));
                        v555 = v553 & 0x1ffff;
                        v556 = v554->f0x30_32;
                        v557 = *(uint32_u *)(v554->f0x28_64 + ((uint64_t)v555 << 2));
                        v558 = v557 >> 17;
                        v559 = (((v553 >> 22) ^ (v558 & 0x3ff)) | ((v557 & v556) ^ v556)) != 0 ? 0 : v555 * v554->f0x8_32 + v554->f0x0_64;
                        v560 = *(uint32_u *)(((uint64_t (*)(FD_ANYARGS))sub_143b8afd0)(v552, v549, (uint8_t)v558, (uint8_t)v556)   + 16);
                        v561 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v560 >> 17) & 0x1f) << 3))));
                        v562 = v560 & 0x1ffff;
                        v563 = v561->f0x30_32;
                        v564 = *(uint32_u *)(v561->f0x28_64 + ((uint64_t)v562 << 2));
                        local_248 = *(uint128_t *)(((((v560 >> 22) ^ ((v564 >> 17) & 0x3ff)) | ((v564 & v563) ^ v563)) != 0 ? 0 : v562 * v561->f0x8_32 + v561->f0x0_64) + 112);
                        sub_144dc3790(&local_248, local_478);
                        v218 = *(uint128_t *)(((char *)(v552)) + 5712);
                        v565 = v_fsub32x4(*(uint128_t *)local_478, v218);
                        local_258 = *(uint128_t *)(v559 + 112);
                        v566 = v_shuffle32x4(v_fmul32x4(v565, v565), 0, 0, 1, 2, 7);
                        v567 = v_fadd32x4(v_shuffle32x4(v566, v566, 0, 2, 4, 6), v_shuffle32x4(v566, v566, 1, 3, 5, 7));
                        sub_144dc3790(&local_258, &local_488);
                        v222 = local_488;
                        v223 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v567, v567, 0, 2, 4, 6), v_shuffle32x4(v567, v567, 1, 3, 5, 7)));
                        v203 = local_4b0;
                        v204 = (void *)local_490;
                        goto L_b204;
                    }
                }
            } else {
                v138 = ((struct s_140095400_0 *)(*(ptr_u *)&local_478[32]));
                v139 = *(uint32_u *)v136;
                v140 = *(uint32_u *)a1;
                v141 = (void *)v138->f0x8_64;
                v142 = (void *)v138->f0x0_64;
                v143 = *(uint32_u *)v141;
                *(ptr_u *)&local_478[24] = v141;
                v144 = sub_143b8cde0(v142, v139, v143);
                local_4a8 = (uint64_t)v142;
                *(uint32_u *)local_4a0 = v143;
                v145 = (uint8_t)sub_143b8cde0(v142, v140, v143);
                if (v145 != 0 || (uint8_t)v144 == 0) {
                    if (((uint8_t)v144 | (v145 ^ 1)) != 1) {
                        v146 = v140;
                        v147 = v139;
                        v148 = (void *)local_498;
                    } else {
                        v149 = (void *)local_4a8;
                        v150 = *(uint32_u *)(sub_143b8afd0(v149, v139) + 16);
                        v151 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v150 >> 17) & 0x1f) << 3))));
                        v152 = v150 & 0x1ffff;
                        v153 = v151->f0x30_32;
                        v154 = *(uint32_u *)(v151->f0x28_64 + ((uint64_t)v152 << 2));
                        v155 = v154 >> 17;
                        v156 = (((v150 >> 22) ^ (v155 & 0x3ff)) | ((v154 & v153) ^ v153)) != 0 ? 0 : v152 * v151->f0x8_32 + v151->f0x0_64;
                        v157 = *(uint32_u *)(((uint64_t (*)(FD_ANYARGS))sub_143b8afd0)(v149, v140, (uint8_t)v155, (uint8_t)v153)   + 16);
                        v158 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v157 >> 17) & 0x1f) << 3))));
                        v159 = v157 & 0x1ffff;
                        v160 = v158->f0x30_32;
                        v161 = *(uint32_u *)(v158->f0x28_64 + ((uint64_t)v159 << 2));
                        local_88 = *(uint128_t *)(((((v157 >> 22) ^ ((v161 >> 17) & 0x3ff)) | ((v161 & v160) ^ v160)) != 0 ? 0 : v159 * v158->f0x8_32 + v158->f0x0_64) + 112);
                        sub_144dc3790(&local_88, local_478);
                        v162 = *(uint128_t *)(((char *)(v149)) + 5712);
                        v163 = v_fsub32x4(*(uint128_t *)local_478, v162);
                        local_98 = *(uint128_t *)(v156 + 112);
                        v164 = v_shuffle32x4(v_fmul32x4(v163, v163), 0, 0, 1, 2, 7);
                        v165 = v_fadd32x4(v_shuffle32x4(v164, v164, 0, 2, 4, 6), v_shuffle32x4(v164, v164, 1, 3, 5, 7));
                        sub_144dc3790(&local_98, &local_488);
                        v147 = *(uint32_u *)local_4b0;
                        v166 = v_fsub32x4(local_488, v162);
                        v167 = v_shuffle32x4(v_fmul32x4(v166, v166), 0, 0, 1, 2, 7);
                        v168 = v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v165, v165, 0, 2, 4, 6), v_shuffle32x4(v165, v165, 1, 3, 5, 7))))) {
                            v135 = *(ptr_u *)&local_478[16];
                            goto L_b54;
                        }
                        v148 = (void *)local_498;
                        v146 = *(uint32_u *)v148;
                        v135 = *(ptr_u *)&local_478[16];
                    }
                    v169 = (void *)local_4b0;
                    *(uint32_u *)v169 = v146;
                    *(uint32_u *)v148 = v147;
                    v147 = *(uint32_u *)v169;
                } else {
                    v147 = v139;
                }
            L_b54:
                v170 = *(uint32_u *)v135;
                v171 = (void *)local_4a8;
                v172 = *(uint32_u *)local_4a0;
                v173 = sub_143b8cde0(v171, v170, v172);
                v174 = (uint8_t)sub_143b8cde0(v171, v147, v172);
                if (v174 != 0 || (uint8_t)v173 == 0) {
                    if (((uint8_t)v173 | (v174 ^ 1)) != 1) {
                        v175 = v170;
                    } else {
                        v176 = (void *)local_4a8;
                        v177 = *(uint32_u *)(sub_143b8afd0(v176, v170) + 16);
                        v178 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v177 >> 17) & 0x1f) << 3))));
                        v179 = v177 & 0x1ffff;
                        v180 = v178->f0x30_32;
                        v181 = *(uint32_u *)(v178->f0x28_64 + ((uint64_t)v179 << 2));
                        v182 = v181 >> 17;
                        v183 = (((v177 >> 22) ^ (v182 & 0x3ff)) | ((v181 & v180) ^ v180)) != 0 ? 0 : v179 * v178->f0x8_32 + v178->f0x0_64;
                        v184 = *(uint32_u *)(((uint64_t (*)(FD_ANYARGS))sub_143b8afd0)(v176, v147, (uint8_t)v182, (uint8_t)v180)   + 16);
                        v185 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v184 >> 17) & 0x1f) << 3))));
                        v186 = v184 & 0x1ffff;
                        v187 = v185->f0x30_32;
                        v188 = *(uint32_u *)(v185->f0x28_64 + ((uint64_t)v186 << 2));
                        local_a8 = *(uint128_t *)(((((v184 >> 22) ^ ((v188 >> 17) & 0x3ff)) | ((v188 & v187) ^ v187)) != 0 ? 0 : v186 * v185->f0x8_32 + v185->f0x0_64) + 112);
                        sub_144dc3790(&local_a8, local_478);
                        v189 = *(uint128_t *)(((char *)(v176)) + 5712);
                        v190 = v_fsub32x4(*(uint128_t *)local_478, v189);
                        local_b8 = *(uint128_t *)(v183 + 112);
                        v191 = v_shuffle32x4(v_fmul32x4(v190, v190), 0, 0, 1, 2, 7);
                        v192 = v_fadd32x4(v_shuffle32x4(v191, v191, 0, 2, 4, 6), v_shuffle32x4(v191, v191, 1, 3, 5, 7));
                        sub_144dc3790(&local_b8, &local_488);
                        v193 = v_fsub32x4(local_488, v189);
                        v194 = v_shuffle32x4(v_fmul32x4(v193, v193), 0, 0, 1, 2, 7);
                        v195 = v_fadd32x4(v_shuffle32x4(v194, v194, 0, 2, 4, 6), v_shuffle32x4(v194, v194, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v195, v195, 0, 2, 4, 6), v_shuffle32x4(v195, v195, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v192, v192, 0, 2, 4, 6), v_shuffle32x4(v192, v192, 1, 3, 5, 7))))) goto L_b116;
                        v135 = *(ptr_u *)&local_478[16];
                        v147 = *(uint32_u *)local_4b0;
                        v175 = *(uint32_u *)v135;
                    }
                    v196 = (void *)local_4b0;
                    v197 = (void *)local_498;
                    v198 = *(uint32_u *)local_4a0;
                    v199 = (void *)local_4a8;
                    *(uint32_u *)v135 = v147;
                    *(uint32_u *)v196 = v175;
                    v200 = *(uint32_u *)v197;
                    v201 = sub_143b8cde0(v199, v175, v198);
                    v202 = (uint8_t)sub_143b8cde0(v199, v200, v198);
                    if (v202 != 0 || (uint8_t)v201 == 0) {
                        if (__builtin_expect(!!(((uint8_t)v550 | (v551 ^ 1)) != 1), 1)) {
                            v203 = local_4b0;
                            v204 = (void *)local_498;
                            goto L_b208;
                        }
                        v205 = (void *)local_4a8;
                        v206 = *(uint32_u *)(sub_143b8afd0(v205, v175) + 16);
                        v207 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v206 >> 17) & 0x1f) << 3))));
                        v208 = v206 & 0x1ffff;
                        v209 = v207->f0x30_32;
                        v210 = *(uint32_u *)(v207->f0x28_64 + ((uint64_t)v208 << 2));
                        v211 = v210 >> 17;
                        v212 = (((v206 >> 22) ^ (v211 & 0x3ff)) | ((v210 & v209) ^ v209)) != 0 ? 0 : v208 * v207->f0x8_32 + v207->f0x0_64;
                        v213 = *(uint32_u *)(((uint64_t (*)(FD_ANYARGS))sub_143b8afd0)(v205, v200, (uint8_t)v211, (uint8_t)v209)   + 16);
                        v214 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v213 >> 17) & 0x1f) << 3))));
                        v215 = v213 & 0x1ffff;
                        v216 = v214->f0x30_32;
                        v217 = *(uint32_u *)(v214->f0x28_64 + ((uint64_t)v215 << 2));
                        local_c8 = *(uint128_t *)(((((v213 >> 22) ^ ((v217 >> 17) & 0x3ff)) | ((v217 & v216) ^ v216)) != 0 ? 0 : v215 * v214->f0x8_32 + v214->f0x0_64) + 112);
                        sub_144dc3790(&local_c8, local_478);
                        v218 = *(uint128_t *)(((char *)(v205)) + 5712);
                        v219 = v_fsub32x4(*(uint128_t *)local_478, v218);
                        local_d8 = *(uint128_t *)(v212 + 112);
                        v220 = v_shuffle32x4(v_fmul32x4(v219, v219), 0, 0, 1, 2, 7);
                        v221 = v_fadd32x4(v_shuffle32x4(v220, v220, 0, 2, 4, 6), v_shuffle32x4(v220, v220, 1, 3, 5, 7));
                        sub_144dc3790(&local_d8, &local_488);
                        v222 = local_488;
                        v223 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v221, v221, 0, 2, 4, 6), v_shuffle32x4(v221, v221, 1, 3, 5, 7)));
                        v203 = local_4b0;
                        v204 = (void *)local_498;
                        goto L_b204;
                    }
                }
            }
        L_b116:
            v203 = local_4b0;
            goto L_b117;
        L_b204:
            v568 = v_fsub32x4(v222, v218);
            v569 = v_shuffle32x4(v_fmul32x4(v568, v568), 0, 0, 1, 2, 7);
            v570 = v_fadd32x4(v_shuffle32x4(v569, v569, 0, 2, 4, 6), v_shuffle32x4(v569, v569, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v570, v570, 0, 2, 4, 6), v_shuffle32x4(v570, v570, 1, 3, 5, 7))) > v223) {
            L_b208:
                v571 = *(uint32_u *)v203;
                *(uint32_u *)v203 = *(uint32_u *)v204;
                *(uint32_u *)v204 = v571;
            }
        L_b117:
            for (;;) {
                v572 = (void *)(v203 - 4);
                v573 = *(uint32_u *)v572;
                v574 = (void *)local_4a8;
                v575 = *(uint32_u *)local_4a0;
                v576 = *(uint32_u *)v203;
                v577 = sub_143b8cde0(v574, v573, v575);
                v578 = (uint8_t)sub_143b8cde0(v574, v576, v575);
                if (v578 != 0 || (uint8_t)v577 == 0) {
                    if (((uint8_t)v577 | (v578 ^ 1)) != 1) break;
                    v579 = (void *)local_4a8;
                    v580 = *(uint32_u *)(sub_143b8afd0(v579, v573) + 16);
                    v581 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v580 >> 17) & 0x1f) << 3))));
                    v582 = v580 & 0x1ffff;
                    v583 = v581->f0x30_32;
                    v584 = *(uint32_u *)(v581->f0x28_64 + ((uint64_t)v582 << 2));
                    v585 = v584 >> 17;
                    v586 = (((v580 >> 22) ^ (v585 & 0x3ff)) | ((v584 & v583) ^ v583)) != 0 ? 0 : v582 * v581->f0x8_32 + v581->f0x0_64;
                    v587 = *(uint32_u *)(((uint64_t (*)(FD_ANYARGS))sub_143b8afd0)(v579, v576, (uint8_t)v585, (uint8_t)v583)   + 16);
                    v588 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v587 >> 17) & 0x1f) << 3))));
                    v589 = v587 & 0x1ffff;
                    v590 = v588->f0x30_32;
                    v591 = *(uint32_u *)(v588->f0x28_64 + ((uint64_t)v589 << 2));
                    local_268 = *(uint128_t *)(((((v587 >> 22) ^ ((v591 >> 17) & 0x3ff)) | ((v591 & v590) ^ v590)) != 0 ? 0 : v589 * v588->f0x8_32 + v588->f0x0_64) + 112);
                    sub_144dc3790(&local_268, local_478);
                    v592 = ((char *)(v579)) + 5712;
                    v593 = v_fsub32x4(*(uint128_t *)local_478, *(uint128_u *)v592);
                    local_278 = *(uint128_t *)(v586 + 112);
                    v594 = v_shuffle32x4(v_fmul32x4(v593, v593), 0, 0, 1, 2, 7);
                    v595 = v_fadd32x4(v_shuffle32x4(v594, v594, 0, 2, 4, 6), v_shuffle32x4(v594, v594, 1, 3, 5, 7));
                    sub_144dc3790(&local_278, &local_488);
                    v596 = v_fsub32x4(local_488, *(uint128_u *)v592);
                    v597 = v_shuffle32x4(v_fmul32x4(v596, v596), 0, 0, 1, 2, 7);
                    v598 = v_fadd32x4(v_shuffle32x4(v597, v597, 0, 2, 4, 6), v_shuffle32x4(v597, v597, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v598, v598, 0, 2, 4, 6), v_shuffle32x4(v598, v598, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v595, v595, 0, 2, 4, 6), v_shuffle32x4(v595, v595, 1, 3, 5, 7)))) break;
                    v599 = *(uint32_u *)v203;
                    v600 = *(uint32_u *)v572;
                } else {
                    v599 = v576;
                    v600 = v573;
                }
                v601 = (void *)local_4a8;
                v602 = *(uint32_u *)*(uint64_u *)&local_478[24];
                v603 = sub_143b8cde0(v601, v599, v602);
                v604 = (uint8_t)sub_143b8cde0(v601, v600, v602);
                if (v604 == 0 && (uint8_t)v603 != 0) goto continue_b127;
                if (((uint8_t)v603 | (v604 ^ 1)) != 1) break;
                v605 = (void *)local_4a8;
                local_490 = v203;
                v606 = *(uint32_u *)(sub_143b8afd0(v605, v599) + 16);
                v607 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v606 >> 17) & 0x1f) << 3))));
                v608 = v606 & 0x1ffff;
                v609 = v607->f0x30_32;
                v610 = *(uint32_u *)(v607->f0x28_64 + ((uint64_t)v608 << 2));
                v611 = v610 >> 17;
                v612 = (((v606 >> 22) ^ (v611 & 0x3ff)) | ((v610 & v609) ^ v609)) != 0 ? 0 : v608 * v607->f0x8_32 + v607->f0x0_64;
                v613 = *(uint32_u *)(((uint64_t (*)(FD_ANYARGS))sub_143b8afd0)(v605, v600, (uint8_t)v611, (uint8_t)v609)   + 16);
                v614 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v613 >> 17) & 0x1f) << 3))));
                v615 = v613 & 0x1ffff;
                v616 = v614->f0x30_32;
                v617 = *(uint32_u *)(v614->f0x28_64 + ((uint64_t)v615 << 2));
                local_288 = *(uint128_t *)(((((v613 >> 22) ^ ((v617 >> 17) & 0x3ff)) | ((v617 & v616) ^ v616)) != 0 ? 0 : v615 * v614->f0x8_32 + v614->f0x0_64) + 112);
                sub_144dc3790(&local_288, local_478);
                v618 = ((char *)(v605)) + 5712;
                v619 = v_fsub32x4(*(uint128_t *)local_478, *(uint128_u *)v618);
                local_298 = *(uint128_t *)(v612 + 112);
                v620 = v_shuffle32x4(v_fmul32x4(v619, v619), 0, 0, 1, 2, 7);
                v621 = v_fadd32x4(v_shuffle32x4(v620, v620, 0, 2, 4, 6), v_shuffle32x4(v620, v620, 1, 3, 5, 7));
                sub_144dc3790(&local_298, &local_488);
                v203 = local_490;
                v622 = v_fsub32x4(local_488, *(uint128_u *)v618);
                v623 = v_shuffle32x4(v_fmul32x4(v622, v622), 0, 0, 1, 2, 7);
                v624 = v_fadd32x4(v_shuffle32x4(v623, v623, 0, 2, 4, 6), v_shuffle32x4(v623, v623, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v624, v624, 0, 2, 4, 6), v_shuffle32x4(v624, v624, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v621, v621, 0, 2, 4, 6), v_shuffle32x4(v621, v621, 1, 3, 5, 7)))) break;
            continue_b127:
                v203 = v203 - 4;
                if (v203 <= local_498) break;
            }
            v625 = (void *)local_4b0;
            v2 = *(uint64_u *)&local_478[48];
            local_490 = v203;
            v626 = (uint64_t)v625 + 4;
            if (v626 < v2) {
                *(uint32_u *)local_4a0 = *(uint32_u *)*(uint64_u *)&local_478[24];
                for (;;) {
                    v627 = (void *)local_490;
                    v628 = *(uint32_u *)v626;
                    local_4b0 = v626;
                    v629 = (void *)local_4a8;
                    v630 = *(uint32_u *)local_4a0;
                    v631 = *(uint32_u *)v627;
                    v632 = sub_143b8cde0(v629, v628, v630);
                    v633 = (uint8_t)sub_143b8cde0(v629, v631, v630);
                    if (v633 != 0 || (uint8_t)v632 == 0) {
                        if (((uint8_t)v632 | (v633 ^ 1)) != 1) break;
                        v634 = (void *)local_4a8;
                        v635 = *(uint32_u *)(sub_143b8afd0(v634, v628) + 16);
                        v636 = v635 & 0x1ffff;
                        v637 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v635 >> 17) & 0x1f) << 3))));
                        v638 = v637->f0x30_32;
                        v639 = *(uint32_u *)(v637->f0x28_64 + ((uint64_t)v636 << 2));
                        v640 = v639 >> 17;
                        v641 = (((v635 >> 22) ^ (v640 & 0x3ff)) | ((v639 & v638) ^ v638)) != 0 ? 0 : v636 * v637->f0x8_32 + v637->f0x0_64;
                        v642 = *(uint32_u *)(((uint64_t (*)(FD_ANYARGS))sub_143b8afd0)(v634, v631, (uint8_t)v640, (uint8_t)v638)   + 16);
                        v643 = v642 & 0x1ffff;
                        v644 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v642 >> 17) & 0x1f) << 3))));
                        v645 = v644->f0x30_32;
                        v646 = *(uint32_u *)(v644->f0x28_64 + ((uint64_t)v643 << 2));
                        local_2a8 = *(uint128_t *)(((((v642 >> 22) ^ ((v646 >> 17) & 0x3ff)) | ((v646 & v645) ^ v645)) != 0 ? 0 : v643 * v644->f0x8_32 + v644->f0x0_64) + 112);
                        sub_144dc3790(&local_2a8, local_478);
                        v647 = ((char *)(v634)) + 5712;
                        v648 = v_fsub32x4(*(uint128_t *)local_478, *(uint128_u *)v647);
                        local_2b8 = *(uint128_t *)(v641 + 112);
                        v649 = v_shuffle32x4(v_fmul32x4(v648, v648), 0, 0, 1, 2, 7);
                        v650 = v_fadd32x4(v_shuffle32x4(v649, v649, 0, 2, 4, 6), v_shuffle32x4(v649, v649, 1, 3, 5, 7));
                        sub_144dc3790(&local_2b8, &local_488);
                        v651 = v_fsub32x4(local_488, *(uint128_u *)v647);
                        v652 = v_shuffle32x4(v_fmul32x4(v651, v651), 0, 0, 1, 2, 7);
                        v653 = v_fadd32x4(v_shuffle32x4(v652, v652, 0, 2, 4, 6), v_shuffle32x4(v652, v652, 1, 3, 5, 7));
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v653, v653, 0, 2, 4, 6), v_shuffle32x4(v653, v653, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v650, v650, 0, 2, 4, 6), v_shuffle32x4(v650, v650, 1, 3, 5, 7)))) break;
                        v654 = *(uint32_u *)local_490;
                        v655 = *(uint32_u *)local_4b0;
                    } else {
                        v654 = v631;
                        v655 = v628;
                    }
                    v656 = (void *)local_4a8;
                    v657 = *(uint32_u *)*(uint64_u *)&local_478[24];
                    v658 = sub_143b8cde0(v656, v654, v657);
                    v659 = (uint8_t)sub_143b8cde0(v656, v655, v657);
                    if (v659 == 0 && (uint8_t)v658 != 0) goto continue_b141;
                    if (((uint8_t)v658 | (v659 ^ 1)) != 1) break;
                    v660 = (void *)local_4a8;
                    v661 = *(uint32_u *)(sub_143b8afd0(v660, v654) + 16);
                    v662 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v661 >> 17) & 0x1f) << 3))));
                    v663 = v661 & 0x1ffff;
                    v664 = v662->f0x30_32;
                    v665 = *(uint32_u *)(v662->f0x28_64 + ((uint64_t)v663 << 2));
                    v666 = v665 >> 17;
                    v667 = (((v661 >> 22) ^ (v666 & 0x3ff)) | ((v665 & v664) ^ v664)) != 0 ? 0 : v663 * v662->f0x8_32 + v662->f0x0_64;
                    v668 = *(uint32_u *)(((uint64_t (*)(FD_ANYARGS))sub_143b8afd0)(v660, v655, (uint8_t)v666, (uint8_t)v664)   + 16);
                    v669 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v668 >> 17) & 0x1f) << 3))));
                    v670 = v668 & 0x1ffff;
                    v671 = v669->f0x30_32;
                    v672 = *(uint32_u *)(v669->f0x28_64 + ((uint64_t)v670 << 2));
                    local_2c8 = *(uint128_t *)(((((v668 >> 22) ^ ((v672 >> 17) & 0x3ff)) | ((v672 & v671) ^ v671)) != 0 ? 0 : v670 * v669->f0x8_32 + v669->f0x0_64) + 112);
                    sub_144dc3790(&local_2c8, local_478);
                    v673 = ((char *)(v660)) + 5712;
                    v674 = v_fsub32x4(*(uint128_t *)local_478, *(uint128_u *)v673);
                    local_2d8 = *(uint128_t *)(v667 + 112);
                    v675 = v_shuffle32x4(v_fmul32x4(v674, v674), 0, 0, 1, 2, 7);
                    v676 = v_fadd32x4(v_shuffle32x4(v675, v675, 0, 2, 4, 6), v_shuffle32x4(v675, v675, 1, 3, 5, 7));
                    sub_144dc3790(&local_2d8, &local_488);
                    v677 = v_fsub32x4(local_488, *(uint128_u *)v673);
                    v678 = v_shuffle32x4(v_fmul32x4(v677, v677), 0, 0, 1, 2, 7);
                    v679 = v_fadd32x4(v_shuffle32x4(v678, v678, 0, 2, 4, 6), v_shuffle32x4(v678, v678, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v679, v679, 0, 2, 4, 6), v_shuffle32x4(v679, v679, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v676, v676, 0, 2, 4, 6), v_shuffle32x4(v676, v676, 1, 3, 5, 7)))) break;
                continue_b141:
                    v626 = local_4b0 + 4;
                    if (v626 >= v2) goto L_b144;
                }
                v626 = local_4b0;
            }
        L_b144:
            v680 = (void *)local_4a8;
            v681 = (void *)local_490;
            local_4b0 = v626;
            *(ptr_u *)&local_478[56] = v680;
            v682 = v680;
            for (;;) {
                *(ptr_u *)local_4a0 = v681;
                if (v626 >= v2) {
                    a2 = (void *)local_490;
                    *(ptr_u *)&local_478[72] = v680;
                } else {
                    v683 = *(ptr_u *)&local_478[24];
                    a2 = (void *)local_490;
                    *(ptr_u *)&local_478[72] = v680;
                    *(ptr_u *)&local_478[16] = v682;
                    *(uint32_u *)&local_478[68] = *(uint32_u *)v683;
                    do {
                        v684 = *(uint32_u *)a2;
                        v685 = *(uint32_u *)&local_478[68];
                        v686 = *(uint32_u *)v626;
                        v687 = sub_143b8cde0(v680, v684, v685);
                        v688 = (uint8_t)sub_143b8cde0(v680, v686, v685);
                        if (v688 != 0 || (uint8_t)v687 == 0) {
                            if (((uint8_t)v687 | (v688 ^ 1)) != 1) goto continue_b159;
                            v689 = *(uint32_u *)(sub_143b8afd0(v680, v684) + 16);
                            v690 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v689 >> 17) & 0x1f) << 3))));
                            v691 = v689 & 0x1ffff;
                            v692 = v690->f0x30_32;
                            v693 = *(uint32_u *)(v690->f0x28_64 + ((uint64_t)v691 << 2));
                            v694 = v693 >> 17;
                            v695 = (((v689 >> 22) ^ (v694 & 0x3ff)) | ((v693 & v692) ^ v692)) != 0 ? 0 : v691 * v690->f0x8_32 + v690->f0x0_64;
                            v696 = *(uint32_u *)(((uint64_t (*)(FD_ANYARGS))sub_143b8afd0)(v680, v686, (uint8_t)v694, (uint8_t)v692)   + 16);
                            v697 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v696 >> 17) & 0x1f) << 3))));
                            v698 = v696 & 0x1ffff;
                            v699 = v697->f0x30_32;
                            v700 = *(uint32_u *)(v697->f0x28_64 + ((uint64_t)v698 << 2));
                            local_2e8 = *(uint128_t *)(((((v696 >> 22) ^ ((v700 >> 17) & 0x3ff)) | ((v700 & v699) ^ v699)) != 0 ? 0 : v698 * v697->f0x8_32 + v697->f0x0_64) + 112);
                            sub_144dc3790(&local_2e8, local_478);
                            v701 = ((char *)(v680)) + 5712;
                            v702 = v_fsub32x4(*(uint128_t *)local_478, *(uint128_u *)v701);
                            local_2f8 = *(uint128_t *)(v695 + 112);
                            v703 = v_shuffle32x4(v_fmul32x4(v702, v702), 0, 0, 1, 2, 7);
                            v704 = v_fadd32x4(v_shuffle32x4(v703, v703, 0, 2, 4, 6), v_shuffle32x4(v703, v703, 1, 3, 5, 7));
                            sub_144dc3790(&local_2f8, &local_488);
                            v705 = v_fsub32x4(local_488, *(uint128_u *)v701);
                            v706 = v_shuffle32x4(v_fmul32x4(v705, v705), 0, 0, 1, 2, 7);
                            v707 = v_fadd32x4(v_shuffle32x4(v706, v706, 0, 2, 4, 6), v_shuffle32x4(v706, v706, 1, 3, 5, 7));
                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v707, v707, 0, 2, 4, 6), v_shuffle32x4(v707, v707, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v704, v704, 0, 2, 4, 6), v_shuffle32x4(v704, v704, 1, 3, 5, 7)))) {
                                a2 = (void *)local_490;
                                v682 = *(ptr_u *)&local_478[16];
                                goto continue_b159;
                            }
                            a2 = (void *)local_490;
                            v682 = *(ptr_u *)&local_478[16];
                            v708 = *(uint32_u *)v626;
                            v709 = *(uint32_u *)a2;
                        } else {
                            v708 = v686;
                            v709 = v684;
                        }
                        v710 = *(uint32_u *)*(uint64_u *)&local_478[24];
                        v711 = sub_143b8cde0(v682, v708, v710);
                        v712 = (uint8_t)sub_143b8cde0(v682, v709, v710);
                        if (v712 != 0 || (uint8_t)v711 == 0) {
                            if (__builtin_expect(!!(((uint8_t)v711 | (v712 ^ 1)) == 1), 1)) {
                                v713 = *(uint32_u *)(sub_143b8afd0(v682, v708) + 16);
                                v714 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v713 >> 17) & 0x1f) << 3))));
                                v715 = v713 & 0x1ffff;
                                v716 = v714->f0x30_32;
                                v717 = *(uint32_u *)(v714->f0x28_64 + ((uint64_t)v715 << 2));
                                v718 = v717 >> 17;
                                v719 = (((v713 >> 22) ^ (v718 & 0x3ff)) | ((v717 & v716) ^ v716)) != 0 ? 0 : v715 * v714->f0x8_32 + v714->f0x0_64;
                                v720 = *(uint32_u *)(((uint64_t (*)(FD_ANYARGS))sub_143b8afd0)(*(uint64_u *)&local_478[16], v709, (uint8_t)v718, (uint8_t)v716)   + 16);
                                a2 = (void *)local_490;
                                v721 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v720 >> 17) & 0x1f) << 3))));
                                v722 = v720 & 0x1ffff;
                                v723 = v721->f0x30_32;
                                v724 = *(uint32_u *)(v721->f0x28_64 + ((uint64_t)v722 << 2));
                                v682 = *(ptr_u *)&local_478[16];
                                local_308 = *(uint128_t *)(((((v720 >> 22) ^ ((v724 >> 17) & 0x3ff)) | ((v724 & v723) ^ v723)) != 0 ? 0 : v722 * v721->f0x8_32 + v721->f0x0_64) + 112);
                                sub_144dc3790(&local_308, local_478);
                                v725 = ((char *)(v682)) + 5712;
                                v726 = v_fsub32x4(*(uint128_t *)local_478, *(uint128_u *)v725);
                                local_318 = *(uint128_t *)(v719 + 112);
                                v727 = v_shuffle32x4(v_fmul32x4(v726, v726), 0, 0, 1, 2, 7);
                                v728 = v_fadd32x4(v_shuffle32x4(v727, v727, 0, 2, 4, 6), v_shuffle32x4(v727, v727, 1, 3, 5, 7));
                                sub_144dc3790(&local_318, &local_488);
                                v729 = v_fsub32x4(local_488, *(uint128_u *)v725);
                                v730 = v_shuffle32x4(v_fmul32x4(v729, v729), 0, 0, 1, 2, 7);
                                v731 = v_fadd32x4(v_shuffle32x4(v730, v730, 0, 2, 4, 6), v_shuffle32x4(v730, v730, 1, 3, 5, 7));
                                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v731, v731, 0, 2, 4, 6), v_shuffle32x4(v731, v731, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v728, v728, 0, 2, 4, 6), v_shuffle32x4(v728, v728, 1, 3, 5, 7))))) goto L_b153;
                            }
                            *(ptr_u *)&local_478[72] = v682;
                            goto L_b164;
                        }
                    L_b153:
                        v732 = (void *)local_4b0;
                        if (v626 != (uint64_t)v732) {
                            v733 = *(uint32_u *)v732;
                            *(uint32_u *)v732 = *(uint32_u *)v626;
                            *(uint32_u *)v626 = v733;
                        }
                        *(ptr_u *)&local_478[72] = v682;
                        local_4b0 = (uint64_t)v732 + 4;
                    continue_b159:
                        v626 = v626 + 4;
                    } while (v626 < *(uint64_u *)&local_478[48]);
                }
            L_b164:
                v734 = local_498;
                v735 = *(uint64_u *)local_4a0;
                if (v735 <= v734) {
                    v680 = *(ptr_u *)&local_478[72];
                    *(uint64_u *)&local_478[40] = *(uint64_u *)&local_478[56];
                } else {
                    v680 = *(ptr_u *)&local_478[56];
                    v736 = *(uint32_u *)*(uint64_u *)&local_478[24];
                    *(ptr_u *)&local_478[40] = v680;
                    *(uint32_u *)&local_478[68] = v736;
                    do {
                        *(ptr_u *)&local_478[16] = v680;
                        v737 = (void *)(v735 - 4);
                        v738 = *(uint32_u *)v737;
                        v739 = *(ptr_u *)&local_478[56];
                        v740 = *(uint32_u *)&local_478[68];
                        v741 = *(uint32_u *)a2;
                        *(ptr_u *)local_4a0 = v737;
                        v742 = sub_143b8cde0(v739, v738, v740);
                        v743 = (uint8_t)sub_143b8cde0(v739, v741, v740);
                        if (v743 != 0 || (uint8_t)v742 == 0) {
                            if (__builtin_expect(!!(((uint8_t)v742 | (v743 ^ 1)) == 1), 0)) {
                                v744 = *(ptr_u *)&local_478[56];
                                local_490 = (uint64_t)a2;
                                v745 = *(uint32_u *)(sub_143b8afd0(v744, v738) + 16);
                                v746 = v745 & 0x1ffff;
                                v747 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v745 >> 17) & 0x1f) << 3))));
                                v748 = v747->f0x30_32;
                                v749 = *(uint32_u *)(v747->f0x28_64 + ((uint64_t)v746 << 2));
                                v750 = v749 >> 17;
                                v751 = (((v745 >> 22) ^ (v750 & 0x3ff)) | ((v749 & v748) ^ v748)) != 0 ? 0 : v746 * v747->f0x8_32 + v747->f0x0_64;
                                v752 = *(uint32_u *)(((uint64_t (*)(FD_ANYARGS))sub_143b8afd0)(v744, v741, (uint8_t)v750, (uint8_t)v748)   + 16);
                                v753 = v752 & 0x1ffff;
                                v754 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v752 >> 17) & 0x1f) << 3))));
                                v755 = v754->f0x30_32;
                                v756 = *(uint32_u *)(v754->f0x28_64 + ((uint64_t)v753 << 2));
                                local_328 = *(uint128_t *)(((((v752 >> 22) ^ ((v756 >> 17) & 0x3ff)) | ((v756 & v755) ^ v755)) != 0 ? 0 : v753 * v754->f0x8_32 + v754->f0x0_64) + 112);
                                sub_144dc3790(&local_328, local_478);
                                v757 = ((char *)(v744)) + 5712;
                                v758 = v_fsub32x4(*(uint128_t *)local_478, *(uint128_u *)v757);
                                local_338 = *(uint128_t *)(v751 + 112);
                                v759 = v_shuffle32x4(v_fmul32x4(v758, v758), 0, 0, 1, 2, 7);
                                v760 = v_fadd32x4(v_shuffle32x4(v759, v759, 0, 2, 4, 6), v_shuffle32x4(v759, v759, 1, 3, 5, 7));
                                sub_144dc3790(&local_338, &local_488);
                                v761 = v_fsub32x4(local_488, *(uint128_u *)v757);
                                v762 = v_shuffle32x4(v_fmul32x4(v761, v761), 0, 0, 1, 2, 7);
                                v763 = v_fadd32x4(v_shuffle32x4(v762, v762, 0, 2, 4, 6), v_shuffle32x4(v762, v762, 1, 3, 5, 7));
                                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v763, v763, 0, 2, 4, 6), v_shuffle32x4(v763, v763, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v760, v760, 0, 2, 4, 6), v_shuffle32x4(v760, v760, 1, 3, 5, 7))))) {
                                    a2 = (void *)local_490;
                                    v764 = *(uint32_u *)a2;
                                    v765 = *(uint32_u *)*(uint64_u *)local_4a0;
                                    goto L_b169;
                                }
                                a2 = (void *)local_490;
                            }
                            v680 = *(ptr_u *)&local_478[16];
                            v735 = *(uint64_u *)local_4a0;
                            goto continue_b181;
                        }
                        v764 = v741;
                        v765 = v738;
                    L_b169:
                        v766 = (void *)local_4a8;
                        v767 = *(uint32_u *)*(uint64_u *)&local_478[24];
                        v768 = sub_143b8cde0(v766, v764, v767);
                        v769 = (uint8_t)sub_143b8cde0(v766, v765, v767);
                        if (v769 != 0 || (uint8_t)v768 == 0) {
                            if (((uint8_t)v768 | (v769 ^ 1)) == 1) {
                                local_490 = (uint64_t)a2;
                                v770 = (void *)local_4a8;
                                v771 = *(uint32_u *)(sub_143b8afd0(v770, v764) + 16);
                                v772 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v771 >> 17) & 0x1f) << 3))));
                                v773 = v771 & 0x1ffff;
                                v774 = v772->f0x30_32;
                                v775 = *(uint32_u *)(v772->f0x28_64 + ((uint64_t)v773 << 2));
                                v776 = v775 >> 17;
                                v777 = (((v771 >> 22) ^ (v776 & 0x3ff)) | ((v775 & v774) ^ v774)) != 0 ? 0 : v773 * v772->f0x8_32 + v772->f0x0_64;
                                v778 = *(uint32_u *)(((uint64_t (*)(FD_ANYARGS))sub_143b8afd0)(v770, v765, (uint8_t)v776, (uint8_t)v774)   + 16);
                                v779 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v778 >> 17) & 0x1f) << 3))));
                                v780 = v778 & 0x1ffff;
                                v781 = v779->f0x30_32;
                                v782 = *(uint32_u *)(v779->f0x28_64 + ((uint64_t)v780 << 2));
                                local_348 = *(uint128_t *)(((((v778 >> 22) ^ ((v782 >> 17) & 0x3ff)) | ((v782 & v781) ^ v781)) != 0 ? 0 : v780 * v779->f0x8_32 + v779->f0x0_64) + 112);
                                sub_144dc3790(&local_348, local_478);
                                v783 = ((char *)(v770)) + 5712;
                                v784 = v_fsub32x4(*(uint128_t *)local_478, *(uint128_u *)v783);
                                local_358 = *(uint128_t *)(v777 + 112);
                                v785 = v_shuffle32x4(v_fmul32x4(v784, v784), 0, 0, 1, 2, 7);
                                v786 = v_fadd32x4(v_shuffle32x4(v785, v785, 0, 2, 4, 6), v_shuffle32x4(v785, v785, 1, 3, 5, 7));
                                sub_144dc3790(&local_358, &local_488);
                                v787 = v_fsub32x4(local_488, *(uint128_u *)v783);
                                a2 = (void *)local_490;
                                v788 = v_shuffle32x4(v_fmul32x4(v787, v787), 0, 0, 1, 2, 7);
                                v789 = v_fadd32x4(v_shuffle32x4(v788, v788, 0, 2, 4, 6), v_shuffle32x4(v788, v788, 1, 3, 5, 7));
                                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v789, v789, 0, 2, 4, 6), v_shuffle32x4(v789, v789, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v786, v786, 0, 2, 4, 6), v_shuffle32x4(v786, v786, 1, 3, 5, 7))))) goto L_b173;
                            }
                            v680 = (void *)local_4a8;
                            v734 = local_498;
                            *(ptr_u *)&local_478[40] = v680;
                            v682 = v680;
                            goto L_b186;
                        }
                    L_b173:
                        v790 = ((char *)(a2)) - 4;
                        if (!(v735 == (uint64_t)a2)) {
                            v735 = *(uint64_u *)local_4a0;
                            v680 = (void *)local_4a8;
                            v791 = *(uint32_u *)v790;
                            v792 = *(uint32_u *)v735;
                            *(ptr_u *)&local_478[40] = v680;
                            *(uint32_u *)v790 = v792;
                            *(uint32_u *)v735 = v791;
                            a2 = v790;
                        } else {
                            v680 = (void *)local_4a8;
                            v735 = *(uint64_u *)local_4a0;
                            *(ptr_u *)&local_478[40] = v680;
                            a2 = v790;
                        }
                    continue_b181:
                        v734 = local_498;
                    } while (v735 > v734);
                    v682 = v680;
                }
            L_b186:
                v2 = *(uint64_u *)&local_478[48];
                if (v626 == v2 && v735 == v734) break;
                if (__builtin_expect(!!(v735 == v734), 1)) {
                    v793 = *(uint32_u *)a2;
                    v794 = (void *)local_4b0;
                    if ((uint64_t)v794 == v626) {
                        v795 = v793;
                    } else {
                        *(uint32_u *)a2 = *(uint32_u *)v794;
                        *(uint32_u *)v794 = v793;
                        v795 = *(uint32_u *)a2;
                    }
                    v796 = *(uint32_u *)v626;
                    local_4b0 = (uint64_t)v794 + 4;
                    *(uint32_u *)a2 = v796;
                    v797 = *(uint64_u *)&local_478[40];
                    *(uint32_u *)v626 = v795;
                    local_490 = (uint64_t)a2 + 4;
                    *(uint64_u *)&local_478[56] = v797;
                    v681 = (void *)v735;
                    v626 = v626 + 4;
                } else {
                    v681 = (void *)(v735 - 4);
                    if (v626 == v2) {
                        v798 = ((char *)(a2)) - 4;
                        v799 = *(uint32_u *)v798;
                        if (v735 == (uint64_t)a2) {
                            v800 = v799;
                        } else {
                            v801 = *(uint32_u *)v681;
                            *(uint32_u *)v681 = v799;
                            *(uint32_u *)v798 = v801;
                            v800 = v801;
                        }
                        v802 = (void *)local_4b0;
                        v803 = *(uint64_u *)&local_478[40];
                        local_490 = (uint64_t)v798;
                        v804 = ((char *)(v802)) - 4;
                        v805 = *(uint32_u *)v804;
                        *(uint64_u *)&local_478[56] = v803;
                        *(uint32_u *)v798 = v805;
                        *(uint32_u *)v804 = v800;
                        local_4b0 = (uint64_t)v804;
                    } else {
                        v806 = *(uint32_u *)v681;
                        v807 = *(uint32_u *)v626;
                        local_490 = (uint64_t)a2;
                        *(uint32_u *)v626 = v806;
                        v808 = *(uint64_u *)&local_478[40];
                        *(uint32_u *)v681 = v807;
                        *(uint64_u *)&local_478[56] = v808;
                        v626 = v626 + 4;
                    }
                }
            }
            v809 = *(uint64_u *)&local_478[88];
            a1 = (void *)local_4b0;
            a3 = (v809 >> 2) + (v809 >> 1);
            if ((int64_t)((uint64_t)a2 - v734) >= (int64_t)(*(uint64_u *)&local_478[80] - (uint64_t)a1)) {
                sub_143b8cf50(a1, ((void *)(v2)), a3, *(uint64_u *)&local_478[32]);
                a1 = (void *)local_498;
                v2 = (uint64_t)a2;
                v810 = a1;
            } else {
                sub_143b8cf50(((void *)(v734)), a2, a3, *(uint64_u *)&local_478[32]);
                a2 = (void *)v2;
                v810 = a1;
            }
            v1 = v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 128);
        a1 = v810;
    }
    local_4b0 = (uint64_t)a1;
    if (a1 == a2) {
        return;
    }
    v811 = (void *)(local_4b0 + 4);
    if (v811 == a2) {
        return;
    }
    v812 = (struct s_143b8cf50_32 *)local_4b0;
    *(ptr_u *)&local_478[48] = a2;
    do {
        v813 = ((struct s_140095400_0 *)(*(ptr_u *)&local_478[32]));
        *(ptr_u *)local_4a0 = v811;
        v814 = v812->f0x4_32;
        v815 = (void *)v813->f0x0_64;
        v816 = *(uint32_u *)local_4b0;
        v817 = *(uint32_u *)v813->f0x8_64;
        v818 = sub_143b8cde0(v815, v814, v817);
        v819 = (uint8_t)sub_143b8cde0(v815, v816, v817);
        if (__builtin_expect(!!(v819 == 0), 0)) {
            if ((uint8_t)v818 != 0) {
                v820 = *(ptr_u *)local_4a0;
                goto L_b6;
            }
        }
        if (((uint8_t)v818 | (v819 ^ 1)) == 1) {
            v821 = *(uint32_u *)(sub_143b8afd0(v815, v814) + 16);
            v822 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v821 >> 17) & 0x1f) << 3))));
            v823 = v821 & 0x1ffff;
            v824 = v822->f0x30_32;
            v825 = *(uint32_u *)(v822->f0x28_64 + ((uint64_t)v823 << 2));
            v826 = v825 >> 17;
            v827 = (((v821 >> 22) ^ (v826 & 0x3ff)) | ((v825 & v824) ^ v824)) != 0 ? 0 : v823 * v822->f0x8_32 + v822->f0x0_64;
            v828 = *(uint32_u *)(((uint64_t (*)(FD_ANYARGS))sub_143b8afd0)(v815, v816, (uint8_t)v826, (uint8_t)v824)   + 16);
            v829 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v828 >> 17) & 0x1f) << 3))));
            v830 = v828 & 0x1ffff;
            v831 = v829->f0x30_32;
            v832 = *(uint32_u *)(v829->f0x28_64 + ((uint64_t)v830 << 2));
            local_3e8 = *(uint128_t *)(((((v828 >> 22) ^ ((v832 >> 17) & 0x3ff)) | ((v832 & v831) ^ v831)) != 0 ? 0 : v830 * v829->f0x8_32 + v829->f0x0_64) + 112);
            sub_144dc3790(&local_3e8, local_478);
            v833 = *(uint128_t *)(((char *)(v815)) + 5712);
            v834 = v_fsub32x4(*(uint128_t *)local_478, v833);
            local_3f8 = *(uint128_t *)(v827 + 112);
            v835 = v_shuffle32x4(v_fmul32x4(v834, v834), 0, 0, 1, 2, 7);
            v836 = v_fadd32x4(v_shuffle32x4(v835, v835, 0, 2, 4, 6), v_shuffle32x4(v835, v835, 1, 3, 5, 7));
            sub_144dc3790(&local_3f8, &local_488);
            v837 = v_fsub32x4(local_488, v833);
            v838 = v_shuffle32x4(v_fmul32x4(v837, v837), 0, 0, 1, 2, 7);
            v839 = v_fadd32x4(v_shuffle32x4(v838, v838, 0, 2, 4, 6), v_shuffle32x4(v838, v838, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v839, v839, 0, 2, 4, 6), v_shuffle32x4(v839, v839, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v836, v836, 0, 2, 4, 6), v_shuffle32x4(v836, v836, 1, 3, 5, 7))))) {
                v820 = *(ptr_u *)local_4a0;
                goto L_b6;
            }
        }
        v820 = (void *)local_4b0;
        v840 = ((struct s_140001550_33 *)(*(ptr_u *)local_4a0));
        sub_140301860(v820, v840, ((char *)((void *)v812)) + 8);
        v812 = v840;
        goto continue_b22;
        for (;;) {
        L_b6:
            v841 = ((char *)(v820)) - 4;
            v842 = *(uint32_u *)v841;
            v843 = sub_143b8cde0(v815, v814, v817);
            v844 = (uint8_t)sub_143b8cde0(v815, v842, v817);
            if (v844 == 0 && (uint8_t)v843 != 0) break;
            if (((uint8_t)v843 | (v844 ^ 1)) != 1) {
                v845 = v842;
                goto continue_b17;
            }
            v846 = *(uint32_u *)(sub_143b8afd0(v815, v814) + 16);
            v847 = v846 & 0x1ffff;
            v848 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v846 >> 17) & 0x1f) << 3))));
            v849 = v848->f0x30_32;
            v850 = *(uint32_u *)(v848->f0x28_64 + ((uint64_t)v847 << 2));
            if ((((v846 >> 22) ^ ((v850 >> 17) & 0x3ff)) | ((v850 & v849) ^ v849)) == 0) {
                v851 = v847 * v848->f0x8_32 + v848->f0x0_64;
            } else {
                v851 = 0;
            }
            v852 = *(uint32_u *)(sub_143b8afd0(v815, v842) + 16);
            v853 = v852 & 0x1ffff;
            v854 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v852 >> 17) & 0x1f) << 3))));
            v855 = v854->f0x30_32;
            v856 = *(uint32_u *)(v854->f0x28_64 + ((uint64_t)v853 << 2));
            if ((((v852 >> 22) ^ ((v856 >> 17) & 0x3ff)) | ((v856 & v855) ^ v855)) == 0) {
                v857 = v853 * v854->f0x8_32 + v854->f0x0_64;
            } else {
                v857 = 0;
            }
            local_408 = *(uint128_t *)(v857 + 112);
            sub_144dc3790(&local_408, local_478);
            v858 = *(uint128_t *)(((char *)(v815)) + 5712);
            v859 = v_fsub32x4(*(uint128_t *)local_478, v858);
            local_418 = *(uint128_t *)(v851 + 112);
            v860 = v_shuffle32x4(v_fmul32x4(v859, v859), 0, 0, 1, 2, 7);
            v861 = v_fadd32x4(v_shuffle32x4(v860, v860, 0, 2, 4, 6), v_shuffle32x4(v860, v860, 1, 3, 5, 7));
            sub_144dc3790(&local_418, &local_488);
            v862 = v_fsub32x4(local_488, v858);
            v863 = v_shuffle32x4(v_fmul32x4(v862, v862), 0, 0, 1, 2, 7);
            v864 = v_fadd32x4(v_shuffle32x4(v863, v863, 0, 2, 4, 6), v_shuffle32x4(v863, v863, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v864, v864, 0, 2, 4, 6), v_shuffle32x4(v864, v864, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v861, v861, 0, 2, 4, 6), v_shuffle32x4(v861, v861, 1, 3, 5, 7))))) break;
            v845 = *(uint32_u *)v841;
        continue_b17:
            *(uint32_u *)v820 = v845;
            v820 = v841;
        }
        v812 = ((struct s_140001550_33 *)(*(ptr_u *)local_4a0));
    continue_b22:
        v865 = *(ptr_u *)&local_478[48];
        *(uint32_u *)v820 = v814;
        v811 = ((char *)((void *)v812)) + 4;
    } while ((void *)&v812->f0x4_32 != v865);
    return;
}

int32_t sub_143b90510(struct class_14652dd80 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5, v10;
    uint64_t v2;
    struct s_143b90510_33 *v3;
    void *v6, *v7;
    struct s_143b90510_34 *v8;
    struct s_143b90510_35 *v9;
    struct s_143b90510_36 *v11;
    uint8_t v12;

    v1 = *(uint32_u *)(((char *)(sub_143b8c670(a1, a2))) + 16);
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 0;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    if (*(uint8_t *)(((char *)(v7)) + 48) != 3) {
        return 0;
    }
    v8 = (struct s_143b90510_34 *)sub_14117ae30(a1->f0x1670_32);
    v9 = (struct s_143b90510_35 *)sub_144dd7540(*(uint32_u *)(((char *)(v7)) + 156));
    if (v9 == NULL) {
        v10 = 0;
    } else {
        v11 = (struct s_143b90510_36 *)v9->f0x898_64;
        if (((v11 == NULL) | ((v9->f0x10_8 & 0x20) == 0)) != 0 || (v9->f0x15_8 & 0x20) == 0) {
            return 0;
        }
        v12 = v11->f0xfa_8;
        if (__builtin_expect(!!(v12 > 14 || !(((uint32_t)0x718d >> ((uint32_t)v12 & 0x1f)) & 1) || v12 > 11), 1)) {
            v10 = 0;
        } else {
            v10 = v8->f0x10_32;
        }
    }
    return v10;
}

void sub_143b90610(struct s_143b90610_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v6, v11, v12, v15, v16, v17, v18, v23, v24;
    void *v2, *v8, *v9, *v13;
    uint64_t v7, v14, v19, v20, v21, v25;
    uint128_t v10, v22;

    v1 = a1->f0x0_32;
    v2 = ((char *)((void *)a1)) + 16;
    v3 = a2 >> 4;
    v4 = v1 - 1;
    v5 = v3;
    v6 = a2 & 0xf;
    for (;;) {
        v7 = v3;
        v8 = ((char *)(v2)) + v7 * 272;
        v9 = ((char *)(v8)) + 16;
        v10 = *(uint128_t *)v8;
        v11 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
        v12 = v11 == 0 ? 16 : ctz32(v11);
        if (v3 != v5) {
            if (v12 == 0) break;
            v13 = v9;
            v14 = 0;
            while ((v15 = *(uint32_u *)v13, v16 = ((v15 >> 16) ^ v15) * 0x85ebca6b, v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35, v18 = ((v17 >> 7) ^ (v17 >> 23)) & v4, (v5 < v18 ? v1 : 0) + (v5 - v18) > (v3 < v18 ? v1 : 0) + (v3 - v18))) {
                v14 = v14 + 1;
                if (__builtin_expect(!!(v12 == v14), 0)) {
                    v19 = v12;
                    goto L_b12;
                }
                v13 = ((char *)(v13)) + 16;
            }
            v20 = v6;
            v21 = (uint64_t)v5 * 272 + (uint64_t)v2;
            *(uint8_t *)(v20 + v21) = *(uint8_t *)(((char *)(v8)) + v14);
            *(uint128_t *)((v20 << 4) + v21 + 16) = *(uint128_t *)v13;
            v22 = *(uint128_t *)v8;
            v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
            v19 = v23 == 0 ? 16 : ctz32(v23);
        } else {
            v19 = v12;
            v14 = v6;
        }
        v24 = v19 - 1;
        if (v24 != (uint32_t)v14) {
            v25 = (uint32_t)v14;
            *(uint8_t *)(((char *)(v8)) + v25) = *(uint8_t *)(((char *)(v8)) + v24);
            *(uint128_t *)(((char *)(v9)) + (v25 << 4)) = *(uint128_t *)(((char *)(v9)) + ((uint64_t)v24 << 4));
            v5 = v7;
            v6 = v24;
        } else {
            v5 = v7;
            v6 = v14;
        }
    L_b12:
        if ((uint32_t)v19 != 16) break;
        v3 = (v3 + 1) & v4;
    }
    *(uint8_t *)(((char *)(v2)) + (uint64_t)v5 * 272 + v6) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

uint64_t sub_143b907a0(struct s_143b907d0_0 *a1, void *a2)
{
    return sub_143b907b0(a1, a2);
}

uint64_t sub_143b907b0(struct s_143b907d0_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = sub_143b907d0(a1, ((uint64_t)(a2)));
    return ((uint64_t)(sub_143b8abe0(a1, (uint32_t)v1)));
}

int32_t sub_143b907d0(struct s_143b907d0_0 *a1, uint64_t a2)
{
    uint32_t v1, v6, v9, v10;
    void *v2, *v3;
    uint64_t v4, v7;
    struct s_143b907d0_32 *v5;
    struct s_143b907d0_33 *v8;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149298b38)));
    v1 = a1->f0x133c_32;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b38)));
        return 0xffffffff;
    }
    v2 = ((char *)((void *)a1)) + 4928;
    v3 = v2;
    v4 = (uint64_t)v1 << 2;
    do {
        v5 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)*(uint32_u *)v3 << 3) + 4408)));
        if (v5 == NULL) goto continue_143b90880;
        v6 = v5->f0x10_32;
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 == 0x1ffff) goto continue_143b90880;
        v8 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v8 == NULL) goto continue_143b90880;
        v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
        if (((v9 >> 17) & 0x3ff) == v6 >> 22 && (v10 = v8->f0x30_32, (v9 & v10) == v10) && (uint32_t)v7 * v8->f0x8_32 + v8->f0x0_64 == a2) {
            ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_149298b38, 17, 192, 17);
            return ((uint64_t)v3 - (uint64_t)v2) >> 2;
        }
    continue_143b90880:
        v3 = ((char *)(v3)) + 4;
        v4 = v4 - 4;
    } while (v4 != 0);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b38)));
    return 0xffffffff;
}

void sub_143b908d0(struct s_143b8aeb0_0 *a1, void *a2)
{
    uint64_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149298b38)));
    v1 = sub_143b907d0(a1, ((uint64_t)(a2)));
    if ((uint32_t)v1 != -1) {
        sub_143b8aeb0(a1, (uint32_t)v1);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b38))); return;
}

void sub_143b90920(struct class_14652dd80 *a1, uint32_t a2)
{
    struct s_143b90920_32 *v1;

    v1 = (struct s_143b90920_32 *)sub_14117b7b0(a1->f0x10_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_14116e0b0(v1->f0x30_32, v1->f0x34_8) == 0) {
            if (a1->f0x1640_32 != a2) {
                a1->f0x1640_32 = a2;
                sub_145a8eff0(a1->f0x10_32);
                sub_143b90980(a1); return;
            }
        }
    }
    return;
}

void sub_143b90980(struct class_14652dd80 *a1)
{
    struct s_143b90980_32 *v1;
    uint32_t v2, v6, v10, v12, v13, v14, v21;
    uint64_t v3, v16, v17, v18, v19;
    struct s_143b90980_33 *v4;
    uint16_t v5;
    bool v7, v22;
    uint8_t v8;
    void *v9, *v11, *v15, *v20;
    uint8_t local_70[40];

    v1 = (struct s_143b90980_32 *)sub_14117b7b0(a1->f0x10_32);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14116e0b0(v1->f0x30_32, v1->f0x34_8) != 0) {
        return;
    }
    if ((uint8_t)sub_14116e0d0(v1->f0x30_32, v1->f0x34_8) != 0) {
        return;
    }
    if (a1->f0x1640_16 == 0xffff) {
        return;
    }
    VCALL(v1, 1)(v1);
    v1->f0x2a0_32 = 0x437a0000;
    v2 = a1->f0x1640_32;
    v3 = (uint64_t)v2 & 0xffff;
    if (v3 != 0xffff && (uint32_t)v3 <= 4799) {
        v4 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v3 << 3) + 3120)));
        if (v4 != NULL) {
            v5 = v4->f0x8_16;
            v6 = v2 >> 16;
            v7 = v5 != 0;
            v8 = v4->f0x48_16 != 0;
            if (v6 < v5 && (v7 | v8) != 0) {
                v9 = (void *)v4->f0x0_64;
                if (v9 != NULL) {
                    *(uint128_t *)(((char *)((void *)v1)) + 656) = *(uint128_u *)(((char *)(v9)) + (uint64_t)v6 * 52);
                }
            }
        }
    }
    v10 = a1->f0x20_32;
    v11 = ((char *)((void *)a1)) + 48;
    v12 = v10 << 4;
    if (v12 == 0) {
        v13 = 0;
    } else {
        v13 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v11)) + (uint64_t)(v13 >> 4) * 272 + (v13 & 0xf)))) break;
            v14 = v13 + 1;
            if (v12 == v14) {
                v13 = v12;
                break;
            }
            v13 = v14;
        }
    }
    v15 = ((char *)((void *)v1)) + 40;
    v16 = (uint64_t)(v10 & 0xfffffff) * 272;
    v17 = (uint64_t)(v13 >> 4) * 272 + (uint8_t)(v13 << 4);
    if (v17 != v16) {
        v18 = v16 + 16;
        v19 = v17 + 16;
        do {
            v20 = *(ptr_u *)(((char *)((void *)a1)) + v19 + 56);
            if (v20 != NULL) {
                sub_143b8abb0(v20);
            }
            if (v13 == v12) {
                v21 = v12;
                goto continue_b29;
            }
            v21 = v13 + 1;
            for (;;) {
                v22 = v21 == v12;
                if (v21 >= v12) {
                    if (v22) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v11)) + (uint64_t)(v21 >> 4) * 272 + (v21 & 0xf)))) goto continue_b29;
                v21 = v21 + 1;
            }
            v21 = v12;
        continue_b29:
            v19 = (uint64_t)(v21 >> 4) * 272 + (uint8_t)(v21 << 4) + 16;
            v13 = v21;
        } while (v19 != v18);
    }
    sub_140cf2300(((struct s_140cf2300_0 *)(local_70)));
    *(ptr_u *)&local_70[8] = (void *)sub_143b90ba0;
    *(ptr_u *)&local_70[16] = (void *)sub_143b90bb0;
    *(ptr_u *)&local_70[32] = v1;
    *(uint32_u *)local_70 = a1->f0x1640_32;
    sub_14116e280(((struct s_140cf2580_0 *)(v15)), local_70, 2);
    return;
}
