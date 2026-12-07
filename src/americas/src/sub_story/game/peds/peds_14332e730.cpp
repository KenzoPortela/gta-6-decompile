#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14332e730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/script/script_1400c69e0.h"
#include "americas/src/sub_story/game/script/script_1400c70c0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/streaming/streaming_140312600.h"
#include "americas/src/sub_story/game/physics/physics_14033e6a0.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/network/network_1406fe490.h"
#include "americas/src/sub_story/game/audio/audio_1407cb700.h"
#include "americas/src/sub_story/game/peds/peds_1409b15d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/physics/physics_140c00e20.h"
#include "americas/src/sub_story/game/system/system_140ca3670.h"
#include "americas/src/sub_story/game/frontend/frontend_140daac10.h"
#include "americas/src/sub_story/game/camera/camera_140f0c770.h"
#include "americas/src/sub_story/game/audio/audio_141158ad0.h"
#include "americas/src/sub_story/game/audio/audio_1412cbbf0.h"
#include "americas/src/sub_story/game/script/script_14154ba50.h"
#include "americas/src/sub_story/game/scene/scene_141580e80.h"
#include "americas/src/sub_story/game/task/ai_1416265c0.h"
#include "americas/src/sub_story/game/script/script_1418abc50.h"
#include "americas/src/sub_story/game/vfx/vfx_141985710.h"
#include "americas/src/sub_story/game/frontend/frontend_141b249c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdf940.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdfa40.h"
#include "americas/src/sub_story/game/peds/peds_141c955b0.h"
#include "americas/src/sub_story/game/network/network_141d269b0.h"
#include "americas/src/sub_story/game/renderer/renderer_142057f10.h"
#include "americas/src/sub_story/game/peds/peds_1428412b0.h"
#include "americas/src/sub_story/game/stats/stats_142950c50.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee3190.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee3690.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee38f0.h"
#include "americas/src/sub_story/game/frontend/DisplaySetting.h"
#include "americas/src/sub_story/game/streaming/streaming_1432f00f0.h"
#include "americas/src/sub_story/game/streaming/streaming_143305cb0.h"
#include "americas/src/sub_story/game/peds/peds_143306930.h"
#include "americas/src/sub_story/game/system/system_143314e90.h"
#include "americas/src/sub_story/game/streaming/streaming_1433253f0.h"
#include "americas/src/sub_story/game/peds/peds_143328e70.h"
#include "americas/src/sub_story/game/streaming/streaming_14332c2d0.h"
#include "americas/src/sub_story/game/peds/peds_14332c6a0.h"
#include "americas/src/sub_story/game/peds/peds_14332c7b0.h"
#include "americas/src/sub_story/game/peds/peds_14332c7f0.h"
#include "americas/src/sub_story/game/peds/peds_14332c810.h"
#include "americas/src/sub_story/game/peds/peds_14332c920.h"
#include "americas/src/sub_story/game/peds/peds_14332c950.h"
#include "americas/src/sub_story/game/peds/peds_14332cad0.h"
#include "americas/src/sub_story/game/peds/peds_14332cb00.h"
#include "americas/src/sub_story/game/peds/peds_14332d080.h"
#include "americas/src/sub_story/game/peds/peds_14332d0a0.h"
#include "americas/src/sub_story/game/peds/peds_14332d110.h"
#include "americas/src/sub_story/game/peds/peds_14332d350.h"
#include "americas/src/sub_story/game/peds/peds_14332d370.h"
#include "americas/src/sub_story/game/peds/peds_14332d3f0.h"
#include "americas/src/sub_story/game/peds/peds_14332d410.h"
#include "americas/src/sub_story/game/peds/peds_14332d450.h"
#include "americas/src/sub_story/game/peds/peds_14332d470.h"
#include "americas/src/sub_story/game/peds/peds_14332db50.h"
#include "americas/src/sub_story/game/renderer/renderer_1436004d0.h"
#include "americas/src/sub_story/game/renderer/renderer_143d74b70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/network/network_1452c9660.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/physics/physics_1455bdf60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_1458bb4d0.h"
#include "americas/src/sub_story/game/network/network_145d41640.h"
#include "americas/src/sub_story/game/streaming/streaming_145ed9c70.h"
#include "americas/src/sub_story/game/streaming/streaming_145eda630.h"
#include "americas/src/sub_story/game/peds/peds_140486050.h"

struct class_1463ef8c0 *class_1463ef8c0::ctor(float a2)
{
    this->vt = ((struct class_1463ef8c0_vtbl *)((void *)&g_1463ef8c0));
    this->f0x10_32 = as_u32(a2);
    this->f0x8_8 = 1;
    return this;
}

int32_t class_1463ef8c0__vf0(void)
{
    return *(uint32_u *)&g_14856b764;
}

struct class_1463ef920 *class_1463ef920::ctor(uint32_t a2)
{
    this->vt = ((struct class_1463ef920_vtbl *)((void *)&g_1463ef920));
    this->f0x10_32 = a2;
    this->f0x8_8 = 1;
    return this;
}

int32_t class_1463ef920__vf0(void)
{
    return *(uint32_u *)&g_14856b79c;
}

struct class_1463ef980 *class_1463ef980::ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;

    v1 = a5;
    this->vt = ((struct class_1463ef980_vtbl *)((void *)&g_1463ef980));
    this->f0x10_32 = a2;
    this->f0x14_32 = a3;
    this->f0x18_32 = a4;
    this->f0x1c_8 = v1;
    this->f0x8_8 = 1;
    return this;
}

int32_t class_1463ef980__vf0(void)
{
    return *(uint32_u *)&g_14856b7d4;
}

struct class_1463ef9e0 *class_1463ef9e0::ctor(uint32_t a2, float a3)
{
    this->vt = ((struct class_1463ef9e0_vtbl *)((void *)&g_1463ef9e0));
    this->f0x10_32 = a2;
    this->f0x14_32 = as_u32(a3);
    this->f0x8_8 = 1;
    return this;
}

struct class_1463efaa0 *class_1463efaa0::ctor(uint32_t a2, uint32_t a3)
{
    this->vt = ((struct class_1463efaa0_vtbl *)((void *)&g_1463efaa0));
    this->f0x10_32 = a2;
    this->f0x8_8 = (a3 != 0) & (a2 != 0);
    this->f0x14_32 = a3;
    return this;
}

struct class_1463efb00 *class_1463efb00::ctor(uint32_t a2, uint32_t a3)
{
    ((struct class_1463efaa0 *)((struct class_1463efaa0 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1463efb00_vtbl *)((void *)&g_1463efb00));
    return this;
}

int32_t class_1463efb00__vf0(void)
{
    return *(uint32_u *)&g_14856b95c;
}

struct class_1463efb60 *class_1463efb60::ctor(uint32_t a2, uint32_t a3)
{
    ((struct class_1463efaa0 *)((struct class_1463efaa0 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1463efb60_vtbl *)((void *)&g_1463efb60));
    return this;
}

int32_t class_1463efb60__vf0(void)
{
    return *(uint32_u *)&g_14856b994;
}

struct class_1463efbc0 *class_1463efbc0::ctor(uint32_t a2, uint32_t a3, uint32_t a4)
{
    ((struct class_1463efaa0 *)((struct class_1463efaa0 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1463efbc0_vtbl *)((void *)&g_1463efbc0));
    this->f0x20_32 = a4;
    return this;
}

int32_t class_1463efbc0__vf0(void)
{
    return *(uint32_u *)&g_14856b9cc;
}

struct class_1463efc20 *class_1463efc20::ctor(uint32_t a2, uint32_t a3)
{
    ((struct class_1463efaa0 *)((struct class_1463efaa0 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1463efc20_vtbl *)((void *)&g_1463efc20));
    return this;
}

int32_t class_1463efc20__vf0(void)
{
    return *(uint32_u *)&g_14856ba04;
}

struct class_1463efc80 *class_1463efc80::ctor()
{
    this->vt = ((struct class_1463efc80_vtbl *)((void *)&g_1463efc80));
    this->f0x8_8 = 1;
    return this;
}

int32_t class_1463efc80__vf0(void)
{
    return *(uint32_u *)&g_14856bb8c;
}

struct class_1463efce0 *class_1463efce0::ctor(uint32_t a2, uint32_t a3)
{
    this->vt = ((struct class_1463efce0_vtbl *)((void *)&g_1463efce0));
    this->f0x10_32 = a2;
    this->f0x8_8 = (a3 != 0) & (a2 != 0);
    this->f0x14_32 = a3;
    return this;
}

int32_t class_1463efce0__vf0(void)
{
    return *(uint32_u *)&g_14856bbfc;
}

struct class_1463efd40 *class_1463efd40::ctor(uint32_t a2)
{
    this->vt = ((struct class_1463efd40_vtbl *)((void *)&g_1463efd40));
    this->f0x10_32 = a2;
    this->f0x8_8 = a2 != 0;
    return this;
}

int32_t class_1463efd40__vf0(void)
{
    return *(uint32_u *)&g_14856bc34;
}

void sub_14332e990(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    struct s_14332e990_32 *v3;

    if (a1 == 0) {
        return;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    do {
        v3 = ((struct s_143306cb0_32 *)(*(ptr_u *)(((char *)(a2)) + v2)));
        if ((v3->f0x17_8 & 4) == 0) goto continue_b5;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 31))(v3)   != 0) {
            VCALL(v3, 32)(v3, 1);
        }
    continue_b5:
        v2 = v2 + 8;
    } while (v1 != v2);
    return;
}

void sub_14332e9f0(struct class_1463f1b30 *a1, struct s_14332e9f0_1 *a2)
{
    uint32_t v1, v3;
    void *v2;
    uint64_t v4, v6;
    struct s_14332e9f0_32 *v5;
    uint8_t local_39[1];
    uint32_t local_38;
    uint8_t local_34[8];

    v1 = a2->f0xc_32;
    v2 = (void *)a2->f0x0_64;
    sub_1455bdf60(((struct s_14001b020_1 *)(local_34)), v2, v1);
    v3 = *(uint32_u *)local_34;
    if ((*(uint32_u *)&local_34[4] | v3) == 0) {
        return;
    }
    v4 = (uint64_t)v2 + (uint64_t)(v1 >> 4) * 400 + (uint64_t)(v1 & 0xf) * 24;
    if ((*(uint32_u *)(v4 + 20) | *(uint32_u *)(v4 + 16)) == 0) {
        return;
    }
    v5 = ((struct s_1406fe490_32 *)(*(ptr_u *)(v4 + 32)));
    if (v5 == NULL) {
        return;
    }
    v6 = VCALL(v5, 35)(v5);
    VCALL(v5, 1)(v5);
    if ((uint8_t)v6 == 0) {
        if ((v5->f0x14_32 & 0x4000000) != 0) {
            sub_14154ba50(((struct s_14019bbb0_0 *)(((char *)((void *)a1)) + 8)), ((struct s_1401807d0_0 *)(local_34)), 1);
        }
    }
    if (v3 == 0x4b9ab36e) {
        local_38 = 0xffffffff;
        sub_1452c9660(v5, &local_38, 4, local_39);
    }
    return;
}

void sub_14332eac0(struct class_1463f1b30 *a1)
{
    uint32_t v1, v3, v4, v5, v9, v10;
    void *v2, *v14, *v17;
    uint64_t v6, v12, v15, v16;
    struct s_14332eac0_32 *v7;
    struct s_14332eac0_33 *v8;
    bool v11;
    uint16_t v13;
    uint8_t local_60[16];
    uint8_t local_4c[8];

    v1 = a1->f0x18_32;
    v2 = (void *)a1->f0x20_64;
    *(ptr_u *)local_60 = v2;
    v3 = v1 << 4;
    *(uint32_u *)&local_60[8] = v3;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    *(uint32_u *)&local_60[12] = v4;
    v6 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v6 != (uint64_t)(v1 & 0xfffffff) * 400) {
        v7 = ((struct s_14332eac0_32 *)(((char *)(v2)) + (v6 + 16)));
        do {
            sub_1455bdf60(((struct s_14001b020_1 *)(local_4c)), v2, v4);
            if ((*(uint32_u *)&local_4c[4] | *(uint32_u *)local_4c) != 0 && (v7->f0x4_32 | v7->f0x0_32) != 0) {
                v8 = (struct s_14332eac0_33 *)v7->f0x10_64;
                if (v8 != NULL) {
                    v9 = v8->f0x14_32;
                    if (!((v9 >> 25) & 1)) {
                        if (((uint8_t)v9 & 0x10) != 0) {
                            if ((v9 >> 29) & 1) {
                                VCALL(v8, 32)(v8, 0);
                            }
                        } else {
                            sub_14332e9f0(a1, ((struct s_140057810_32 *)(local_60)));
                        }
                    }
                }
            }
            if (v4 == v3) {
                v10 = v3;
                goto continue_b24;
            }
            v10 = v4 + 1;
            for (;;) {
                v11 = v10 == v3;
                if (v10 >= v3) {
                    if (v11) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v10 >> 4) * 400 + (v10 & 0xf)))) goto continue_b24;
                v10 = v10 + 1;
            }
            v10 = v3;
        continue_b24:
            *(uint32_u *)&local_60[12] = v10;
            v12 = (uint64_t)(v10 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v10 & 0xf) * 24;
            v4 = v10;
            v7 = (struct s_14332eac0_32 *)(v12 + 16);
        } while (v12 != (uint64_t)(a1->f0x18_32 & 0xfffffff) * 400 + a1->f0x20_64);
    }
    v13 = a1->f0x4e8_16;
    if (v13 != 0) {
        v14 = (void *)a1->f0x4e0_64;
        v15 = (uint32_t)v13 << 3;
        v16 = 0;
        do {
            v17 = *(ptr_u *)(((char *)(v14)) + v16);
            VCALL(v17, 1)(v17);
            v16 = v16 + 8;
        } while (v15 != v16);
    }
    return;
}

void sub_14332ec80(struct class_1463f1b30 *a1, uint8_t a2)
{
    uint32_t v1, v3, v4, v5, v10;
    void *v2;
    uint64_t v6, v12;
    struct s_14332ec80_32 *v7;
    struct s_14332ec80_33 *v8;
    int8_t v9;
    bool v11;
    uint8_t local_60[16];
    uint8_t local_4c[8];

    v1 = a1->f0x18_32;
    v2 = (void *)a1->f0x20_64;
    *(ptr_u *)local_60 = v2;
    v3 = v1 << 4;
    *(uint32_u *)&local_60[8] = v3;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    *(uint32_u *)&local_60[12] = v4;
    v6 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 400) {
        return;
    }
    v7 = ((struct s_14332ec80_32 *)(((char *)(v2)) + (v6 + 16)));
    do {
        sub_1455bdf60(((struct s_14001b020_1 *)(local_4c)), v2, v4);
        if ((*(uint32_u *)&local_4c[4] | *(uint32_u *)local_4c) != 0 && (v7->f0x4_32 | v7->f0x0_32) != 0) {
            v8 = (struct s_14332ec80_33 *)v7->f0x10_64;
            if (v8 != NULL) {
                v9 = v8->f0x14_32;
                if ((v9 & 0x10) == 0 && ((v9 < 0) & a2) == 0) {
                    sub_14332e9f0(a1, ((struct s_140057810_32 *)(local_60)));
                }
            }
        }
        if (v4 == v3) {
            v10 = v3;
            goto continue_b22;
        }
        v10 = v4 + 1;
        for (;;) {
            v11 = v10 == v3;
            if (v10 >= v3) {
                if (v11) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v10 >> 4) * 400 + (v10 & 0xf)))) goto continue_b22;
            v10 = v10 + 1;
        }
        v10 = v3;
    continue_b22:
        *(uint32_u *)&local_60[12] = v10;
        v12 = (uint64_t)(v10 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v10 & 0xf) * 24;
        v4 = v10;
        v7 = (struct s_14332ec80_32 *)(v12 + 16);
    } while (v12 != (uint64_t)(a1->f0x18_32 & 0xfffffff) * 400 + a1->f0x20_64);
    return;
}

void sub_14332ee00(struct class_1463f1b30 *a1, uint8_t a2)
{
    uint32_t v1, v2, v4, v5, v6, v11, v12;
    void *v3, *v9;
    uint64_t v7, v8, v14;
    struct s_14332ee00_32 *v10;
    bool v13;
    uint32_t local_54;
    uint8_t local_4e;
    uint8_t local_4d;
    uint8_t local_4c[8];

    local_4d = a2;
    v1 = *(uint32_u *)&g_149df77c4;
    local_4e = v1 == 6;
    sub_14332efd0(&local_4d, &local_4e);
    sub_14332f0a0();
    if (*(uint32_u *)(a2 != 0 ? (uint64_t)&g_148568484 : (uint64_t)&g_148568488) == 0) {
        return;
    }
    v2 = a1->f0x18_32;
    v3 = (void *)a1->f0x20_64;
    local_54 = 0;
    v4 = v2 << 4;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf) * 24;
    if (v7 == (uint64_t)(v2 & 0xfffffff) * 400) {
        sub_143306970(a2, local_54); return;
    }
    local_54 = 0;
    v8 = v7 + 16;
    do {
        sub_1455bdf60(((struct s_14001b020_1 *)(local_4c)), v3, v5);
        if ((*(uint32_u *)&local_4c[4] | *(uint32_u *)local_4c) != 0) {
            v9 = ((char *)(v3)) + v8;
            if ((*(uint32_u *)(((char *)(v9)) + 4) | *(uint32_u *)v9) != 0) {
                v10 = ((struct s_140050480_35 *)(*(ptr_u *)(((char *)(v9)) + 16)));
                if (v10 != NULL) {
                    v11 = v10->f0x14_32;
                    if ((v11 >> 30) & 1 && ((uint8_t)(v11 >> 9) & a2) == 0) {
                        local_54 = local_54 + 1;
                        v10->f0x14_32 = v11 & 0xbfffffff;
                    }
                }
            }
        }
        if (v5 == v4) {
            v12 = v4;
            goto continue_b22;
        }
        v12 = v5 + 1;
        for (;;) {
            v13 = v12 == v4;
            if (v12 >= v4) {
                if (v13) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v12 >> 4) * 400 + (v12 & 0xf)))) goto continue_b22;
            v12 = v12 + 1;
        }
        v12 = v4;
    continue_b22:
        v14 = (uint64_t)(v12 >> 4) * 400 + (v12 & 0xf) * 24;
        v5 = v12;
        v8 = v14 + 16;
    } while (v14 != (uint64_t)(a1->f0x18_32 & 0xfffffff) * 400);
    sub_143306970(a2, local_54); return;
}

void sub_14332efd0(void *a1, void *a2)
{
    struct s_14332efd0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463ec0e0 *)((struct class_1463ec0e0 *)v10))->ctor(*(uint8_t *)a1, *(uint8_t *)a2);
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_14332f0a0(void)
{
    uint128_t xmm6;
    struct s_14332f0a0_33 *v1;
    uint64_t v2, v4, v5, v12, v33, v34, v35, v36;
    struct s_14332f0a0_35 *v3;
    uint16_t v6;
    void *v7, *v8, *v10, *v13, *v14, *v18, *v19;
    struct s_14332f0a0_37 *v9;
    uint32_t v11, v31, v32;
    v256_t v15, v16, v20, v21, v26, v27, v28, v30;
    uint128_t v17, v22, v23, v24, v25, v29;
    uint8_t local_218[12];
    uint32_t local_204;
    uint32_t local_200;
    uint8_t local_1fc[12];
    uint8_t local_1f0[16];
    uint8_t local_1d1[89];
    uint8_t local_168[31];
    uint8_t local_149[89];
    uint8_t local_e0[31];
    uint8_t local_c1[89];

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return;
    }
    v2 = ((uint64_t)(sub_1450ab0d0(v1->f0x9c_32)));
    if (v2 == 0) {
        return;
    }
    *(uint64_u *)local_218 = 0;
    *(uint32_u *)&local_218[8] = 0;
    *(uint32_u *)local_1fc = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint32_u *)&local_1fc[4] = 0xffffffff;
        if (v3->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint32_u *)&local_1fc[4] = 0xffffffff;
    }
    *(uint32_u *)&local_1fc[8] = 0xffffffff;
    sub_142ee3560(((struct s_142ee3560_0 *)(local_1f0)), v2, ((struct s_140005a50_0 *)(local_1fc)));
    sub_142ee38f0(((struct s_142ee38f0_0 *)(local_1f0)), ((struct s_142ee38f0_0 *)(local_168)));
    v4 = *(uint64_u *)&local_1d1[81];
    if (v4 != 0) {
        ((fn_t)v4)((uint64_t)local_1d1 & 0xfffffffffffffff0);
    }
    sub_142ee3690(((struct s_142ee3690_0 *)(local_168)), ((struct s_142ee3560_0 *)(local_1f0)));
    sub_142ee37d0(((struct s_142ee37d0_0 *)(local_168)), ((struct s_142ee3560_0 *)(local_e0)));
    v5 = 0;
    v6 = 0;
    v7 = NULL;
    v8 = NULL;
    for (;;) {
        if ((uint8_t)sub_142ee38c0(*(uint32_u *)local_1f0, ((void *)(*(uint64_u *)&local_1f0[8])), ((struct s_1400262f0_0 *)(local_e0))) == 0) break;
        v9 = (struct s_14332f0a0_37 *)sub_142ee3870(*(uint32_u *)local_1f0, ((struct s_14003eee0_32 *)(*(uint64_u *)(*(uint64_u *)&local_1f0[8] + 1296))));
        if (v9 == NULL) goto continue_b18;
        if ((uint8_t)sub_142ee3530(((struct s_14001a900_33 *)(v9))) != 0) goto continue_b18;
        v10 = (void *)v9->f0x38_64;
        local_204 = *(uint32_u *)(v10 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v10 + 8);
        sub_143328150(&local_200, &local_204);
        v11 = local_200;
        if (v11 == 0) goto continue_b18;
        if ((uint16_t)v5 == v6) {
            v12 = (uint64_t)v6 << 2;
            v8 = (void *)sub_144d9c140(4, v12 + 64);
            memcpy(v8, v7, v12);
            v13 = ((char *)(v8)) + v12;
            v14 = ((char *)(v13)) + 28;
            v15 = concat256_128(__clobbered_ymm6h, xmm6);
            v16 = v_eq32x8(v15, v15);
            v17 = (uint64_t)v13 + 48;
            v18 = ((char *)(v13)) + 52;
            v19 = ((char *)(v13)) + 60;
            v20 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v13 + 24), (uint128_t)(uint64_t)v14, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v13 + 16), (uint128_t)((uint64_t)v13 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v13 + 8), (uint128_t)((uint64_t)v13 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v13, (uint128_t)((uint64_t)v13 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v21 = xor256(v_shuffle64x4(v20, v20, 0, 2, 1, 3), v16);
            v22 = ((uint128_t)v_truncsats32to16x4(extract128_256(v21, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v21));
            v23 = v_shuffle64x2((uint128_t)((uint64_t)v13 + 40), (uint128_t)((uint64_t)v13 + 44), 0, 2);
            v24 = v_shuffle64x2((uint128_t)((uint64_t)v13 + 32), (uint128_t)((uint64_t)v13 + 36), 0, 2);
            v25 = (uint64_t)v13 + 56;
            v26 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v22, v22, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v14,   trunc128_256(v26),   0,   extract128_256(v26, 128),   0);
            v27 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2(v25, (uint128_t)(uint64_t)v19, 0, 2), v_shuffle64x2(v17, (uint128_t)(uint64_t)v18, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v23, v24), v256(0, 0, 0, 0))));
            v28 = xor256(v_shuffle64x4(v27, v27, 0, 2, 1, 3), v16);
            v29 = ((uint128_t)v_truncsats32to16x4(extract128_256(v28, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v28));
            v30 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v29, v29, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v19,   trunc128_256(v30),   0,   extract128_256(v30, 128),   0);
            if (v7 != NULL) {
                sub_144d9c130(((uint64_t)(v7)));
            }
            v31 = (uint32_t)v6 + 16;
            *(uint16_u *)&local_218[10] = v31;
            *(ptr_u *)local_218 = v8;
            v5 = *(uint16_u *)&local_218[8];
            v6 = v31;
            xmm6 = trunc128_256(v16);
        }
        v32 = v5 + 1;
        *(uint16_u *)&local_218[8] = v32;
        *(uint32_u *)(((char *)(v8)) + ((uint64_t)(uint16_t)v5 << 2)) = v11;
        v5 = v32;
        v7 = v8;
    continue_b18:
        sub_142ee38d0(((struct s_142ee3560_0 *)(local_1f0)));
    }
    v33 = *(uint64_u *)&local_c1[81];
    if (v33 != 0) {
        ((fn_t)v33)((uint64_t)local_c1 & 0xfffffffffffffff0);
    }
    v34 = *(uint64_u *)&local_1d1[81];
    if (v34 != 0) {
        ((fn_t)v34)((uint64_t)local_1d1 & 0xfffffffffffffff0);
    }
    v35 = *(uint64_u *)&local_149[81];
    if (v35 != 0) {
        ((fn_t)v35)((uint64_t)local_149 & 0xfffffffffffffff0);
    }
    sub_14332f4a0(((struct s_140040120_33 *)(local_218)));
    if (*(uint16_u *)&local_218[10] != 0) {
        v36 = *(uint64_u *)local_218;
        if (v36 != 0) {
            sub_144d9c130(v36);
        }
    }
    return;
}

void sub_14332f4a0(struct s_14332db50_1 *a1)
{
    struct s_14332f4a0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463ee2a0 *)((struct class_1463ee2a0 *)v10))->ctor(a1);
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_14332f550(uint32_t a1, uint32_t a2, uint32_t a3)
{
    *(uint32_u *)&g_14856bd98 = a1;
    *(uint32_u *)&g_14856bd9c = a2;
    *(uint32_u *)&g_14856bda0 = a3;
    return;
}

void *sub_14332f570(void *a1, int32_t a2, uint32_t a3)
{
    int64_t v1, v2, v5, v6, v8;
    struct s_14332f570_32 *v3;
    struct s_14332f570_34 *v4;
    struct s_14332f570_33 *v7;

    if (a2 < 1) {
        return NULL;
    }
    v1 = (uint32_t)a2;
    v2 = 0;
    for (;;) {
        v3 = ((struct s_14332f570_32 *)(*(ptr_u *)(((char *)(a1)) + (v2 << 3))));
        if (v3 == NULL) goto continue_14332f586;
        for (;;) {
            v4 = (struct s_14332f570_34 *)v3->f0x8_64;
            if (v4 != NULL && v4->f0xc_32 == a3 && v4->f0x15_8 != 1) break;
            v3 = (struct s_14332f570_32 *)v3->f0x10_64;
            if (v3 != NULL) continue;
            v5 = (int32_t)v2;
            do {
                v2 = v5 + 1;
                if (v2 >= v1) {
                    v6 = 0;
                    goto break_b5;
                }
                v3 = ((struct s_14332f570_32 *)(*(ptr_u *)(((char *)(a1)) + (v5 << 3) + 8)));
                v5 = v2;
            } while (v3 == NULL);
        }
        return (void *)v4;
    continue_14332f586:
        v2 = v2 + 1;
        if (v1 == v2) {
            v6 = 0;
            break;
        }
    }
    for (;;) {
    break_b5:
        v7 = ((struct s_14332f570_33 *)(*(ptr_u *)(((char *)(a1)) + (v6 << 3))));
        if (v7 != NULL) break;
        v6 = v6 + 1;
        if (v1 == v6) {
            return NULL;
        }
    }
    for (;;) {
        v4 = (struct s_14332f570_34 *)v7->f0x8_64;
        if (v4 != NULL && v4->f0xc_32 == a3) break;
        v7 = (struct s_14332f570_33 *)v7->f0x10_64;
        if (v7 != NULL) continue;
        v8 = (int32_t)v6;
        do {
            v6 = v8 + 1;
            if (v6 >= v1) {
                return NULL;
            }
            v7 = ((struct s_14332f570_33 *)(*(ptr_u *)(((char *)(a1)) + (v8 << 3) + 8)));
            v8 = v6;
        } while (v7 == NULL);
    }
    return (void *)v4;
}

int32_t sub_14332f620(struct s_14332f620_0 *a1, struct s_143600590_0 *a2, uint32_t a3)
{
    struct s_14332f620_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    int32_t v5, v7;
    bool v6;

    if (a1->f0x28_16 == 0) {
        return 0;
    }
    v1 = ((struct s_1400682f0_33 *)(((char *)((void *)a1)) + 24));
    v2 = 0;
    do {
        v3 = v2;
        v4 = v1->f0x8_64 + (v3 << 3);
        if (*(uint32_u *)(v4 + 4) != a3) goto continue_b4;
        if (__builtin_expect(!!((uint8_t)sub_142846f70(a2, *(uint32_u *)v4) != 0), 0)) {
            return (v3 & 0xffffffffffffff00) | 1;
        }
    continue_b4:
        v5 = v2 + 1;
        v6 = v5 >= v1->f0x10_16;
        v7 = v6 ? 0 : v5;
        v1 = v6 ? NULL : v1;
        v2 = v7;
    } while (((v1 != NULL) | (v2 != 0)) != 0);
    return 0;
}

void sub_14332f690(struct s_14332f690_0 *a1, uint16_t a2, void *a3, uint64_t a4)
{
    uint64_t v1, v2, v4;
    struct s_14332f690_0 *v3;
    void *v5;
    uint32_t v6, v7;

    if (a2 == 0) {
        *(uint32_u *)a3 = a4;
        return;
    }
    v1 = a2;
    v2 = v1;
    v3 = a1;
    do {
        v4 = v2 >> 1;
        v5 = ((char *)((void *)v3)) + (v4 << 3);
        v6 = *(uint32_u *)v5;
        v2 = v6 >= (uint32_t)a4 ? v4 : ~v4 + v2;
        v3 = (struct s_14332f690_0 *)(v6 < (uint32_t)a4 ? (uint64_t)v5 + 8 : (uint64_t)v3);
    } while ((int64_t)v2 > 0);
    if ((uint64_t)v3 != (uint64_t)a1 + (v1 << 3) && v3->f0x0_32 == (uint32_t)a4) {
        v7 = v3->f0x4_32;
        a4 = v7 != 0 ? v7 : (uint32_t)a4;
    }
    *(uint32_u *)a3 = a4;
    return;
}

uint64_t sub_14332f6f0(uint64_t a1, uint16_t a2)
{
    uint64_t v1, v2;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = (uint64_t)a2 * 12 - 12;
        do {
            v1 = sub_14332f740(a1);
            if ((uint8_t)v1 != 0) {
                return v1;
            }
            a1 = a1 + 12;
            v2 = v2 - 12;
        } while (v2 != -12);
    }
    return v1;
}

uint64_t sub_14332f740(uint64_t a1)
{
    struct class_1463f1b30 *v1;
    void *v2;

    v1 = ((struct class_1463f1b30 *)(*(ptr_u *)&g_14a922f98));
    v2 = (void *)v1->vt->vf8(v1);
    return VCALL(v2, 5)(v2, a1);
}

uint64_t sub_14332f770(struct s_14332f770_0 *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v2, v4;
    struct s_14332f770_0 *v3;
    void *v5;
    uint32_t v6;

    if (a2 == 0) {
        return 0;
    }
    v1 = a2;
    v2 = v1;
    v3 = a1;
    do {
        v4 = v2 >> 1;
        v5 = ((char *)((void *)v3)) + ((v4 + (v2 & 0xfffffffffffffffe)) << 3);
        v6 = *(uint32_u *)v5;
        v2 = v6 >= a3 ? v4 : ~v4 + v2;
        v3 = (struct s_14332f770_0 *)(v6 < a3 ? (uint64_t)v5 + 24 : (uint64_t)v3);
    } while ((int64_t)v2 > 0);
    if ((uint64_t)v3 != (uint64_t)a1 + v1 * 24 && v3->f0x0_32 == a3) {
        return sub_14332f6f0(v3->f0x8_64, v3->f0x10_16);
    }
    return 0;
}

int8_t sub_14332f7d0(uint32_t a1)
{
    return sub_143305cb0(a1);
}

uint64_t sub_14332f7e0(uint64_t a1)
{
    struct class_1463f1b30 *v1;
    void *v2;

    v1 = ((struct class_1463f1b30 *)(*(ptr_u *)&g_14a922f98));
    v2 = (void *)v1->vt->vf8(v1);
    return VCALL(v2, 8)(v2, a1);
}

void sub_14332f810(void *a1)
{
    *(uint32_u *)a1 = 0xb886f000;
    return;
}

uint64_t sub_14332f820(uint64_t a1)
{
    struct class_1463f1b30 *v1;
    void *v2;

    v1 = ((struct class_1463f1b30 *)(*(ptr_u *)&g_14a922f98));
    v2 = (void *)v1->vt->vf8(v1);
    return VCALL(v2, 9)(v2, a1, 2);
}

uint64_t sub_14332f850(void *a1)
{
    struct class_1463f1b30 *v1;
    void *v2;

    v1 = ((struct class_1463f1b30 *)(*(ptr_u *)&g_14a922f98));
    v2 = (void *)v1->vt->vf8(v1);
    return VCALL(v2, 10)(v2, a1, 4);
}

void sub_14332f880(void)
{
    void *v1;
    struct class_14639aa60 *v2;
    struct class_1463dc000 *v3;

    v1 = *(ptr_u *)&g_14a922f98;
    if (v1 != NULL) {
        sub_143328e70(((struct s_14019bbb0_0 *)(((char *)(v1)) + 8)));
    }
    v2 = ((struct class_14639aa60 *)(*(ptr_u *)&g_1492e0468));
    if (v2 != NULL) {
        v2->vt->vf5(v2, 0);
    }
    v3 = ((struct class_1463dc000 *)(*(ptr_u *)&g_14856c778));
    if (v3 == NULL) {
        return;
    }
    ((struct class_1463dc0e0 *)(v3->f0x40_64))->sub_14324d660(); return;
}

void sub_14332f8d0(void)
{
    struct s_14332f8d0_32 *v1;

    v1 = ((struct s_14002cd70_41 *)(*(ptr_u *)&g_14856c778));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1463dc0e0 *)(v1->f0x40_64))->sub_145d41640(); return;
    }
    return;
}

void sub_14332f8f0(struct s_141b249c0_0 *a1, struct s_141b249c0_1 *a2)
{
    uint64_t local_8;

    local_8 = 0;
    sub_1458bb4d0(a1, a2, 0, ((uint64_t)(&local_8)));
    return;
}

uint64_t sub_14332f910(uint32_t a1)
{
    struct s_14332f910_32 *v1;
    void *v2;

    v1 = (struct s_14332f910_32 *)sub_140203e00();
    v2 = (void *)sub_1418abc50(v1->f0x80_32, ((void *)(v1->f0x88_64)), 0x2894f3b);
    if (v2 == NULL) {
        return 0;
    }
    return VCALL(v2, 3)(v2, a1);
}

void sub_14332f960(void *a1, uint32_t a2)
{
    struct s_14332f960_32 *v1;

    v1 = (struct s_14332f960_32 *)sub_140203e00();
    sub_14332f690(((struct s_140005030_32 *)(v1->f0x250_64)), v1->f0x258_16, a1, a2); return;
}

void sub_14332f990(void *a1, uint32_t a2, uint64_t a3)
{
    struct class_1463f1b30 *v1;
    void *v2;

    v1 = ((struct class_1463f1b30 *)(*(ptr_u *)&g_14a922f98));
    v2 = (void *)v1->vt->vf6(v1);
    VCALL(v2, 13)(v2, a1, a2, a3); return;
}

void sub_14332f9d0(void *a1, uint64_t a2, uint64_t a3)
{
    struct class_1463f1b30 *v1;
    void *v2;
    uint64_t v3;

    v1 = ((struct class_1463f1b30 *)(*(ptr_u *)&g_14a922f98));
    v2 = (void *)v1->vt->vf6(v1);
    v3 = *(uint64_u *)(*(uint64_u *)v2 + 96);
    ((fn_t)v3)(v2, a1, v3, a3); return;
}

void sub_14332fa20(void *a1, uint32_t a2, uint64_t a3)
{
    struct class_1463f1b30 *v1;
    void *v2;

    v1 = ((struct class_1463f1b30 *)(*(ptr_u *)&g_14a922f98));
    v2 = (void *)v1->vt->vf6(v1);
    VCALL(v2, 10)(v2, a1, a2, a3); return;
}

uint64_t sub_14332fa60(uint64_t a1, uint64_t a2, uint32_t a3)
{
    struct class_1463f1b30 *v1;
    void *v2;

    v1 = ((struct class_1463f1b30 *)(*(ptr_u *)&g_14a922f98));
    v2 = (void *)v1->vt->vf8(v1);
    return VCALL(v2, 11)(v2, a1, a2, a3);
}

uint64_t sub_14332faa0(void *a1)
{
    struct class_1463f1b30 *v1;
    void *v2;

    v1 = ((struct class_1463f1b30 *)(*(ptr_u *)&g_14a922f98));
    v2 = (void *)v1->vt->vf8(v1);
    return VCALL(v2, 14)(v2, a1);
}

uint64_t sub_14332fad0(uint64_t a1)
{
    struct class_1463f1b30 *v1;
    void *v2;

    v1 = ((struct class_1463f1b30 *)(*(ptr_u *)&g_14a922f98));
    v2 = (void *)v1->vt->vf8(v1);
    return VCALL(v2, 16)(v2, a1);
}

uint64_t sub_14332fb00(uint64_t a1)
{
    struct class_1463f1b30 *v1;
    void *v2;

    v1 = ((struct class_1463f1b30 *)(*(ptr_u *)&g_14a922f98));
    v2 = (void *)v1->vt->vf8(v1);
    return VCALL(v2, 17)(v2, a1);
}

void sub_14332fb30(uint64_t a1, uint32_t a2)
{
    struct class_1463f1b30 *v1;
    void *v2;

    v1 = ((struct class_1463f1b30 *)(*(ptr_u *)&g_14a922f98));
    v2 = (void *)v1->vt->vf6(v1);
    VCALL(v2, 15)(v2, a1, a2, 1); return;
}

void sub_14332fb70(uint64_t a1)
{
    struct class_1463f1b30 *v1;
    void *v2;
    uint64_t v3;

    v1 = ((struct class_1463f1b30 *)(*(ptr_u *)&g_14a922f98));
    v2 = (void *)v1->vt->vf6(v1);
    v3 = *(uint64_u *)(*(uint64_u *)v2 + 112);
    ((fn_t)v3)(v2, a1, v3, 1); return;
}

void sub_14332fbc0(uint64_t a1, uint32_t a2)
{
    struct class_1463f1b30 *v1;
    void *v2;

    v1 = ((struct class_1463f1b30 *)(*(ptr_u *)&g_14a922f98));
    v2 = (void *)v1->vt->vf6(v1);
    VCALL(v2, 19)(v2, a1, a2, 1); return;
}

void sub_14332fc00(uint32_t a1)
{
    int32_t v1;
    uint64_t v2;
    uint32_t local_4;

    v1 = a1 - 1;
    if (v1 > 3) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        local_4 = 1;
        v2 = (uint64_t)&local_4;
        break;
    case 1:
        local_4 = 2;
        v2 = (uint64_t)&local_4;
        break;
    case 2:
        local_4 = 3;
        v2 = (uint64_t)&local_4;
        break;
    case 3:
        local_4 = 4;
        v2 = (uint64_t)&local_4;
        break;
    default:
        __unreachable();
    }
    sub_14332fc60(((void *)(v2)));
    return;
}

void sub_14332fc60(void *a1)
{
    struct s_14332fc60_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7, v11;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = *(uint32_u *)a1;
            *(ptr_u *)v10 = (void *)&g_1463f7e80;
            *(uint32_u *)(((char *)(v10)) + 16) = v11;
            *(uint8_t *)(((char *)(v10)) + 8) = 1;
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_1463f7e80__vf0(void)
{
    return *(uint32_u *)&g_14856bb54;
}

void sub_14332fd30(void *a1, void *a2)
{
    struct class_1463f1b30 *v1;
    void *v2;

    v1 = ((struct class_1463f1b30 *)(*(ptr_u *)&g_14a922f98));
    v2 = (void *)v1->vt->vf6(v1);
    VCALL(v2, 24)(v2, a1, a2); return;
}

void sub_14332fd70(void)
{
    struct class_1463f1b30 *v1;
    void *v2;

    v1 = ((struct class_1463f1b30 *)(*(ptr_u *)&g_14a922f98));
    v2 = (void *)v1->vt->vf6(v1);
    VCALL(v2, 25)(v2); return;
}

void sub_14332fda0(void)
{
    struct class_1463f1b30 *v1;
    void *v2;

    v1 = ((struct class_1463f1b30 *)(*(ptr_u *)&g_14a922f98));
    v2 = (void *)v1->vt->vf6(v1);
    VCALL(v2, 27)(v2); return;
}

void sub_14332fdd0(struct s_14332cff0_1 *a1, uint32_t a2)
{
    struct s_14332fdd0_34 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4;
    uint32_t v5;
    struct s_140daac10_0 *v6;
    struct s_140312600_0 *v7;
    uint8_t local_65;
    uint8_t local_64[4];
    uint8_t local_60[64];

    if (a2 == 0) {
        return;
    }
    v1 = (struct s_14332fdd0_34 *)sub_140b1ed80(((struct s_140b1ed80_0 *)(*(uint64_u *)(*(uint64_u *)&g_149df78e0 + 3200))), a2);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x38_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x30_64;
    v4 = 0;
    for (;;) {
        if (*(uint32_u *)(((char *)(v3)) + (v4 << 3)) == 0x87b823e5) break;
        v4 = v4 + 1;
        if (v2 == v4) {
            return;
        }
    }
    v5 = v1->f0x2c_32;
    if (v5 != 0) {
        v6 = (struct s_140daac10_0 *)sub_142ede700();
        if (v6 != NULL) {
            v7 = ((struct s_140067900_33 *)(*(ptr_u *)&g_14abb81f8));
            *(uint64_u *)&local_60[8] = 0;
            *(uint32_u *)&local_60[16] = 0x43b7248b;
            *(uint8_t *)&local_60[20] = 0;
            *(ptr_u *)local_60 = (void *)&g_14670ed20;
            *(uint32_u *)&local_60[24] = v5;
            *(v256_u *)&local_60[28] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_60[60] = 0;
            if (sub_140312600(v7, v5) != 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    local_65 = 0;
                }
                sub_141bdfa40(v6, local_64, ((struct s_141bdfab0_2 *)(local_60)), &local_65);
            }
        }
    }
    *(uint32_u *)local_60 = a2;
    if ((uint8_t)sub_141c955b0(a2, 0xefc53112) != 0) {
        sub_14332ff20(a1, local_60);
    }
    return;
}

void sub_14332ff20(struct s_14332cff0_1 *a1, void *a2)
{
    struct s_14332ff20_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463ec8c0 *)((struct class_1463ec8c0 *)v10))->ctor(a1, *(uint32_u *)a2);
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_14332ffe0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_148fe70ac = 0;
    v1 = *(uint64_u *)&g_148fe70b0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148fe70a8 = 0;
    *(uint64_u *)&g_148fe70b0 = 0;
    return;
}

void sub_143330020(uint8_t a1)
{
    uint8_t local_1;

    local_1 = a1;
    sub_143330040(&local_1);
    return;
}

void sub_143330040(void *a1)
{
    struct s_143330040_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463ec500 *)((struct class_1463ec500 *)v10))->ctor(*(uint8_t *)a1);
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t sub_143330100(struct s_142057f10_0 *a1, struct s_143330100_1 *a2, uint8_t a3, uint8_t a4, uint32_t a5)
{
    uint32_t v1;
    struct s_143330100_32 *v2;
    void *v3;

    v1 = a5;
    if (__builtin_expect(!!((a3 & 0xa4) != 160), 1)) {
        return 0;
    }
    if ((a4 & 1) == 0) {
        return 0;
    }
    v2 = (struct s_143330100_32 *)sub_1452f7180(v1);
    if (v2 != NULL) {
        v3 = (void *)v2->f0x10_64;
        if ((*(uint8_t *)(((char *)(v3)) + 845) & 0x20) == 0 && *(int8_t *)(((char *)(v3)) + 849) >= 0) {
            return 0;
        }
    }
    return sub_142057f10(a1, a2->f0x9c_32);
}

void sub_143330170(void)
{
    struct s_143330170_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463ec380 *)((struct class_1463ec380 *)v10))->ctor();
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_143330220(void *a1)
{
    uint64_t local_8;

    local_8 = (uint64_t)a1;
    sub_143330240(&local_8);
    return;
}

void sub_143330240(void *a1)
{
    struct s_143330240_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463eb6e0 *)((struct class_1463eb6e0 *)v10))->ctor(((struct s_1400016d0_33 *)(*(uint64_u *)a1)));
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_143330300(void)
{
    struct class_1463f1b30 *v1;
    void *v2;

    v1 = ((struct class_1463f1b30 *)(*(ptr_u *)&g_14a922f98));
    v2 = (void *)v1->vt->vf6(v1);
    VCALL(v2, 30)(v2); return;
}

void sub_143330330(void)
{
    struct class_1463f1b30 *v1;
    void *v2;

    v1 = ((struct class_1463f1b30 *)(*(ptr_u *)&g_14a922f98));
    v2 = (void *)v1->vt->vf6(v1);
    VCALL(v2, 31)(v2); return;
}

void sub_143330360(uint32_t a1)
{
    uint32_t local_4;

    local_4 = a1;
    sub_143330380(&local_4);
    return;
}

void sub_143330380(void *a1)
{
    struct s_143330380_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463ebde0 *)((struct class_1463ebde0 *)v10))->ctor(*(uint32_u *)a1);
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_143330440(uint32_t a1)
{
    uint8_t local_c[4];

    sub_140ca3670(local_c, a1);
    sub_143330470(local_c);
    return;
}

void sub_143330470(void *a1)
{
    struct s_143330470_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463ebea0 *)((struct class_1463ebea0 *)v10))->ctor(*(uint32_u *)a1);
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_143330530(void)
{
    sub_143330540(); return;
}

void sub_143330540(void)
{
    struct s_143330540_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463ebf00 *)((struct class_1463ebf00 *)v10))->ctor();
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_1433305f0(uint32_t a1, uint8_t a2, uint32_t a3)
{
    uint8_t local_21;
    uint8_t local_20[4];
    uint32_t local_1c;

    local_1c = a3;
    local_21 = a2;
    sub_140ca3670(local_20, a1);
    sub_143330630(local_20, &local_21, &local_1c);
    return;
}

void sub_143330630(void *a1, void *a2, void *a3)
{
    struct s_143330630_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463ebf60 *)((struct class_1463ebf60 *)v10))->ctor(*(uint32_u *)a1, *(uint8_t *)a2, *(uint32_u *)a3);
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_143330700(uint32_t a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint8_t local_d;
    uint32_t local_c;
    uint32_t local_8;
    uint32_t local_4;
    uint8_t stack_arg_0[8];
    uint8_t stack_arg_1[8];

    local_8 = a2;
    local_d = a4;
    local_4 = a1;
    local_c = a3;
    sub_143330750(&local_4, &local_8, &local_c, &local_d, ((uint64_t)(stack_arg_0)), ((uint64_t)(stack_arg_1)));
    return;
}

void sub_143330750(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v11, *v12;
    struct s_143330750_32 *v3;
    uint64_t v4, v5, v6, v7, v10;
    bool v8;
    uint32_t v9;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v3 == NULL) {
        return;
    }
    if (v3->f0xc_32 == v3->f0x10_32) {
        return;
    }
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0xfffffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0xffffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v12);
            }
            ((struct class_1463ebfc0 *)((struct class_1463ebfc0 *)v12))->ctor(*(uint32_u *)a1, *(uint32_u *)a2, *(uint32_u *)a3, *(uint8_t *)a4, *(uint32_u *)v1, *(uint32_u *)v2);
            sub_141158ad0(((struct s_140086830_43 *)(v12))); return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

void sub_143330870(uint32_t a1, uint8_t a2, uint32_t a3, uint32_t a4)
{
    uint8_t local_d;
    uint32_t local_c;
    uint32_t local_8;
    uint32_t local_4;
    uint8_t stack_arg_0[8];

    local_4 = a1;
    local_8 = a4;
    local_c = a3;
    local_d = a2;
    sub_1433308c0(&local_4, &local_d, &local_c, &local_8, ((uint64_t)(stack_arg_0)));
    return;
}

void sub_1433308c0(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v10, *v11;
    struct s_1433308c0_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;

    v1 = (void *)a5;
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v2 == NULL) {
        return;
    }
    if (v2->f0xc_32 == v2->f0x10_32) {
        return;
    }
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0xfffffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0xffffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_1463ec020 *)((struct class_1463ec020 *)v11))->ctor(*(uint32_u *)a1, *(uint8_t *)a2, *(uint32_u *)a3, *(uint32_u *)a4, *(uint32_u *)v1);
            sub_141158ad0(((struct s_140086830_43 *)(v11))); return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_1433309c0(float a1)
{
    uint32_t local_4;

    local_4 = as_u32(a1);
    sub_1433309e0(&local_4);
    return;
}

void sub_1433309e0(void *a1)
{
    struct s_1433309e0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463ef8c0 *)((struct class_1463ef8c0 *)v10))->ctor(*(uint32_u *)a1);
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_143330aa0(uint32_t a1)
{
    uint32_t local_4;

    local_4 = a1;
    sub_143330ac0(&local_4);
    return;
}

void sub_143330ac0(void *a1)
{
    struct s_143330ac0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463ef920 *)((struct class_1463ef920 *)v10))->ctor(*(uint32_u *)a1);
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_143330b80(uint32_t a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint8_t local_d;
    uint32_t local_c;
    uint32_t local_8;
    uint32_t local_4;

    local_d = a4;
    local_4 = a1;
    local_8 = a2;
    local_c = a3;
    sub_143330bc0(&local_4, &local_8, &local_c, &local_d);
    return;
}

void sub_143330bc0(void *a1, void *a2, void *a3, void *a4)
{
    struct s_143330bc0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463ef980 *)((struct class_1463ef980 *)v10))->ctor(*(uint32_u *)a1, *(uint32_u *)a2, *(uint32_u *)a3, *(uint8_t *)a4);
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_143330cb0(struct s_14332c6a0_1 *a1, float a2, void *a3, uint8_t a4)
{
    uint8_t local_d;
    uint32_t local_c;
    uint64_t local_8;

    local_d = a4;
    local_8 = (uint64_t)a3;
    local_c = as_u32(a2);
    sub_143330ce0(a1, &local_c, &local_8, &local_d);
    return;
}

void sub_143330ce0(struct s_14332c6a0_1 *a1, void *a2, void *a3, void *a4)
{
    struct s_143330ce0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463eba40 *)((struct class_1463eba40 *)v10))->ctor(a1, *(uint32_u *)a2, ((struct s_1400016d0_33 *)(*(uint64_u *)a3)), *(uint8_t *)a4);
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_143330dd0(struct s_14332ce00_1 *a1)
{
    if (a1 != NULL) {
        sub_143330de0(a1); return;
    }
    return;
}

void sub_143330de0(struct s_14332ce00_1 *a1)
{
    struct s_143330de0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463ec6e0 *)((struct class_1463ec6e0 *)v10))->ctor(a1);
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_143330e90(uint64_t a1)
{
    uint64_t local_8;

    local_8 = a1;
    sub_143330eb0(&local_8);
    return;
}

void sub_143330eb0(void *a1)
{
    struct s_143330eb0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463ec740 *)((struct class_1463ec740 *)v10))->ctor(((struct s_14332cf10_1 *)(*(uint64_u *)a1)));
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_143330f70(struct s_143330f80_0 *a1)
{
    sub_143330f80(a1); return;
}

void sub_143330f80(struct s_143330f80_0 *a1)
{
    struct s_143330f80_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463ec7a0 *)((struct class_1463ec7a0 *)v10))->ctor(a1->f0xf8_16);
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_143331040(struct s_143331050_0 *a1)
{
    sub_143331050(a1); return;
}

void sub_143331050(struct s_143331050_0 *a1)
{
    struct s_143331050_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463ec800 *)((struct class_1463ec800 *)v10))->ctor(a1->f0xf8_16);
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_143331110(void)
{
    sub_143331120(); return;
}

void sub_143331120(void)
{
    struct s_143331120_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463ec860 *)((struct class_1463ec860 *)v10))->ctor();
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_1433311d0(void)
{
    struct class_1463f1b30 *v1;
    void *v2;

    v1 = ((struct class_1463f1b30 *)(*(ptr_u *)&g_14a922f98));
    v2 = (void *)v1->vt->vf6(v1);
    VCALL(v2, 37)(v2); return;
}

void sub_143331200(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct class_1463f1b30 *v1;
    void *v2;

    v1 = ((struct class_1463f1b30 *)(*(ptr_u *)&g_14a922f98));
    v2 = (void *)v1->vt->vf6(v1);
    VCALL(v2, 60)(v2, a1, a2, a3); return;
}

void sub_143331240(struct s_143331240_0 *a1, struct s_143331240_1 *a2, uint8_t a3)
{
    int32_t v1, v2, v5, v6;
    uint64_t v3;
    struct s_143331240_32 *v4;
    void *v7, *v8;
    struct s_143331240_33 *v9;

    if (__builtin_expect(!!(a3 == 0), 1)) {
        return;
    }
    v1 = a2->f0x1c_32;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)(((char *)((void *)a2)) + (uint64_t)(v1 - 1) * 120 + 48);
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        return;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
        return;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        return;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = ((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32;
    if (*(uint8_t *)(((char *)(v8)) + 48) != 3) {
        return;
    }
    if (((a1 != NULL) & (uint8_t)sub_144e238f0(*(uint32_u *)(((char *)(v8)) + 156))) == 1) {
        v9 = (struct s_143331240_33 *)sub_14515d910(a1->f0x9c_32);
        if (v9 != NULL) {
            if ((uint32_t)sub_143d74b70(v9->f0x94_32, ((void *)(v9->f0x98_64))) == 1) {
                sub_143331330(((struct s_140050480_36 *)(a1))); return;
            }
        }
    }
    return;
}

void sub_143331330(struct s_143331330_0 *a1)
{
    struct s_143331330_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463ec680 *)((struct class_1463ec680 *)v10))->ctor(a1->f0xf8_16);
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_1433313f0(void *a1)
{
    struct s_1433313f0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463eb680 *)((struct class_1463eb680 *)v10))->ctor(*(uint64_u *)a1);
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_1433314b0(void *a1)
{
    struct s_1433314b0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463ec5c0 *)((struct class_1463ec5c0 *)v10))->ctor(((struct s_1400016d0_33 *)(*(uint64_u *)a1)));
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_143331570(void *a1, void *a2)
{
    struct s_143331570_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463ec620 *)((struct class_1463ec620 *)v10))->ctor(((struct s_141f7ff00_0 *)(*(uint64_u *)a1)), *(uint64_u *)a2);
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_143331640(void *a1, void *a2)
{
    uint64_t local_8;

    if (*(uint64_u *)&g_14ab56e38 == (uint64_t)a2) {
        local_8 = (uint64_t)a1;
        sub_1433314b0(&local_8);
    }
    return;
}

void sub_143331670(void *a1)
{
    struct class_1463f1b30 *v1;
    void *v2;

    v1 = ((struct class_1463f1b30 *)(*(ptr_u *)&g_14a922f98));
    v2 = (void *)v1->vt->vf6(v1);
    VCALL(v2, 38)(v2, a1); return;
}

void sub_1433316a0(uint32_t a1)
{
    uint32_t local_4;

    local_4 = a1;
    sub_1433316c0(&local_4);
    return;
}

void sub_1433316c0(void *a1)
{
    struct s_1433316c0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463ecd40 *)((struct class_1463ecd40 *)v10))->ctor(*(uint32_u *)a1);
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_143331780(uint32_t a1, uint64_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    uint8_t local_d;
    uint32_t local_c;
    uint32_t local_8;
    uint32_t local_4;

    v1 = a6;
    local_4 = a1;
    local_8 = a3;
    local_c = a4;
    local_d = v1;
    sub_1433317c0(&local_4, &local_8, &local_c, &a5, ((uint64_t)(&local_d)));
    return;
}

void sub_1433317c0(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v10, *v11;
    struct s_1433317c0_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;

    v1 = (void *)a5;
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v2 == NULL) {
        return;
    }
    if (v2->f0xc_32 == v2->f0x10_32) {
        return;
    }
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0xfffffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0xffffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_1463ece60 *)((struct class_1463ece60 *)v11))->ctor(*(uint32_u *)a1, *(uint32_u *)a2, *(uint32_u *)a3, *(uint32_u *)a4, *(uint8_t *)v1);
            sub_141158ad0(((struct s_140086830_43 *)(v11))); return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_1433318c0(void)
{
    sub_1433318d0(); return;
}

void sub_1433318d0(void)
{
    struct s_1433318d0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463ecc20 *)((struct class_1463ecc20 *)v10))->ctor();
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_143331980(struct s_143331980_0 *a1, struct s_143331980_1 *a2, uint32_t a3)
{
    uint32_t v1;
    struct s_143331980_32 *v2;
    uint32_t local_18;
    uint8_t local_14[4];

    local_18 = a3;
    if (((a2 == NULL) | (a1 == NULL)) == 0) {
        if ((uint8_t)sub_144da28f0(a1->f0x9c_32) != 0) {
            v1 = a2->f0x2d8_32;
            v2 = (struct s_143331980_32 *)sub_140203e00();
            sub_143314e90(v2->f0x3e0_32, ((void *)(v2->f0x3e8_64)), local_14, v1, v1);
            sub_1433319f0(local_14, &local_18);
        }
    }
    return;
}

void sub_1433319f0(void *a1, void *a2)
{
    struct s_1433319f0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463ecf20 *)((struct class_1463ecf20 *)v10))->ctor(*(uint32_u *)a1, *(uint32_u *)a2);
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_143331ac0(struct s_143331ac0_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8)
{
    uint8_t v1, v2, v3, v4;
    struct s_143331ac0_32 *v5;
    uint32_t v6, v8;
    struct s_143331ac0_33 *v7;
    struct s_143331ac0_34 *v9;
    uint8_t local_25;
    uint8_t local_24;
    uint8_t local_23;
    uint8_t local_22;
    uint8_t local_21;
    uint32_t local_20;
    uint8_t local_1c[4];

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    local_25 = a4;
    local_21 = v4;
    local_23 = v2;
    local_22 = v3;
    local_24 = v1;
    if (a1 == NULL) {
        return;
    }
    v5 = (struct s_143331ac0_32 *)sub_145226dc0(a1->f0x9c_32);
    if (__builtin_expect(!!(*(uint64_u *)&g_14ab56e38 != (uint64_t)a1), 0)) {
        if (v5 == NULL) {
            return;
        }
        v6 = v5->f0x664_32;
        if (v6 == 0x1ffff) {
            return;
        }
        v7 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v8 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)(v6 & 0x1ffff) << 2));
        if ((~v8 & v7->f0x30_32) != 0) {
            return;
        }
        if ((v8 & 0x7fe0000) != (v6 & 0xfffe0000) || v7->f0x0_64 == 0) {
            return;
        }
    }
    v9 = (struct s_143331ac0_34 *)sub_140203e00();
    sub_143314e90(v9->f0x3e0_32, ((void *)(v9->f0x3e8_64)), local_1c, a2, a2);
    local_20 = a3;
    sub_143331be0(local_1c, &local_20, &local_25, &local_24, ((uint64_t)(&local_23)), ((uint64_t)(&local_22)), ((uint64_t)(&local_21)));
    return;
}

void sub_143331be0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3, *v12, *v13;
    struct s_143331be0_32 *v4;
    uint64_t v5, v6, v7, v8, v11;
    bool v9;
    uint32_t v10;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v4 == NULL) {
        return;
    }
    if (v4->f0xc_32 == v4->f0x10_32) {
        return;
    }
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0xfffffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0xffffff) | (v5 & 0xffffffff00000000);
        v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
        v9 = v5 == v8;
        if (v5 == v8) {
            v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v11 = v4->f0x28_64 + v6;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
            v12 = (void *)v4->f0x0_64;
            if (v12 == NULL) break;
            v13 = ((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v13);
            }
            ((struct class_1463ecf80 *)((struct class_1463ecf80 *)v13))->ctor(*(uint32_u *)a1, *(uint32_u *)a2, *(uint8_t *)a3, *(uint8_t *)a4, *(uint8_t *)v1, *(uint8_t *)v2, *(uint8_t *)v3);
            sub_141158ad0(((struct s_140086830_43 *)(v13))); return;
        }
        v5 = v9 ? v5 : v8;
    }
    __trap("bp");
}

void sub_143331d10(void)
{
    sub_143331d20(); return;
}

void sub_143331d20(void)
{
    struct s_143331d20_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463ecfe0 *)((struct class_1463ecfe0 *)v10))->ctor();
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_143331dd0(struct s_141985710_0 *a1)
{
    uint32_t local_8;
    uint32_t local_4;

    if (*(uint32_u *)&g_14856bc64 >= *(uint32_u *)&g_14856bc98) {
        *(uint8_t *)&g_149e25659 = 1;
    } else {
        local_4 = 1;
        local_8 = 1;
        sub_141985710(a1, &local_8, &local_4);
    }
    return;
}

void sub_143331e10(void)
{
    struct s_143331e10_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463ed0a0 *)((struct class_1463ed0a0 *)v10))->ctor();
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_143331ec0(void)
{
    sub_143331ed0(); return;
}

void sub_143331ed0(void)
{
    struct s_143331ed0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463ed100 *)((struct class_1463ed100 *)v10))->ctor();
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_143331f80(struct s_143331f80_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    uint8_t v1, v2, v6, v7, v8;
    uint64_t v3;
    struct s_143331f80_32 *v4;
    float v5;
    uint8_t local_2d;
    uint8_t local_2c;
    uint8_t local_2b;
    uint8_t local_2a;
    uint8_t local_29;

    local_29 = a4;
    local_2a = a3;
    local_2b = a2;
    if (a1 == NULL) {
        local_2d = 0;
        v1 = 0;
        v2 = 0;
    } else {
        v3 = sub_141bdf940(a1);
        local_2d = v3;
        v1 = v3;
        v4 = (struct s_143331f80_32 *)sub_144dd1230(a1->f0x9c_32);
        if (v4 == NULL) {
            v2 = 0;
        } else {
            v5 = v4->f0x44_f32;
            v2 = (f32_lessgreater(v5, 1.0f) | f32_unordered(v5, 1.0f)) & v4->f0x10_8;
        }
    }
    local_2c = v2;
    v6 = *(uint8_t *)&g_14856c6b0;
    if (v6 == 1) {
        v7 = *(uint8_t *)&g_14856c6a0;
        if (__builtin_expect(!!((uint8_t)((v7 & 4) == 0) != a2 && (uint8_t)((v7 & 8) == 0) != a3 && (uint8_t)((v7 & 0x10) == 0) != a4), 1)) {
            if ((((v7 & 1) ^ v2) | (((v7 >> 1) & 1) ^ v1)) == 0) {
                return;
            }
        }
    }
    sub_143332090(&local_2b, &local_2a, &local_29, &local_2d, ((uint64_t)(&local_2c)));
    v8 = *(uint8_t *)&g_14856c6a0;
    *(uint8_t *)&g_14856c6b0 = 1;
    *(uint8_t *)&g_14856c6a0 = (v1 << 1) | ((a4 << 4) | ((a3 << 3) | ((v8 & 0xe0) | (a2 << 2)))) | v2;
    return;
}

void sub_143332090(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v10, *v11;
    struct s_143332090_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;

    v1 = (void *)a5;
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v2 == NULL) {
        return;
    }
    if (v2->f0xc_32 == v2->f0x10_32) {
        return;
    }
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0xfffffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0xffffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (__builtin_expect(!!(v3 == v6), 0)) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (__builtin_expect(!!(v2->f0x18_64 != 0), 0)) {
                sub_14004c030(v2, v11);
            }
            ((struct class_1463ed160 *)((struct class_1463ed160 *)v11))->ctor(*(uint8_t *)a1, *(uint8_t *)a2, *(uint8_t *)a3, *(uint8_t *)a4, *(uint8_t *)v1);
            sub_141158ad0(((struct s_140086830_43 *)(v11))); return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_143332190(void)
{
    if (__builtin_expect(!!(*(uint8_t *)&g_14856c6b0 == 1), 0)) {
        sub_1433321c0();
        sub_145ed9c70();
        *(uint8_t *)&g_14856c6b0 = 0;
    }
    return;
}

void sub_1433321c0(void)
{
    struct s_1433321c0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            *(ptr_u *)v10 = (void *)&g_1463f8090;
            *(uint8_t *)(((char *)(v10)) + 8) = 1;
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_143332270(uint32_t a1)
{
    struct class_1463f1b30 *v1;
    void *v2;

    v1 = ((struct class_1463f1b30 *)(*(ptr_u *)&g_14a922f98));
    v2 = (void *)v1->vt->vf6(v1);
    VCALL(v2, 45)(v2, a1); return;
}

void sub_1433322a0(uint32_t a1)
{
    struct class_1463f1b30 *v1;
    void *v2;

    v1 = ((struct class_1463f1b30 *)(*(ptr_u *)&g_14a922f98));
    v2 = (void *)v1->vt->vf6(v1);
    VCALL(v2, 46)(v2, a1); return;
}

void sub_1433322d0(uint32_t a1, uint8_t a2)
{
    uint8_t local_5;
    uint32_t local_4;

    local_5 = a2;
    local_4 = a1;
    sub_143332300(&local_4, &local_5);
    return;
}

void sub_143332300(void *a1, void *a2)
{
    struct s_143332300_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463ed4c0 *)((struct class_1463ed4c0 *)v10))->ctor(*(uint32_u *)a1, *(uint8_t *)a2);
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_1433323d0(uint32_t a1, uint8_t a2)
{
    uint8_t local_5;
    uint32_t local_4;

    local_5 = a2;
    local_4 = a1;
    sub_143332400(&local_4, &local_5);
    return;
}

void sub_143332400(void *a1, void *a2)
{
    struct s_143332400_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463ed520 *)((struct class_1463ed520 *)v10))->ctor(*(uint32_u *)a1, *(uint8_t *)a2);
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_1433324d0(void)
{
    struct class_1463f1b30 *v1;
    void *v2;

    v1 = ((struct class_1463f1b30 *)(*(ptr_u *)&g_14a922f98));
    v2 = (void *)v1->vt->vf6(v1);
    VCALL(v2, 48)(v2); return;
}

uint64_t sub_143332500(uint32_t a1, uint32_t a2, uint64_t a3, void *a4)
{
    struct class_1463f1b30 *v1;
    void *v2;

    v1 = ((struct class_1463f1b30 *)(*(ptr_u *)&g_14a922f98));
    v2 = (void *)v1->vt->vf6(v1);
    return VCALL(v2, 52)(v2, a1, a2, a3, a4);
}

void sub_143332550(void)
{
    struct class_1463f1b30 *v1;
    void *v2;

    v1 = ((struct class_1463f1b30 *)(*(ptr_u *)&g_14a922f98));
    v2 = (void *)v1->vt->vf6(v1);
    VCALL(v2, 53)(v2); return;
}

void sub_143332580(void *a1, uint32_t a2, uint32_t a3)
{
    struct class_1463f1b30 *v1;
    void *v2;

    v1 = ((struct class_1463f1b30 *)(*(ptr_u *)&g_14a922f98));
    v2 = (void *)v1->vt->vf6(v1);
    VCALL(v2, 54)(v2, a1, a2, a3); return;
}

void sub_1433325c0(uint32_t a1)
{
    uint32_t local_4;

    local_4 = a1;
    sub_1433325e0(&local_4);
    return;
}

void sub_1433325e0(void *a1)
{
    struct s_1433325e0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463ed8e0 *)((struct class_1463ed8e0 *)v10))->ctor(*(uint32_u *)a1);
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_1433326a0(uint32_t a1, uint32_t a2)
{
    uint32_t local_c;

    local_c = a1;
    if ((uint8_t)sub_14332f910(a2)   == 0) {
        sub_1433326e0(&local_c);
        return;
    }
    sub_143330aa0(a2); return;
}

void sub_1433326e0(void *a1)
{
    struct s_1433326e0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463ed940 *)((struct class_1463ed940 *)v10))->ctor(*(uint32_u *)a1);
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_1433327a0(struct s_1433327a0_0 *a1)
{
    uint64_t local_10;

    if ((uint8_t)sub_14332f910(a1->f0x38_32)   == 0) {
        local_10 = (uint64_t)a1;
        sub_1433327f0(&local_10);
        return;
    }
    sub_143330b80(a1->f0x38_32, a1->f0x40_32, a1->f0x58_32, a1->f0x15c_8); return;
}

void sub_1433327f0(void *a1)
{
    struct s_1433327f0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1463ed9a0 *)((struct class_1463ed9a0 *)v10))->ctor(((struct s_14332d5c0_1 *)(*(uint64_u *)a1)));
            sub_141158ad0(((struct s_140086830_43 *)(v10))); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
