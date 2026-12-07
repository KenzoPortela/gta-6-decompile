#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144902940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/audio/audio_1400882c0.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/physics/physics_144da6210.h"
#include "americas/src/sub_story/game/audio/audio_144dc9ca0.h"
#include "americas/src/sub_story/game/audio/audio_144e622b0.h"
#include "americas/src/sub_story/game/audio/audio_144ede720.h"
#include "americas/src/sub_story/game/task/ai_144f9e6d0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3940.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cf650.h"

void sub_144902940(struct s_144902940_0 *a1, struct s_144902940_1 *a2, uint32_t a3)
{
    struct s_144902940_32 *v1;
    uint64_t v2;

    v1 = (struct s_144902940_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144902d10(v1->f0x130_32);
    sub_1451a3940(a1->f0x10_64, a3, (uint32_t)v2); return;
}

void sub_144902980(struct s_144ede720_0 *a1, struct s_144902980_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_144902980_32 *v1;
    uint32_t local_c;

    v1 = (struct s_144902980_32 *)a2->f0x50_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144da6210(a1, a3, a5, &local_c) != 0) {
            v1->f0x134_32 = (uint32_t)sub_144902d30(local_c);
        }
    }
    return;
}

void sub_1449029c0(void *a1, struct s_1449029c0_1 *a2)
{
    struct s_1449029c0_32 *v1;

    v1 = (struct s_1449029c0_32 *)a2->f0x50_64;
    if (v1 != NULL) {
        v1->f0x134_32 = (uint32_t)sub_144902d30(*(uint32_u *)a1);
    }
    return;
}

void sub_1449029f0(struct s_1449029f0_0 *a1, struct s_1449029f0_1 *a2, uint32_t a3)
{
    struct s_1449029f0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1449029f0_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144902d10(v1->f0x134_32);
    sub_1451a3940(a1->f0x10_64, a3, (uint32_t)v2); return;
}

void sub_144902a30(struct s_144ede720_0 *a1, struct s_144902a30_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_144902a30_32 *v1;
    uint32_t local_c;

    v1 = (struct s_144902a30_32 *)a2->f0x50_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144da6210(a1, a3, a5, &local_c) != 0) {
            v1->f0x138_32 = (uint32_t)sub_144902cc0(local_c);
        }
    }
    return;
}

void sub_144902a70(void *a1, struct s_144902a70_1 *a2)
{
    struct s_144902a70_32 *v1;

    v1 = (struct s_144902a70_32 *)a2->f0x50_64;
    if (v1 != NULL) {
        v1->f0x138_32 = (uint32_t)sub_144902cc0(*(uint32_u *)a1);
    }
    return;
}

void sub_144902aa0(struct s_144902aa0_0 *a1, struct s_144902aa0_1 *a2, uint32_t a3)
{
    struct s_144902aa0_32 *v1;
    uint64_t v2;

    v1 = (struct s_144902aa0_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144902ca0(v1->f0x138_32);
    sub_1451a3940(a1->f0x10_64, a3, (uint32_t)v2); return;
}

void sub_144902ae0(struct s_144e62380_0 *a1, struct s_144902ae0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_144902ae0_32 *v1;
    uint8_t local_9;

    v1 = (struct s_144902ae0_32 *)a2->f0x50_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144e62330(a1, a3, a5, &local_9) != 0) {
            v1->f0x150_8 = (v1->f0x150_8 & 0xf7) | (local_9 << 3);
        }
    }
    return;
}

struct s_144902b30_16 *sub_144902b30(void *a1, struct s_144902b30_1 *a2)
{
    struct s_144902b30_16 *v1;

    v1 = (struct s_144902b30_16 *)a2->f0x50_64;
    if (v1 != NULL) {
        v1->f0x150_8 = (v1->f0x150_8 & 0xf7) | (*(uint8_t *)a1 << 3);
    }
    return v1;
}

void sub_144902b50(struct s_144902b50_0 *a1, struct s_144902b50_1 *a2, uint32_t a3)
{
    struct s_144902b50_32 *v1;

    v1 = (struct s_144902b50_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    sub_1451cf650(a1->f0x10_64, a3, (v1->f0x150_8 & 8) >> 3); return;
}

void sub_144902b80(struct s_144dc9cb0_0 *a1, struct s_144902b80_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_144902b80_32 *v1;
    uint32_t local_c;

    v1 = (struct s_144902b80_32 *)a2->f0x50_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144dc9ca0(a1, a3, a5, &local_c) != 0) {
            v1->f0x128_32 = local_c;
        }
    }
    return;
}

struct s_144902bc0_16 *sub_144902bc0(void *a1, struct s_144902bc0_1 *a2)
{
    struct s_144902bc0_16 *v1;

    v1 = (struct s_144902bc0_16 *)a2->f0x50_64;
    if (v1 != NULL) {
        v1->f0x128_32 = *(uint32_u *)a1;
    }
    return v1;
}

void sub_144902be0(struct s_144902be0_0 *a1, struct s_144902be0_1 *a2, uint32_t a3)
{
    struct s_144902be0_32 *v1;

    v1 = (struct s_144902be0_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    sub_144f9e6d0(a1->f0x10_64, a3, v1->f0x128_32); return;
}

void sub_144902c00(struct s_144e62380_0 *a1, struct s_144902c00_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint8_t local_1[1];

    if (a2->f0x50_64 != 0) {
        sub_144e62330(a1, a3, a5, local_1);
    }
    return;
}

void sub_144902c30(struct s_144902c30_0 *a1, struct s_144902c30_1 *a2, uint32_t a3)
{
    struct s_144902c30_32 *v1;

    v1 = (struct s_144902c30_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    sub_1451cf650(a1->f0x10_64, a3, (v1->f0x150_8 & 0x10) >> 4); return;
}

struct s_144902c60_16 *sub_144902c60(void *a1, struct s_144902c60_1 *a2)
{
    struct s_144902c60_16 *v1;

    v1 = (struct s_144902c60_16 *)a2->f0x50_64;
    if (v1 != NULL) {
        v1->f0x120_32 = *(uint32_u *)a1;
    }
    return v1;
}

void sub_144902c80(struct s_144902c80_0 *a1, struct s_144902c80_1 *a2, uint32_t a3)
{
    struct s_144902c80_32 *v1;

    v1 = (struct s_144902c80_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    sub_144f9e6d0(a1->f0x10_64, a3, v1->f0x120_32); return;
}

int32_t sub_144902ca0(uint32_t a1)
{
    uint32_t v1;
    void *v2;

    v1 = a1 - 1;
    if (v1 > 3) {
        v2 = (void *)&g_146698040;
    } else {
        v2 = *(ptr_u *)(g_1466a2818 + ((uint64_t)v1 << 3));
    }
    return *(uint32_u *)v2;
}

int32_t sub_144902cc0(uint32_t a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1 == 0x994edfe1), 0)) {
        return 0;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_146dbef8c == a1), 0)) {
        return 1;
    }
    if (*(uint32_u *)&g_146dbef90 == a1) {
        return 2;
    }
    if (*(uint32_u *)&g_146dbef94 != a1) {
        v1 = (uint32_t)(*(uint32_u *)&g_146dbef98 == a1) << 2;
    } else {
        v1 = 3;
    }
    return v1;
}

int32_t sub_144902d10(uint32_t a1)
{
    void *v1;

    if (a1 > 5) {
        v1 = (void *)&g_146dbef78;
    } else {
        v1 = *(ptr_u *)(g_1466a27e8 + ((uint64_t)a1 << 3));
    }
    return *(uint32_u *)v1;
}

uint64_t sub_144902d30(uint32_t a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(*(uint32_u *)&g_146dbef80 == a1), 0)) {
        return 0;
    }
    if (*(uint32_u *)&g_146dbef78 == a1) {
        v1 = 1;
    } else if (*(uint32_u *)&g_146dbef7c != a1) {
        if (*(uint32_u *)&g_146dbef88 == a1) {
            v1 = 3;
        } else {
            v1 = (uint64_t)(*(uint32_u *)&g_146dbef84 == a1) * 3 + 1;
        }
    } else {
        v1 = 2;
    }
    return v1;
}
