#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/selectionComponent.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_140590d30.h"
#include "americas/src/sub_story/game/control/control_1405910f0.h"
#include "americas/src/sub_story/game/control/control_140591110.h"
#include "americas/src/sub_story/game/scene/scene_140591190.h"
#include "americas/src/sub_story/game/scene/scene_140591240.h"
#include "americas/src/sub_story/game/frontend/frontend_140591360.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405c63d0.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/scene/scene_140954480.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/control/control_140bdcb00.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80b90.h"
#include "americas/src/sub_story/game/frontend/frontend_14105bdd0.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#include "americas/src/sub_story/game/streaming/streaming_14148f720.h"
#include "americas/src/sub_story/game/vfx/vfx_141502b90.h"
#include "americas/src/sub_story/game/streaming/streaming_141601940.h"
#include "americas/src/sub_story/game/renderer/renderer_141601e30.h"
#include "americas/src/sub_story/game/renderer/renderer_141601e80.h"
#include "americas/src/sub_story/game/control/control_141998570.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/audio/audio_1419e9490.h"
#include "americas/src/sub_story/game/audio/audio_1419e9770.h"
#include "americas/src/sub_story/game/frontend/frontend_141a344f0.h"
#include "americas/src/sub_story/game/network/network_141a347f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141a34810.h"
#include "americas/src/sub_story/game/peds/peds_141baef90.h"
#include "americas/src/sub_story/game/peds/peds_141bdca10.h"
#include "americas/src/sub_story/game/peds/peds_141fab800.h"
#include "americas/src/sub_story/game/scene/scene_141fbd330.h"
#include "americas/src/sub_story/game/streaming/streaming_1422f3600.h"
#include "americas/src/sub_story/game/network/network_142307440.h"
#include "americas/src/sub_story/game/task/ai_142307480.h"
#include "americas/src/sub_story/game/audio/audio_14230a510.h"
#include "americas/src/sub_story/game/scene/scene_1423228d0.h"
#include "americas/src/sub_story/game/control/control_14232a690.h"
#include "americas/src/sub_story/game/network/network_142962a80.h"
#include "americas/src/sub_story/game/audio/audio_142a21960.h"
#include "americas/src/sub_story/game/control/control_142a24270.h"
#include "americas/src/sub_story/game/control/control_142a25bf0.h"
#include "americas/src/sub_story/game/control/control_142a26e60.h"
#include "americas/src/sub_story/game/control/control_142a26e70.h"
#include "americas/src/sub_story/game/network/network_142a270a0.h"
#include "americas/src/sub_story/game/network/network_142a2bd00.h"
#include "americas/src/sub_story/game/network/network_142a2bdb0.h"
#include "americas/src/sub_story/game/network/network_142a2c1c0.h"
#include "americas/src/sub_story/game/network/network_142a2c210.h"
#include "americas/src/sub_story/game/frontend/frontend_142a2c580.h"
#include "americas/src/sub_story/game/control/control_142a301f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144f21b90.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/renderer/renderer_145359c80.h"
#include "americas/src/sub_story/game/frontend/frontend_1457988c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14583ef70.h"
#include "americas/src/sub_story/game/network/network_14589d210.h"
#include "americas/src/sub_story/game/peds/peds_1458c3b30.h"
#include "americas/src/sub_story/game/text/text_1458ca620.h"
#include "americas/src/sub_story/game/renderer/renderer_1458e4380.h"

void *sub_142a2e820(struct s_142a2e820_0 *a1, void *a2, struct s_142a2e820_2 *a3)
{
    int8_t v1;
    void *v2;
    uint64_t v3;
    uint32_t v4, v5;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;

    sub_1458ca660(&local_38, 0);
    VCALL(a3, 1)(a3, &local_3c);
    sub_142a26970(&local_34);
    if (__builtin_expect(!!(local_3c == local_34), 0)) {
        v1 = a3->f0x8_8;
        v2 = ((char *)((void *)a1)) - 456;
        if (a1->f0x185_8 == 2) {
            sub_142307480(a1->f0xe8_32, ((struct s_140597ea0_1 *)(a1->f0xf0_64)), ((struct s_1400095e0_35 *)(((char *)((void *)a1)) + 192)));
            sub_142a2e920(((struct s_14050c330_0 *)(v2)), a1->f0x178_32, (__clobbered_r8 & 0xffffffffffffff00) | a1->f0x180_8, 1);
            sub_142a2e9e0(((struct class_146314fe0 *)(((char *)((void *)a1)) + 16)));
        }
        if (v1 < 1) {
            v3 = sub_142a2ead0(((struct s_142a2bf60_0 *)(v2)));
            v4 = 32;
        } else {
            v3 = sub_142a2ea40(((struct s_142a2bf60_0 *)(v2)));
            v4 = 16;
        }
        sub_142a2eb70(((struct s_14050c330_0 *)(v2)), (uint32_t)v3, (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v1 > 0));
        sub_1458ca660(&local_3c, v4);
        v5 = local_3c;
    } else {
        v5 = local_38;
    }
    *(uint32_u *)a2 = v5;
    return a2;
}

void sub_142a2e920(struct s_142a2e920_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    struct s_142a2e920_32 *v1;
    uint8_t local_38[16];

    v1 = (struct s_142a2e920_32 *)sub_142a2eca0(((struct s_140597ea0_1 *)(a1->f0x330_64)));
    if (v1 == NULL) {
        return;
    }
    sub_142a2f040(a1, a2);
    if (a1->f0x34a_8 == 0) {
        sub_142a2edd0(((struct s_140597ea0_1 *)(a1->f0x330_64)), a2, (uint8_t)a3);
    }
    if (a4 == 0) {
        if ((uint8_t)sub_142a2f160(((struct s_140597ea0_1 *)(a1->f0x330_64))) != 0) {
            sub_142a2ecf0(((struct s_142a2ecf0_0 *)(v1)), ((struct s_14148ff70_34 *)(local_38)), v1->f0x314_32);
            sub_141601c10(((struct s_14148ff70_34 *)(((char *)((void *)a1)) + 688)), ((struct s_140057970_32 *)(local_38)));
            sub_141a34810(a1->f0x2b0_32, ((struct s_140597ea0_1 *)(a1->f0x2b8_64)), ((char *)((void *)a1)) + 648);
            a1->f0x34d_8 = 1;
        }
    }
    return;
}

void sub_142a2e9e0(struct s_142a2e9e0_0 *a1)
{
    uint32_t v1;
    uint32_t local_14;

    if (__builtin_expect(!!(a1->f0xa9_8 == 1), 0)) {
        v1 = a1->f0xac_32;
        if (v1 != 0) {
            sub_142a261a0(a1, sub_14530dc70(((struct s_140669d40_32 *)(a1->f0x30_64))), v1);
            sub_1458ca660(&local_14, 0);
            a1->f0xac_32 = local_14;
        }
    }
    return;
}

int32_t sub_142a2ea40(struct s_142a2ea40_0 *a1)
{
    struct s_142a2ea40_32 *v1;
    int32_t v2, v6;
    void *v3;
    uint64_t v4, v5, v7;
    uint32_t v8;

    if (sub_142a2c040(((struct s_140597ea0_1 *)(a1->f0x310_64))) == 0) {
        return 0;
    }
    v1 = (struct s_142a2ea40_32 *)sub_142a2c040(((struct s_140597ea0_1 *)(a1->f0x310_64)));
    v2 = v1->f0x16c_32;
    if (v2 < 1) {
        return 0;
    }
    v4 = a1->f0x33c_32 + 1;
    v3 = (void *)v1->f0x170_64;
    v5 = 0;
    do {
        v6 = (int32_t)(v4 + v5) % v2;
        v7 = ((uint64_t)(sub_1405c63d0((uint32_t)v2, v3, (int64_t)v6)));
        if ((*(uint8_t *)(v7 + 341) & *(uint8_t *)(v7 + 339)) == 1) {
            return v6;
        }
        v8 = (uint32_t)v5 + 1;
        v5 = v8;
    } while ((uint32_t)v2 != v8);
    return 0;
}

int32_t sub_142a2ead0(struct s_142a2ead0_0 *a1)
{
    struct s_142a2ead0_32 *v1;
    int32_t v2, v6;
    void *v3;
    uint64_t v4, v5, v7;
    uint32_t v8;

    if (sub_142a2c040(((struct s_140597ea0_1 *)(a1->f0x310_64))) == 0) {
        return 0;
    }
    v1 = (struct s_142a2ead0_32 *)sub_142a2c040(((struct s_140597ea0_1 *)(a1->f0x310_64)));
    v2 = v1->f0x16c_32;
    if (v2 < 1) {
        return 0;
    }
    v4 = a1->f0x33c_32 - 1;
    v3 = (void *)v1->f0x170_64;
    v5 = 0;
    do {
        v6 = ((int32_t)(v4 + v5) % v2 + v2) % v2;
        v7 = ((uint64_t)(sub_1405c63d0((uint32_t)v2, v3, (int64_t)v6)));
        if ((*(uint8_t *)(v7 + 341) & *(uint8_t *)(v7 + 339)) == 1) {
            return v6;
        }
        v8 = (uint32_t)v5 - 1;
        v5 = v8;
    } while (v2 + v8 != 0);
    return 0;
}

void sub_142a2eb70(struct s_142a2eb70_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_142a2eb70_32 *v1;
    void *v2;
    uint64_t v3;
    uint8_t local_30[12];

    v1 = (struct s_142a2eb70_32 *)sub_142a2eca0(((struct s_140597ea0_1 *)(a1->f0x330_64)));
    if (v1 == NULL) {
        return;
    }
    if (a1->f0x33c_32 == a2) {
        return;
    }
    a1->f0x34b_8 = 1;
    sub_140b85100(a1, 0x984751ab);
    if ((uint8_t)sub_142a2ecc0(((struct s_140597ea0_1 *)(a1->f0x330_64))) == 0) {
        sub_142a2e920(a1, a2, a3, 0);
    } else {
        a1->f0x34d_8 = 2;
        a1->f0x340_32 = a2;
        a1->f0x348_8 = a3;
        sub_142a2ecf0(((struct s_142a2ecf0_0 *)(v1)), ((struct s_14148ff70_34 *)(local_30)), v1->f0x318_32);
        sub_141601c10(((struct s_14148ff70_34 *)(((char *)((void *)a1)) + 688)), ((struct s_140057970_32 *)(local_30)));
        sub_141a34810(a1->f0x2b0_32, ((struct s_140597ea0_1 *)(a1->f0x2b8_64)), ((char *)((void *)a1)) + 648);
        if (a1->f0x34a_8 == 1) {
            sub_142a2edd0(((struct s_140597ea0_1 *)(a1->f0x330_64)), a2, (uint8_t)a3);
        }
    }
    v2 = (void *)sub_142a2ee20();
    if (__builtin_expect(!!((uint8_t)a3 == 0), 1)) {
        *(uint32_u *)&local_30[8] = a2;
        v3 = (uint64_t)&g_1463177a0;
    } else {
        *(uint32_u *)&local_30[8] = a2;
        v3 = (uint64_t)&g_146317760;
    }
    *(uint64_u *)local_30 = v3;
    VCALL(v2, 3)(v2, local_30);
    a1->f0x34b_8 = 0;
    sub_140b85100(a1, 0x984751ab);
    return;
}

uint64_t sub_142a2eca0(struct s_142a2eca0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_142a2efd0(((void *)(a1->f0x8_64)))));
}

int8_t sub_142a2ecc0(struct s_142a2eca0_0 *a1)
{
    struct s_142a2ecc0_32 *v1;
    uint8_t v2;

    v1 = (struct s_142a2ecc0_32 *)sub_142a2eca0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x318_32 != 0;
    }
    return v2;
}

void sub_142a2ecf0(struct s_142a2ecf0_0 *a1, struct s_141502c50_0 *a2, uint32_t a3)
{
    struct s_144f21d00_0 *v1;
    struct s_142a2ecf0_32 *v2;
    uint8_t local_40[16];

    sub_141502c50(a2);
    v1 = (struct s_144f21d00_0 *)sub_142a2c040(((struct s_140597ea0_1 *)(a1->f0x308_64)));
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_140597ea0(a1->f0x2d8_32, ((struct s_140597ea0_1 *)(a1->f0x2e0_64))) != 0) {
        sub_141a346c0(((struct s_14148ff70_34 *)(((char *)((void *)a1)) + 728)));
    }
    sub_141998570(local_40);
    v2 = (struct s_142a2ecf0_32 *)sub_142a26980(((struct s_14050c330_0 *)(a1)), local_40);
    if (v2 != NULL) {
        VCALL(v2, 108)(v2);
    }
    sub_141601e80(((struct s_141601e80_0 *)(sub_141a347f0(v1))), ((struct s_14148ff70_34 *)(local_40)), a3, ((char *)((void *)a1)) + 456, 0);
    sub_141601c10(((struct s_14148ff70_34 *)(((char *)((void *)a1)) + 728)), ((struct s_140057970_32 *)(local_40)));
    sub_142307440(a2, ((struct s_140057970_32 *)(((char *)((void *)a1)) + 728)));
    return;
}

void sub_142a2edd0(struct s_142a2eca0_0 *a1, uint32_t a2, uint8_t a3)
{
    void *v1;
    uint64_t v2;
    uint8_t local_20[12];

    v1 = (void *)sub_142a2eca0(a1);
    if (v1 == NULL) {
        return;
    }
    if (__builtin_expect(!!(a3 == 0), 1)) {
        *(uint32_u *)&local_20[8] = a2;
        v2 = (uint64_t)&g_1463177a0;
    } else {
        *(uint32_u *)&local_20[8] = a2;
        v2 = (uint64_t)&g_146317760;
    }
    *(uint64_u *)local_20 = v2;
    VCALL(v1, 16)(v1, local_20);
    return;
}

void *sub_142a2ee20(void)
{
    return *(ptr_u *)&g_147bc7ec0;
}

int8_t sub_142a2ee30(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_142a2eee0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_1463177e0__vf0(((uint64_t)((struct class_1463177e0 *)__noarg)), &local_18);
    }
    return v2;
}

void *sub_142a2ee70(uint64_t a1, void *a2)
{
    sub_142a2eee0(a2);
    return a2;
}

void *sub_142a2ee90(uint64_t a1, void *a2)
{
    class_1463177e0__vf1(((uint64_t)((struct class_1463177e0 *)__noarg)), a2);
    return a2;
}

void *class_1463177e0__vf1(uint64_t a1, void *a2)
{
    sub_142a2eed0(a2);
    return a2;
}

void sub_142a2eed0(void *a1)
{
    *(uint32_u *)a1 = 0x35191312;
    return;
}

void sub_142a2eee0(void *a1)
{
    *(uint32_u *)a1 = 0x68fff0df;
    return;
}

int8_t class_1463177e0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a2eed0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a2ef20(v1);
    }
    return 1;
}

int8_t sub_142a2ef20(uint32_t a1)
{
    uint32_t local_14;

    sub_142a2ef50(&local_14);
    if (local_14 != a1) {
        return sub_1422f3860(a1);
    }
    return 1;
}

void sub_142a2ef50(void *a1)
{
    *(uint32_u *)a1 = 0x9a0468b6;
    return;
}

int8_t sub_142a2ef60(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_142a2efc0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_1463177e0__vf0(((uint64_t)((struct class_1463177e0 *)__noarg)), &local_18);
    }
    return v2;
}

void *sub_142a2efa0(uint64_t a1, void *a2)
{
    sub_142a2efc0(a2);
    return a2;
}

void sub_142a2efc0(void *a1)
{
    *(uint32_u *)a1 = 0x81efcea3;
    return;
}

void *sub_142a2efd0(void *a1)
{
    void *v1;
    uint8_t local_14[4];

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        sub_142a2f010(local_14);
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, local_14)   != 0 ? a1 : NULL;
    }
    return v1;
}

void sub_142a2f010(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146975a98;
    return;
}

uint64_t sub_142a2f020(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1469782b0 : 0;
}

void sub_142a2f040(struct s_142a2f040_0 *a1, int32_t a2)
{
    struct s_142a2f040_32 *v1;
    void *v2, *v4, *v5, *v7;
    int32_t v3;
    uint64_t v6;
    struct s_142a28fc0_0 *v8;

    v1 = (struct s_142a2f040_32 *)sub_142a2c040(((struct s_140597ea0_1 *)(a1->f0x310_64)));
    v2 = (void *)sub_142a2c040(((struct s_140597ea0_1 *)(a1->f0x320_64)));
    if (v1 == NULL) {
        return;
    }
    v3 = a1->f0x33c_32;
    if (v3 != -1) {
        v4 = (void *)sub_142a2c170(sub_1405c63d0(v1->f0x16c_32, ((void *)(v1->f0x170_64)), (int64_t)v3));
        if (v4 != NULL) {
            sub_142a2f190(v4, 0);
            v5 = *(ptr_u *)&g_149e24da0;
            VCALL(v5, 5)(v5, v4, ((char *)((void *)a1)) + 836);
            a1->f0x344_32 = *(uint32_u *)&g_14a943788;
        }
    }
    v6 = a2;
    v7 = (void *)sub_142a2c170(sub_1405c63d0(v1->f0x16c_32, ((void *)(v1->f0x170_64)), v6));
    if (v7 != NULL) {
        sub_142a2f190(v7, 1);
    }
    a1->f0x33c_32 = a2;
    if (v2 != NULL) {
        v8 = (struct s_142a28fc0_0 *)sub_1405c63d0(v1->f0x16c_32, ((void *)(v1->f0x170_64)), v6);
        if (v8 != NULL) {
            sub_142a28b90(v2, v8, (v6 & 0xffffffffffffff00) | 1);
        }
    }
    sub_142a2f1a0(a1); return;
}

int8_t sub_142a2f160(struct s_142a2eca0_0 *a1)
{
    struct s_142a2f160_32 *v1;
    uint8_t v2;

    v1 = (struct s_142a2f160_32 *)sub_142a2eca0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x314_32 != 0;
    }
    return v2;
}

void sub_142a2f190(void *a1, uint8_t a2)
{
    sub_140b84c10(((char *)(a1)) + 472, a2, 0); return;
}

struct s_14583f7b0_0 *sub_142a2f1a0(struct s_144f21d00_0 *a1)
{
    struct s_14583f7b0_0 *v1;

    v1 = (struct s_14583f7b0_0 *)sub_1419e99a0(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return ((struct s_140004b40_0 *)(sub_14583f7b0(v1, 1, 0)));
    }
    return v1;
}

struct class_1463149a0 *sub_142a2f1d0(void *a1, uint32_t a2)
{
    struct class_1463149a0 *v1;

    v1 = ((struct class_1463149a0 *)(((char *)(a1)) - 40));
    ((struct class_1463149a0 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 80);
    }
    return v1;
}

struct class_1463149a0 *sub_142a2f210(void *a1, uint32_t a2)
{
    struct class_1463149a0 *v1;

    v1 = ((struct class_1463149a0 *)(((char *)(a1)) - 32));
    ((struct class_1463149a0 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 80);
    }
    return v1;
}

struct class_1463149a0 *sub_142a2f250(void *a1, uint32_t a2)
{
    struct class_1463149a0 *v1;

    v1 = ((struct class_1463149a0 *)(((char *)(a1)) - 24));
    ((struct class_1463149a0 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 80);
    }
    return v1;
}

struct class_1463149a0 *sub_142a2f290(void *a1, uint32_t a2)
{
    struct class_1463149a0 *v1;

    v1 = ((struct class_1463149a0 *)(((char *)(a1)) - 16));
    ((struct class_1463149a0 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 80);
    }
    return v1;
}

struct class_1463149a0 *sub_142a2f2d0(void *a1, uint32_t a2)
{
    struct class_1463149a0 *v1;

    v1 = ((struct class_1463149a0 *)(((char *)(a1)) - 8));
    ((struct class_1463149a0 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 80);
    }
    return v1;
}

struct class_1463149a0 *class_1463149a0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

uint64_t class_1463149a0::vf1(void *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_4;

    v1 = *(uint32_u *)a2;
    if (v1 != 0x32c18355) {
        local_4 = v1;
        v2 = sub_142a2c580(((struct class_14630f060 *)(this)), &local_4);
    } else {
        v2 = (uint64_t)this + 464;
    }
    return v2;
}

int8_t class_1463149a0__vf3(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a2fd10(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a2fd20(v1);
    }
    return 1;
}

void *class_1463149a0__vf4(uint64_t a1, void *a2)
{
    sub_142a2fd10(a2);
    return a2;
}

void *sub_142a2f3c0(uint64_t a1, void *a2)
{
    sub_142a2fcf0(a2);
    return a2;
}

int32_t class_1463149a0__vf6(void)
{
    return 848;
}

uint64_t class_1463149a0::vf9()
{
    uint64_t v1;

    v1 = sub_14066a990(((struct s_140592fb0_34 *)(this)));
    if (this->f0x33c_32 != -1 || this->f0x349_8 != 1) {
        return v1;
    }
    return sub_142a2f6f0(this);
}

void class_1463149a0::vf16(struct s_140591190_1 *a2)
{
    struct s_142a2f430_32 *v1;
    struct s_142a2f430_33 *v2;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    VCALL(a2, 1)(a2, &local_2c);
    sub_140591240(&local_24);
    if (local_2c != local_24) {
        VCALL(a2, 1)(a2, &local_2c);
        sub_142a26a20(&local_28);
        if (local_2c == local_28) {
            if (sub_142a2c040(((struct s_140597ea0_1 *)(this->f0x310_64))) != 0) {
                v1 = (struct s_142a2f430_32 *)sub_142a2c040(((struct s_140597ea0_1 *)(this->f0x310_64)));
                v2 = (struct s_142a2f430_33 *)sub_142a2c170(sub_1405c63d0(v1->f0x16c_32, ((void *)(v1->f0x170_64)), (int64_t)(int32_t)this->f0x33c_32));
                if (v2 != NULL) {
                    a2->f0x8_32 = v2->f0x1d4_32;
                }
            }
        }
    } else {
        sub_142a2f6f0(this);
        this->f0x349_8 = 1;
    }
    ((struct class_1463127c0 *)((struct class_1463127c0 *)this))->vf16(a2);
    return;
}

void class_1463149a0::vf26()
{
    void *v1;
    uint64_t v2;

    v1 = ((char *)((void *)this)) + 472;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(8, "selectionComponent",   &v2);
    this->f0x210_32 = v2;
    this->f0x280_8 = 1;
    sub_1419c36b0(((struct s_14050c330_0 *)(this)), ((struct class_1461aa0e0 *)(v1)));
    this->f0x290_64 = 0;
    this->f0x288_64 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_1458c3c20)), 0, ((char *)((void *)this)) + 656)));
    ((struct class_1463127c0 *)((struct class_1463127c0 *)this))->vf26((uint64_t)(sub_1458c3c20)); return;
}

void class_1463149a0::vf32(struct s_1402693c0_0 *a2)
{
    uint32_t local_28;
    uint32_t local_24;

    VCALL(a2, 1)(a2, &local_24);
    sub_141bdca10(&local_28);
    if (local_24 == local_28) {
        sub_142a2fb10(this, a2->f0x8_32, (__clobbered_r8 & 0xffffffffffffff00) | a2->f0xc_8);
    }
    return;
}

void class_1463149a0::vf44(void *a2)
{
    if (*(uint32_u *)a2 != 0xa16751c4 || this->f0x34c_8 == 0 || this->f0x338_32 == -1) {
        return;
    }
    this->vt->vf108(this); return;
}

uint64_t class_1463149a0::vf51()
{
    uint64_t v1;
    uint32_t local_14;

    ((struct class_1463127c0 *)((struct class_1463127c0 *)this))->vf51();
    sub_142a26e70(&local_14);
    sub_142a2faf0(((struct s_140669d40_32 *)(this->f0x78_64)), local_14);
    this->f0x34c_8 = 0;
    sub_141baef90(((struct s_141baef90_0 *)(((char *)((void *)this)) + 776)), 0);
    sub_141baef90(((struct s_141baef90_0 *)(((char *)((void *)this)) + 792)), 0);
    sub_141baef90(((struct s_141baef90_0 *)(((char *)((void *)this)) + 808)), 0);
    this->f0x33c_64 = 0xffffffffffffffff;
    ((uint64_t (*)(FD_ANYARGS))sub_141601e30)(((char *)((void *)this)) + 688,   &v1);
    this->f0x349_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 648) = 0;
    return v1;
}

uint64_t sub_142a2f690(uint64_t a1)
{
    return a1 + 456;
}

uint64_t class_1463149a0::vf108()
{
    void *v1;
    uint64_t local_10;

    this->f0x34c_8 = 0;
    sub_142a2f6f0(this);
    v1 = (void *)sub_142a2eca0(((struct s_140597ea0_1 *)(this->f0x330_64)));
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        local_10 = (uint64_t)&g_146317720;
        v1 = (void *)VCALL(v1, 16)(v1, &local_10);
    }
    return (uint64_t)v1;
}

int32_t sub_142a2f6f0(struct class_1463149a0 *a1)
{
    void *v1, *v3, *v5;
    uint64_t v2, v4, v6;
    uint32_t v7;
    uint64_t local_38;
    uint8_t local_30[32];

    v1 = (void *)sub_1411cf280(((struct s_14050c330_0 *)(a1)), ((char *)((void *)a1)) + 704);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = ((uint64_t)(sub_140591360(v1)));
        sub_141baef90(((struct s_141baef90_0 *)(((char *)((void *)a1)) + 776)), ((void *)(v2 == 0 ? v2 : v2 + 216)));
    }
    v3 = (void *)sub_1411cf280(((struct s_14050c330_0 *)(a1)), ((char *)((void *)a1)) + 728);
    if (v3 != NULL) {
        v4 = ((uint64_t)(sub_140591360(v3)));
        sub_141baef90(((struct s_141baef90_0 *)(((char *)((void *)a1)) + 792)), ((void *)(v4 == 0 ? v4 : v4 + 216)));
    }
    v5 = (void *)sub_1411cf280(((struct s_14050c330_0 *)(a1)), ((char *)((void *)a1)) + 752);
    if (v5 != NULL) {
        v6 = ((uint64_t)(sub_142a2efd0(v5)));
        sub_141baef90(((struct s_141baef90_0 *)(((char *)((void *)a1)) + 808)), ((void *)(v6 == 0 ? v6 : v6 + 216)));
        if ((uint8_t)sub_142a2ecc0(((struct s_140597ea0_1 *)(a1->f0x330_64))) != 0) {
            a1->f0x281_8 = 1;
        }
    }
    if (v2 != 0) {
        *(ptr_u *)local_30 = &local_38;
        *(ptr_u *)&local_30[8] = (void *)sub_142a2f8a0;
        local_38 = (uint64_t)a1;
        *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_145359c80(((void *)(v2)), ((uint64_t)(local_30)));
    }
    v7 = *(uint32_u *)&g_14a943788;
    a1->f0x344_32 = v7;
    return v7;
}

int8_t class_146317720__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a2f890(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a2ef20(v1);
    }
    return 1;
}

void *class_146317720__vf1(uint64_t a1, void *a2)
{
    sub_142a2f890(a2);
    return a2;
}

void *sub_142a2f860(uint64_t a1, void *a2)
{
    sub_142a2f880(a2);
    return a2;
}

void sub_142a2f880(void *a1)
{
    sub_142a2ef50(a1); return;
}

void sub_142a2f890(void *a1)
{
    *(uint32_u *)a1 = 0xf5c3ed84;
    return;
}

int32_t sub_142a2f8a0(void *a1, struct s_142a2f8a0_1 *a2)
{
    struct s_142a2f910_0 *v1;
    uint32_t v2;
    uint64_t v3;
    uint32_t local_28;
    uint32_t local_24;

    v1 = ((struct s_14050c330_0 *)(*(ptr_u *)a1));
    VCALL(a2, 4)(a2, &local_24);
    sub_142a2c1c0(&local_28);
    v2 = local_24;
    if (v2 != local_28) {
        v3 = v2;
    } else {
        sub_142a2f900(((struct class_146314590 *)(a2)), v1);
        v3 = sub_142a2f910(v1, a2);
    }
    return v3;
}

void sub_142a2f900(struct s_142a2f900_0 *a1, void *a2)
{
    a1->f0x1c8_64 = (uint64_t)a2;
    return;
}

int8_t sub_142a2f910(struct s_142a2f910_0 *a1, void *a2)
{
    struct s_142a2f910_32 *v1;
    void *v2;
    uint8_t v3, v10;
    uint64_t v4, v9;
    int32_t v5;
    uint32_t v6, v7;
    int64_t v8;
    uint8_t local_40[12];
    uint64_t local_30;

    v1 = (struct s_142a2f910_32 *)sub_142a2c040(((struct s_140597ea0_1 *)(a1->f0x310_64)));
    v2 = (void *)sub_142a2eca0(((struct s_140597ea0_1 *)(a1->f0x330_64)));
    v3 = v1 == NULL;
    if (((v2 == NULL) | v3) != 0) {
        return v3;
    }
    v4 = sub_1405918f0(v1->f0x16c_32, ((void *)(v1->f0x170_64)), a2);
    v5 = a1->f0x33c_32;
    if (v5 == -1) {
        if (*(uint8_t *)(((char *)(a2)) + 339) != 1 || *(uint8_t *)(((char *)(a2)) + 341) != 1) {
            v6 = a1->f0x338_32;
            goto L_b8;
        }
    } else {
        v7 = a1->f0x338_32;
        if ((((~v7 | (v5 ^ (uint32_t)v4)) == 0) & (v5 > 0)) != 1) {
            v6 = v7;
            goto L_b8;
        }
    }
    v8 = (uint32_t)v4;
    sub_142a2f040(a1, (uint32_t)v4);
    goto L_b10;
L_b8:
    if (v6 != (uint32_t)v4) {
        *(ptr_u *)local_40 = (void *)&g_146317870;
        *(uint32_u *)&local_40[8] = v4;
        v9 = (uint64_t)local_40;
        goto L_b12;
    }
    v8 = (uint32_t)v4;
    sub_142a2f040(a1, (uint32_t)v4);
    local_30 = (uint64_t)&g_146317820;
    sub_14530e210(((struct s_140669d40_32 *)(a1->f0x78_64)), &local_30);
L_b10:
    *(ptr_u *)local_40 = (void *)&g_1463177e0;
    *(uint32_u *)&local_40[8] = v8;
    v9 = (uint64_t)local_40;
L_b12:
    VCALL(v2, 16)(v2, v9);
    v10 = *(uint8_t *)(((char *)(a2)) + 339);
    a1->f0x34c_8 = a1->f0x34c_8 + v10;
    return v10;
}

int8_t class_146317870__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a2fa80(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a2ef20(v1);
    }
    return 1;
}

void *class_146317870__vf1(uint64_t a1, void *a2)
{
    sub_142a2fa80(a2);
    return a2;
}

void sub_142a2fa80(void *a1)
{
    *(uint32_u *)a1 = 0x8a689563;
    return;
}

int8_t class_146317820__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a26e60(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a25430(v1);
    }
    return 1;
}

void *class_146317820__vf1(uint64_t a1, void *a2)
{
    sub_142a26e60(a2);
    return a2;
}

void class_1463127c0::vf51()
{
    ((struct class_146310470 *)((struct class_146310470 *)this))->vf51(); return;
}

void sub_142a2faf0(struct s_14230a510_0 *a1, uint32_t a2)
{
    uint32_t local_4;

    if (a1 != NULL) {
        local_4 = a2;
        sub_14230a510(a1, &local_4);
    }
    return;
}

void sub_142a2fb10(struct class_1463149a0 *a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1;

    if (((uint8_t)a3 & 1) != 0 || a1->f0x2b0_32 != a2) {
        return;
    }
    if (a1->f0x34d_8 == 2) {
        v1 = a1->f0x340_32;
        if (v1 == -1) {
            return;
        }
        sub_142a2e920(((struct s_14050c330_0 *)(a1)), v1, (a3 & 0xffffffffffffff00) | a1->f0x348_8, 0);
        a1->f0x340_32 = 0xffffffff;
        sub_142a2e9e0(((struct class_146314fe0 *)(((char *)((void *)a1)) + 472)));
        if (a1->f0x34d_8 != 2) {
            return;
        }
    }
    a1->f0x34d_8 = 0;
    return;
}

void sub_142a2fb80(struct class_1463127c0 *a1, uint8_t a2)
{
    uint64_t v1;
    uint64_t local_20;

    if (a1->f0x1c0_8 == a2) {
        return;
    }
    a1->f0x1c0_8 = a2;
    if (a2 == 0) {
        ((struct class_146315380 *)((struct class_146315380 *)&local_20))->ctor(a1);
        v1 = (uint64_t)&g_1463173c0;
    } else {
        ((struct class_146315380 *)((struct class_146315380 *)&local_20))->ctor(a1);
        v1 = (uint64_t)&g_146317380;
    }
    local_20 = v1;
    sub_140591110(((struct s_14050c330_0 *)(a1)), ((uint64_t)(&local_20)));
    return;
}

int8_t sub_142a2fbe0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14105be80(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a2fc70(v1);
    }
    return 1;
}

void *sub_142a2fc10(uint64_t a1, void *a2)
{
    sub_14105be80(a2);
    return a2;
}

void *sub_142a2fc30(uint64_t a1, void *a2)
{
    sub_142a2fc50(a2);
    return a2;
}

void sub_142a2fc50(void *a1)
{
    sub_142a2fc60(a1); return;
}

void sub_142a2fc60(void *a1)
{
    *(uint32_u *)a1 = 0xa888557d;
    return;
}

int8_t sub_142a2fc70(uint32_t a1)
{
    uint32_t local_14;

    sub_142a2fc60(&local_14);
    if (local_14 != a1) {
        return sub_142a22730(a1);
    }
    return 1;
}

int8_t sub_142a2fca0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14105be70(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a2fc70(v1);
    }
    return 1;
}

void *sub_142a2fcd0(uint64_t a1, void *a2)
{
    sub_14105be70(a2);
    return a2;
}

void sub_142a2fcf0(void *a1)
{
    sub_142a2fd00(a1); return;
}

void sub_142a2fd00(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146975738;
    return;
}

void sub_142a2fd10(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146975dc8;
    return;
}

int8_t sub_142a2fd20(uint32_t a1)
{
    uint64_t v1, v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142a2fd00)(&local_14,   &v1);
    if (local_14 == a1) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = a1;
        v2 = class_1463127c0__vf3(((uint64_t)((struct class_1463127c0 *)&local_14)), &local_18);
    }
    return v2;
}

int8_t class_1463127c0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_140c80bd0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_146310470__vf3(((uint64_t)((struct class_146310470 *)__noarg)), &local_18);
    }
    return v3;
}

struct class_14659e650 *class_1463127c0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146975408));
}

void *class_1463127c0__vf4(uint64_t a1, void *a2)
{
    sub_140c80bd0(a2);
    return a2;
}

struct class_14659e650 *class_146314590__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146975b70));
}

struct class_146314590 *sub_142a2fdd0(void)
{
    struct class_146314590 *v1;

    v1 = (struct class_146314590 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(480, 8);
    if (v1 != NULL) {
        ((struct class_146314590 *)(v1))->ctor();
    }
    return v1;
}

void sub_142a2fe00(uint64_t a1, struct class_146314590 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146314590 *)(a2))->ctor(); return;
}

void sub_142a2fe10(uint64_t a1, struct class_146310470 *a2)
{
    sub_142a2fe20(a2); return;
}

void sub_142a2fe20(struct class_146310470 *a1)
{
    ((struct class_146310470 *)(a1))->dtor(); return;
}

struct class_146314590 *class_146314590::ctor()
{
    memset(this, 0, 456);
    ((struct class_1463127c0 *)((struct class_1463127c0 *)this))->ctor();
    this->vt = ((struct class_146314590_vtbl *)((void *)&g_146314590));
    this->f0x8_64 = (uint64_t)&g_1463148f0;
    this->f0x10_64 = (uint64_t)&g_146314900;
    this->f0x18_64 = (uint64_t)&g_146314910;
    this->f0x20_64 = (uint64_t)&g_146314920;
    this->f0x28_64 = (uint64_t)&g_146314930;
    *(uint128_u *)(((char *)((void *)this)) + 456) = 0;
    this->f0x1d8_8 = 0;
    return this;
}

uint64_t sub_142a2feb0(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_146314590 *)((struct class_146314590 *)((uint64_t)a1 - 40)))->deleting_dtor(a2)));
}

struct class_146314590 *class_146314590::deleting_dtor(uint32_t a2)
{
    sub_142a2fe20(((struct class_146310470 *)(this)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 224);
    }
    return this;
}

uint64_t sub_142a2fef0(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_146314590 *)((struct class_146314590 *)((uint64_t)a1 - 32)))->deleting_dtor(a2)));
}

uint64_t sub_142a2ff00(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_146314590 *)((struct class_146314590 *)((uint64_t)a1 - 24)))->deleting_dtor(a2)));
}

uint64_t sub_142a2ff10(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_146314590 *)((struct class_146314590 *)((uint64_t)a1 - 16)))->deleting_dtor(a2)));
}

uint64_t sub_142a2ff20(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_146314590 *)((struct class_146314590 *)((uint64_t)a1 - 8)))->deleting_dtor(a2)));
}

int8_t class_146314590__vf3(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a2c1c0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a2fd20(v1);
    }
    return 1;
}

void *class_146314590__vf4(uint64_t a1, void *a2)
{
    sub_142a2c1c0(a2);
    return a2;
}

void class_146314590::vf16(struct s_140487030_32 *a2)
{
    uint64_t v1, v2;
    uint64_t local_50;
    uint8_t local_48[32];
    uint8_t local_28[9];

    if (this->f0x1c8_64 == 0) {
        return;
    }
    sub_1405916d0(local_48);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_48)   == 0) {
        sub_1405916c0(local_48);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_48)   == 0) {
            return;
        }
        if (a2->f0x28_8 != 1) {
            *(ptr_u *)local_28 = (void *)&g_1463176a0;
            local_50 = (uint64_t)local_28;
            *(ptr_u *)local_48 = &local_50;
            *(ptr_u *)&local_48[8] = (void *)sub_141fab800;
            v1 = (uint64_t)sub_1401167b0;
            v2 = (uint64_t)sub_140004380;
        } else {
            *(ptr_u *)local_28 = (void *)&g_1463176e0;
            *(uint8_t *)&local_28[8] = 0;
            local_50 = (uint64_t)local_28;
            *(ptr_u *)&local_48[8] = (void *)sub_141fab800;
            *(ptr_u *)local_48 = &local_50;
            v1 = (uint64_t)sub_1401167b0;
            v2 = (uint64_t)sub_140004380;
        }
        *(uint64_u *)&local_48[24] = v2;
        *(uint64_u *)&local_48[16] = v1;
        sub_14059c060(this, ((uint64_t)(local_48)));
    } else {
        sub_142a301b0(((struct s_140955430_41 *)(this->f0x1c8_64)), this, (__clobbered_r8 & 0xffffffffffffff00) | a2->f0x28_8);
    }
    return;
}

void class_146314590::vf26()
{
    uint64_t v1;
    uint8_t local_14[4];

    if (this->f0x1c8_64 == 0) {
        sub_142a2fd10(local_14);
        v1 = ((uint64_t)(sub_140593f40(((struct s_14050c330_0 *)(this)), local_14)));
        if (v1 != 0) {
            sub_142a2f900(this, ((void *)(v1)));
            sub_142a2f910(((struct s_14050c330_0 *)(this->f0x1c8_64)), this);
        }
    }
    ((struct class_1463127c0 *)((struct class_1463127c0 *)this))->vf26(); return;
}

uint64_t class_146314590::vf45(void *a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_144f21d00_0 *v3;
    uint32_t local_4;

    v1 = *(uint32_u *)a2;
    if (v1 != 0xb749926) {
        local_4 = v1;
        v2 = sub_142a22570(((struct class_14630f060 *)(this)), &local_4);
    } else {
        v3 = (struct s_144f21d00_0 *)this->f0x1c8_64;
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            return ((uint64_t)(sub_142a2f1a0(v3)));
        }
        v2 = v1;
    }
    return v2;
}

void class_146314590::vf51()
{
    sub_142a2f190(this, 0);
    sub_142a30160(this);
    ((struct class_1463127c0 *)((struct class_1463127c0 *)this))->vf51(); return;
}

void sub_142a30160(struct class_146314590 *a1)
{
    struct s_142a301a0_0 *v1;

    v1 = (struct s_142a301a0_0 *)a1->f0x1c8_64;
    if (v1 != NULL) {
        sub_142a301a0(v1, a1->f0x153_8);
        a1->f0x1c8_64 = 0;
    }
    return;
}

void sub_142a301a0(struct s_142a301a0_0 *a1, uint8_t a2)
{
    a1->f0x34c_8 = a1->f0x34c_8 - a2;
    return;
}

void sub_142a301b0(struct s_142a301b0_0 *a1, struct class_146314590 *a2, uint64_t a3)
{
    uint8_t v1, v2;

    v1 = a2->f0x153_8;
    if (__builtin_expect(!!(((v1 ^ 1) | (uint8_t)a3) != 1), 0)) {
        v2 = 255;
    } else {
        if (__builtin_expect(!!((((uint8_t)a3 ^ 1) | v1) != 0), 0)) {
            sub_142a301f0(a2, (uint8_t)a3); return;
        }
        v2 = 1;
    }
    a1->f0x34c_8 = a1->f0x34c_8 + v2;
    sub_142a301f0(a2, (uint8_t)a3); return;
}
