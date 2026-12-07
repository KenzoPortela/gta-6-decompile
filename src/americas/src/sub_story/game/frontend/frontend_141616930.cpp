#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141616930.h"
#include "americas/src/sub_story/game/audio/audio_14004bd60.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/vfx/vfx_140f012a0.h"
#include "americas/src/sub_story/game/frontend/frontend_141616af0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141616bc0.h"
#include "americas/src/sub_story/game/frontend/frontend_141616c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1423d2350.h"

void class_1463255c0::vf1()
{
    uint32_t v1, v2, v3;

    v1 = this->f0xc_32;
    v2 = this->f0x10_32;
    if (v2 != 0) {
        sub_141616960(v2, this->f0x8_32, v1); return;
    }
    v3 = this->f0x8_32;
    if (v1 == 0) {
        sub_1423d2350(v3); return;
    }
    sub_141616c90(v3, v1); return;
}

uint64_t sub_141616960(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2;

    v1 = sub_141616bc0(a1);
    v2 = sub_1416169a0(a2);
    if ((uint32_t)v1 != -1) {
        if ((uint32_t)v2 != -1) {
            return sub_1416169e0((uint32_t)v1, (uint32_t)v2, a3);
        }
    }
    return v2;
}

int32_t sub_1416169a0(uint32_t a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_14752899c;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = (void *)(*(uint64_u *)&g_1475289a0 + 16);
    v3 = 0;
    while (*(uint32_u *)v2 != a1) {
        v3 = v3 + 1;
        if (__builtin_expect(!!(v1 == v3), 1)) {
            return 0xffffffff;
        }
        v2 = ((char *)(v2)) + 32;
    }
    return v3;
}

uint64_t sub_1416169e0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v2, *v4, *v8, *v13;
    uint32_t v3, v7, v12;
    uint64_t v5, v6, v9, v10, v11, v14;

    v1 = *(ptr_u *)&g_147528990;
    v2 = ((char *)(v1)) + (uint64_t)a1 * 48;
    v3 = *(uint32_u *)(((char *)(v2)) + 12);
    if (v3 != 0) {
        v4 = *(ptr_u *)(((char *)(v2)) + 16);
        v5 = (uint64_t)v3 << 2;
        v6 = 0;
        do {
            v1 = (void *)sub_1416169e0(*(uint32_u *)(((char *)(v4)) + v6), a2, a3);
            v6 = v6 + 4;
        } while (v5 != v6);
    }
    v7 = *(uint32_u *)(((char *)(v2)) + 28);
    if (v7 == 0) {
        return (uint64_t)v1;
    }
    v8 = *(ptr_u *)(((char *)(v2)) + 32);
    v9 = (uint64_t)v7 << 2;
    v10 = *(uint64_u *)&g_1475289a0 + ((uint64_t)a2 << 5) + 8;
    v11 = 0;
    v1 = *(ptr_u *)&g_1475289b0;
    do {
        v12 = *(uint32_u *)(((char *)(v8)) + v11);
        v13 = ((char *)(v1)) + (uint64_t)v12 * 24;
        if (__builtin_expect(!!(*(uint32_u *)v13 == a2), 0)) {
            v14 = *(uint64_u *)v10 + ((uint64_t)*(uint32_u *)(((char *)(v13)) + 4) << 6);
            sub_141616af0(v12, (uint32_t)sub_141616ac0(*(uint32_u *)(v14 + 4), ((void *)(*(uint64_u *)(v14 + 8))), a3));
            v1 = *(ptr_u *)&g_1475289b0;
        }
        v11 = v11 + 4;
    } while (v9 != v11);
    return (uint64_t)v1;
}

int32_t sub_141616ac0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint32_t v3;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = (uint64_t)a1 << 4;
    v2 = 0;
    v3 = 0;
    while (*(uint32_u *)(((char *)(a2)) + v2) != a3) {
        v2 = v2 + 16;
        if (v1 == v2) {
            return 0xffffffff;
        }
        v3 = v3 + 1;
    }
    return v3;
}
