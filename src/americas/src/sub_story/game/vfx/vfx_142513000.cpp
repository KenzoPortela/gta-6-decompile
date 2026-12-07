#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142513000.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/physics/physics_1400f1680.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/camera/camera_140187f80.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/stats/stats_1404708e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1570.h"
#include "americas/src/sub_story/game/network/network_1406d14d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65040.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/peds/peds_141922710.h"
#include "americas/src/sub_story/game/vfx/vfx_141983f90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cfe40.h"
#include "americas/src/sub_story/game/task/ai_1419cfec0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a68d00.h"
#include "americas/src/sub_story/game/stats/stats_141a91180.h"
#include "americas/src/sub_story/game/vfx/vfx_141c581a0.h"
#include "americas/src/sub_story/game/system/system_141d72320.h"
#include "americas/src/sub_story/game/system/system_141d72ac0.h"
#include "americas/src/sub_story/game/network/network_141dfaf10.h"
#include "americas/src/sub_story/game/vfx/vfx_141f81fd0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f82290.h"
#include "americas/src/sub_story/game/vfx/vfx_141f822c0.h"
#include "americas/src/sub_story/game/audio/audio_14237fc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a2360.h"
#include "americas/src/sub_story/game/vfx/ExplosionVehicleDamageBuffer.h"
#include "americas/src/sub_story/game/vfx/vfx_142515520.h"
#include "americas/src/sub_story/game/task/ai_14257f2d0.h"
#include "americas/src/sub_story/game/network/network_143ebf590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/script/script_145741480.h"
#include "americas/src/sub_story/game/animation/animation_1457429e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d7840.h"
#include "americas/src/sub_story/game/network/network_145810fb0.h"
#include "americas/src/sub_story/game/vfx/vfx_145a24e00.h"
#include "americas/src/sub_story/game/frontend/frontend_145af4350.h"
#include "americas/src/sub_story/game/system/system_145eb4450.h"

void sub_142513000(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1493f35f8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)&g_1493f35f8 = 0;
    sub_14257f370(((struct s_14179e3c0_0 *)(&g_1493f35e8))); return;
}

void sub_142513040(void)
{
    uint64_t v1;

    sub_142515520();
    v1 = *(uint64_u *)&g_1476456a0;
    if (((v1 == 0) | (v1 == (uint64_t)&g_1476456b0)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1476456a0 = 0;
    return;
}

void sub_142513080(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_147645870;
    if (v1 != 0) {
        *(uint64_u *)&g_147645878 = 0;
        *(uint64_u *)&g_147645880 = 0;
        *(uint64_u *)&g_147645888 = 0;
        sub_140093420(sub_144fc99c0(0, 5), v1);
        *(uint64_u *)&g_147645870 = 0;
    }
    return;
}

void sub_1425130d0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_147645898;
    if (v1 != 0) {
        *(uint64_u *)&g_1476458a0 = 0;
        *(uint64_u *)&g_1476458a8 = 0;
        *(uint64_u *)&g_1476458b0 = 0;
        sub_140093420(sub_144fc99c0(0, 5), v1);
        *(uint64_u *)&g_147645898 = 0;
    }
    return;
}

uint64_t sub_142513120(void)
{
    uint64_t rax;
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;
    struct s_1450cb0e0_0 *v3;
    struct s_1450cb0e0_0 *v4;
    struct s_1450cb0e0_0 *v5;
    struct s_1450cb0e0_0 *v6;
    struct s_1450cb0e0_0 *v7;
    struct s_1450cb0e0_0 *v8;
    struct s_1450cb0e0_0 *v9;
    struct s_1450cb0e0_0 *v10;
    struct s_1450cb0e0_0 *v11;
    struct s_1450cb0e0_0 *v12;
    struct s_1450cb0e0_0 *v13;
    struct s_1450cb0e0_0 *v14;
    struct s_1450cb0e0_0 *v15;
    struct s_1450cb0e0_0 *v16;
    struct s_1450cb0e0_0 *v17;
    struct s_1450cb0e0_0 *v18;
    struct s_1450cb0e0_0 *v19;
    struct s_1450cb0e0_0 *v20;
    struct s_1450cb0e0_0 *v21;
    struct s_1450cb0e0_0 *v22;
    struct s_1450cb0e0_0 *v23;
    struct s_1450cb0e0_0 *v24;
    struct s_1450cb0e0_0 *v25;
    struct s_1450cb0e0_0 *v26;
    struct s_1450cb0e0_0 *v27;
    struct s_1450cb0e0_0 *v28;
    struct s_1450cb0e0_0 *v29;
    struct s_1450cb0e0_0 *v30;
    struct s_1450cb0e0_0 *v31;
    struct s_1450cb0e0_0 *v32;

    *(uint64_u *)&g_147646244 = 8;
    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_1476461f0));
    if (v1 != NULL) {
        rax = sub_1450cb0e0(v1, &g_1476461f0);
    }
    *(uint64_u *)&g_1476461f0 = 0;
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_1476461b0));
    if (v2 != NULL) {
        rax = sub_1450cb0e0(v2, &g_1476461b0);
    }
    *(uint64_u *)&g_1476461b0 = 0;
    v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_1476461a8));
    if (v3 != NULL) {
        rax = sub_1450cb0e0(v3, &g_1476461a8);
    }
    *(uint64_u *)&g_1476461a8 = 0;
    v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_1476461a0));
    if (v4 != NULL) {
        rax = sub_1450cb0e0(v4, &g_1476461a0);
    }
    *(uint64_u *)&g_1476461a0 = 0;
    *(uint64_u *)&g_147646104 = 8;
    v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_1476460b0));
    if (v5 != NULL) {
        rax = sub_1450cb0e0(v5, &g_1476460b0);
    }
    *(uint64_u *)&g_1476460b0 = 0;
    v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_147646070));
    if (v6 != NULL) {
        rax = sub_1450cb0e0(v6, &g_147646070);
    }
    *(uint64_u *)&g_147646070 = 0;
    v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_147646068));
    if (v7 != NULL) {
        rax = sub_1450cb0e0(v7, &g_147646068);
    }
    *(uint64_u *)&g_147646068 = 0;
    v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_147646060));
    if (v8 != NULL) {
        rax = sub_1450cb0e0(v8, &g_147646060);
    }
    *(uint64_u *)&g_147646060 = 0;
    *(uint64_u *)&g_147645fc4 = 8;
    v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_147645f70));
    if (v9 != NULL) {
        rax = sub_1450cb0e0(v9, &g_147645f70);
    }
    *(uint64_u *)&g_147645f70 = 0;
    v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_147645f30));
    if (v10 != NULL) {
        rax = sub_1450cb0e0(v10, &g_147645f30);
    }
    *(uint64_u *)&g_147645f30 = 0;
    v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_147645f28));
    if (v11 != NULL) {
        rax = sub_1450cb0e0(v11, &g_147645f28);
    }
    *(uint64_u *)&g_147645f28 = 0;
    v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_147645f20));
    if (v12 != NULL) {
        rax = sub_1450cb0e0(v12, &g_147645f20);
    }
    *(uint64_u *)&g_147645f20 = 0;
    *(uint64_u *)&g_147645e84 = 8;
    v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_147645e30));
    if (v13 != NULL) {
        rax = sub_1450cb0e0(v13, &g_147645e30);
    }
    *(uint64_u *)&g_147645e30 = 0;
    v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_147645df0));
    if (v14 != NULL) {
        rax = sub_1450cb0e0(v14, &g_147645df0);
    }
    *(uint64_u *)&g_147645df0 = 0;
    v15 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_147645de8));
    if (v15 != NULL) {
        rax = sub_1450cb0e0(v15, &g_147645de8);
    }
    *(uint64_u *)&g_147645de8 = 0;
    v16 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_147645de0));
    if (v16 != NULL) {
        rax = sub_1450cb0e0(v16, &g_147645de0);
    }
    *(uint64_u *)&g_147645de0 = 0;
    *(uint64_u *)&g_147645d44 = 8;
    v17 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_147645cf0));
    if (v17 != NULL) {
        rax = sub_1450cb0e0(v17, &g_147645cf0);
    }
    *(uint64_u *)&g_147645cf0 = 0;
    v18 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_147645cb0));
    if (v18 != NULL) {
        rax = sub_1450cb0e0(v18, &g_147645cb0);
    }
    *(uint64_u *)&g_147645cb0 = 0;
    v19 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_147645ca8));
    if (v19 != NULL) {
        rax = sub_1450cb0e0(v19, &g_147645ca8);
    }
    *(uint64_u *)&g_147645ca8 = 0;
    v20 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_147645ca0));
    if (v20 != NULL) {
        rax = sub_1450cb0e0(v20, &g_147645ca0);
    }
    *(uint64_u *)&g_147645ca0 = 0;
    *(uint64_u *)&g_147645c04 = 8;
    v21 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_147645bb0));
    if (v21 != NULL) {
        rax = sub_1450cb0e0(v21, &g_147645bb0);
    }
    *(uint64_u *)&g_147645bb0 = 0;
    v22 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_147645b70));
    if (v22 != NULL) {
        rax = sub_1450cb0e0(v22, &g_147645b70);
    }
    *(uint64_u *)&g_147645b70 = 0;
    v23 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_147645b68));
    if (v23 != NULL) {
        rax = sub_1450cb0e0(v23, &g_147645b68);
    }
    *(uint64_u *)&g_147645b68 = 0;
    v24 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_147645b60));
    if (v24 != NULL) {
        rax = sub_1450cb0e0(v24, &g_147645b60);
    }
    *(uint64_u *)&g_147645b60 = 0;
    *(uint64_u *)&g_147645ac4 = 8;
    v25 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_147645a70));
    if (v25 != NULL) {
        rax = sub_1450cb0e0(v25, &g_147645a70);
    }
    *(uint64_u *)&g_147645a70 = 0;
    v26 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_147645a30));
    if (v26 != NULL) {
        rax = sub_1450cb0e0(v26, &g_147645a30);
    }
    *(uint64_u *)&g_147645a30 = 0;
    v27 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_147645a28));
    if (v27 != NULL) {
        rax = sub_1450cb0e0(v27, &g_147645a28);
    }
    *(uint64_u *)&g_147645a28 = 0;
    v28 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_147645a20));
    if (v28 != NULL) {
        rax = sub_1450cb0e0(v28, &g_147645a20);
    }
    *(uint64_u *)&g_147645a20 = 0;
    *(uint64_u *)&g_147645984 = 8;
    v29 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_147645930));
    if (v29 != NULL) {
        rax = sub_1450cb0e0(v29, &g_147645930);
    }
    *(uint64_u *)&g_147645930 = 0;
    v30 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_1476458f0));
    if (v30 != NULL) {
        rax = sub_1450cb0e0(v30, &g_1476458f0);
    }
    *(uint64_u *)&g_1476458f0 = 0;
    v31 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_1476458e8));
    if (v31 != NULL) {
        rax = sub_1450cb0e0(v31, &g_1476458e8);
    }
    *(uint64_u *)&g_1476458e8 = 0;
    v32 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_1476458e0));
    if (v32 != NULL) {
        rax = sub_1450cb0e0(v32, &g_1476458e0);
    }
    *(uint64_u *)&g_1476458e0 = 0;
    return rax;
}

void sub_1425135f0(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_1499ab9aa != 0) {
        v1 = *(uint64_u *)&g_1499ab9a0;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_142513610(void)
{
    sub_142514310(((struct s_142514310_0 *)(&g_147c26040))); return;
}

uint64_t sub_142513620(void)
{
    return sub_1406d14d0(((struct s_1410dc7e0_33 *)(&g_1468ac028)));
}

void sub_142513630(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_1476471b0))->dtor(); return;
}

void sub_142513640(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_1476471d8 != 0) {
        v1 = *(uint64_u *)&g_1476471c8;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_142513660(void)
{
    uint64_t v1, v2;

    *(uint32_u *)&g_1492519ec = 0;
    v1 = *(uint64_u *)&g_1492519f0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1492519e8 = 0;
    *(uint64_u *)&g_1492519f0 = 0;
    *(uint32_u *)&g_1492519cc = 0;
    v2 = *(uint64_u *)&g_1492519d0;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_1492519c8 = 0;
    *(uint64_u *)&g_1492519d0 = 0;
    *(uint64_u *)&g_149251880 = 40;
    return;
}

void sub_1425136d0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1476472bc = 0;
    v1 = *(uint64_u *)&g_1476472c0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1476472b8 = 0;
    *(uint64_u *)&g_1476472c0 = 0;
    return;
}

struct class_146538910 *sub_142513710(uint64_t a1, uint64_t a2)
{
    struct class_146538910 *v1;

    v1 = (struct class_146538910 *)sub_144f97130(16);
    if (v1 != NULL) {
        ((struct class_146538980 *)((struct class_146538980 *)v1))->ctor(a2);
        v1->vt = ((struct class_146538910_vtbl *)((void *)&g_146538910));
    }
    return v1;
}

uint64_t sub_142513750(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147647ca0))->dtor();
}

uint64_t sub_142513760(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147647cd8))->dtor();
}

uint64_t sub_142513770(void)
{
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147647d10))->dtor();
}

void sub_142513780(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_149aa4130))->dtor(); return;
}

void sub_142513790(void)
{
    ((struct class_146727710 *)((struct class_146727710 *)&g_147647da8))->dtor(); return;
}

void sub_1425137a0(void)
{
    *(uint64_u *)&g_147647df0 = 33;
    return;
}

struct class_1461fc970 *sub_1425137b0(void)
{
    struct class_1461fc970 *v1;

    v1 = (struct class_1461fc970 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1461fc970_vtbl *)((void *)&g_1461fc970));
        v1->f0x8_32 = 0;
    }
    return v1;
}

void sub_1425137e0(uint64_t a1, struct class_1461fc970 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1461fc970_vtbl *)((void *)&g_1461fc970));
        a2->f0x8_32 = 0;
    }
    return;
}

uint64_t sub_142513800(uint64_t a1, void *a2)
{
    return VCALL(a2, 3)(a2, 0);
}

int8_t class_1461fc970__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x7689ab4c) | (a2 == 0x463bc836);
}

void *class_1461fc970__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x463bc836;
    return a2;
}

void *sub_142513840(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x7689ab4c;
    return a2;
}

struct class_14659e650 *class_1461fc970__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468accc0));
}

struct class_1461fc940 *sub_142513860(void)
{
    struct class_1461fc940 *v1;

    v1 = (struct class_1461fc940 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1461fc940_vtbl *)((void *)&g_1461fc940));
    }
    return v1;
}

void sub_142513890(uint64_t a1, struct class_1461fc940 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1461fc940_vtbl *)((void *)&g_1461fc940));
    }
    return;
}

int8_t class_1461fc940__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x7689ab4c) | (a2 == 0x66cfd647);
}

void *class_1461fc940__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x66cfd647;
    return a2;
}

struct class_14659e650 *class_1461fc940__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468acc70));
}

struct class_1461fc910 *sub_1425138e0(void)
{
    struct class_1461fc910 *v1;

    v1 = (struct class_1461fc910 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1461fc910_vtbl *)((void *)&g_1461fc910));
    }
    return v1;
}

void sub_142513910(uint64_t a1, struct class_1461fc910 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1461fc910_vtbl *)((void *)&g_1461fc910));
    }
    return;
}

int8_t class_1461fc910__vf0(uint64_t a1, uint32_t a2)
{
    return a2 == 0x7689ab4c;
}

struct class_14659e650 *class_1461fc910__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468acc20));
}

struct class_146396670 *sub_142513940(void)
{
    struct class_146396670 *v1;

    v1 = (struct class_146396670 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146396670 *)(v1))->ctor();
    }
    return v1;
}

struct class_1461fc8c0 *sub_142513970(void)
{
    struct class_1461fc8c0 *v1;

    v1 = (struct class_1461fc8c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = ((struct class_1461fc8c0_vtbl *)((void *)&g_1461fc8c0));
        v1->f0x10_64 = 0;
        v1->f0x37_8 = 0;
        v1->f0x30_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 32) = 0;
    }
    return v1;
}

void sub_1425139c0(uint64_t a1, struct class_1461fc8c0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = ((struct class_1461fc8c0_vtbl *)((void *)&g_1461fc8c0));
        a2->f0x10_64 = 0;
        a2->f0x37_8 = 0;
        a2->f0x30_32 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 32) = 0;
    }
    return;
}

int8_t class_1461fc8c0__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0xdb08379b) {
        v1 = 1;
    } else {
        v1 = (a2 == 0xe7f6de0d) | (a2 == 0xeb791ca5);
    }
    return v1;
}

void *class_1461fc8c0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xdb08379b;
    return a2;
}

void *sub_142513a20(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xeb791ca5;
    return a2;
}

struct class_1461fc8c0 *class_1461fc8c0::deleting_dtor(uint32_t a2)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_142513a30_32 *v4, *v5;

    this->vt = ((struct class_1461fc8c0_vtbl *)((void *)&g_1461fc8c0));
    v1 = this->f0x28_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_142513a30_32 *)(*(ptr_u *)(this->f0x20_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_142513a30_32 *)v4->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 16);
                v4 = v5;
            } while (v4 != NULL);
            v3 = this->f0x28_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = this->f0x20_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x20_64 = 0;
    this->f0x30_32 = 0;
    this->f0x28_32 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

struct class_14659e650 *class_1461fc8c0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468ac8d0));
}

struct class_1461fc870 *sub_142513ad0(void)
{
    struct class_1461fc870 *v1;

    v1 = (struct class_1461fc870 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_1461fc870_vtbl *)((void *)&g_1461fc870));
        v1->f0x8_32 = 0;
    }
    return v1;
}

void sub_142513b00(uint64_t a1, struct class_1461fc870 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1461fc870_vtbl *)((void *)&g_1461fc870));
        a2->f0x8_32 = 0;
    }
    return;
}

int8_t class_1461fc870__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xe7f6de0d) | (a2 == 0xeb791ca5);
}

void *sub_142513b40(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xe7f6de0d;
    return a2;
}

struct class_14659e650 *class_1461fc870__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468ac758));
}

struct class_146538980 *class_146538980::ctor(uint64_t a2)
{
    this->vt = ((struct class_146538980_vtbl *)((void *)&g_146538980));
    this->f0x8_64 = a2;
    return this;
}

uint64_t class_146538980::vf3(void *a2)
{
    struct s_142513b80_32 *v1, *v18;
    uint32_t v2, v3, v4, v5, v7, v14, v19;
    void *v6, *v9, *v13, *v15;
    uint64_t v8, v10, v16, v20;
    struct s_142513b80_33 *v11, *v12;
    struct s_142513b80_34 *v17;
    struct s_142513b80_35 *v21;

    v1 = (struct s_142513b80_32 *)this->f0x8_64;
    v2 = *(uint32_u *)a2;
    v3 = v1->f0x8_32;
    if (v3 != 0) {
        v4 = v3;
    } else {
        sub_141922710(v1);
        v4 = v1->f0x8_32;
    }
    v5 = v1->f0x10_32 + 1;
    v1->f0x10_32 = v5;
    if (v5 != v4 || v1->f0x17_8 == 0) {
        v6 = (void *)v1->f0x0_64;
    } else {
        v7 = (uint32_t)sub_1400f6200(v4);
        v8 = (uint64_t)v7 << 3;
        v6 = (void *)sub_144f97130((int32_t)v7 > -1 ? v8 : 0xffffffffffffffff);
        memset(v6, 0, v8);
        v9 = (void *)v1->f0x0_64;
        if (v4 != 0) {
            v10 = 0;
            do {
                v11 = ((struct s_142513b80_33 *)(*(ptr_u *)(((char *)(v9)) + (v10 << 3))));
                while (v11 != NULL) {
                    v12 = (struct s_142513b80_33 *)v11->f0x8_64;
                    v13 = ((char *)(v6)) + ((uint64_t)(v11->f0x0_32 % v7) << 3);
                    v11->f0x8_64 = *(uint64_u *)v13;
                    *(ptr_u *)v13 = v11;
                    v11 = v12;
                }
                v10 = v10 + 1;
            } while (v10 != v4);
        }
        v1->f0x8_32 = v7;
        if (v9 == NULL) {
            v14 = v7;
        } else {
            sub_144d9c130(((uint64_t)(v9)));
            v14 = v1->f0x8_32;
        }
        v1->f0x0_64 = (uint64_t)v6;
        v4 = v14;
    }
    v15 = ((char *)(v6)) + ((uint64_t)(v2 % v4) << 3);
    v16 = *(uint64_u *)v15;
    v17 = (struct s_142513b80_34 *)sub_144f97130(16);
    if (v17 != NULL) {
        v17->f0x0_32 = v2;
        v17->f0x4_32 = 0;
        v17->f0x8_64 = v16;
    }
    *(ptr_u *)v15 = v17;
    v18 = (struct s_142513b80_32 *)this->f0x8_64;
    v19 = v18->f0x8_32;
    if (v19 == 0) {
        v20 = 0;
    } else {
        v21 = ((struct s_142513b80_35 *)(*(ptr_u *)(v18->f0x0_64 + ((uint64_t)(v2 % v19) << 3))));
        if (v21 == NULL) {
            return 0;
        }
        while (v2 != v21->f0x0_32) {
            v21 = (struct s_142513b80_35 *)v21->f0x8_64;
            if (v21 == NULL) {
                return 0;
            }
        }
        v20 = (uint64_t)v21 + 4;
    }
    return v20;
}

struct class_146727710 *sub_142513cd0(struct class_146727710 *a1, uint32_t a2)
{
    ((struct class_146727710 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 24);
    }
    return a1;
}

struct class_1461fa760 *sub_142513d00(void)
{
    struct class_1461fa760 *v1;

    v1 = (struct class_1461fa760 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1461fa760 *)(v1))->ctor();
    }
    return v1;
}

void sub_142513d30(uint64_t a1, struct class_1461fa760 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461fa760 *)(a2))->ctor(); return;
}

struct class_14659e650 *sub_142513d40(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a1fe80));
}

void sub_142513d50(uint64_t a1, void *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_145741480(a2); return;
    }
    return;
}

void sub_142513d60(uint64_t a1, struct s_142513d70_0 *a2)
{
    sub_142513d70(a2); return;
}

void sub_142513d70(struct s_142513d70_0 *a1)
{
    struct s_142513dd0_0 *v1;
    struct s_142513dd0_0 *v2;

    v1 = (struct s_142513dd0_0 *)a1->f0x0_64;
    if (v1 != NULL) {
        sub_142513dd0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24);
    }
    v2 = (struct s_142513dd0_0 *)a1->f0x8_64;
    if (v2 == NULL) {
        return;
    }
    sub_142513dd0(v2);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 24); return;
}

void sub_142513dd0(struct s_142513dd0_0 *a1)
{
    struct s_14237fc30_0 *v1;
    struct s_142513e30_0 *v2;

    v1 = (struct s_14237fc30_0 *)a1->f0x0_64;
    if (v1 != NULL) {
        sub_14237fc30(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
    }
    v2 = (struct s_142513e30_0 *)a1->f0x8_64;
    if (v2 == NULL) {
        return;
    }
    sub_142513e30(v2);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 32); return;
}

void sub_142513e30(struct s_142513e30_0 *a1)
{
    void *v1;
    uint64_t v2, v3;

    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = a1->f0x8_64;
    if (v2 != 0) {
        sub_142513e30(((struct s_1401ca7b0_38 *)(v2)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 32);
    }
    v3 = a1->f0x10_64;
    if (v3 == 0) {
        return;
    }
    sub_142513e30(((struct s_1401ca7b0_38 *)(v3)));
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 32); return;
}

struct class_14659e650 *sub_142513ea0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468ac3c8));
}

void sub_142513eb0(uint64_t a1, struct s_142513dd0_0 *a2)
{
    sub_142513dd0(a2); return;
}

struct class_14659e650 *sub_142513ec0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468ac2a0));
}

void sub_142513ed0(uint64_t a1, struct s_142513e30_0 *a2)
{
    sub_142513e30(a2); return;
}

struct class_14659e650 *sub_142513ee0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468ac128));
}

struct class_14659e650 *sub_142513ef0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468ac000));
}

void sub_142513f00(uint64_t a1, struct s_142513f00_1 *a2)
{
    void *v1;

    if (__builtin_expect(!!(a2 != NULL), 0)) {
        a2->f0x8_64 = 0;
        a2->f0x10_32 = 0;
        a2->f0x0_8 = 1;
        a2->f0x20_64 = 0;
        a2->f0x28_32 = 0;
        a2->f0x18_8 = 1;
        v1 = ((char *)((void *)a2)) + 48;
        sub_145af4350(((struct s_14001b020_1 *)(v1))); return;
    }
    return;
}

void sub_142513f30(uint64_t a1, struct s_142513f40_0 *a2)
{
    sub_142513f40(a2); return;
}

void sub_142513f40(struct s_142513f40_0 *a1)
{
    uint16_t v1, v5;
    uint64_t v2, v3, v6, v7, v9, v10;
    struct s_142514000_0 *v4;
    struct s_142514090_0 *v8;

    v1 = a1->f0x10_16;
    if (v1 != 0) {
        v2 = (uint32_t)v1 << 4;
        v3 = 0;
        do {
            v4 = ((struct s_142514000_0 *)(*(ptr_u *)(a1->f0x8_64 + v3 + 8)));
            if (v4 != NULL) {
                sub_142514000(v4);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 48);
            }
            v3 = v3 + 16;
        } while (v2 != v3);
    }
    v5 = a1->f0x28_16;
    if (v5 != 0) {
        v6 = (uint32_t)v5 << 4;
        v7 = 0;
        do {
            v8 = ((struct s_142514090_0 *)(*(ptr_u *)(a1->f0x20_64 + v7 + 8)));
            if (v8 != NULL) {
                sub_142514090(v8);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 72);
            }
            v7 = v7 + 16;
        } while (v6 != v7);
    }
    if (a1->f0x2a_16 != 0) {
        v9 = a1->f0x20_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (a1->f0x12_16 != 0) {
        v10 = a1->f0x8_64;
        if (v10 != 0) {
            sub_144d9c130(v10); return;
        }
    }
    return;
}

void sub_142514000(struct s_142514000_0 *a1)
{
    void *v1, *v2, *v3, *v5;
    uint16_t v4;
    uint64_t v6, v7;

    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)a1->f0x8_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)a1->f0x10_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    v4 = a1->f0x22_16;
    if (v4 == 0) {
        return;
    }
    v5 = (void *)a1->f0x18_64;
    v6 = (uint32_t)v4 << 4;
    v7 = 0;
    do {
        sub_140164010(((void *)(*(uint64_u *)(((char *)(v5)) + v7))));
        v7 = v7 + 16;
    } while (v6 != v7);
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5))); return;
    }
    return;
}

void sub_142514090(struct s_142514090_0 *a1)
{
    uint64_t v1, v2;
    void *v3;

    v1 = a1->f0x30_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 4);
    }
    v2 = a1->f0x38_64;
    if (v2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 8);
    }
    v3 = (void *)a1->f0x40_64;
    if (v3 == NULL) {
        return;
    }
    VCALL(v3, 0)(v3, 1); return;
}

struct class_14659e650 *sub_1425140f0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468abde0));
}

struct s_145af4350_0 *sub_142514100(void)
{
    struct s_145af4350_0 *v1;

    v1 = (struct s_145af4350_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(12, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145af4350(v1);
    }
    return v1;
}

void sub_142514130(uint64_t a1, struct s_145af4350_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_145af4350(a2); return;
    }
    return;
}

struct class_14659e650 *sub_142514140(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468abd10));
}

void sub_142514150(uint64_t a1, struct s_1419cfe70_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1419cfe70(a2); return;
}

void sub_142514160(uint64_t a1, struct s_142514090_0 *a2)
{
    sub_142514090(a2); return;
}

struct class_14659e650 *sub_142514170(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468ab9c0));
}

void sub_142514180(uint64_t a1, void *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_1457d7840(a2); return;
    }
    return;
}

struct class_14659e650 *sub_142514190(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468ab968));
}

void *sub_1425141a0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 4);
    if (v1 != NULL) {
        sub_1425141e0(v1);
    }
    return v1;
}

void sub_1425141d0(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1425141e0(a2); return;
}

void *sub_1425141e0(void *a1)
{
    *(uint64_u *)a1 = 0x4000000040000000;
    return a1;
}

struct class_14659e650 *sub_142514200(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468ab8d8));
}

void *sub_142514210(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(4, 1);
    if (v1 != NULL) {
        sub_1405d1570(v1);
    }
    return v1;
}

struct class_14659e650 *sub_142514240(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468ab7e0));
}

struct s_1419cfec0_0 *sub_142514250(void)
{
    struct s_1419cfec0_0 *v1;

    v1 = (struct s_1419cfec0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 4);
    if (v1 != NULL) {
        sub_1419cfec0(v1);
    }
    return v1;
}

void sub_142514280(uint64_t a1, struct s_1419cfec0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1419cfec0(a2); return;
}

struct class_14659e650 *sub_142514290(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468ab650));
}

struct class_14659e650 *sub_1425142a0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468ab5a8));
}

void sub_1425142b0(uint64_t a1, struct s_145810fe0_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_145810fe0(a2); return;
    }
    return;
}

void sub_1425142c0(uint64_t a1, struct s_142514000_0 *a2)
{
    sub_142514000(a2); return;
}

struct class_14659e650 *sub_1425142d0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468ab3a0));
}

struct s_1457429e0_0 *sub_1425142e0(void)
{
    struct s_1457429e0_0 *v1;

    v1 = (struct s_1457429e0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1457429e0(v1);
    }
    return v1;
}

void sub_142514310(struct s_142514310_0 *a1)
{
    uint64_t v1, v2, v3;

    sub_145eb4450();
    if (a1->f0x32_16 != 0) {
        v1 = a1->f0x28_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a1->f0x1a_16 != 0) {
        v2 = a1->f0x10_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a1->f0xa_16 != 0) {
        v3 = a1->f0x0_64;
        if (v3 != 0) {
            sub_144d9c130(v3); return;
        }
    }
    return;
}

struct class_14659e650 *sub_142514370(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468ab2e8));
}

struct s_142514380_16 *sub_142514380(void)
{
    struct s_142514380_16 *v1;

    v1 = (struct s_142514380_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(160, 8);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->f0x28_64 = 0;
        v1->f0x30_32 = 0;
        v1->f0x20_8 = 1;
    }
    return v1;
}

void sub_1425143c0(uint64_t a1, struct s_1425143c0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 0;
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
        a2->f0x28_64 = 0;
        a2->f0x30_32 = 0;
        a2->f0x20_8 = 1;
    }
    return;
}

void sub_1425143f0(uint64_t a1, struct s_142514310_0 *a2)
{
    sub_142514310(a2); return;
}
