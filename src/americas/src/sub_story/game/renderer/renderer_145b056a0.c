#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b056a0.h"
#include "americas/src/sub_story/game/system/system_140109ff0.h"
#include "americas/src/sub_story/game/system/system_14047c9c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/system/system_141d488a0.h"
#include "americas/src/sub_story/game/system/system_141d488d0.h"
#include "americas/src/sub_story/game/task/ai_141d48970.h"
#include "americas/src/sub_story/game/network/network_141defed0.h"
#include "americas/src/sub_story/game/system/system_141f77e60.h"
#include "americas/src/sub_story/game/system/system_142471420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145b056a0(uint64_t a1, void *a2, void *a3)
{
    uint64_t v1;

    *(uint64_u *)&g_1475eaeb8 = sub_141d488a0();
    *(uint64_u *)&g_1475eaec0 = a1;
    *(uint64_u *)&g_1475eaec8 = a1;
    sub_145b05730(a2);
    sub_145b057a0(a3);
    sub_145b05810(a3);
    sub_145b05880(a3);
    v1 = -(int32_t)(a1 >> 61 != 0) | (a1 << 3);
    *(uint64_u *)&g_1475eaed0 = sub_144f97130(v1);
    *(uint64_u *)&g_1475eaed8 = sub_144f97130(v1);
    return;
}

void sub_145b05730(void *a1)
{
    uint64_t v1, v3, v4;
    struct s_141d488d0_0 *v2, *v5;

    v1 = *(uint64_u *)&g_1475eaec8;
    v2 = (struct s_141d488d0_0 *)sub_144d9c140(8, (v1 << 3) + (v1 << 6));
    v3 = *(uint64_u *)&g_1475eaec0;
    if (v3 == 0) {
        *(ptr_u *)&g_1475eae98 = v2;
        return;
    }
    v4 = 0;
    v5 = v2;
    do {
        if (v2 != NULL) {
            sub_141d488d0(v5, *(uint64_u *)(a1 + (v4 << 3)));
            v3 = *(uint64_u *)&g_1475eaec0;
        }
        v4 = v4 + 1;
        v5 = (void *)v5 + 72;
    } while (v4 < v3);
    *(ptr_u *)&g_1475eae98 = v2;
    return;
}

void sub_145b057a0(void *a1)
{
    uint64_t v1, v3, v4;
    struct s_141d48970_0 *v2, *v5;

    v1 = *(uint64_u *)&g_1475eaec8;
    v2 = (struct s_141d48970_0 *)sub_144d9c140(8, (v1 << 3) + (v1 << 6));
    v3 = *(uint64_u *)&g_1475eaec0;
    if (v3 == 0) {
        *(ptr_u *)&g_1475eaea0 = v2;
        return;
    }
    v4 = 0;
    v5 = v2;
    do {
        if (v2 != NULL) {
            sub_141d48970(v5, *(uint64_u *)(a1 + (v4 << 3)));
            v3 = *(uint64_u *)&g_1475eaec0;
        }
        v4 = v4 + 1;
        v5 = (void *)v5 + 72;
    } while (v4 < v3);
    *(ptr_u *)&g_1475eaea0 = v2;
    return;
}

void sub_145b05810(void *a1)
{
    uint64_t v1, v3, v4;
    struct s_141d48970_0 *v2, *v5;

    v1 = *(uint64_u *)&g_1475eaec8;
    v2 = (struct s_141d48970_0 *)sub_144d9c140(8, (v1 << 3) + (v1 << 6));
    v3 = *(uint64_u *)&g_1475eaec0;
    if (v3 == 0) {
        *(ptr_u *)&g_1475eaea8 = v2;
        return;
    }
    v4 = 0;
    v5 = v2;
    do {
        if (v2 != NULL) {
            sub_141d48970(v5, *(uint64_u *)(a1 + (v4 << 3)));
            v3 = *(uint64_u *)&g_1475eaec0;
        }
        v4 = v4 + 1;
        v5 = (void *)v5 + 72;
    } while (v4 < v3);
    *(ptr_u *)&g_1475eaea8 = v2;
    return;
}

void sub_145b05880(void *a1)
{
    uint64_t v1, v3, v4;
    struct s_141d488d0_0 *v2, *v5;

    v1 = *(uint64_u *)&g_1475eaec8;
    v2 = (struct s_141d488d0_0 *)sub_144d9c140(8, (v1 << 3) + (v1 << 6));
    v3 = *(uint64_u *)&g_1475eaec0;
    if (v3 == 0) {
        *(ptr_u *)&g_1475eaeb0 = v2;
        return;
    }
    v4 = 0;
    v5 = v2;
    do {
        if (v2 != NULL) {
            sub_141d488d0(v5, *(uint64_u *)(a1 + (v4 << 3)));
            v3 = *(uint64_u *)&g_1475eaec0;
        }
        v4 = v4 + 1;
        v5 = (void *)v5 + 72;
    } while (v4 < v3);
    *(ptr_u *)&g_1475eaeb0 = v2;
    return;
}
