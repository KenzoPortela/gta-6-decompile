#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144865530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140048710.h"
#include "americas/src/sub_story/game/audio/audio_1400580f0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/system/system_14011e0a0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/script/script_140196a70.h"
#include "americas/src/sub_story/game/system/system_1401f45a0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/physics/physics_1403e1570.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/audio/audio_1404fe0a0.h"
#include "americas/src/sub_story/game/script/script_14068adf0.h"
#include "americas/src/sub_story/game/script/script_14068bbd0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/stats/stats_140b4c230.h"
#include "americas/src/sub_story/game/control/control_140bb5230.h"
#include "americas/src/sub_story/game/control/control_140bb6970.h"
#include "americas/src/sub_story/game/streaming/streaming_140c684f0.h"
#include "americas/src/sub_story/game/peds/peds_140c7bd70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89d20.h"
#include "americas/src/sub_story/game/system/system_140c9b750.h"
#include "americas/src/sub_story/game/peds/peds_140ca5610.h"
#include "americas/src/sub_story/game/scene/scene_140d81ab0.h"
#include "americas/src/sub_story/game/task/ai_140d86370.h"
#include "americas/src/sub_story/game/system/system_140e82830.h"
#include "americas/src/sub_story/game/vfx/vfx_140ed2e60.h"
#include "americas/src/sub_story/game/animation/animation_14110fab0.h"
#include "americas/src/sub_story/game/vfx/vfx_1411c7c20.h"
#include "americas/src/sub_story/game/frontend/frontend_141291ab0.h"
#include "americas/src/sub_story/game/network/network_141471ab0.h"
#include "americas/src/sub_story/game/stats/stats_1414ea9b0.h"
#include "americas/src/sub_story/game/physics/physics_1416d4ed0.h"
#include "americas/src/sub_story/game/network/network_141876430.h"
#include "americas/src/sub_story/game/script/script_141876950.h"
#include "americas/src/sub_story/game/script/script_141876cb0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b22410.h"
#include "americas/src/sub_story/game/script/script_141c9eaf0.h"
#include "americas/src/sub_story/game/audio/audio_141d02bb0.h"
#include "americas/src/sub_story/game/audio/audio_141d03830.h"
#include "americas/src/sub_story/game/physics/physics_141e11c30.h"
#include "americas/src/sub_story/game/physics/physics_141e11da0.h"
#include "americas/src/sub_story/game/physics/physics_14211f2e0.h"
#include "americas/src/sub_story/game/audio/audio_14211f3f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14240ec10.h"
#include "americas/src/sub_story/game/audio/audio_14241d0e0.h"
#include "americas/src/sub_story/game/task/ai_14257f2d0.h"
#include "americas/src/sub_story/game/audio/audio_14259e340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_145213fe0.h"
#include "americas/src/sub_story/game/task/ai_145252210.h"
#include "americas/src/sub_story/game/renderer/renderer_145272b00.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/audio/audio_1454bfbc0.h"
#include "americas/src/sub_story/game/animation/animation_1458359b0.h"
#include "americas/src/sub_story/game/task/ai_145a6d140.h"
#include "americas/src/sub_story/game/vfx/vfx_145c24e70.h"
#include "americas/src/sub_story/game/vfx/vfx_145c59750.h"

void sub_144865530(void)
{
    ((struct class_146683730 *)((struct class_146683730 *)&g_14a9ecd60))->dtor(); return;
}

void sub_144865540(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e71338))); return;
}

void sub_144865550(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e71348))); return;
}

void sub_144865560(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e71358))); return;
}

void sub_144865570(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e71368))); return;
}

void sub_144865580(void)
{
    uint16_t v1;

    v1 = *(uint16_u *)&g_149e71382;
    if (v1 == 0) {
        return;
    }
    sub_141876cb0(((void *)(*(uint64_u *)&g_149e71378)), v1); return;
}

void sub_1448655a0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e713a4))); return;
}

void sub_1448655b0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_149e71c64 = 0;
    v1 = *(uint64_u *)&g_149e71c68;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149e71c60 = 0;
    *(uint64_u *)&g_149e71c68 = 0;
    return;
}

void sub_1448655f0(void)
{
    uint64_t v1;

    sub_145c25b40();
    v1 = *(uint64_u *)&g_149e71c48;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149e71c40 = 0;
    *(uint64_u *)&g_149e71c48 = 0;
    return;
}

void sub_144865630(void)
{
    uint64_t v1;

    sub_145c256f0();
    v1 = *(uint64_u *)&g_149e71c58;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149e71c50 = 0;
    *(uint64_u *)&g_149e71c58 = 0;
    return;
}

void sub_144865670(void)
{
    sub_144865dc0(); return;
}

void sub_144865680(void)
{
    struct s_1450cb0e0_0 *v1;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_149e71fc0));
    if (v1 != NULL) {
        sub_1450cb0e0(v1, &g_149e71fc0);
    }
    *(uint64_u *)&g_149e71fc0 = 0;
    return;
}

void sub_1448656b0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149e714a0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)&g_149e714a0 = 0;
    sub_14257f370(((struct s_14179e3c0_0 *)(&g_149e71490))); return;
}

void sub_1448656f0(void)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6;

    *(ptr_u *)&g_149e72860 = (void *)&g_146187b70;
    v1 = *(uint16_u *)&g_149e72872;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = *(ptr_u *)&g_149e72868;
    v3 = (uint32_t)v1 << 6;
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        if (*(uint16_u *)(((char *)(v5)) + 10) == 0) goto continue_b3;
        v6 = *(uint64_u *)v5;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    continue_b3:
        v4 = v4 + 64;
    } while (v3 != v4);
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    return;
}

void sub_144865770(void)
{
    uint64_t v1;

    *(uint32_u *)&g_149e728ac = 0;
    v1 = *(uint64_u *)&g_149e728b0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149e728a8 = 0;
    *(uint64_u *)&g_149e728b0 = 0;
    return;
}

void sub_1448657b0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e74b30))); return;
}

void sub_1448657c0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e74b40))); return;
}

void sub_1448657d0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e74b50))); return;
}

void sub_1448657e0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e74b60))); return;
}

void sub_1448657f0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e74b70))); return;
}

void sub_144865800(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e74b80))); return;
}

void sub_144865810(void)
{
    uint64_t v1;

    (void)(atomic_xchg32((uint64_t)&g_149e74b94, 0));
    v1 = *(uint64_u *)&g_149e74b98;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149e74b90 = 0;
    *(uint64_u *)&g_149e74b98 = 0;
    return;
}

void sub_144865850(void)
{
    uint64_t v1, v2;
    struct s_1450cb0e0_0 *v3;

    *(ptr_u *)g_149e74da0 = (void *)&g_146683ce0;
    v1 = 0x178b0;
    do {
        v2 = v1 + (uint64_t)g_149e74da0;
        v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)v2));
        if (v3 != NULL) {
            sub_1450cb0e0(v3, ((void *)(v2)));
        }
        *(uint64_u *)v2 = 0;
        v1 = v1 - 752;
    } while (v1 != 176);
    ((struct class_1465fb480 *)((struct class_1465fb480 *)g_149e74da0))->dtor(); return;
}

void sub_1448658b0(void)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6;

    *(ptr_u *)&g_149e8d958 = (void *)&g_146187b70;
    v1 = *(uint16_u *)&g_149e8d96a;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = *(ptr_u *)&g_149e8d960;
    v3 = (uint32_t)v1 << 6;
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        if (*(uint16_u *)(((char *)(v5)) + 10) == 0) goto continue_b3;
        v6 = *(uint64_u *)v5;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    continue_b3:
        v4 = v4 + 64;
    } while (v3 != v4);
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    return;
}

void sub_144865930(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e8d998))); return;
}

void sub_144865940(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e8d9a8))); return;
}

void sub_144865950(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e8d9b8))); return;
}

void sub_144865960(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e8d9c8))); return;
}

void sub_144865970(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e8d9d8))); return;
}

void sub_144865980(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e8d9e8))); return;
}

void sub_144865990(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e8d9f8))); return;
}

void sub_1448659a0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e8da08))); return;
}

void sub_1448659b0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e8da18))); return;
}

void sub_1448659c0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e8da28))); return;
}

void sub_1448659d0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e8da38))); return;
}

void sub_1448659e0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e8da48))); return;
}

void sub_1448659f0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e8da58))); return;
}

void sub_144865a00(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e8da68))); return;
}

void sub_144865a10(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e8da78))); return;
}

void sub_144865a20(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e8da88))); return;
}

void sub_144865a30(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e8da98))); return;
}

void sub_144865a40(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e8daa8))); return;
}

void sub_144865a50(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e8dab8))); return;
}

void sub_144865a60(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e8dac8))); return;
}

void sub_144865a70(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e8dad8))); return;
}

void sub_144865a80(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e8dae8))); return;
}

void sub_144865a90(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e8daf8))); return;
}

void sub_144865aa0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e8db08))); return;
}

void sub_144865ab0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e8db18))); return;
}

void sub_144865ac0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e8db28))); return;
}

void sub_144865ad0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e8db70)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e8db60)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e8db50)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e8db40))); return;
}

void sub_144865b10(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e8dc08))); return;
}

void sub_144865b20(void)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6;

    *(ptr_u *)&g_149e8dc18 = (void *)&g_146187b70;
    v1 = *(uint16_u *)&g_149e8dc2a;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = *(ptr_u *)&g_149e8dc20;
    v3 = (uint32_t)v1 << 6;
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        if (*(uint16_u *)(((char *)(v5)) + 10) == 0) goto continue_b3;
        v6 = *(uint64_u *)v5;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    continue_b3:
        v4 = v4 + 64;
    } while (v3 != v4);
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    return;
}

void sub_144865ba0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e8dc88)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e8dc78)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e8dc68)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e8dc58))); return;
}

void sub_144865be0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e8dc98))); return;
}

void sub_144865bf0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e8dca8))); return;
}

void sub_144865c00(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e8dcb8))); return;
}

void sub_144865c10(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e8dcc8))); return;
}

void sub_144865c20(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e8dcd8))); return;
}

void sub_144865c30(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e8dd58)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e8dd48)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e8dd38)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e8dd28))); return;
}

void sub_144865c70(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e8dda8))); return;
}

void sub_144865c80(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e8ddb8))); return;
}

void sub_144865c90(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e8ddc8))); return;
}

void sub_144865ca0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e8de90))); return;
}

void sub_144865cb0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e8dea0))); return;
}

void sub_144865cc0(void)
{
    *(uint64_u *)&g_149e8e0b8 = 3;
    return;
}

struct class_146683ce0 *class_146683ce0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;
    void *v2;
    struct s_1450cb0e0_0 *v3;

    this->vt = ((struct class_146683ce0_vtbl *)((void *)&g_146683ce0));
    v1 = 0x178b0;
    do {
        v2 = ((char *)((void *)this)) + v1;
        v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)v2));
        if (v3 != NULL) {
            sub_1450cb0e0(v3, v2);
        }
        *(uint64_u *)v2 = 0;
        v1 = v1 - 752;
    } while (v1 != 176);
    ((struct class_1465fb480 *)((struct class_1465fb480 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

uint64_t class_146683ce0__vf1(void)
{
    return 0xff9bae04;
}

int32_t class_146683ce0::vf3()
{
    uint64_t v1;

    v1 = 240;
    do {
        sub_1403e1c70(((struct s_1403e1570_0 *)(((char *)((void *)this)) + v1)));
        v1 = v1 + 752;
    } while (v1 != 0x178f0);
    if (*(uint64_u *)&g_149e8c6e0 != 0) {
        *(uint64_u *)&g_149e8c6e0 = 0;
        *(uint64_u *)&g_149e8c6e8 = 0xffffffff00000000;
        *(uint32_u *)&g_149e8c6f0 = 0;
    }
    return ((struct class_146650250 *)((struct class_146650250 *)this))->vf3();
}

void sub_144865dc0(void)
{
    uint64_t v1;

    sub_144865df0();
    sub_1448660e0();
    v1 = *(uint64_u *)&g_149e71488;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149e71488 = 0;
    return;
}

void sub_144865df0(void)
{
    uint32_t v1, v3, v4, v5, v12, v18, v37;
    void *v2, *v11, *v13, *v15, *v16, *v17, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30,
        *v31, *v32, *v33, *v34, *v35, *v36;
    uint64_t v6, v9, v10, v14, v19, v20, v39;
    struct s_144865df0_32 *v7;
    struct s_144865df0_33 *v8;
    bool v38;

    v1 = *(uint32_u *)&g_149e71480;
    v3 = v1 << 4;
    v2 = *(ptr_u *)&g_149e71488;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 272) {
        sub_1448660e0(); return;
    }
    v7 = ((struct s_144865df0_32 *)(((char *)(v2)) + (v6 + 16)));
    do {
        v8 = (struct s_144865df0_33 *)v7->f0x8_64;
        if (v8 != NULL) {
            v8->f0x3c_32 = 0;
            v9 = v8->f0x40_64;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            v8->f0x38_32 = 0;
            v8->f0x40_64 = 0;
            v8->f0x2c_32 = 0;
            v10 = v8->f0x30_64;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            v8->f0x28_32 = 0;
            v8->f0x30_64 = 0;
            v11 = (void *)v8->f0x20_64;
            v12 = v8->f0x1c_32;
            if (v12 != 0) {
                v13 = ((char *)(v11)) + 16;
                v14 = ((uint64_t)v12 << 3) + ((uint64_t)v12 << 5);
                do {
                    *(uint32_u *)(((char *)(v13)) - 12) = 0;
                    v15 = ((char *)(v13)) - 8;
                    v16 = *(ptr_u *)v15;
                    if (__builtin_expect(!!(((v16 == NULL) | (v13 == v16)) == 0), 0)) {
                        sub_144d9c130(((uint64_t)(v16)));
                    }
                    *(uint32_u *)(((char *)(v13)) - 16) = 1;
                    *(uint64_u *)v15 = 0;
                    v13 = ((char *)(v13)) + 40;
                    v14 = v14 - 40;
                } while (v14 != 0);
                v11 = (void *)v8->f0x20_64;
            }
            v8->f0x1c_32 = 0;
            if (v11 != NULL) {
                sub_144d9c130(((uint64_t)(v11)));
            }
            v8->f0x18_32 = 0;
            v8->f0x20_64 = 0;
            v17 = (void *)v8->f0x10_64;
            v18 = v8->f0x8_32;
            if (v18 != 0) {
                v19 = (uint64_t)v18 * 400;
                v20 = 0;
                do {
                    v21 = ((char *)(v17)) + v20;
                    if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                        *(uint8_t *)v21 = 128;
                    }
                    v22 = ((char *)(v21)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                        *(uint8_t *)v22 = 128;
                    }
                    v23 = ((char *)(v21)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                        *(uint8_t *)v23 = 128;
                    }
                    v24 = ((char *)(v21)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                        *(uint8_t *)v24 = 128;
                    }
                    v25 = ((char *)(v21)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                        *(uint8_t *)v25 = 128;
                    }
                    v26 = ((char *)(v21)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                        *(uint8_t *)v26 = 128;
                    }
                    v27 = ((char *)(v21)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                        *(uint8_t *)v27 = 128;
                    }
                    v28 = ((char *)(v21)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                        *(uint8_t *)v28 = 128;
                    }
                    v29 = ((char *)(v21)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                        *(uint8_t *)v29 = 128;
                    }
                    v30 = ((char *)(v21)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                        *(uint8_t *)v30 = 128;
                    }
                    v31 = ((char *)(v21)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                        *(uint8_t *)v31 = 128;
                    }
                    v32 = ((char *)(v21)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                        *(uint8_t *)v32 = 128;
                    }
                    v33 = ((char *)(v21)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                        *(uint8_t *)v33 = 128;
                    }
                    v34 = ((char *)(v21)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                        *(uint8_t *)v34 = 128;
                    }
                    v35 = ((char *)(v21)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                        *(uint8_t *)v35 = 128;
                    }
                    v36 = ((char *)(v21)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                        *(uint8_t *)v36 = 128;
                    }
                    v20 = v20 + 400;
                } while (v19 != v20);
                v17 = (void *)v8->f0x10_64;
            }
            v8->f0xc_32 = 0;
            if (v17 != NULL) {
                sub_144d9c130(((uint64_t)(v17)));
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 104);
        }
        if (v4 == v3) {
            v37 = v3;
            goto continue_b68;
        }
        v37 = v4 + 1;
        for (;;) {
            v38 = v37 == v3;
            if (v37 >= v3) {
                if (v38) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v37 >> 4) * 272 + (v37 & 0xf)))) goto continue_b68;
            v37 = v37 + 1;
        }
        v37 = v3;
    continue_b68:
        v39 = ((v37 & 0xf) << 4) + ((uint64_t)(v37 >> 4) * 272 + (uint64_t)v2);
        v7 = (struct s_144865df0_32 *)(v39 + 16);
        v4 = v37;
    } while (v39 != (uint64_t)(*(uint32_u *)&g_149e71480 & 0xfffffff) * 272 + *(uint64_u *)&g_149e71488);
    sub_1448660e0(); return;
}

void sub_1448660e0(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_149e71488;
    v2 = *(uint32_u *)&g_149e71480;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 272;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 272;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_149e71484 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint64_u *)&g_149e71488 = 0;
    *(uint32_u *)&g_149e71480 = 0;
    return;
}

void class_146683730::dtor()
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v25, v26, v29, v32, v35, v38, v41, v44, v47, v50, v53, v56, v59, v62, v65, v68, v71,
        v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v87, v88, v91, v92, v93, v94, v95, v96,
        v97, v98, v99, v100, v101, v102, v103, v105;
    void *v23, *v27, *v28, *v30, *v31, *v33, *v34, *v36, *v37, *v39, *v40, *v42, *v43, *v45, *v46, *v48,
        *v49, *v51, *v52, *v54, *v55, *v57, *v58, *v60, *v61, *v63, *v64, *v66, *v67, *v69, *v70, *v72,
        *v73, *v85, *v89;
    uint32_t v24, v86, v90;
    struct s_1452e2b10_0 *v104;

    this->vt = ((struct class_146683730_vtbl *)((void *)&g_146683730));
    ((struct class_146683f40 *)((struct class_146683f40 *)((uint64_t)this + 0x9c38)))->dtor();
    this->f0x91b8_64 = 512;
    this->f0x89b0_64 = 512;
    this->f0x723c_32 = 0;
    v1 = this->f0x7240_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x7238_32 = 0;
    this->f0x7240_64 = 0;
    this->f0x722c_32 = 0;
    v2 = this->f0x7230_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x7228_32 = 0;
    this->f0x7230_64 = 0;
    this->f0x721c_32 = 0;
    v3 = this->f0x7220_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x7218_32 = 0;
    this->f0x7220_64 = 0;
    this->f0x720c_32 = 0;
    v4 = this->f0x7210_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x7208_32 = 0;
    this->f0x7210_64 = 0;
    this->f0x71fc_32 = 0;
    v5 = this->f0x7200_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x71f8_32 = 0;
    this->f0x7200_64 = 0;
    this->f0x71ec_32 = 0;
    v6 = this->f0x71f0_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x71e8_32 = 0;
    this->f0x71f0_64 = 0;
    this->f0x71dc_32 = 0;
    v7 = this->f0x71e0_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x71d8_32 = 0;
    this->f0x71e0_64 = 0;
    this->f0x71cc_32 = 0;
    v8 = this->f0x71d0_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    this->f0x71c8_32 = 0;
    this->f0x71d0_64 = 0;
    this->f0x71bc_32 = 0;
    v9 = this->f0x71c0_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    this->f0x71b8_32 = 0;
    this->f0x71c0_64 = 0;
    this->f0x71ac_32 = 0;
    v10 = this->f0x71b0_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    this->f0x71a8_32 = 0;
    this->f0x71b0_64 = 0;
    this->f0x719c_32 = 0;
    v11 = this->f0x71a0_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    this->f0x7198_32 = 0;
    this->f0x71a0_64 = 0;
    this->f0x718c_32 = 0;
    v12 = this->f0x7190_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    this->f0x7188_32 = 0;
    this->f0x7190_64 = 0;
    this->f0x717c_32 = 0;
    v13 = this->f0x7180_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    this->f0x7178_32 = 0;
    this->f0x7180_64 = 0;
    this->f0x716c_32 = 0;
    v14 = this->f0x7170_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    this->f0x7168_32 = 0;
    this->f0x7170_64 = 0;
    this->f0x715c_32 = 0;
    v15 = this->f0x7160_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    this->f0x7158_32 = 0;
    this->f0x7160_64 = 0;
    this->f0x714c_32 = 0;
    v16 = this->f0x7150_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    this->f0x7148_32 = 0;
    this->f0x7150_64 = 0;
    this->f0x713c_32 = 0;
    v17 = this->f0x7140_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    this->f0x7138_32 = 0;
    this->f0x7140_64 = 0;
    sub_140c68af0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 0x7128)));
    v18 = this->f0x7130_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    this->f0x7130_64 = 0;
    sub_140c68af0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 0x7118)));
    v19 = this->f0x7120_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    this->f0x7120_64 = 0;
    sub_140c7bd70(((struct s_140054850_0 *)(((char *)((void *)this)) + 0x7108)));
    v20 = this->f0x7110_64;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    this->f0x7108_32 = 0;
    this->f0x7110_64 = 0;
    sub_140c7bd70(((struct s_140054850_0 *)(((char *)((void *)this)) + 0x70f8)));
    v21 = this->f0x7100_64;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    this->f0x70f8_32 = 0;
    this->f0x7100_64 = 0;
    sub_140c7bd70(((struct s_140054850_0 *)(((char *)((void *)this)) + 0x70e8)));
    v22 = this->f0x70f0_64;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    this->f0x70e8_32 = 0;
    this->f0x70f0_64 = 0;
    v23 = (void *)this->f0x70e0_64;
    v24 = this->f0x70d8_32;
    if (v24 != 0) {
        v25 = (uint64_t)v24 * 400;
        v26 = 0;
        do {
            v27 = ((char *)(v23)) + v26;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
                *(uint32_u *)(((char *)(v27)) + 28) = 0;
                v28 = ((char *)(v27)) + 32;
                v29 = *(uint64_u *)v28;
                if (v29 != 0) {
                    sub_144d9c130(v29);
                }
                *(uint32_u *)(((char *)(v27)) + 24) = 0;
                *(uint64_u *)v28 = 0;
            }
            v30 = ((char *)(v27)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
                *(uint32_u *)(((char *)(v27)) + 52) = 0;
                v31 = ((char *)(v27)) + 56;
                v32 = *(uint64_u *)v31;
                if (v32 != 0) {
                    sub_144d9c130(v32);
                }
                *(uint32_u *)(((char *)(v27)) + 48) = 0;
                *(uint64_u *)v31 = 0;
            }
            v33 = ((char *)(v27)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
                *(uint32_u *)(((char *)(v27)) + 76) = 0;
                v34 = ((char *)(v27)) + 80;
                v35 = *(uint64_u *)v34;
                if (v35 != 0) {
                    sub_144d9c130(v35);
                }
                *(uint32_u *)(((char *)(v27)) + 72) = 0;
                *(uint64_u *)v34 = 0;
            }
            v36 = ((char *)(v27)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
                *(uint32_u *)(((char *)(v27)) + 100) = 0;
                v37 = ((char *)(v27)) + 104;
                v38 = *(uint64_u *)v37;
                if (v38 != 0) {
                    sub_144d9c130(v38);
                }
                *(uint32_u *)(((char *)(v27)) + 96) = 0;
                *(uint64_u *)v37 = 0;
            }
            v39 = ((char *)(v27)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
                *(uint32_u *)(((char *)(v27)) + 124) = 0;
                v40 = ((char *)(v27)) + 128;
                v41 = *(uint64_u *)v40;
                if (v41 != 0) {
                    sub_144d9c130(v41);
                }
                *(uint32_u *)(((char *)(v27)) + 120) = 0;
                *(uint64_u *)v40 = 0;
            }
            v42 = ((char *)(v27)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
                *(uint32_u *)(((char *)(v27)) + 148) = 0;
                v43 = ((char *)(v27)) + 152;
                v44 = *(uint64_u *)v43;
                if (v44 != 0) {
                    sub_144d9c130(v44);
                }
                *(uint32_u *)(((char *)(v27)) + 144) = 0;
                *(uint64_u *)v43 = 0;
            }
            v45 = ((char *)(v27)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
                *(uint32_u *)(((char *)(v27)) + 172) = 0;
                v46 = ((char *)(v27)) + 176;
                v47 = *(uint64_u *)v46;
                if (v47 != 0) {
                    sub_144d9c130(v47);
                }
                *(uint32_u *)(((char *)(v27)) + 168) = 0;
                *(uint64_u *)v46 = 0;
            }
            v48 = ((char *)(v27)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
                *(uint32_u *)(((char *)(v27)) + 196) = 0;
                v49 = ((char *)(v27)) + 200;
                v50 = *(uint64_u *)v49;
                if (v50 != 0) {
                    sub_144d9c130(v50);
                }
                *(uint32_u *)(((char *)(v27)) + 192) = 0;
                *(uint64_u *)v49 = 0;
            }
            v51 = ((char *)(v27)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
                *(uint32_u *)(((char *)(v27)) + 220) = 0;
                v52 = ((char *)(v27)) + 224;
                v53 = *(uint64_u *)v52;
                if (v53 != 0) {
                    sub_144d9c130(v53);
                }
                *(uint32_u *)(((char *)(v27)) + 216) = 0;
                *(uint64_u *)v52 = 0;
            }
            v54 = ((char *)(v27)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
                *(uint32_u *)(((char *)(v27)) + 244) = 0;
                v55 = ((char *)(v27)) + 248;
                v56 = *(uint64_u *)v55;
                if (v56 != 0) {
                    sub_144d9c130(v56);
                }
                *(uint32_u *)(((char *)(v27)) + 240) = 0;
                *(uint64_u *)v55 = 0;
            }
            v57 = ((char *)(v27)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
                *(uint32_u *)(((char *)(v27)) + 268) = 0;
                v58 = ((char *)(v27)) + 272;
                v59 = *(uint64_u *)v58;
                if (v59 != 0) {
                    sub_144d9c130(v59);
                }
                *(uint32_u *)(((char *)(v27)) + 264) = 0;
                *(uint64_u *)v58 = 0;
            }
            v60 = ((char *)(v27)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
                *(uint32_u *)(((char *)(v27)) + 292) = 0;
                v61 = ((char *)(v27)) + 296;
                v62 = *(uint64_u *)v61;
                if (v62 != 0) {
                    sub_144d9c130(v62);
                }
                *(uint32_u *)(((char *)(v27)) + 288) = 0;
                *(uint64_u *)v61 = 0;
            }
            v63 = ((char *)(v27)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
                *(uint32_u *)(((char *)(v27)) + 316) = 0;
                v64 = ((char *)(v27)) + 320;
                v65 = *(uint64_u *)v64;
                if (v65 != 0) {
                    sub_144d9c130(v65);
                }
                *(uint32_u *)(((char *)(v27)) + 312) = 0;
                *(uint64_u *)v64 = 0;
            }
            v66 = ((char *)(v27)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
                *(uint32_u *)(((char *)(v27)) + 340) = 0;
                v67 = ((char *)(v27)) + 344;
                v68 = *(uint64_u *)v67;
                if (v68 != 0) {
                    sub_144d9c130(v68);
                }
                *(uint32_u *)(((char *)(v27)) + 336) = 0;
                *(uint64_u *)v67 = 0;
            }
            v69 = ((char *)(v27)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
                *(uint32_u *)(((char *)(v27)) + 364) = 0;
                v70 = ((char *)(v27)) + 368;
                v71 = *(uint64_u *)v70;
                if (v71 != 0) {
                    sub_144d9c130(v71);
                }
                *(uint32_u *)(((char *)(v27)) + 360) = 0;
                *(uint64_u *)v70 = 0;
            }
            v72 = ((char *)(v27)) + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v72)) goto continue_b110;
            *(uint8_t *)v72 = 128;
            *(uint32_u *)(((char *)(v27)) + 388) = 0;
            v73 = ((char *)(v27)) + 392;
            v74 = *(uint64_u *)v73;
            if (v74 != 0) {
                sub_144d9c130(v74);
            }
            *(uint32_u *)(((char *)(v27)) + 384) = 0;
            *(uint64_u *)v73 = 0;
        continue_b110:
            v26 = v26 + 400;
        } while (v25 != v26);
        v23 = (void *)this->f0x70e0_64;
    }
    this->f0x70dc_32 = 0;
    if (v23 != NULL) {
        sub_144d9c130(((uint64_t)(v23)));
    }
    this->f0x70d8_32 = 0;
    this->f0x70e0_64 = 0;
    sub_140c7bd70(((struct s_140054850_0 *)(((char *)((void *)this)) + 0x70c8)));
    v75 = this->f0x70d0_64;
    if (v75 != 0) {
        sub_144d9c130(v75);
    }
    this->f0x70c8_32 = 0;
    this->f0x70d0_64 = 0;
    sub_140c7bd70(((struct s_140054850_0 *)(((char *)((void *)this)) + 0x70b8)));
    v76 = this->f0x70c0_64;
    if (v76 != 0) {
        sub_144d9c130(v76);
    }
    this->f0x70b8_32 = 0;
    this->f0x70c0_64 = 0;
    sub_140c7bd70(((struct s_140054850_0 *)(((char *)((void *)this)) + 0x70a8)));
    v77 = this->f0x70b0_64;
    if (v77 != 0) {
        sub_144d9c130(v77);
    }
    this->f0x70a8_32 = 0;
    this->f0x70b0_64 = 0;
    sub_140c7bd70(((struct s_140054850_0 *)(((char *)((void *)this)) + 0x7098)));
    v78 = this->f0x70a0_64;
    if (v78 != 0) {
        sub_144d9c130(v78);
    }
    this->f0x7098_32 = 0;
    this->f0x70a0_64 = 0;
    sub_140c7bd70(((struct s_140054850_0 *)(((char *)((void *)this)) + 0x7088)));
    v79 = this->f0x7090_64;
    if (v79 != 0) {
        sub_144d9c130(v79);
    }
    this->f0x7088_32 = 0;
    this->f0x7090_64 = 0;
    sub_140c7bd70(((struct s_140054850_0 *)(((char *)((void *)this)) + 0x7078)));
    v80 = this->f0x7080_64;
    if (v80 != 0) {
        sub_144d9c130(v80);
    }
    this->f0x7078_32 = 0;
    this->f0x7080_64 = 0;
    sub_140c7bd70(((struct s_140054850_0 *)(((char *)((void *)this)) + 0x7068)));
    v81 = this->f0x7070_64;
    if (v81 != 0) {
        sub_144d9c130(v81);
    }
    this->f0x7068_32 = 0;
    this->f0x7070_64 = 0;
    sub_141e11da0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 0x7058)));
    v82 = this->f0x7060_64;
    if (v82 != 0) {
        sub_144d9c130(v82);
    }
    this->f0x7058_32 = 0;
    this->f0x7060_64 = 0;
    sub_141e11da0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 0x7048)));
    v83 = this->f0x7050_64;
    if (v83 != 0) {
        sub_144d9c130(v83);
    }
    this->f0x7048_32 = 0;
    this->f0x7050_64 = 0;
    sub_145a6d140(((char *)((void *)this)) + 0x7020);
    sub_141e11c30(((struct s_14019d290_2 *)(((char *)((void *)this)) + 0x6f30)));
    if (this->f0x6f3a_16 != 0) {
        v84 = this->f0x6f30_64;
        if (v84 != 0) {
            sub_144d9c130(v84);
        }
    }
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0x6e68)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 0x6e58)));
    sub_145a6d140(((char *)((void *)this)) + 0x6d28);
    v85 = (void *)this->f0x6830_64;
    v86 = this->f0x682c_32;
    if (v86 != 0) {
        v87 = (uint64_t)v86 << 7;
        v88 = 0;
        do {
            *(uint64_u *)(((char *)(v85)) + v88 + 32) = 2;
            v88 = v88 + 128;
        } while (v87 != v88);
    }
    this->f0x682c_32 = 0;
    if (v85 != NULL) {
        sub_144d9c130(((uint64_t)(v85)));
    }
    this->f0x6828_32 = 0;
    this->f0x6830_64 = 0;
    v89 = (void *)this->f0x6820_64;
    v90 = this->f0x681c_32;
    if (v90 != 0) {
        v91 = (uint64_t)v90 << 7;
        v92 = 0;
        do {
            *(uint64_u *)(((char *)(v89)) + v92 + 32) = 2;
            v92 = v92 + 128;
        } while (v91 != v92);
    }
    this->f0x681c_32 = 0;
    if (v89 != NULL) {
        sub_144d9c130(((uint64_t)(v89)));
    }
    this->f0x6818_32 = 0;
    this->f0x6820_64 = 0;
    this->f0x680c_32 = 0;
    v93 = this->f0x6810_64;
    if (v93 != 0) {
        sub_144d9c130(v93);
    }
    this->f0x6808_32 = 0;
    this->f0x6810_64 = 0;
    this->f0x67fc_32 = 0;
    v94 = this->f0x6800_64;
    if (v94 != 0) {
        sub_144d9c130(v94);
    }
    this->f0x67f8_32 = 0;
    this->f0x6800_64 = 0;
    this->f0x6790_64 = 2;
    this->f0x6710_64 = 2;
    this->f0x6690_64 = 2;
    this->f0x6610_64 = 2;
    this->f0x6590_64 = 2;
    this->f0x6510_64 = 2;
    this->f0x6490_64 = 2;
    this->f0x6410_64 = 2;
    this->f0x6390_64 = 2;
    this->f0x6310_64 = 2;
    this->f0x6290_64 = 2;
    this->f0x6210_64 = 2;
    this->f0x6190_64 = 2;
    this->f0x6110_64 = 2;
    this->f0x6090_64 = 2;
    this->f0x6014_32 = 0;
    this->f0x6010_32 = 2;
    this->f0x5f5c_32 = 0;
    v95 = this->f0x5f60_64;
    if (v95 != 0) {
        sub_144d9c130(v95);
    }
    this->f0x5f58_32 = 0;
    this->f0x5f60_64 = 0;
    this->f0x5f4c_32 = 0;
    v96 = this->f0x5f50_64;
    if (v96 != 0) {
        sub_144d9c130(v96);
    }
    this->f0x5f48_32 = 0;
    this->f0x5f50_64 = 0;
    this->f0x5f2c_32 = 0;
    v97 = this->f0x5f30_64;
    if (v97 != 0) {
        sub_144d9c130(v97);
    }
    this->f0x5f28_32 = 0;
    this->f0x5f30_64 = 0;
    this->f0x5f1c_32 = 0;
    v98 = this->f0x5f20_64;
    if (v98 != 0) {
        sub_144d9c130(v98);
    }
    this->f0x5f18_32 = 0;
    this->f0x5f20_64 = 0;
    this->f0x5f0c_32 = 0;
    v99 = this->f0x5f10_64;
    if (v99 != 0) {
        sub_144d9c130(v99);
    }
    this->f0x5f08_32 = 0;
    this->f0x5f10_64 = 0;
    this->f0x5efc_32 = 0;
    v100 = this->f0x5f00_64;
    if (v100 != 0) {
        sub_144d9c130(v100);
    }
    this->f0x5ef8_32 = 0;
    this->f0x5f00_64 = 0;
    this->f0x5eec_32 = 0;
    v101 = this->f0x5ef0_64;
    if (v101 != 0) {
        sub_144d9c130(v101);
    }
    this->f0x5ee8_32 = 0;
    this->f0x5ef0_64 = 0;
    this->f0x4db0_64 = 64;
    this->f0x45a0_64 = 64;
    this->f0x3664_32 = 0;
    v102 = this->f0x3668_64;
    if (v102 != 0) {
        sub_144d9c130(v102);
    }
    this->f0x3660_32 = 0;
    this->f0x3668_64 = 0;
    this->f0x3654_32 = 0;
    v103 = this->f0x3658_64;
    if (v103 != 0) {
        sub_144d9c130(v103);
    }
    this->f0x3650_32 = 0;
    this->f0x3658_64 = 0;
    sub_1403181f0(((struct s_140317570_0 *)(((char *)((void *)this)) + 0x3060)));
    sub_1403181f0(((struct s_140317570_0 *)(((char *)((void *)this)) + 0x2fa0)));
    sub_1403181f0(((struct s_140317570_0 *)(((char *)((void *)this)) + 0x2ee0)));
    sub_1403181f0(((struct s_140317570_0 *)(((char *)((void *)this)) + 0x2e20)));
    sub_1403181f0(((struct s_140317570_0 *)(((char *)((void *)this)) + 0x2d60)));
    sub_1403181f0(((struct s_140317570_0 *)(((char *)((void *)this)) + 0x2ca0)));
    sub_1403181f0(((struct s_140317570_0 *)(((char *)((void *)this)) + 0x2be0)));
    sub_1403181f0(((struct s_140317570_0 *)(((char *)((void *)this)) + 0x2b20)));
    sub_1403181f0(((struct s_140317570_0 *)(((char *)((void *)this)) + 0x2a60)));
    sub_1403181f0(((struct s_140317570_0 *)(((char *)((void *)this)) + 0x29a0)));
    sub_1403181f0(((struct s_140317570_0 *)(((char *)((void *)this)) + 0x28e0)));
    sub_1403181f0(((struct s_140317570_0 *)(((char *)((void *)this)) + 0x2820)));
    sub_1403181f0(((struct s_140317570_0 *)(((char *)((void *)this)) + 0x2760)));
    sub_1403181f0(((struct s_140317570_0 *)(((char *)((void *)this)) + 9888)));
    sub_1403181f0(((struct s_140317570_0 *)(((char *)((void *)this)) + 9696)));
    sub_1403181f0(((struct s_140317570_0 *)(((char *)((void *)this)) + 9504)));
    sub_1403181f0(((struct s_140317570_0 *)(((char *)((void *)this)) + 9312)));
    sub_1403181f0(((struct s_140317570_0 *)(((char *)((void *)this)) + 9120)));
    sub_1403181f0(((struct s_140317570_0 *)(((char *)((void *)this)) + 8928)));
    sub_1403181f0(((struct s_140317570_0 *)(((char *)((void *)this)) + 8736)));
    sub_1403181f0(((struct s_140317570_0 *)(((char *)((void *)this)) + 8544)));
    sub_1403181f0(((struct s_140317570_0 *)(((char *)((void *)this)) + 8352)));
    sub_1403181f0(((struct s_140317570_0 *)(((char *)((void *)this)) + 8160)));
    sub_1403181f0(((struct s_140317570_0 *)(((char *)((void *)this)) + 7968)));
    sub_1403181f0(((struct s_140317570_0 *)(((char *)((void *)this)) + 7776)));
    sub_1403181f0(((struct s_140317570_0 *)(((char *)((void *)this)) + 7584)));
    sub_1403181f0(((struct s_140317570_0 *)(((char *)((void *)this)) + 7392)));
    sub_1403181f0(((struct s_140317570_0 *)(((char *)((void *)this)) + 7200)));
    sub_1403181f0(((struct s_140317570_0 *)(((char *)((void *)this)) + 7008)));
    sub_1403181f0(((struct s_140317570_0 *)(((char *)((void *)this)) + 6816)));
    v104 = (struct s_1452e2b10_0 *)this->f0xe78_64;
    if (v104 != NULL) {
        sub_1452e2b10(v104, this->f0xe70_16);
    }
    this->f0xe78_64 = 0;
    ((struct class_146683f40 *)((struct class_146683f40 *)((uint64_t)this + 3392)))->dtor();
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 2712)));
    v105 = this->f0x9d8_64;
    if (v105 != 0) {
        sub_144d9c130(v105);
    }
    this->f0x1b0_64 = 64;
    ((struct class_1465fb480 *)((struct class_1465fb480 *)this))->dtor(); return;
}

struct class_146683730 *class_146683730::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

int32_t class_146683730::vf3()
{
    struct s_140890e50_0 *v1, *v13;
    void *v2, *v4, *v12, *v25, *v27, *v35;
    int32_t v3, v15, v17, v18, v19, v21, v26, v38, v40, v41, v42, v44;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v16, v20, v22, v28, v29, v30, v31, v32, v33, v34, v39, v43,
        v45, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57;
    struct s_144867170_32 *v14;
    bool v23, v46;
    struct s_140890e50_0 *v24, *v36;
    struct s_144867170_33 *v37;

    sub_145c24e70(this);
    v1 = (struct s_140890e50_0 *)this->f0x7b88_64;
    if (v1 != NULL) {
        sub_140890e50(v1, 0, 0);
        v2 = (void *)this->f0x71b0_64;
        v3 = this->f0x71ac_32;
        if (v3 == 0) {
            v4 = v2;
        } else {
            v5 = this->f0x7b88_64;
            v6 = (uint64_t)v3 << 3;
            v7 = v6 - 8;
            v8 = 0;
            for (;;) {
                v4 = ((char *)(v2)) + v8;
                if (*(uint64_u *)v4 == v5) break;
                v8 = v8 + 8;
                if (v6 == v8) goto L_b13;
            }
            if (v7 != v8) {
                v9 = v8 + 8;
                do {
                    v10 = *(uint64_u *)(((char *)(v2)) + v9);
                    if (v10 != this->f0x7b88_64) {
                        *(uint64_u *)v4 = v10;
                        v4 = ((char *)(v4)) + 8;
                    }
                    v9 = v9 + 8;
                } while (v6 != v9);
            }
        }
        v11 = (uint64_t)v3 << 3;
        v12 = ((char *)(v2)) + v11;
        if (v4 != v12) {
            memmove(v4, v12, v11 + this->f0x71b0_64 - (uint64_t)v12);
            this->f0x71ac_32 = this->f0x71ac_32 - (uint32_t)(((uint64_t)v12 - (uint64_t)v4) >> 3);
        }
    L_b13:
        v13 = (struct s_140890e50_0 *)this->f0x7b88_64;
        if (v13 != NULL) {
            sub_1416d4ed0(v13);
            v14 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e72050));
            v15 = ((uint64_t)v13 - v14->f0x0_64) / v14->f0x8_32;
            v16 = v14->f0x20_64;
            v17 = ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) & 0x7f000000) | v15) + 0x1000000;
            v18 = (v17 & 0x7f000000) != 0 ? v17 : (v15 & 0xffffff) | 0x1000000;
            v19 = atomic_add32((uint64_t)&v14->f0x10_32, 0xffffffff);
            v21 = v18 & 0x7f000000;
            v20 = v18 & 0xffffff;
            for (;;) {
                *(uint32_u *)(v14->f0x28_64 + (v20 << 2)) = ((uint32_t)v16 & 0xffffff) | v21;
                v22 = atomic_cas64((uint64_t)&v14->f0x20_64, v16, ((v16 & 0xffffffff00000000) + 0x100000000) | v20);
                v23 = v16 == v22;
                if (v16 != v22) {
                    v16 = v23 ? v16 : v22;
                } else {
                    break;
                }
            }
            if (v14->f0x18_64 != 0) {
                sub_140189080(v14, v13);
            }
        }
        this->f0x7b88_64 = 0;
    }
    v24 = (struct s_140890e50_0 *)this->f0x7b80_64;
    if (v24 != NULL) {
        sub_140890e50(v24, 0, 0);
        v25 = (void *)this->f0x71b0_64;
        v26 = this->f0x71ac_32;
        if (v26 == 0) {
            v27 = v25;
        } else {
            v28 = this->f0x7b80_64;
            v29 = (uint64_t)v26 << 3;
            v30 = v29 - 8;
            v31 = 0;
            for (;;) {
                v27 = ((char *)(v25)) + v31;
                if (*(uint64_u *)v27 == v28) break;
                v31 = v31 + 8;
                if (v29 == v31) goto L_b32;
            }
            if (v30 != v31) {
                v32 = v31 + 8;
                do {
                    v33 = *(uint64_u *)(((char *)(v25)) + v32);
                    if (v33 != this->f0x7b80_64) {
                        *(uint64_u *)v27 = v33;
                        v27 = ((char *)(v27)) + 8;
                    }
                    v32 = v32 + 8;
                } while (v29 != v32);
            }
        }
        v34 = (uint64_t)v26 << 3;
        v35 = ((char *)(v25)) + v34;
        if (v27 != v35) {
            memmove(v27, v35, v34 + this->f0x71b0_64 - (uint64_t)v35);
            this->f0x71ac_32 = this->f0x71ac_32 - (uint32_t)(((uint64_t)v35 - (uint64_t)v27) >> 3);
        }
    L_b32:
        v36 = (struct s_140890e50_0 *)this->f0x7b80_64;
        if (v36 != NULL) {
            sub_1416d4ed0(v36);
            v37 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e72050));
            v38 = ((uint64_t)v36 - v37->f0x0_64) / v37->f0x8_32;
            v39 = v37->f0x20_64;
            v40 = ((*(uint32_u *)(v37->f0x28_64 + ((uint64_t)v38 << 2)) & 0x7f000000) | v38) + 0x1000000;
            v41 = (v40 & 0x7f000000) != 0 ? v40 : (v38 & 0xffffff) | 0x1000000;
            v42 = atomic_add32((uint64_t)&v37->f0x10_32, 0xffffffff);
            v44 = v41 & 0x7f000000;
            v43 = v41 & 0xffffff;
            for (;;) {
                *(uint32_u *)(v37->f0x28_64 + (v43 << 2)) = ((uint32_t)v39 & 0xffffff) | v44;
                v45 = atomic_cas64((uint64_t)&v37->f0x20_64, v39, ((v39 & 0xffffffff00000000) + 0x100000000) | v43);
                v46 = v39 == v45;
                if (v39 != v45) {
                    v39 = v46 ? v39 : v45;
                } else {
                    break;
                }
            }
            if (v37->f0x18_64 != 0) {
                sub_140189080(v37, v36);
            }
        }
        this->f0x7b80_64 = 0;
    }
    sub_140bb6970(this);
    sub_144867a10(this);
    sub_144867ab0(this);
    sub_144867c20(this);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v47);
    this->f0x7bb8_32 = v47;
    this->f0x713c_32 = 0;
    this->f0x714c_32 = 0;
    sub_144867d00(((struct s_144867d00_0 *)(((char *)((void *)this)) + 240)));
    sub_144867d80(((struct s_14002cd70_36 *)(((char *)((void *)this)) + 400)));
    sub_144867e90(((struct s_144868300_0 *)(((char *)((void *)this)) + 2736)));
    sub_144867ec0(((struct s_141291ab0_0 *)(((char *)((void *)this)) + 0x3650)));
    sub_144867f00();
    sub_141876cb0(((void *)(*(uint64_u *)&g_149e71378)), *(uint16_u *)&g_149e71382);
    *(uint64_u *)&g_149e71378 = 0;
    *(uint32_u *)&g_149e71380 = 0;
    sub_144865df0();
    sub_140c7bd70(((struct s_140054850_0 *)(((char *)((void *)this)) + 0x7068)));
    v48 = this->f0x7070_64;
    if (v48 != 0) {
        sub_144d9c130(v48);
    }
    this->f0x7070_64 = 0;
    this->f0x7068_32 = 0;
    sub_140c7bd70(((struct s_140054850_0 *)(((char *)((void *)this)) + 0x7078)));
    v49 = this->f0x7080_64;
    if (v49 != 0) {
        sub_144d9c130(v49);
    }
    this->f0x7080_64 = 0;
    this->f0x7078_32 = 0;
    sub_140c7bd70(((struct s_140054850_0 *)(((char *)((void *)this)) + 0x7088)));
    v50 = this->f0x7090_64;
    if (v50 != 0) {
        sub_144d9c130(v50);
    }
    this->f0x7090_64 = 0;
    this->f0x7088_32 = 0;
    sub_140c7bd70(((struct s_140054850_0 *)(((char *)((void *)this)) + 0x7098)));
    v51 = this->f0x70a0_64;
    if (v51 != 0) {
        sub_144d9c130(v51);
    }
    this->f0x70a0_64 = 0;
    this->f0x7098_32 = 0;
    sub_140c7bd70(((struct s_140054850_0 *)(((char *)((void *)this)) + 0x70a8)));
    v52 = this->f0x70b0_64;
    if (v52 != 0) {
        sub_144d9c130(v52);
    }
    this->f0x70b0_64 = 0;
    this->f0x70a8_32 = 0;
    sub_140c7bd70(((struct s_140054850_0 *)(((char *)((void *)this)) + 0x70b8)));
    v53 = this->f0x70c0_64;
    if (v53 != 0) {
        sub_144d9c130(v53);
    }
    this->f0x70c0_64 = 0;
    this->f0x70b8_32 = 0;
    sub_140c7bd70(((struct s_140054850_0 *)(((char *)((void *)this)) + 0x70c8)));
    v54 = this->f0x70d0_64;
    if (v54 != 0) {
        sub_144d9c130(v54);
    }
    this->f0x70d0_64 = 0;
    this->f0x70c8_32 = 0;
    sub_140c7bd70(((struct s_140054850_0 *)(((char *)((void *)this)) + 0x70e8)));
    v55 = this->f0x70f0_64;
    if (v55 != 0) {
        sub_144d9c130(v55);
    }
    this->f0x70f0_64 = 0;
    this->f0x70e8_32 = 0;
    sub_140c7bd70(((struct s_140054850_0 *)(((char *)((void *)this)) + 0x70f8)));
    v56 = this->f0x7100_64;
    if (v56 != 0) {
        sub_144d9c130(v56);
    }
    this->f0x7100_64 = 0;
    this->f0x70f8_32 = 0;
    sub_140c7bd70(((struct s_140054850_0 *)(((char *)((void *)this)) + 0x7108)));
    v57 = this->f0x7110_64;
    if (v57 != 0) {
        sub_144d9c130(v57);
    }
    this->f0x7110_64 = 0;
    this->f0x7108_32 = 0;
    this->f0x7c48_32 = 0;
    sub_140c89f40(0);
    return ((struct class_146650250 *)((struct class_146650250 *)this))->vf3();
}

void class_146683730__vf8(uint64_t a1, struct s_144867740_1 *a2, struct s_144867740_2 *a3)
{
    uint128_t v1;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!(a3->f0x5e8_32 == 0x22d5d72c), 0)) {
        sub_145272b00(((void *)(a2->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a2->f0x7e_8 * 0x8ad0 + 0x8ac0))), &local_28);
        v1 = *(uint32_u *)&g_14abbef4c;
        local_38 = v_fmuladd32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), u128(0x3f800000, 0x0), local_28);
        sub_145020110(((struct s_14501fd90_1 *)(a3)), &local_38, 1);
        if ((uint8_t)sub_144e6bf20() == 0) {
            sub_144e63040(a3, -100.0f);
        }
    }
    return;
}

struct s_140196350_32 *class_146683730::vf17(struct s_140196350_32 *a2, struct s_1404fb5e0_3 *a3)
{
    uint64_t v1, v5, v8, v9;
    uint32_t v2, v3, v4, v6, v7, v16, v18;
    struct s_1448677e0_32 *v10;
    uint8_t v11;
    void *v12, *v15, *v19;
    struct s_1448677e0_33 *v13;
    uint16_t v14;
    struct s_14241d0e0_0 *v17;
    uint32_t local_44;
    uint8_t local_40[8];

    v1 = sub_1404fe960(a3, &local_44);
    v2 = *(uint32_u *)&g_14ab4344c;
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        a2->f0x0_32 = v2;
        a2->f0x4_32 = 0xffffffff;
    } else {
        v3 = local_44;
        if (v3 != 0xdd245b9c) {
            v4 = v3;
        } else {
            v5 = sub_1454bfbc0(a3, a3->f0x164_32, &local_44);
            v6 = local_44;
            if ((uint8_t)v5 != 0 && (v6 == 0x4dd0098f || v6 == 0xad9fe71e)) {
                v7 = this->f0x7c70_32;
                if (v7 + 2 < 3) {
                    v8 = 0xffffffff;
                    v9 = v2;
                    goto L_b18;
                }
                v10 = (struct s_1448677e0_32 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(0))), v7, 113);
                if (v10 == NULL) {
                    v8 = 0xffffffff;
                    v9 = v2;
                    goto L_b18;
                }
                v11 = v10->f0x24_8;
                if (v11 == 0) {
                    v8 = 0xffffffff;
                    v9 = v2;
                    goto L_b18;
                }
                v12 = ((char *)((void *)v10)) + ((uint64_t)(this->f0x7c6c_32 % v11) << 3);
                sub_145213fe0((uint8_t)*(uint32_u *)(((char *)(v12)) + 40), *(uint32_u *)(((char *)(v12)) + 44), ((struct s_140196350_32 *)(local_40)));
                v9 = *(uint64_u *)local_40;
                v8 = v9 >> 32;
                goto L_b18;
            }
            v4 = v6;
        }
        if (v4 != 0x3a0eb4fd) {
            v8 = 0xffffffff;
            v9 = v2;
        } else {
            v13 = (struct s_1448677e0_33 *)sub_144da31b0(((struct s_140837590_37 *)(a3)));
            v14 = v13->f0xd4_16;
            if (v14 == 0xffff) {
                v8 = 0xffffffff;
                v9 = v2;
            } else {
                v15 = *(ptr_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v13->f0x7e_8 * 0x8ad0 + 0x8ac0);
                if (v15 == NULL) {
                    v8 = 0xffffffff;
                    v9 = v2;
                } else {
                    v16 = *(uint32_u *)(((char *)(v15)) + v14 * *(uint32_u *)&g_14ab73a8c + 1512);
                    if (v16 == 0) {
                        v8 = 0xffffffff;
                        v9 = v2;
                    } else {
                        v17 = (struct s_14241d0e0_0 *)sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), v16, 76);
                        if (v17 == NULL) {
                            v8 = 0xffffffff;
                            v9 = v2;
                        } else if ((uint8_t)sub_1454bfbc0(a3, a3->f0x164_32, &local_44) == 0) {
                            v8 = 0xffffffff;
                            v9 = v2;
                        } else {
                            v18 = local_44;
                            *(uint32_u *)local_40 = 19;
                            v19 = (void *)sub_14240ec10(v17, v18, local_40);
                            if (v19 != NULL) {
                                sub_140ca5a30(a2, ((struct class_1465fb480 *)(this)), v19, *(uint32_u *)local_40, ((uint64_t)(a3)));
                                return a2;
                            }
                            v8 = 0xffffffff;
                            v9 = v2;
                        }
                    }
                }
            }
        }
    L_b18:
        sub_140d81ab0(a2, ((struct class_1465fb480 *)(this)), (uint32_t)v9 | (v8 << 32), a3, (uint32_t)v8);
    }
    return a2;
}

void class_146683730::vf18(uint32_t a2, void *a3, void *a4)
{
    if (a2 == 0x89e6b9df) {
        *(uint32_u *)a3 = this->f0xe84_32;
        *(uint32_u *)a4 = this->f0xe88_32;
    }
    return;
}

void sub_144867a00(struct s_144867a00_0 *a1, struct s_144867a00_1 *a2)
{
    a2->f0x40_64 = a1->f0x20_64;
    a1->f0x20_64 = (uint64_t)a2;
    a1->f0x28_32 = a1->f0x28_32 - 1;
    return;
}

void sub_144867a10(struct class_146683730 *a1)
{
    struct s_1409519a0_0 *v1;
    struct s_1409519a0_0 *v2;
    struct s_1409519a0_0 *v3;
    struct s_1409519a0_0 *v4;

    v1 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 0x7298)));
    if (v1 != NULL) {
        sub_1409519a0(v1, 1, 0x7585d45d);
    }
    v2 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 0x72a0)));
    if (v2 != NULL) {
        sub_1409519a0(v2, 1, 0x7585d45d);
    }
    v3 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 0x72a8)));
    if (v3 != NULL) {
        sub_1409519a0(v3, 1, 0x7585d45d);
    }
    v4 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 0x72b0)));
    if (v4 == NULL) {
        return;
    }
    sub_1409519a0(v4, 1, 0x7585d45d); return;
}

void sub_144867ab0(struct class_146683730 *a1)
{
    struct s_1409519a0_0 *v1;
    struct s_1409519a0_0 *v2;
    struct s_1409519a0_0 *v3;
    struct s_1409519a0_0 *v4;
    struct s_1409519a0_0 *v5;
    struct s_1409519a0_0 *v6;
    struct s_1409519a0_0 *v7;
    struct s_1409519a0_0 *v8;
    struct s_1409519a0_0 *v9;
    struct s_1409519a0_0 *v10;

    v1 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 0x7248)));
    if (v1 != NULL) {
        sub_1409519a0(v1, 1, 0x7585d45d);
    }
    v2 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 0x7250)));
    if (v2 != NULL) {
        sub_1409519a0(v2, 1, 0x7585d45d);
    }
    v3 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 0x7258)));
    if (v3 != NULL) {
        sub_1409519a0(v3, 1, 0x7585d45d);
    }
    v4 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 0x7260)));
    if (v4 != NULL) {
        sub_1409519a0(v4, 1, 0x7585d45d);
    }
    v5 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 0x7268)));
    if (v5 != NULL) {
        sub_1409519a0(v5, 1, 0x7585d45d);
    }
    v6 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 0x7270)));
    if (v6 != NULL) {
        sub_1409519a0(v6, 1, 0x7585d45d);
    }
    v7 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 0x7278)));
    if (v7 != NULL) {
        sub_1409519a0(v7, 1, 0x7585d45d);
    }
    v8 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 0x7280)));
    if (v8 != NULL) {
        sub_1409519a0(v8, 1, 0x7585d45d);
    }
    v9 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 0x7288)));
    if (v9 != NULL) {
        sub_1409519a0(v9, 1, 0x7585d45d);
    }
    v10 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 0x7290)));
    if (v10 == NULL) {
        return;
    }
    sub_1409519a0(v10, 1, 0x7585d45d); return;
}

void sub_144867c20(struct class_146683730 *a1)
{
    struct s_1409519a0_0 *v1;
    struct s_1409519a0_0 *v2;
    struct s_1409519a0_0 *v3;
    struct s_1409519a0_0 *v4;
    struct s_1409519a0_0 *v5;
    struct s_1409519a0_0 *v6;

    v1 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 0x74c0)));
    if (v1 != NULL) {
        sub_1409519a0(v1, 1, 0x7585d45d);
    }
    v2 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 0x74c8)));
    if (v2 != NULL) {
        sub_1409519a0(v2, 1, 0x7585d45d);
    }
    v3 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 0x74d0)));
    if (v3 != NULL) {
        sub_1409519a0(v3, 1, 0x7585d45d);
    }
    v4 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 0x74d8)));
    if (v4 != NULL) {
        sub_1409519a0(v4, 1, 0x7585d45d);
    }
    v5 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 0x74e0)));
    if (v5 != NULL) {
        sub_1409519a0(v5, 1, 0x7585d45d);
    }
    v6 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 0x74e8)));
    if (v6 == NULL) {
        return;
    }
    sub_1409519a0(v6, 1, 0x7585d45d); return;
}

void sub_144867d00(struct s_144867d00_0 *a1)
{
    struct class_1461d9b80 *v1;

    a1->f0x20_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 40) = 0;
    sub_1402626c0(((struct class_1461d96f0 *)(a1->f0x38_64)));
    v1 = (struct class_1461d9b80 *)a1->f0x38_64;
    if (v1 != NULL) {
        v1->vt->vf0(v1, 1);
    }
    *(uint128_u *)&a1->f0x38_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 92) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 80) = 0;
    a1->f0x6c_32 = 0xbf800000;
    a1->f0x90_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 112) = v256(0, 0, 0, 0);
    a1->f0x98_8 = 255;
    return;
}

void sub_144867d80(struct s_144867d80_0 *a1)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    void *v4;
    uint64_t v5;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_38;

    v1 = a1->f0x0_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)a1, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 == v2) {
                v4 = ((char *)((void *)a1)) + 2096;
                sub_14211f2e0(((struct s_140c6ba80_0 *)(v4)));
                a1->f0x840_32 = 0;
                *(uint128_t *)v4 = 0;
                sub_140465670(a1); return;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v5 = v1;
            v6 = atomic_cas32((uint64_t)a1, v1, v1 + 0x10000);
            v7 = v1 == v6;
            if (v1 != v6) {
                v1 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)a1->f0x10_64 >> 7) & 0xffffff;
            if (v8 != 0) {
                v9 = a1->f0x10_64;
                v10 = v8;
                for (;;) {
                    if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                        pause();
                        v9 = a1->f0x10_64;
                    } else {
                        v11 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                        v12 = v9 == v11;
                        v13 = v12 ? v9 : v11;
                        if (v9 == v13) goto L_b17;
                        v9 = v13;
                    }
                    if (v10 == 1) break;
                    v10 = v10 - 1;
                }
            }
            v14 = a1->f0x10_64;
            do {
                local_38 = v14;
                for (; v14 <= 4294967295; v14 = local_38) {
                    if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 16, 1, &local_38) != 0) goto L_b17;
                }
                v15 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                v16 = v14 == v15;
                v14 = v16 ? v14 : v15;
            } while (local_38 != (uint64_t)v14);
        L_b17:
            v1 = v5;
        }
    }
}

void sub_144867e90(struct s_144868300_0 *a1)
{
    sub_144868160(a1);
    sub_144868190(((struct s_144868190_0 *)(((char *)((void *)a1)) + 4080))); return;
}

void sub_144867ec0(struct s_144867ec0_0 *a1)
{
    struct s_1414ea9b0_0 *v1;

    v1 = (struct s_1414ea9b0_0 *)a1->f0x32e8_64;
    if (v1 != NULL) {
        sub_1414ea9b0(v1, 0);
    }
    sub_145c59750(a1);
    sub_141b22410(((struct s_141b22410_0 *)(a1)));
    *(uint64_u *)&g_149e8e0b8 = 3;
    return;
}

void sub_144867f00(void)
{
    uint32_t v1, v2, v8, v9, v10, v12, v14, v18, v20, v22;
    bool v3, v16, v19, v24, v28;
    uint64_t v4, v5, v6, v11, v13, v15, v17;
    struct s_144867f00_32 *v7;
    int64_t v21, v23, v25, v26, v27;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_149e71c70;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149e71c70, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if (*(uint32_u *)&g_149e71c64 == 0) {
                *(uint32_u *)&g_149e71c64 = 0;
                sub_140465670(((struct s_14002cd70_36 *)(&g_149e71c70))); return;
            }
            v4 = 0;
            do {
                v5 = v4 << 3;
                sub_1458359b0(((struct s_141af0fe0_0 *)(*(uint64_u *)(*(uint64_u *)&g_149e71c68 + v5))));
                v6 = *(uint64_u *)(*(uint64_u *)&g_149e71c68 + v5);
                if (v6 == 0) goto continue_b24;
                v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e71c88));
                v8 = (v6 - v7->f0x0_64) / v7->f0x8_32;
                v9 = ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0x7fe0000) | v8) + 0x20000;
                v10 = (v9 & 0x7fe0000) != 0 ? v9 : (v8 & 0x1ffff) | 0x20000;
                v11 = v7->f0x20_64;
                v12 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
                v14 = v10 & 0x7fe0000;
                v13 = v10 & 0x1ffff;
                for (;;) {
                    *(uint32_u *)(v7->f0x28_64 + (v13 << 2)) = ((uint32_t)v11 & 0x1ffff) | v14;
                    v15 = atomic_cas64((uint64_t)&v7->f0x20_64, v11, (v11 & 0xffffffff00000000) + v13 + 0x100000000);
                    v16 = v11 == v15;
                    if (v11 != v15) {
                        v11 = v16 ? v11 : v15;
                    } else {
                        break;
                    }
                }
                if (v7->f0x18_64 != 0) {
                    sub_140189080(v7, ((void *)(v6)));
                }
            continue_b24:
                v4 = v4 + 1;
            } while (v4 < *(uint32_u *)&g_149e71c64);
            *(uint32_u *)&g_149e71c64 = 0;
            sub_140465670(((struct s_14002cd70_36 *)(&g_149e71c70))); return;
        }
        v17 = v1;
        v18 = atomic_cas32((uint64_t)&g_149e71c70, v1, v1 + 0x10000);
        v19 = v1 == v18;
        if (v1 != v18) {
            v1 = v19 ? v17 : (uint64_t)v18;
            continue;
        }
        v20 = ((uint32_t)*(uint64_u *)&g_149e71c80 >> 7) & 0xffffff;
        if (v20 != 0) {
            v21 = *(uint64_u *)&g_149e71c80;
            v22 = v20;
            for (;;) {
                if (__builtin_expect(!!(v21 < 4294967296), 0)) {
                    pause();
                    v21 = *(uint64_u *)&g_149e71c80;
                } else {
                    v23 = atomic_cas64((uint64_t)&g_149e71c80, (uint64_t)v21, (uint64_t)(v21 + -4294967296));
                    v24 = v21 == v23;
                    v25 = v24 ? v21 : v23;
                    if (v21 == v25) goto L_b17;
                    v21 = v25;
                }
                if (v22 == 1) break;
                v22 = v22 - 1;
            }
        }
        v26 = *(uint64_u *)&g_149e71c80;
        do {
            local_40 = v26;
            for (; v26 <= 4294967295; v26 = local_40) {
                if ((uint8_t)sub_140006180(&g_149e71c80, 1, &local_40) != 0) goto L_b17;
            }
            v27 = atomic_cas64((uint64_t)&g_149e71c80, (uint64_t)v26, (uint64_t)(v26 + -4294967296));
            v28 = v26 == v27;
            v26 = v28 ? v26 : v27;
        } while (local_40 != (uint64_t)v26);
    L_b17:
        v1 = v17;
    }
}

void sub_1448680f0(struct s_1448680f0_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v7, *v8;
    uint64_t v3, v6;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 << 3;
    v4 = ((char *)(v2)) + v3;
    v5 = v2;
    while (*(uint64_u *)v5 != (uint64_t)a2) {
        if (v3 == 8) {
            return;
        }
        v5 = ((char *)(v5)) + 8;
        v3 = v3 - 8;
    }
    v6 = (uint64_t)v5 - (uint64_t)v2;
    if (!((v6 >> 34) & 1)) {
        v7 = ((char *)(v2)) + (v6 & 0x3fffffff8);
        v8 = ((char *)(v7)) + 8;
        memmove(v7, v8, ((uint64_t)(((char *)(v4)) - (uint64_t)v8)));
        a1->f0x4_32 = a1->f0x4_32 - 1;
    }
    return;
}

void sub_144868160(struct s_144868300_0 *a1)
{
    sub_1448682d0(a1);
    sub_144868300(a1);
    sub_144868350(((struct s_140837590_37 *)(a1)));
    sub_1448683b0(a1); return;
}

void sub_144868190(struct s_144868190_0 *a1)
{
    int32_t v1;
    struct s_144868190_0 *v2;
    uint64_t v3;

    v1 = a1->f0x1680_32;
    if (v1 != 0) {
        v2 = a1;
        v3 = ((int64_t)v1 << 6) + ((int64_t)v1 << 7);
        do {
            sub_1403181f0(((struct s_140317570_0 *)(v2)));
            v2 = ((struct s_144868190_0 *)(((char *)((void *)v2)) + 192));
            v3 = v3 - 192;
        } while (v3 != 0);
    }
    sub_140317bb0(((char *)((void *)a1)) + 5776);
    sub_140317bb0(((char *)((void *)a1)) + 5840);
    sub_140317bb0(((char *)((void *)a1)) + 5904);
    sub_140317bb0(((char *)((void *)a1)) + 5968);
    sub_140317bb0(((char *)((void *)a1)) + 6032);
    sub_140317bb0(((char *)((void *)a1)) + 6096);
    sub_140317bb0(((char *)((void *)a1)) + 6160);
    sub_140317bb0(((char *)((void *)a1)) + 6224);
    sub_140317bb0(((char *)((void *)a1)) + 6288);
    sub_140317bb0(((char *)((void *)a1)) + 6352);
    sub_140317bb0(((char *)((void *)a1)) + 6416);
    sub_140317bb0(((char *)((void *)a1)) + 6480);
    sub_140317bb0(((char *)((void *)a1)) + 6544);
    sub_140317bb0(((char *)((void *)a1)) + 6608);
    sub_140317bb0(((char *)((void *)a1)) + 6672);
    sub_140317bb0(((char *)((void *)a1)) + 6736);
    sub_140317bb0(((char *)((void *)a1)) + 6800);
    sub_140317bb0(((char *)((void *)a1)) + 6864);
    sub_140317bb0(((char *)((void *)a1)) + 6928);
    sub_140317bb0(((char *)((void *)a1)) + 6992); return;
}

void sub_1448682d0(void *a1)
{
    sub_1452522e0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(((char *)(a1)) + 740))))), 0x7585d45d); return;
}

void sub_144868300(struct s_144868300_0 *a1)
{
    struct s_1404a7ed0_0 *v1;

    sub_1452522e0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 796))))), 0x7585d45d);
    v1 = (struct s_1404a7ed0_0 *)a1->f0x338_64;
    if (v1 != NULL) {
        sub_1404a7ed0(v1);
    }
    a1->f0x338_64 = 0;
    return;
}

void sub_144868350(struct s_144868350_0 *a1)
{
    sub_1452522e0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 872))))), 0x7585d45d);
    a1->f0x370_64 = 0;
    a1->f0x378_32 = 0;
    a1->f0x380_32 = 2;
    a1->f0x360_64 = 0xffffffffffffffff;
    return;
}

void sub_1448683b0(void *a1)
{
    sub_1452522e0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(((char *)(a1)) + 900))))), 0x7585d45d); return;
}
