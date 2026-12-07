#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145b6a6e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14047e480.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411bc610.h"
#include "americas/src/sub_story/game/renderer/renderer_14140f340.h"
#include "americas/src/sub_story/game/renderer/renderer_141411ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795170.h"
#include "americas/src/sub_story/game/renderer/renderer_141819250.h"
#include "americas/src/sub_story/game/control/control_141a1ce50.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37510.h"
#include "americas/src/sub_story/game/streaming/streaming_141cbfa10.h"
#include "americas/src/sub_story/game/weapons/weapons_141d86090.h"
#include "americas/src/sub_story/game/weapons/weapons_141d86170.h"
#include "americas/src/sub_story/game/frontend/frontend_142247940.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4d870.h"
#include "americas/src/sub_story/game/frontend/frontend_142a58830.h"
#include "americas/src/sub_story/game/streaming/letterSpacing.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/camera/camera_1452b9690.h"
#include "americas/src/sub_story/game/streaming/streaming_145841b30.h"
#include "americas/src/sub_story/game/audio/audio_145ea7e60.h"
#include "americas/src/sub_story/game/audio/audio_145ea7e70.h"

void sub_145b6a6e0(void *a1, uint32_t a2)
{
    if (a2 != 2) {
        return;
    }
    sub_145b6a8b0(a1 + 0x8a340, 2);
    sub_145843240(sub_145842220(), 2);
    sub_145842ce0(a1 + 0x89fb0, 2);
    sub_145b6a7b0(a1 + 0x87970);
    sub_145b6a7e0(a1 + 0x87890);
    sub_145842500(a1 + 0x8b920, 2);
    sub_1458422e0(a1 + 0x8c550, 2);
    sub_1458424b0(a1 + 0x87c28, 2);
    sub_145b6a9a0();
    sub_145b6a790(); return;
}

int32_t sub_145b6a790(void)
{
    sub_144ec8b40();
    return sub_145b6a810(sub_140c1a840());
}

int32_t sub_145b6a7b0(void *a1)
{
    sub_141d86170(a1);
    return sub_141b37510(291, &g_1474f8a08, 1);
}

void sub_145b6a7e0(struct s_145b6a7e0_0 *a1)
{
    a1->f0x20_16 = 0;
    sub_141cbfc20((void *)a1 + 40);
    a1->f0x60_64 = 0;
    a1->f0xd0_8 = 0;
    return;
}

int32_t sub_145b6a810(struct s_145b6a810_0 *a1)
{
    uint32_t v1, v6;
    void *v2, *v3, *v7;
    uint64_t v4, v5, v8;

    v1 = a1->f0x484_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x488_64;
        v3 = v2;
        v4 = (uint64_t)v1 << 3;
        while (*(uint64_u *)v3 != (uint64_t)&g_146bc8ca8) {
            if (v4 == 8) goto L_b1;
            v3 = v3 + 8;
            v4 = v4 - 8;
        }
        if ((uint32_t)(~((uint64_t)v3 - (uint64_t)v2) >> 3) != 0) {
            return (uint64_t)v1;
        }
    }
L_b1:
    if (v1 != a1->f0x480_32) {
        v5 = v1;
    } else {
        v6 = v1 >> 1;
        ((void (*)(FD_ANYARGS))sub_145842440)((void *)a1 + 1152, (v1 > 1 ? v6 : 1) + v1, (uint8_t)v6);
        v5 = a1->f0x484_32;
    }
    v7 = (void *)a1->f0x488_64;
    v8 = (uint32_t)v5;
    a1->f0x484_32 = v5 + 1;
    *(ptr_u *)(v7 + (v8 << 3)) = (void *)&g_146bc8ca8;
    return v8;
}

void sub_145b6a8b0(struct s_145b6a8b0_0 *a1, uint32_t a2)
{
    struct class_146194cc0 *v1;

    if (a2 != 2) {
        return;
    }
    sub_141d86090(a1);
    sub_141b37510(286, &g_147455380, 1);
    if (a1->f0x1048_64 == 0) {
        *(uint128_t *)&a1->f0x1040_64 = 0;
        sub_145b6a980(a1, (void *)a1 + 4168);
        a1->f0x1040_64 = (uint64_t)a1;
        sub_144ec8b40();
        sub_1458442f0(sub_14047e780(), (void *)a1 + 4160);
    }
    a1->f0x1070_64 = 0;
    sub_145b6a990(a1, (void *)a1 + 4208);
    a1->f0x1068_64 = (uint64_t)a1;
    v1 = *(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8);
    v1->vt->vf27(v1, (void *)a1 + 4200); return;
}

void *sub_145b6a980(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_145ea7e60;
    return a1;
}

void *sub_145b6a990(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_145ea7e70;
    return a1;
}

void sub_145b6a9a0(void)
{
    struct s_145b6a9a0_32 *v1;
    uint16_t v2, v5, v6, v7;
    void *v3;
    v256_t v4;
    uint64_t v8, v9;
    uint8_t local_84[16];
    uint8_t local_74[24];
    uint8_t local_5c[68];

    v1 = (struct s_145b6a9a0_32 *)sub_141adcc20("uiMap", 0);
    *(ptr_u *)&g_147bc67f8 = v1;
    if (v1 != NULL) {
        v2 = v1->f0xcf8_16;
        v3 = (void *)v1->f0xc80_64;
        *(uint8_t *)&g_147bc6816 = (uint8_t)sub_144f28cd0(v3, v2, 0xa79c2e3);
        *(uint8_t *)&g_147bc6817 = (uint8_t)sub_144f28cd0(v3, v2, 0x9f9482c1);
        *(uint8_t *)&g_147bc6818 = (uint8_t)sub_144f28cd0(v3, v2, 0x533efd04);
        *(uint16_u *)&g_147bc6820 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0x3963dcf7, 3, 4);
        *(uint16_u *)&g_147bc681a = (uint16_t)sub_1408e8930(0x223af47f, 0);
        *(uint16_u *)&g_147bc681c = (uint16_t)sub_1408e8930(0x8d13681c, 0);
        *(uint16_u *)&g_147bc681e = (uint16_t)sub_1408e8930(0x2130362c, 0);
    }
    v4 = *(v256_t *)&g_146165220;
    *(uint64_u *)local_5c = 0x106050100000000;
    *(uint64_u *)&local_5c[43] = 0x10102010102000f;
    *(uint64_u *)&local_5c[51] = 0x10102010102000f;
    *(uint64_u *)&local_5c[59] = 0x10102010102000f;
    *(uint8_t *)&local_5c[67] = 15;
    *(v256_u *)&local_5c[11] = v4;
    *(uint16_u *)&local_5c[8] = 1541;
    *(uint8_t *)&local_5c[10] = 1;
    *(uint16_u *)&g_147bc6800 = (uint16_t)sub_141819250(local_5c);
    *(uint32_u *)&local_5c[8] = 0xf050202;
    sub_141819250(local_5c);
    *(uint64_u *)&local_5c[4] = 0x801010201010201;
    v5 = (uint16_t)sub_141819250(local_5c);
    *(uint16_u *)&g_147bc6802 = v5;
    *(uint16_u *)&g_147bc6804 = v5;
    *(uint64_u *)&local_5c[4] = 0xf01060501060501;
    *(uint16_u *)&g_147bc6806 = (uint16_t)sub_141819250(local_5c);
    *(uint64_u *)&local_5c[4] = 0x801010201010201;
    v6 = (uint16_t)sub_141819250(local_5c);
    *(uint16_u *)&g_147bc6808 = v6;
    *(uint16_u *)&g_147bc680a = v6;
    *(uint64_u *)&local_5c[4] = 0xf05020205020201;
    *(uint16_u *)&g_147bc680c = (uint16_t)sub_141819250(local_5c);
    *(uint64_u *)&local_5c[4] = 0xf04020204020201;
    v7 = (uint16_t)sub_141819250(local_5c);
    *(uint16_u *)&g_147bc680e = v7;
    *(uint16_u *)&g_147bc6810 = v7;
    *(uint8_t *)&local_5c[11] = 0;
    sub_141819250(local_5c);
    *(uint64_u *)&local_74[4] = 0x10108010101ffff;
    *(uint16_u *)&local_74[12] = 2049;
    *(uint64_u *)&local_74[14] = 0;
    *(uint16_u *)&local_74[22] = 257;
    *(uint32_u *)local_74 = 0x10000;
    v8 = sub_1411bc610(local_74);
    *(uint16_u *)&local_74[3] = 0xff01;
    *(uint8_t *)&local_74[5] = 255;
    *(uint16_u *)&local_74[8] = 1539;
    *(uint16_u *)&g_147bc6812 = v8;
    *(uint32_u *)&local_74[10] = *(uint32_u *)&local_74[6];
    v9 = sub_1411bc610(local_74);
    *(uint32_u *)local_74 = 0x1070001;
    *(uint16_u *)&local_74[4] = 3855;
    *(uint16_u *)&local_74[8] = 2055;
    *(uint16_u *)&g_147bc6814 = v9;
    *(uint32_u *)&local_74[10] = *(uint32_u *)&local_74[6];
    sub_1411bc610(local_74);
    *(uint8_t *)&local_74[8] = 8;
    *(uint32_u *)&local_74[10] = *(uint32_u *)&local_74[6];
    sub_1411bc610(local_74);
    *(uint8_t *)local_74 = 1;
    *(uint16_u *)&local_74[8] = 775;
    sub_1411bc610(local_74);
    *(uint16_u *)local_84 = 515;
    *(uint8_t *)&local_84[2] = 1;
    *(uint64_u *)&local_84[3] = 0;
    *(uint8_t *)&local_84[11] = 0;
    *(uint32_u *)&local_84[12] = 257;
    sub_1411bc650(local_84);
    sub_145b6ac50();
    sub_145b6acb0(); return;
}

void sub_145b6ac50(void)
{
    sub_145b6ac60(*(uint64_u *)&g_14abcd240); return;
}

void sub_145b6ac60(struct s_144079490_0 *a1)
{
    sub_141795170(a1, "platform:/data/ui/loose/map/data/fwuiAreaBlipStyle", "zmt", sub_145b6aca0(), &g_147bc67e8);
    return;
}

struct class_14659e650 *sub_145b6aca0(void)
{
    return *(ptr_u *)&g_14696ce98;
}

void sub_145b6acb0(void)
{
    uint16_t v1, v2, v6, v7;
    uint64_t v3, v4;
    struct s_145b6acb0_32 *v5;
    uint8_t local_48[32];

    v1 = *(uint16_u *)&g_147bc6814;
    v2 = *(uint16_u *)&g_147bc6812;
    sub_14140f340(local_48);
    v3 = *(uint64_u *)&g_149dd6f38;
    *(uint8_t *)&local_48[20] = *(uint8_t *)&g_149c3d7e4;
    *(uint8_t *)&local_48[23] = 87;
    *(uint32_u *)&local_48[24] = 0;
    *(uint32_u *)&local_48[27] = 0;
    *(uint8_t *)&local_48[31] = 20;
    *(uint64_u *)&local_48[8] = v3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)&g_147bc67f8;
        v6 = *(uint16_u *)&g_147bc6800;
        *(uint64_u *)local_48 = *(uint64_u *)(v5->f0xc78_64 + ((((*(uint32_u *)(v5->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_147bc6816 << 2)) >> 15) & 0x1ff) + v4) << 3));
        *(uint16_u *)&local_48[18] = v1;
        *(uint16_u *)&local_48[16] = v6;
        sub_140b5a490(local_48);
        *(uint16_u *)&local_48[16] = *(uint16_u *)&g_147bc6802;
        sub_140b5a490(local_48);
        *(uint16_u *)&local_48[16] = *(uint16_u *)&g_147bc6804;
        sub_140b5a490(local_48);
        *(uint16_u *)&local_48[16] = *(uint16_u *)&g_147bc6806;
        sub_140b5a490(local_48);
        *(uint16_u *)&local_48[16] = *(uint16_u *)&g_147bc6808;
        sub_140b5a490(local_48);
        *(uint16_u *)&local_48[16] = *(uint16_u *)&g_147bc680a;
        sub_140b5a490(local_48);
        *(uint16_u *)&local_48[16] = *(uint16_u *)&g_147bc680c;
        sub_140b5a490(local_48);
        *(uint16_u *)&local_48[16] = *(uint16_u *)&g_147bc680e;
        sub_140b5a490(local_48);
        *(uint16_u *)&local_48[16] = *(uint16_u *)&g_147bc6810;
        sub_140b5a490(local_48);
        v7 = *(uint16_u *)&g_147bc6800;
        *(uint16_u *)&local_48[18] = v2;
        *(uint16_u *)&local_48[16] = v7;
        sub_140b5a490(local_48);
        *(uint16_u *)&local_48[16] = *(uint16_u *)&g_147bc6802;
        sub_140b5a490(local_48);
        *(uint16_u *)&local_48[16] = *(uint16_u *)&g_147bc6804;
        sub_140b5a490(local_48);
        *(uint16_u *)&local_48[16] = *(uint16_u *)&g_147bc6806;
        sub_140b5a490(local_48);
        *(uint16_u *)&local_48[16] = *(uint16_u *)&g_147bc6808;
        sub_140b5a490(local_48);
        *(uint16_u *)&local_48[16] = *(uint16_u *)&g_147bc680a;
        sub_140b5a490(local_48);
        *(uint16_u *)&local_48[16] = *(uint16_u *)&g_147bc680c;
        sub_140b5a490(local_48);
        *(uint16_u *)&local_48[16] = *(uint16_u *)&g_147bc680e;
        sub_140b5a490(local_48);
        *(uint16_u *)&local_48[16] = *(uint16_u *)&g_147bc6810;
        sub_140b5a490(local_48);
        v4 = v4 + 1;
    } while ((uint32_t)v4 != 5);
    return;
}
