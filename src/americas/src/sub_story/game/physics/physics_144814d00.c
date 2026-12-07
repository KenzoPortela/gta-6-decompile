#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144814d00.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/streaming/streaming_14037c640.h"
#include "americas/src/sub_story/game/physics/physics_14037c890.h"
#include "americas/src/sub_story/game/audio/audio_143efa900.h"
#include "americas/src/sub_story/game/audio/audio_1440ae940.h"
#include "americas/src/sub_story/game/audio/audio_1440aed70.h"
#include "americas/src/sub_story/game/physics/physics_144808760.h"
#include "americas/src/sub_story/game/physics/physics_1448087f0.h"
#include "americas/src/sub_story/game/physics/physics_144808870.h"
#include "americas/src/sub_story/game/peds/peds_1448089d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14480ed50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144814d00(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149e4f5c8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149e4f5c8 = 0;
    *(uint8_t *)&g_149e4f5d0 = 0;
    *(uint8_t *)&g_149e4f5d8 = 0;
    return;
}

void sub_144814d40(void)
{
    uint64_t rcx;
    void *v1;
    uint64_t v2, v3;
    struct s_144814d40_32 *v4;

    if (*(uint8_t *)&g_149e4f5d0 != 1) {
        return;
    }
    v1 = *(ptr_u *)&g_149e4f5c8;
    v2 = 0;
    v3 = (rcx & 0xffffffffffff0000) | 3;
    do {
        v4 = *(ptr_u *)(v1 + (v2 << 3));
        if (v4 != NULL) {
            ((fn_t)v4->f0x28_64)(v3);
            v3 = (uint64_t)(*(uint8_t *)&g_149e4f5d0 != 0) * 3;
            v1 = *(ptr_u *)&g_149e4f5c8;
        }
        v2 = v2 + 1;
    } while (v2 < (uint16_t)v3);
    return;
}

void sub_144814d90(void)
{
    if (*(uint8_t *)&g_149e4f5d9 == 1) {
        sub_144814de0();
        sub_144814d40();
        sub_144814d00();
        *(uint8_t *)&g_149e4f5d9 = 0;
    }
    sub_1440ae940();
    sub_1440aed70();
    sub_143efa900();
    sub_144814e10();
    sub_144814e40();
    sub_144814e70(); return;
}

void sub_144814de0(void)
{
    struct class_1465a3000 *v1;

    v1 = *(ptr_u *)&g_149e4f5f0;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
        *(uint64_u *)&g_149e4f5f0 = 0;
    }
    return;
}

void sub_144814e10(void)
{
    if (*(uint8_t *)&g_149e4f6e9 == 1) {
        sub_144814fc0();
        sub_144815010();
        *(uint8_t *)&g_149e4f6e9 = 0;
    }
    return;
}

void sub_144814e40(void)
{
    if (*(uint8_t *)&g_149e4f771 == 1) {
        sub_144814f30();
        sub_144814f80();
        *(uint8_t *)&g_149e4f771 = 0;
    }
    return;
}

void sub_144814e70(void)
{
    if (*(uint8_t *)&g_149e4f949 == 1) {
        sub_144814ea0();
        sub_144814ef0();
        *(uint8_t *)&g_149e4f949 = 0;
    }
    return;
}

void sub_144814ea0(void)
{
    uint64_t rcx;
    void *v1;
    uint64_t v2, v3;
    struct s_144814ea0_32 *v4;

    if (*(uint8_t *)&g_149e4f940 != 1) {
        return;
    }
    v1 = *(ptr_u *)&g_149e4f938;
    v2 = 0;
    v3 = (rcx & 0xffffffffffff0000) | 5;
    do {
        v4 = *(ptr_u *)(v1 + (v2 << 3));
        if (v4 != NULL) {
            ((fn_t)v4->f0x28_64)(v3);
            v3 = (uint64_t)(*(uint8_t *)&g_149e4f940 != 0) * 5;
            v1 = *(ptr_u *)&g_149e4f938;
        }
        v2 = v2 + 1;
    } while (v2 < (uint16_t)v3);
    return;
}

void sub_144814ef0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149e4f938;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149e4f938 = 0;
    *(uint8_t *)&g_149e4f940 = 0;
    *(uint8_t *)&g_149e4f948 = 0;
    return;
}

void sub_144814f30(void)
{
    uint64_t rcx;
    void *v1;
    uint64_t v2, v3;
    struct s_144814f30_32 *v4;

    if (*(uint8_t *)&g_149e4f768 != 1) {
        return;
    }
    v1 = *(ptr_u *)&g_149e4f760;
    v2 = 0;
    v3 = (rcx & 0xffffffffffff0000) | 9;
    do {
        v4 = *(ptr_u *)(v1 + (v2 << 3));
        if (v4 != NULL) {
            ((fn_t)v4->f0x28_64)(v3);
            v3 = (uint64_t)(*(uint8_t *)&g_149e4f768 != 0) * 9;
            v1 = *(ptr_u *)&g_149e4f760;
        }
        v2 = v2 + 1;
    } while (v2 < (uint16_t)v3);
    return;
}

void sub_144814f80(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149e4f760;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149e4f760 = 0;
    *(uint8_t *)&g_149e4f768 = 0;
    *(uint8_t *)&g_149e4f770 = 0;
    return;
}

void sub_144814fc0(void)
{
    uint64_t rcx;
    void *v1;
    uint64_t v2, v3;
    struct s_144814fc0_32 *v4;

    if (*(uint8_t *)&g_149e4f6e0 != 1) {
        return;
    }
    v1 = *(ptr_u *)&g_149e4f6d8;
    v2 = 0;
    v3 = (rcx & 0xffffffffffff0000) | 3;
    do {
        v4 = *(ptr_u *)(v1 + (v2 << 3));
        if (v4 != NULL) {
            ((fn_t)v4->f0x28_64)(v3);
            v3 = (uint64_t)(*(uint8_t *)&g_149e4f6e0 != 0) * 3;
            v1 = *(ptr_u *)&g_149e4f6d8;
        }
        v2 = v2 + 1;
    } while (v2 < (uint16_t)v3);
    return;
}

void sub_144815010(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149e4f6d8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149e4f6d8 = 0;
    *(uint8_t *)&g_149e4f6e0 = 0;
    *(uint8_t *)&g_149e4f6e8 = 0;
    return;
}
