#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140bfaea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140075230.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/peds/peds_1402191c0.h"
#include "americas/src/sub_story/game/audio/audio_140291a00.h"
#include "americas/src/sub_story/game/system/system_142471420.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"

void sub_140bfaea0(uint32_t a1)
{
    uint64_t v1, v2, v5, v6, v8, v11, v15;
    uint32_t v3, v9;
    void *v4, *v7, *v10, *v13;
    uint8_t v12;
    struct s_142489350_0 *v14;

    v1 = (uint64_t)a1 << 4;
    v2 = v1 + (uint64_t)g_14840a4d4;
    v3 = *(uint32_u *)v2;
    if (v3 == 0) {
        *(uint32_u *)v2 = 0;
        return;
    }
    v4 = *(ptr_u *)(g_14840a4d8 + v1);
    v5 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 5);
    v6 = 0;
    do {
        v7 = v4 + v6;
        v8 = *(uint64_u *)(v7 + 8);
        if (v8 != 0) {
            v9 = *(uint32_u *)v7;
            if (((uint8_t)v9 & 1) == 0) {
                *(uint64_u *)&g_148420800 = *(uint64_u *)&g_148420800 - (v9 >> 2);
                sub_140bfafa0(v8);
            }
        }
        v10 = v7 + 16;
        v11 = *(uint64_u *)v10;
        if (v11 != 0) {
            v12 = *(uint32_u *)v7;
            if ((v12 & 1) != 0) {
                if ((v12 & 2) == 0) goto L_b9;
                v13 = (void *)sub_144fc99c0(0, 2);
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 24))(v13, v11)   == 0) goto L_b9;
                v11 = *(uint64_u *)v10;
            }
            sub_140bfafa0(v11);
            *(uint64_u *)&g_148420800 = *(uint64_u *)&g_148420800 - *(uint32_u *)(v7 + 4);
        }
    L_b9:
        v14 = *(ptr_u *)(v7 + 24);
        if (v14 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_140bfb060(v14) == 0), 0)) {
                sub_142489340(v14);
            }
        }
        v15 = *(uint64_u *)(v7 + 40);
        if (v15 != 0) {
            sub_140bfb010(v15);
        }
        v6 = v6 + 48;
    } while (v5 != v6);
    *(uint32_u *)v2 = 0;
    return;
}

void sub_140bfafa0(uint64_t a1)
{
    sub_140bfafb0(a1); return;
}

void sub_140bfafb0(uint64_t a1)
{
    struct class_1461883a0 *v1;

    if (a1 == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_148420808;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))v1->vt->vf24__purecall)(v1, a1)   != 0) {
            sub_140093420(*(uint64_u *)&g_148420808, a1); return;
        }
    }
    sub_142472ef0(a1); return;
}

uint64_t sub_140bfb010(void *a1)
{
    uint32_t v1;

    sub_140004b40(&g_1475d5b30);
    v1 = (*(uint32_u *)&g_1475d5b54 + 1) & 0xfff;
    if (v1 == *(uint32_u *)&g_1475d5b50) {
        __trap("bp");
    }
    *(uint32_u *)&g_1475d5b54 = v1;
    *(ptr_u *)(g_1475d5b60 + ((uint64_t)v1 << 3)) = a1;
    return sub_144d9dab0(&g_1475d5b30);
}

int8_t sub_140bfb060(uint64_t a1)
{
    uint64_t v1, v2, v3, v4;
    uint8_t v5;

    v1 = *(uint64_u *)&g_14840a4a0;
    v2 = *(uint64_u *)&g_14840a4b8;
    v3 = v1 + v2;
    if (((v3 < a1) | (v1 > a1)) == 1) {
        v4 = *(uint64_u *)&g_14840a4a8;
        v5 = (v2 + v4 >= a1) & (v4 <= a1);
    } else {
        v5 = 1;
    }
    return v5;
}
