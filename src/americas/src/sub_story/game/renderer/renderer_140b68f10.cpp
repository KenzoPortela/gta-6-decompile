#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140b68f10.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/audio/audio_14092e890.h"
#include "americas/src/sub_story/game/audio/audio_140930910.h"
#include "americas/src/sub_story/game/scene/scene_140956cc0.h"
#include "americas/src/sub_story/game/camera/camera_140b39720.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69280.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69420.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414209d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414214f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e332b0.h"
#include "americas/src/sub_story/game/system/system_144ec64f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_14501f480.h"

int8_t sub_140b68f10(void)
{
    sub_140b68f20();
    return 1;
}

void sub_140b68f20(void)
{
    uint128_t v1, v2, v3, v4, v5;

    v1 = *(uint128_u *)&g_148d337c0;
    v2 = *(uint128_u *)&g_148d337d0;
    v3 = *(uint128_u *)&g_148d337e0;
    *(v256_u *)&g_148d33840 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148d33820 = v256(0, 0, 0, 0);
    *(v256_u *)&g_148d33800 = v256(0, 0, 0, 0);
    v4 = v_add32x4(v_add32x4(v_add32x4(*(uint128_u *)&g_148d337e0, *(uint128_u *)&g_148d337c0), *(uint128_u *)&g_148d337d0), *(uint128_u *)&g_148d337f0);
    *(uint128_u *)&g_148d338a0 = v4;
    *(uint128_u *)&g_148d33880 = v1;
    *(uint128_u *)&g_148d33870 = v2;
    v5 = *(uint128_u *)&g_148d337f0;
    *(uint128_u *)&g_148d33860 = v3;
    *(uint128_u *)&g_148d33890 = v5;
    *(uint64_u *)&g_148d33800 = ((uint64_u)(sub_144e333d0((uint32_t)v4 * 80, 4, 1, 1)));
    *(uint64_u *)&g_148d33808 = ((uint64_u)(sub_144e333d0(*(uint32_u *)&g_148d338a4 * 92, 4, 1, 1)));
    *(uint64_u *)&g_148d33810 = ((uint64_u)(sub_144e333d0(*(uint32_u *)&g_148d338a8 * 84, 4, 1, 1)));
    *(uint64_u *)&g_148d33818 = ((uint64_u)(sub_144e333d0(*(uint32_u *)&g_148d338ac * 88, 4, 1, 1)));
    sub_140b69050(); return;
}

void sub_140b69050(void)
{
    sub_140b69070();
    *(uint32_u *)&g_149164f58 = 0;
    return;
}

void sub_140b69070(void)
{
    uint64_t v1, v2, v3, v4;
    uint8_t local_150[320];

    if (*(uint8_t *)&g_149164fa0 != 0) {
        return;
    }
    sub_144ec64f0(local_150);
    sub_141add060(((struct s_1414214f0_0 *)(local_150)), 6);
    sub_1414214f0(((struct s_1414214f0_0 *)(local_150)));
    sub_141adcfb0(((struct s_1414214f0_0 *)(local_150)), 0);
    if ((uint32_t)sub_140930910() != 0) {
        v1 = 0;
        do {
            v2 = sub_140b69130(((struct s_140b69130_0 *)(local_150)));
            *(uint64_u *)(*(uint64_u *)&g_149164f68 + (v1 << 3)) = v2;
            v1 = v1 + 1;
        } while (v1 < (uint32_t)sub_140930910());
    }
    if ((uint32_t)sub_140930910() != 0) {
        v3 = 0;
        do {
            v4 = sub_140b69130(((struct s_140b69130_0 *)(local_150)));
            *(uint64_u *)(*(uint64_u *)&g_149164f78 + (v3 << 3)) = v4;
            v3 = v3 + 1;
        } while (v3 < (uint32_t)sub_140930910());
    }
    *(uint8_t *)&g_149164fa0 = 1;
    return;
}

uint64_t sub_140b69130(struct s_140b69130_0 *a1)
{
    struct class_1465f6fb0 *v1;
    uint32_t v2, v3, v5, v7;
    uint64_t v4, v6, v8;
    void *v9;
    uint8_t local_a8[37];
    uint8_t local_80[96];

    v1 = (struct class_1465f6fb0 *)sub_144f97130(72);
    if (v1 != NULL) {
        ((struct class_1461e0340 *)((struct class_1461e0340 *)v1))->ctor_2();
        *(uint128_u *)(((char *)((void *)v1)) + 56) = 0;
        v1->vt = ((struct class_1465f6fb0_vtbl *)((void *)&g_1465f6fb0));
    }
    v2 = a1->f0x0_32;
    if (v2 == 0) {
        v3 = 0;
        v4 = 0;
    } else {
        sub_140b69280(a1, ((struct s_140004850_16 *)(local_80)));
        v3 = v2;
        v4 = (uint64_t)local_a8;
    }
    *(ptr_u *)local_a8 = local_80;
    *(uint64_u *)&local_a8[8] = 96;
    *(uint128_u *)&local_a8[16] = 0;
    *(uint64_u *)&local_a8[29] = 0;
    v5 = a1->f0x138_32;
    if (((uint8_t)v5 & 1) != 0) {
        v6 = sub_140f83f70(((int64_t)(a1)), 4032);
        v7 = v2;
    } else {
        v7 = v3;
        v6 = ((v5 >> 2) & 0xff) * 4032;
    }
    if ((uint8_t)sub_140b69420(((struct class_1461e0350 *)(v1)), (v7 + (uint32_t)v6) >> 2, 4, 3, v4, 1, 1) == 0) {
        v1->vt->vf0_deleting_dtor(v1, 1);
        v1 = NULL;
    } else {
        v8 = v1->f0x40_64;
        if (v8 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 64);
        }
        v9 = (void *)sub_144f97130(320);
        if (v9 != NULL) {
            sub_141420e80(v9, a1);
        }
        v1->f0x40_64 = (uint64_t)v9;
    }
    return (uint64_t)v1;
}
