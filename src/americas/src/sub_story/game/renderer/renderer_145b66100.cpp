#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b66100.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_140283e20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d9650.h"
#include "americas/src/sub_story/game/camera/camera_145159970.h"

int8_t class_146568d30::vf1(struct s_1400095e0_35 *a2)
{
    bool v1;

    this->sub_145b66130();
    v1 = sub_145b66140(a2) != 0;
    return v1;
}

void class_146568d30::sub_145b66130()
{
    if (*(uint64_u *)&g_149e306e8 == 0) {
        this->sub_145b661d0(); return;
    }
    return;
}

uint64_t sub_145b66140(struct s_145b66140_0 *a1)
{
    void *v1, *v2, *v4;
    bool v3;
    uint8_t local_48[40];

    v1 = *(ptr_u *)&g_149e306e8;
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((char *)(v1)) + 8;
    sub_14515adb0(((struct s_140004b40_0 *)(v2)));
    v3 = *(uint64_u *)&g_14abcc310 != 0;
    if (__builtin_expect(!!(!v3), 1)) {
        v4 = *(ptr_u *)&g_149e306e8;
        *(v256_u *)local_48 = *(v256_u *)a1;
        *(uint64_u *)&local_48[32] = a1->f0x20_64;
        *(uint64_u *)&local_48[24] = 1;
        *(uint64_u *)&g_14abcc310 = ((uint64_u)(sub_1417242b0(v4, ((void *)("Global")), 0, ((struct s_1417242b0_3 *)(local_48)))));
    }
    sub_14515ada0(((struct s_140004b40_0 *)(v2)));
    if (!v3) {
        return *(uint64_u *)&g_14abcc310;
    }
    return 0;
}

void class_146568d30::sub_145b661d0()
{
    *(ptr_u *)&g_149e306f0 = this;
    sub_141724520(((struct s_140004b40_0 *)(&g_149e306f8)));
    *(ptr_u *)&g_149e306e8 = (void *)&g_149e306f0;
    *(uint128_u *)&g_149e30f50 = 0;
    *(ptr_u *)&g_149e30718 = (void *)&g_149e30718;
    *(ptr_u *)&g_149e30720 = (void *)&g_149e30718;
    *(uint32_u *)&g_149e30728 = 0;
    *(uint64_u *)&g_149e30730 = 0;
    *(v256_t *)&g_149e30760 = v256(0x0, 0x149e30f40, 0x0, 0x149e30f40);
    *(v256_t *)&g_149e30740 = v256(0x0, 0x149e30f40, 0x0, 0x149e30f40);
    *(v256_t *)&g_149e307a0 = v256(0x0, 0x149e30f40, 0x0, 0x149e30f40);
    *(v256_t *)&g_149e30780 = v256(0x0, 0x149e30f40, 0x0, 0x149e30f40);
    *(v256_t *)&g_149e307e0 = v256(0x0, 0x149e30f40, 0x0, 0x149e30f40);
    *(v256_t *)&g_149e307c0 = v256(0x0, 0x149e30f40, 0x0, 0x149e30f40);
    *(v256_t *)&g_149e30820 = v256(0x0, 0x149e30f40, 0x0, 0x149e30f40);
    *(v256_t *)&g_149e30800 = v256(0x0, 0x149e30f40, 0x0, 0x149e30f40);
    *(v256_t *)&g_149e30860 = v256(0x0, 0x149e30f40, 0x0, 0x149e30f40);
    *(v256_t *)&g_149e30840 = v256(0x0, 0x149e30f40, 0x0, 0x149e30f40);
    *(v256_t *)&g_149e308a0 = v256(0x0, 0x149e30f40, 0x0, 0x149e30f40);
    *(v256_t *)&g_149e30880 = v256(0x0, 0x149e30f40, 0x0, 0x149e30f40);
    *(v256_t *)&g_149e308e0 = v256(0x0, 0x149e30f40, 0x0, 0x149e30f40);
    *(v256_t *)&g_149e308c0 = v256(0x0, 0x149e30f40, 0x0, 0x149e30f40);
    *(v256_t *)&g_149e30920 = v256(0x0, 0x149e30f40, 0x0, 0x149e30f40);
    *(v256_t *)&g_149e30900 = v256(0x0, 0x149e30f40, 0x0, 0x149e30f40);
    *(v256_t *)&g_149e30960 = v256(0x0, 0x149e30f40, 0x0, 0x149e30f40);
    *(v256_t *)&g_149e30940 = v256(0x0, 0x149e30f40, 0x0, 0x149e30f40);
    *(v256_t *)&g_149e309a0 = v256(0x0, 0x149e30f40, 0x0, 0x149e30f40);
    *(v256_t *)&g_149e30980 = v256(0x0, 0x149e30f40, 0x0, 0x149e30f40);
    *(v256_t *)&g_149e309e0 = v256(0x0, 0x149e30f40, 0x0, 0x149e30f40);
    *(v256_t *)&g_149e309c0 = v256(0x0, 0x149e30f40, 0x0, 0x149e30f40);
    *(v256_t *)&g_149e30a20 = v256(0x0, 0x149e30f40, 0x0, 0x149e30f40);
    *(v256_t *)&g_149e30a00 = v256(0x0, 0x149e30f40, 0x0, 0x149e30f40);
    *(v256_t *)&g_149e30a60 = v256(0x0, 0x149e30f40, 0x0, 0x149e30f40);
    *(v256_t *)&g_149e30a40 = v256(0x0, 0x149e30f40, 0x0, 0x149e30f40);
    *(v256_t *)&g_149e30aa0 = v256(0x0, 0x149e30f40, 0x0, 0x149e30f40);
    *(v256_t *)&g_149e30a80 = v256(0x0, 0x149e30f40, 0x0, 0x149e30f40);
    *(v256_t *)&g_149e30ae0 = v256(0x0, 0x149e30f40, 0x0, 0x149e30f40);
    *(v256_t *)&g_149e30ac0 = v256(0x0, 0x149e30f40, 0x0, 0x149e30f40);
    *(v256_t *)&g_149e30b20 = v256(0x0, 0x149e30f40, 0x0, 0x149e30f40);
    *(v256_t *)&g_149e30b00 = v256(0x0, 0x149e30f40, 0x0, 0x149e30f40);
    *(v256_t *)&g_149e30b60 = v256(0x0, 0x149e30f40, 0x0, 0x149e30f40);
    *(v256_t *)&g_149e30b40 = v256(0x0, 0x149e30f40, 0x0, 0x149e30f40);
    *(v256_t *)&g_149e30ba0 = v256(0x0, 0x149e30f40, 0x0, 0x149e30f40);
    *(v256_t *)&g_149e30b80 = v256(0x0, 0x149e30f40, 0x0, 0x149e30f40);
    *(v256_t *)&g_149e30be0 = v256(0x0, 0x149e30f40, 0x0, 0x149e30f40);
    *(v256_t *)&g_149e30bc0 = v256(0x0, 0x149e30f40, 0x0, 0x149e30f40);
    *(v256_t *)&g_149e30c20 = v256(0x0, 0x149e30f40, 0x0, 0x149e30f40);
    *(v256_t *)&g_149e30c00 = v256(0x0, 0x149e30f40, 0x0, 0x149e30f40);
    *(v256_t *)&g_149e30c60 = v256(0x0, 0x149e30f40, 0x0, 0x149e30f40);
    *(v256_t *)&g_149e30c40 = v256(0x0, 0x149e30f40, 0x0, 0x149e30f40);
    *(v256_t *)&g_149e30ca0 = v256(0x0, 0x149e30f40, 0x0, 0x149e30f40);
    *(v256_t *)&g_149e30c80 = v256(0x0, 0x149e30f40, 0x0, 0x149e30f40);
    *(v256_t *)&g_149e30ce0 = v256(0x0, 0x149e30f40, 0x0, 0x149e30f40);
    *(v256_t *)&g_149e30cc0 = v256(0x0, 0x149e30f40, 0x0, 0x149e30f40);
    *(v256_t *)&g_149e30d20 = v256(0x0, 0x149e30f40, 0x0, 0x149e30f40);
    *(v256_t *)&g_149e30d00 = v256(0x0, 0x149e30f40, 0x0, 0x149e30f40);
    *(v256_t *)&g_149e30d60 = v256(0x0, 0x149e30f40, 0x0, 0x149e30f40);
    *(v256_t *)&g_149e30d40 = v256(0x0, 0x149e30f40, 0x0, 0x149e30f40);
    *(v256_t *)&g_149e30da0 = v256(0x0, 0x149e30f40, 0x0, 0x149e30f40);
    *(v256_t *)&g_149e30d80 = v256(0x0, 0x149e30f40, 0x0, 0x149e30f40);
    *(v256_t *)&g_149e30de0 = v256(0x0, 0x149e30f40, 0x0, 0x149e30f40);
    *(v256_t *)&g_149e30dc0 = v256(0x0, 0x149e30f40, 0x0, 0x149e30f40);
    *(v256_t *)&g_149e30e20 = v256(0x0, 0x149e30f40, 0x0, 0x149e30f40);
    *(v256_t *)&g_149e30e00 = v256(0x0, 0x149e30f40, 0x0, 0x149e30f40);
    *(v256_t *)&g_149e30e60 = v256(0x0, 0x149e30f40, 0x0, 0x149e30f40);
    *(v256_t *)&g_149e30e40 = v256(0x0, 0x149e30f40, 0x0, 0x149e30f40);
    *(v256_t *)&g_149e30ea0 = v256(0x0, 0x149e30f40, 0x0, 0x149e30f40);
    *(v256_t *)&g_149e30e80 = v256(0x0, 0x149e30f40, 0x0, 0x149e30f40);
    *(v256_t *)&g_149e30ee0 = v256(0x0, 0x149e30f40, 0x0, 0x149e30f40);
    *(v256_t *)&g_149e30ec0 = v256(0x0, 0x149e30f40, 0x0, 0x149e30f40);
    *(v256_t *)&g_149e30f20 = v256(0x0, 0x149e30f40, 0x0, 0x149e30f40);
    *(v256_t *)&g_149e30f00 = v256(0x0, 0x149e30f40, 0x0, 0x149e30f40);
    return;
}
