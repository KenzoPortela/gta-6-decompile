#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1459517f0.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/task/ai_140570e60.h"
#include "americas/src/sub_story/game/network/network_1407dbb20.h"
#include "americas/src/sub_story/game/animation/animation_1407ec3a0.h"
#include "americas/src/sub_story/game/physics/physics_140873120.h"
#include "americas/src/sub_story/game/animation/animation_140a62200.h"
#include "americas/src/sub_story/game/animation/animation_140a63f80.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a62a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141727220.h"
#include "americas/src/sub_story/game/text/text_141895a70.h"
#include "americas/src/sub_story/game/peds/peds_14194ef50.h"
#include "americas/src/sub_story/game/peds/peds_141a081a0.h"
#include "americas/src/sub_story/game/frontend/frontend_141a1f500.h"
#include "americas/src/sub_story/game/network/network_141a5fc60.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8c750.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acf410.h"
#include "americas/src/sub_story/game/vfx/vfx_141c87fc0.h"
#include "americas/src/sub_story/game/network/network_141de0ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_143400120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"

void sub_1459517f0(void)
{
    sub_145951950();
    sub_1459519d0();
    sub_145951a50();
    sub_145951ad0();
    sub_145951b50();
    sub_145951bd0();
    sub_145951c50();
    sub_145951cd0();
    sub_145951d50();
    sub_145951dd0();
    sub_145951e50();
    sub_145951ed0();
    sub_145951f50();
    sub_145951fd0();
    sub_145952050();
    sub_1459520d0();
    sub_145952150();
    sub_1459521d0();
    sub_145952250();
    sub_1459522d0();
    sub_145952350();
    sub_1459523d0();
    sub_145952450();
    sub_1459524d0();
    sub_145952550();
    sub_1459525d0();
    sub_145952650();
    sub_1459526d0();
    sub_145952750();
    sub_1459527d0();
    sub_145952850();
    sub_1459528d0();
    sub_145952950();
    sub_1459529d0();
    sub_145952a50();
    sub_145952ad0();
    sub_145952b50();
    sub_145952bd0();
    sub_145952c50();
    sub_145952cd0();
    sub_145952d50();
    sub_145952dd0();
    *(uint16_u *)&g_14875efe6 = *(uint16_u *)(*(uint64_u *)&g_14abbcf90 + 12);
    *(uint16_u *)&g_14875efec = *(uint16_u *)(*(uint64_u *)&g_14abbd518 + 12);
    *(uint16_u *)&g_14875efee = *(uint16_u *)(*(uint64_u *)&g_14abbd420 + 12);
    *(uint16_u *)&g_14875eff4 = *(uint16_u *)(*(uint64_u *)&g_14abbd4f8 + 12);
    *(uint16_u *)&g_14875f004 = *(uint16_u *)(*(uint64_u *)&g_14abbec20 + 12);
    *(uint16_u *)&g_14875f00c = *(uint16_u *)(*(uint64_u *)&g_14abbed78 + 12);
    *(uint16_u *)&g_14875f014 = *(uint16_u *)(*(uint64_u *)&g_14abbece0 + 12);
    return;
}

void sub_145951950(void)
{
    struct s_145951950_32 *v1;
    uint64_t v2, v4;
    struct s_145951950_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x8f26588b, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 139), 139);
    v3 = (struct s_145951950_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 1872);
    }
    v4 = local_18;
    *(ptr_u *)&g_14abbce60 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_1459519d0(void)
{
    struct s_1459519d0_32 *v1;
    uint64_t v2, v4;
    struct s_1459519d0_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x4a1c4580, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 128), 128);
    v3 = (struct s_1459519d0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 624);
    }
    v4 = local_18;
    *(ptr_u *)&g_14abbce68 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145951a50(void)
{
    struct s_145951a50_32 *v1;
    uint64_t v2, v4;
    struct s_145951a50_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x6fa7d8b6, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 182), 182);
    v3 = (struct s_145951a50_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 464);
    }
    v4 = local_18;
    *(ptr_u *)&g_14abbe960 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145951ad0(void)
{
    struct s_145951ad0_32 *v1;
    uint64_t v2, v4;
    struct s_145951ad0_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xb8a5a7b, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 123), 123);
    v3 = (struct s_145951ad0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 384);
    }
    v4 = local_18;
    *(ptr_u *)&g_14abbe978 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145951b50(void)
{
    struct s_145951b50_32 *v1;
    uint64_t v2, v4;
    struct s_145951b50_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xe8a0c7b4, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 180), 180);
    v3 = (struct s_145951b50_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 224);
    }
    v4 = local_18;
    *(ptr_u *)&g_14abbe9b8 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145951bd0(void)
{
    struct s_145951bd0_32 *v1;
    uint64_t v2, v4;
    struct s_145951bd0_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xfc165b4a, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 74), 74);
    v3 = (struct s_145951bd0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 480);
    }
    v4 = local_18;
    *(ptr_u *)&g_14abbcf48 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145951c50(void)
{
    struct s_145951c50_32 *v1;
    uint64_t v2, v4;
    struct s_145951c50_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xce34cc8d, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 141), 141);
    v3 = (struct s_145951c50_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 16);
    }
    v4 = local_18;
    *(ptr_u *)&g_14abbcf50 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145951cd0(void)
{
    struct s_145951cd0_32 *v1;
    uint64_t v2, v4;
    struct s_145951cd0_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xc50b0c6c, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 108), 108);
    v3 = (struct s_145951cd0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 1168);
    }
    v4 = local_18;
    *(ptr_u *)&g_14abbcf90 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145951d50(void)
{
    struct s_145951d50_32 *v1;
    uint64_t v2, v4;
    struct s_145951d50_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x79cff400, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 0), 0);
    v3 = (struct s_145951d50_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 704);
    }
    v4 = local_18;
    *(ptr_u *)&g_14abbcf98 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145951dd0(void)
{
    struct s_145951dd0_32 *v1;
    uint64_t v2, v4;
    struct s_145951dd0_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xa80d7f13, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 19), 19);
    v3 = (struct s_145951dd0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 1440);
    }
    v4 = local_18;
    *(ptr_u *)&g_14abbcfa0 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145951e50(void)
{
    struct s_145951e50_32 *v1;
    uint64_t v2, v4;
    struct s_145951e50_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xd866a500, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 0), 0);
    v3 = (struct s_145951e50_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 352);
    }
    v4 = local_18;
    *(ptr_u *)&g_14abbd3f0 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145951ed0(void)
{
    struct s_145951ed0_32 *v1;
    uint64_t v2, v4;
    struct s_145951ed0_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xce75d595, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 149), 149);
    v3 = (struct s_145951ed0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 832);
    }
    v4 = local_18;
    *(ptr_u *)&g_14abbec08 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145951f50(void)
{
    struct s_145951f50_32 *v1;
    uint64_t v2, v4;
    struct s_145951f50_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xf8ccee67, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 103), 103);
    v3 = (struct s_145951f50_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 192);
    }
    v4 = local_18;
    *(ptr_u *)&g_14abbd408 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145951fd0(void)
{
    struct s_145951fd0_32 *v1;
    uint64_t v2, v4;
    struct s_145951fd0_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xf4de8d3, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 211), 211);
    v3 = (struct s_145951fd0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 1216);
    }
    v4 = local_18;
    *(ptr_u *)&g_14abbec20 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145952050(void)
{
    struct s_145952050_32 *v1;
    uint64_t v2, v4;
    struct s_145952050_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x6e2eeedf, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 223), 223);
    v3 = (struct s_145952050_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 104);
    }
    v4 = local_18;
    *(ptr_u *)&g_14abbec80 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_1459520d0(void)
{
    struct s_1459520d0_32 *v1;
    uint64_t v2, v4;
    struct s_1459520d0_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xcd4b542a, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 42), 42);
    v3 = (struct s_1459520d0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 928);
    }
    v4 = local_18;
    *(ptr_u *)&g_14abbec98 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145952150(void)
{
    struct s_145952150_32 *v1;
    uint64_t v2, v4;
    struct s_145952150_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xab945abf, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 191), 191);
    v3 = (struct s_145952150_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 496);
    }
    v4 = local_18;
    *(ptr_u *)&g_14abbecb0 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_1459521d0(void)
{
    struct s_1459521d0_32 *v1;
    uint64_t v2, v4;
    struct s_1459521d0_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x40cd8e90, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 144), 144);
    v3 = (struct s_1459521d0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 880);
    }
    v4 = local_18;
    *(ptr_u *)&g_14abbd518 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145952250(void)
{
    struct s_145952250_32 *v1;
    uint64_t v2, v4;
    struct s_145952250_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xd64a10b7, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 183), 183);
    v3 = (struct s_145952250_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 128);
    }
    v4 = local_18;
    *(ptr_u *)&g_14abbd870 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_1459522d0(void)
{
    struct s_1459522d0_32 *v1;
    uint64_t v2, v4;
    struct s_1459522d0_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xbbc48fd0, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 208), 208);
    v3 = (struct s_1459522d0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 656);
    }
    v4 = local_18;
    *(ptr_u *)&g_14abbd520 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145952350(void)
{
    struct s_145952350_32 *v1;
    uint64_t v2, v4;
    struct s_145952350_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xc8e8c8fd, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 253), 253);
    v3 = (struct s_145952350_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 320);
    }
    v4 = local_18;
    *(ptr_u *)&g_14abbecc8 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_1459523d0(void)
{
    struct s_1459523d0_32 *v1;
    uint64_t v2, v4;
    struct s_1459523d0_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xe4b33dad, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 173), 173);
    v3 = (struct s_1459523d0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 288);
    }
    v4 = local_18;
    *(ptr_u *)&g_14abbece0 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145952450(void)
{
    struct s_145952450_32 *v1;
    uint64_t v2, v4;
    struct s_145952450_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x586c57d1, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 209), 209);
    v3 = (struct s_145952450_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 104);
    }
    v4 = local_18;
    *(ptr_u *)&g_14abbed10 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_1459524d0(void)
{
    struct s_1459524d0_32 *v1;
    uint64_t v2, v4;
    struct s_1459524d0_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x6491aaaa, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 170), 170);
    v3 = (struct s_1459524d0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 3136);
    }
    v4 = local_18;
    *(ptr_u *)&g_14abbed28 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145952550(void)
{
    struct s_145952550_32 *v1;
    uint64_t v2, v4;
    struct s_145952550_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xe72d5263, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 99), 99);
    v3 = (struct s_145952550_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 1152);
    }
    v4 = local_18;
    *(ptr_u *)&g_14abbd420 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_1459525d0(void)
{
    struct s_1459525d0_32 *v1;
    uint64_t v2, v4;
    struct s_1459525d0_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x68b0dc33, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 51), 51);
    v3 = (struct s_1459525d0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 136);
    }
    v4 = local_18;
    *(ptr_u *)&g_14abbd498 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145952650(void)
{
    struct s_145952650_32 *v1;
    uint64_t v2, v4;
    struct s_145952650_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xe22a7edf, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 223), 223);
    v3 = (struct s_145952650_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 528);
    }
    v4 = local_18;
    *(ptr_u *)&g_14abbed78 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_1459526d0(void)
{
    struct s_1459526d0_32 *v1;
    uint64_t v2, v4;
    struct s_1459526d0_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xb1c3cfbc, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 188), 188);
    v3 = (struct s_1459526d0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 120);
    }
    v4 = local_18;
    *(ptr_u *)&g_14abbedd8 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145952750(void)
{
    struct s_145952750_32 *v1;
    uint64_t v2, v4;
    struct s_145952750_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x6f14d82e, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 46), 46);
    v3 = (struct s_145952750_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 2992);
    }
    v4 = local_18;
    *(ptr_u *)&g_14abbd4b0 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_1459527d0(void)
{
    struct s_1459527d0_32 *v1;
    uint64_t v2, v4;
    struct s_1459527d0_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x4380bd1e, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 30), 30);
    v3 = (struct s_1459527d0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 104);
    }
    v4 = local_18;
    *(ptr_u *)&g_14abbd4c8 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145952850(void)
{
    struct s_145952850_32 *v1;
    uint64_t v2, v4;
    struct s_145952850_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x53c5e8e9, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 233), 233);
    v3 = (struct s_145952850_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 160);
    }
    v4 = local_18;
    *(ptr_u *)&g_14abbedf0 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_1459528d0(void)
{
    struct s_1459528d0_32 *v1;
    uint64_t v2, v4;
    struct s_1459528d0_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xa7f63267, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 103), 103);
    v3 = (struct s_1459528d0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 3552);
    }
    v4 = local_18;
    *(ptr_u *)&g_14abbd4e0 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145952950(void)
{
    struct s_145952950_32 *v1;
    uint64_t v2, v4;
    struct s_145952950_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xd6b42498, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 152), 152);
    v3 = (struct s_145952950_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 176);
    }
    v4 = local_18;
    *(ptr_u *)&g_14abbd4f8 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_1459529d0(void)
{
    struct s_1459529d0_32 *v1;
    uint64_t v2, v4;
    struct s_1459529d0_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x8cae847e, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 126), 126);
    v3 = (struct s_1459529d0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 152);
    }
    v4 = local_18;
    *(ptr_u *)&g_14abbd500 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145952a50(void)
{
    struct s_145952a50_32 *v1;
    uint64_t v2, v4;
    struct s_145952a50_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xae73cab3, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 179), 179);
    v3 = (struct s_145952a50_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 176);
    }
    v4 = local_18;
    *(ptr_u *)&g_14abbee80 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145952ad0(void)
{
    struct s_145952ad0_32 *v1;
    uint64_t v2, v4;
    struct s_145952ad0_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x8d261bd1, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 209), 209);
    v3 = (struct s_145952ad0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 2720);
    }
    v4 = local_18;
    *(ptr_u *)&g_14abbe9f8 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145952b50(void)
{
    struct s_145952b50_32 *v1;
    uint64_t v2, v4;
    struct s_145952b50_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xa28da53a, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 58), 58);
    v3 = (struct s_145952b50_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 2128);
    }
    v4 = local_18;
    *(ptr_u *)&g_14abbea00 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145952bd0(void)
{
    struct s_145952bd0_32 *v1;
    uint64_t v2, v4;
    struct s_145952bd0_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xa24f8302, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 2), 2);
    v3 = (struct s_145952bd0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 2736);
    }
    v4 = local_18;
    *(ptr_u *)&g_14abbebd8 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145952c50(void)
{
    struct s_145952c50_32 *v1;
    uint64_t v2, v4;
    struct s_145952c50_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xda3d3b8a, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 138), 138);
    v3 = (struct s_145952c50_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 104);
    }
    v4 = local_18;
    *(ptr_u *)&g_14abbebf0 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145952cd0(void)
{
    struct s_145952cd0_32 *v1;
    uint64_t v2, v4;
    struct s_145952cd0_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x5384797, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 151), 151);
    v3 = (struct s_145952cd0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 1648);
    }
    v4 = local_18;
    *(ptr_u *)&g_14abbf340 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145952d50(void)
{
    struct s_145952d50_32 *v1;
    uint64_t v2, v4;
    struct s_145952d50_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x951ef408, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 8), 8);
    v3 = (struct s_145952d50_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 576);
    }
    v4 = local_18;
    *(ptr_u *)&g_14abc3b10 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145952dd0(void)
{
    struct s_145952dd0_32 *v1;
    uint64_t v2, v4;
    struct s_145952dd0_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0xde7dbc35, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 53), 53);
    v3 = (struct s_145952dd0_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 128);
    }
    v4 = local_18;
    *(ptr_u *)&g_14abbee98 = v3;
    sub_144fd9d80(v4);
    return;
}
