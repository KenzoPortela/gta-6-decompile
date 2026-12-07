#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458133f0.h"
#include "americas/src/sub_story/game/system/system_1401f2f70.h"
#include "americas/src/sub_story/game/audio/audio_140450610.h"
#include "americas/src/sub_story/game/vfx/vfx_140ef9a50.h"
#include "americas/src/sub_story/game/animation/animation_140fad9a0.h"
#include "americas/src/sub_story/game/network/network_141a5dbf0.h"
#include "americas/src/sub_story/game/network/network_141a5e130.h"
#include "americas/src/sub_story/game/network/network_141dfb0a0.h"
#include "americas/src/sub_story/game/peds/peds_1438072e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d3420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458135f0.h"

void sub_1458133f0(uint32_t a1)
{
    if (__builtin_expect(!!(a1 == 8), 1)) {
        sub_141a5dbf0(); return;
    }
    if (a1 == 4) {
        sub_145813410(); return;
    }
    return;
}

int16_t sub_145813410(void)
{
    uint16_t v1;
    uint64_t v2;
    void *v3;

    *(uint32_u *)&g_148fe6760 = 0x314b0c48;
    *(uint32_u *)(((char *)(sub_1458134d0())) + 8) = 0x3f800000;
    v1 = *(uint16_u *)&g_148fe66c0;
    if (v1 != *(uint16_u *)&g_148fe66c2) {
        v2 = v1;
    } else {
        sub_145813470((uint64_t)v1 + 16, v1);
        v2 = *(uint16_u *)&g_148fe66c0;
    }
    v3 = *(ptr_u *)&g_148fe66b8;
    *(uint16_u *)&g_148fe66c0 = v2 + 1;
    *(ptr_u *)(((char *)(v3)) + ((uint64_t)(uint16_t)v2 << 3)) = (void *)&g_148fe6758;
    return v2;
}

void sub_145813470(uint32_t a1, uint32_t a2)
{
    void *v1, *v2;

    v1 = *(ptr_u *)&g_148fe66b8;
    v2 = (void *)sub_144d9c140(8, (uint64_t)a1 << 3);
    memcpy(v2, v1, (uint64_t)a2 << 3);
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint16_u *)&g_148fe66c2 = a1;
    *(ptr_u *)&g_148fe66b8 = v2;
    return;
}

void *sub_1458134d0(void)
{
    void *v1, *v7;
    uint32_t v2, v4, v6, v8, v9, v10;
    struct class_146559480 *v3;
    uint64_t v5, v11;
    uint32_t local_3c;
    uint8_t local_38[17];

    v1 = *(ptr_u *)&g_148fe6780;
    v2 = (uint32_t)sub_14519e820(*(uint32_u *)&g_148fe6778, v1, *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104));
    if (__builtin_expect(!!(v2 != -1), 0)) {
        v3 = ((struct class_146559480 *)(*(ptr_u *)(*(uint64_u *)&g_148fe6770 + ((uint64_t)*(uint32_u *)(((char *)(v1)) + (uint64_t)(v2 >> 4) * 144 + ((uint64_t)(v2 & 0xf) << 3) + 20) << 3))));
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            return (void *)v3;
        }
    }
    v3 = (struct class_146559480 *)sub_144f97130(208);
    if (v3 != NULL) {
        ((struct class_146559480 *)(v3))->ctor();
    }
    v4 = *(uint32_u *)&g_148fe676c;
    if (v4 != *(uint32_u *)&g_148fe6768) {
        v5 = v4;
    } else {
        v6 = v4 >> 1;
        ((void (*)(FD_ANYARGS))sub_141a5e130)((v4 > 1 ? v6 : 1) + v4, (uint8_t)v6);
        v5 = *(uint32_u *)&g_148fe676c;
    }
    v7 = *(ptr_u *)&g_148fe6770;
    *(uint32_u *)&g_148fe676c = v5 + 1;
    *(ptr_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)v5 << 3)) = v3;
    v8 = *(uint32_u *)&g_148fe676c;
    v9 = *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104);
    local_3c = v9;
    sub_1454d3420(((struct s_140003fc0_0 *)(&g_148fe6778)), ((struct s_1400155c0_1 *)(local_38)), &local_3c);
    if (*(uint8_t *)&local_38[16] != 1) {
        return (void *)v3;
    }
    v10 = *(uint32_u *)&local_38[12];
    v11 = (uint64_t)(v10 >> 4) * 144 + *(uint64_u *)local_38 + ((uint64_t)(v10 & 0xf) << 3);
    *(uint32_u *)(v11 + 16) = v9;
    *(uint32_u *)(v11 + 20) = v8 - 1;
    return (void *)v3;
}
