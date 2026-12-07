#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1406991c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_1403415f0.h"
#include "americas/src/sub_story/game/audio/audio_14047d030.h"
#include "americas/src/sub_story/game/audio/audio_14047d0c0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/audio/audio_1433a3a90.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/renderer/renderer_14529c130.h"

void sub_1406991c0(void)
{
    sub_1406991e0();
    sub_140699280(); return;
}

uint64_t sub_1406991e0(void)
{
    uint64_t v1;
    void *v2;

    v1 = (*(uint32_u *)&g_14a9437ac & 1) << 4;
    v2 = (void *)g_148759f70 + v1;
    sub_140699220((void *)&g_148759f78 + v1);
    return sub_140699250(v2);
}

void sub_140699220(void *a1)
{
    struct class_146197d60 *v1;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        sub_14529c130(v1);
        *(uint64_u *)a1 = 0;
    }
    return;
}

uint64_t sub_140699250(void *a1)
{
    struct s_144fb0380_0 *v1;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        v1 = (struct s_144fb0380_0 *)sub_144fb0380(v1);
        *(uint64_u *)a1 = 0;
    }
    return (uint64_t)v1;
}

void sub_140699280(void)
{
    uint32_t v1, v3;
    struct s_140699280_32 *v2;
    struct s_140699280_33 *v4;
    uint64_t v5;

    if ((uint8_t)sub_14047d0c0() != 0 || *(uint32_u *)&g_148759ec8 != 4) {
        return;
    }
    if ((uint8_t)sub_1433a68f0() == 0) {
        if (*(uint32_u *)&g_148759f28 == 3) {
            v1 = 3;
        } else {
            v1 = (uint32_t)(uint8_t)sub_1433a6910() ^ 3;
        }
        *(uint32_u *)&g_148759f28 = v1;
    }
    if ((uint8_t)sub_1433a68f0() != 0) {
        v2 = *(ptr_u *)&g_148759f00;
        if (*(uint32_u *)&g_148759dd8 == v2->f0x38_16) {
            if (*(uint32_u *)&g_148759ddc == v2->f0x3a_16) goto L_b13;
        }
        sub_1433a3ee0();
        if (*(uint32_u *)&g_148759f28 == 3) {
            v3 = 3;
        } else {
            v3 = (uint32_t)(uint8_t)sub_1433a6910() ^ 3;
        }
        *(uint32_u *)&g_148759f28 = v3;
    }
L_b13:
    if ((uint8_t)sub_1433a68f0() == 0) {
        return;
    }
    v4 = *(ptr_u *)&g_148759f00;
    v5 = *(uint64_u *)&g_148759ef8;
    sub_1433a5730(*(uint64_u *)&g_148759f08, v4->f0x38_16, v4->f0x3a_16);
    if (sub_144da31b0(&g_148759f20) != 0) {
        if (v5 == -1 && *(uint64_u *)&g_148759ef8 != -1) {
            sub_1404a7a60(sub_144da31b0(&g_148759f20)); return;
        }
    }
    return;
}
