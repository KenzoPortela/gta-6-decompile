#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143253de0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140037b90.h"
#include "americas/src/sub_story/game/audio/audio_140046660.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/audio/audio_1400751c0.h"
#include "americas/src/sub_story/game/audio/audio_140075230.h"
#include "americas/src/sub_story/game/audio/audio_140075a10.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/system/system_14011ca90.h"
#include "americas/src/sub_story/game/system/system_14011cb40.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5220.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/audio/audio_140291a00.h"
#include "americas/src/sub_story/game/vfx/vfx_1402ab5e0.h"
#include "americas/src/sub_story/game/stats/stats_14034f7f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/physics/physics_1403e2320.h"
#include "americas/src/sub_story/game/peds/peds_1404876a0.h"
#include "americas/src/sub_story/game/task/ai_1406a8720.h"
#include "americas/src/sub_story/game/task/ai_1406a8870.h"
#include "americas/src/sub_story/game/renderer/renderer_1407a05e0.h"
#include "americas/src/sub_story/game/audio/audio_1407a2820.h"
#include "americas/src/sub_story/game/system/system_1407e8bf0.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/audio/audio_14087d730.h"
#include "americas/src/sub_story/game/physics/physics_1409f6e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6dfa0.h"
#include "americas/src/sub_story/game/script/script_140aee420.h"
#include "americas/src/sub_story/game/system/system_140af53e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b0bec0.h"
#include "americas/src/sub_story/game/audio/audio_140b479d0.h"
#include "americas/src/sub_story/game/system/system_140b622c0.h"
#include "americas/src/sub_story/game/system/system_140bfaea0.h"
#include "americas/src/sub_story/game/system/system_140bfb0b0.h"
#include "americas/src/sub_story/game/script/script_140c99be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_140cce4b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cde4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cde840.h"
#include "americas/src/sub_story/game/control/control_140d02b40.h"
#include "americas/src/sub_story/game/physics/physics_140e4b750.h"
#include "americas/src/sub_story/game/task/ai_140ecfff0.h"
#include "americas/src/sub_story/game/system/system_140f2bd80.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/stats/stats_140f7c7b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbeab0.h"
#include "americas/src/sub_story/game/frontend/frontend_141063fe0.h"
#include "americas/src/sub_story/game/audio/audio_141078350.h"
#include "americas/src/sub_story/game/renderer/renderer_14107cbb0.h"
#include "americas/src/sub_story/game/audio/audio_1410e0c50.h"
#include "americas/src/sub_story/game/audio/audio_141354aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413d46b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141518420.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/network/network_1416ef290.h"
#include "americas/src/sub_story/game/renderer/renderer_141760d20.h"
#include "americas/src/sub_story/game/renderer/renderer_141b78840.h"
#include "americas/src/sub_story/game/system/system_141c80d30.h"
#include "americas/src/sub_story/game/streaming/streaming_141c99740.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbc480.h"
#include "americas/src/sub_story/game/renderer/renderer_141dc7750.h"
#include "americas/src/sub_story/game/renderer/renderer_141e363c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14200a0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14200a2e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14200ae00.h"
#include "americas/src/sub_story/game/network/network_14200d790.h"
#include "americas/src/sub_story/game/stats/stats_1421f8400.h"
#include "americas/src/sub_story/game/renderer/WindNew.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/frontend/frontend_143250400.h"
#include "americas/src/sub_story/game/renderer/renderer_143257fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_143258110.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14529c130.h"
#include "americas/src/sub_story/game/task/ai_145765f60.h"
#include "americas/src/sub_story/game/audio/audio_1458f4f90.h"
#include "americas/src/sub_story/game/audio/audio_145ad0110.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7a4c0.h"
#include "americas/src/sub_story/game/system/system_145ed7960.h"
#include "americas/src/sub_story/game/system/system_145ed79d0.h"

void sub_143253de0(void)
{
    int32_t v1, v5;
    uint64_t v2, v6;
    void *v3;
    int64_t v4;

    v1 = *(uint32_u *)&g_148018568;
    if (v1 < 1) {
        if (*(uint16_u *)&g_148018562 != 0) {
            v2 = *(uint64_u *)&g_148018558;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = *(ptr_u *)&g_148018558;
    v4 = 0;
    v5 = v1;
    do {
        v6 = *(uint64_u *)(((char *)(v3)) + (v4 << 3));
        if (v6 != 0) {
            sub_144d9c130(v6);
            v5 = *(uint32_u *)&g_148018568;
            v3 = *(ptr_u *)&g_148018558;
        }
        v4 = v4 + 1;
    } while (v4 < v5);
    if (*(uint16_u *)&g_148018562 != 0) {
        v2 = *(uint64_u *)&g_148018558;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void sub_143253e50(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14801d594 = 0;
    v1 = *(uint64_u *)&g_14801d5a0;
    if (((v1 == 0) | (v1 == (uint64_t)&g_14801d5b0)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14801d590 = 8;
    *(uint64_u *)&g_14801d5a0 = 0;
    return;
}

void sub_143253ea0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14801d834 = 0;
    v1 = *(uint64_u *)&g_14801d840;
    if (((v1 == 0) | (v1 == (uint64_t)&g_14801d850)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14801d830 = 8;
    *(uint64_u *)&g_14801d840 = 0;
    return;
}

void sub_143253ef0(void)
{
    *(uint64_u *)&g_148405170 = 128;
    return;
}

void sub_143253f00(void)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = *(ptr_u *)&g_148405580;
    v2 = *(uint32_u *)&g_14840557c;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint64_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint64_u *)v3 = 0;
            *(uint32_u *)&g_14840557c = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 32;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_148405578 = 0;
    *(uint64_u *)&g_148405580 = 0;
    return;
}

void sub_143253f60(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1484055bc = 0;
    v1 = *(uint64_u *)&g_1484055c0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1484055b8 = 0;
    *(uint64_u *)&g_1484055c0 = 0;
    return;
}

void sub_143253fa0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1484055cc = 0;
    v1 = *(uint64_u *)&g_1484055d0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1484055c8 = 0;
    *(uint64_u *)&g_1484055d0 = 0;
    return;
}

void sub_143253fe0(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_14840562a != 0) {
        v1 = *(uint64_u *)&g_148405620;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_143254000(void)
{
    ((struct class_1461e0350 *)((struct class_1461e0350 *)&g_148405630))->dtor(); return;
}

void sub_143254010(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_148405eb2 != 0) {
        v1 = *(uint64_u *)&g_148405ea8;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_143254030(void)
{
    ((struct class_1461e0350 *)((struct class_1461e0350 *)&g_148405eb8))->dtor(); return;
}

void sub_143254040(void)
{
    sub_144e3af50(&g_148406240); return;
}

void sub_143254050(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14840634c = 0;
    v1 = *(uint64_u *)&g_148406350;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148406348 = 0;
    *(uint64_u *)&g_148406350 = 0;
    return;
}

void sub_143254090(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14840635c = 0;
    v1 = *(uint64_u *)&g_148406360;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148406358 = 0;
    *(uint64_u *)&g_148406360 = 0;
    return;
}

void sub_1432540d0(void)
{
    uint64_t v1, v2;

    *(uint32_u *)&g_148406404 = 0;
    v1 = *(uint64_u *)&g_148406408;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148406400 = 0;
    *(uint64_u *)&g_148406408 = 0;
    *(uint32_u *)&g_1484063f4 = 0;
    v2 = *(uint64_u *)&g_1484063f8;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_1484063f0 = 0;
    *(uint64_u *)&g_1484063f8 = 0;
    return;
}

void sub_143254140(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14840643c = 0;
    v1 = *(uint64_u *)&g_148406440;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148406438 = 0;
    *(uint64_u *)&g_148406440 = 0;
    return;
}

void sub_143254180(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14840644c = 0;
    v1 = *(uint64_u *)&g_148406450;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148406448 = 0;
    *(uint64_u *)&g_148406450 = 0;
    return;
}

void sub_1432541c0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14840645c = 0;
    v1 = *(uint64_u *)&g_148406460;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148406458 = 0;
    *(uint64_u *)&g_148406460 = 0;
    return;
}

void sub_143254200(void)
{
    uint64_t v1;

    sub_14087d240(((struct s_1400598b0_0 *)(&g_148406468)));
    v1 = *(uint64_u *)&g_148406470;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_148406470 = 0;
    return;
}

void sub_143254240(void)
{
    uint64_t v1;

    *(uint32_u *)&g_148406484 = 0;
    v1 = *(uint64_u *)&g_148406488;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148406480 = 0;
    *(uint64_u *)&g_148406488 = 0;
    return;
}

void sub_143254280(void)
{
    *(uint64_u *)&g_148406490 = 256;
    return;
}

void sub_143254290(void)
{
    uint64_t v1, v2;

    *(uint32_u *)&g_14840a4e4 = 0;
    v1 = *(uint64_u *)&g_14840a4e8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14840a4e0 = 0;
    *(uint64_u *)&g_14840a4e8 = 0;
    *(uint32_u *)&g_14840a4d4 = 0;
    v2 = *(uint64_u *)&g_14840a4d8;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_14840a4d0 = 0;
    *(uint64_u *)&g_14840a4d8 = 0;
    return;
}

void sub_143254300(void)
{
    uint32_t v1;
    struct s_143258110_0 *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_14840a4f4;
    if (v1 != 0) {
        v2 = (struct s_143258110_0 *)&g_14840a500;
        v3 = (uint64_t)v1 * 1120;
        do {
            sub_143258110(v2);
            v2 = ((struct s_143258110_0 *)(((char *)((void *)v2)) + 1120));
            v3 = v3 - 1120;
        } while (v3 != 0);
    }
    *(uint64_u *)&g_14840a4f0 = 8;
    return;
}

void sub_143254350(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14840c804 = 0;
    v1 = *(uint64_u *)&g_14840c808;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14840c800 = 0;
    *(uint64_u *)&g_14840c808 = 0;
    return;
}

void sub_143254390(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14840c814 = 0;
    v1 = *(uint64_u *)&g_14840c818;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14840c810 = 0;
    *(uint64_u *)&g_14840c818 = 0;
    return;
}

void sub_1432543d0(void)
{
    uint64_t v1, v2;

    sub_140cb9ac0(((struct s_140005570_0 *)(&g_14840d840)));
    v1 = *(uint64_u *)&g_14840d848;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14840d848 = 0;
    sub_140cb9ac0(((struct s_140005570_0 *)(&g_14840d830)));
    v2 = *(uint64_u *)&g_14840d838;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_14840d838 = 0;
    return;
}

void sub_143254430(void)
{
    uint64_t v1, v2;

    sub_143257fe0(((struct s_140003fc0_0 *)(&g_14840d860)));
    v1 = *(uint64_u *)&g_14840d868;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14840d868 = 0;
    sub_143257fe0(((struct s_140003fc0_0 *)(&g_14840d850)));
    v2 = *(uint64_u *)&g_14840d858;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_14840d858 = 0;
    return;
}

void sub_143254490(void)
{
    uint64_t v1, v2;

    sub_145ed79d0(((struct s_140003fc0_0 *)(&g_14840d880)));
    v1 = *(uint64_u *)&g_14840d888;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14840d888 = 0;
    sub_145ed79d0(((struct s_140003fc0_0 *)(&g_14840d870)));
    v2 = *(uint64_u *)&g_14840d878;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_14840d878 = 0;
    return;
}

void sub_1432544f0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14840d894 = 0;
    v1 = *(uint64_u *)&g_14840d898;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14840d890 = 0;
    *(uint64_u *)&g_14840d898 = 0;
    return;
}

void sub_143254530(void)
{
    sub_1424957a0(((struct class_146197d60 *)(*(uint64_u *)&g_14840d938)));
    sub_1424957a0(((struct class_146197d60 *)(*(uint64_u *)&g_14840d930))); return;
}

void sub_143254550(void)
{
    sub_1424957a0(((struct class_146197d60 *)(*(uint64_u *)&g_14840d940))); return;
}

void sub_143254560(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14840dc6c = 0;
    v1 = *(uint64_u *)&g_14840dc70;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14840dc68 = 0;
    *(uint64_u *)&g_14840dc70 = 0;
    return;
}

void sub_1432545a0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14840dcac = 0;
    v1 = *(uint64_u *)&g_14840dcb0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14840dca8 = 0;
    *(uint64_u *)&g_14840dcb0 = 0;
    return;
}

int32_t sub_1432545e0(void)
{
    *(uint64_u *)&g_148416e30 = 128;
    *(uint64_u *)&g_148416d28 = 128;
    *(uint64_u *)&g_148416920 = 128;
    *(uint64_u *)&g_148410910 = 384;
    *(uint64_u *)&g_148410500 = 128;
    *(uint64_u *)&g_1484100f8 = 128;
    *(uint64_u *)&g_14840fef0 = 128;
    *(uint64_u *)&g_14840fce8 = 128;
    *(uint64_u *)&g_14840f8e0 = 128;
    *(uint64_u *)&g_14840f4d8 = 128;
    *(uint64_u *)&g_14840dcd0 = 128;
    return 128;
}

int32_t sub_143254640(void)
{
    *(uint64_u *)&g_1484203a0 = 128;
    *(uint64_u *)&g_148420298 = 128;
    *(uint64_u *)&g_14841fe90 = 128;
    *(uint64_u *)&g_148419e80 = 384;
    *(uint64_u *)&g_148419a70 = 128;
    *(uint64_u *)&g_148419668 = 128;
    *(uint64_u *)&g_148419460 = 128;
    *(uint64_u *)&g_148419258 = 128;
    *(uint64_u *)&g_148418e50 = 128;
    *(uint64_u *)&g_148418a48 = 128;
    *(uint64_u *)&g_148417240 = 128;
    return 128;
}

void sub_1432546a0(void)
{
    uint64_t v1;

    (void)(atomic_xchg32((uint64_t)&g_148420884, 0));
    v1 = *(uint64_u *)&g_148420888;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148420880 = 0;
    *(uint64_u *)&g_148420888 = 0;
    return;
}

void sub_1432546e0(void)
{
    uint64_t v1;

    (void)(atomic_xchg32((uint64_t)&g_148420894, 0));
    v1 = *(uint64_u *)&g_148420898;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148420890 = 0;
    *(uint64_u *)&g_148420898 = 0;
    return;
}

void sub_143254720(void)
{
    void *v1;
    uint32_t v2, v3, v4;

    v1 = *(ptr_u *)&g_1484208a8;
    v2 = *(uint32_u *)&g_1484208a4;
    if (v2 != 0) {
        v3 = v2;
        do {
            if ((~*(uint32_u *)v1 & 0xfffffff) != 0) {
                *(uint32_u *)v1 = 0xfffffff;
                v4 = *(uint32_u *)&g_1484208a4 - 1;
                *(uint32_u *)&g_1484208a4 = v4;
                v3 = v4;
            }
            v1 = ((char *)(v1)) + 8;
        } while (v3 != 0);
        v1 = *(ptr_u *)&g_1484208a8;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_1484208a0 = 0;
    *(uint64_u *)&g_1484208a8 = 0;
    return;
}

uint128_t sub_143254790(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1484208b0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)&g_1484208b0 = 0;
    return 0;
}

void sub_1432547c0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_148420a44 = 0;
    v1 = *(uint64_u *)&g_148420a48;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148420a40 = 0;
    *(uint64_u *)&g_148420a48 = 0;
    return;
}

void sub_143254800(void)
{
    uint64_t v1;

    *(uint32_u *)&g_148420a54 = 0;
    v1 = *(uint64_u *)&g_148420a58;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148420a50 = 0;
    *(uint64_u *)&g_148420a58 = 0;
    return;
}

void sub_143254840(void)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_148420a70;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_t *)&g_148420a70 = 0;
    v2 = *(uint64_u *)&g_148420a60;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint128_t *)&g_148420a60 = 0;
    return;
}

void sub_143254890(void)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_148420a90;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_t *)&g_148420a90 = 0;
    v2 = *(uint64_u *)&g_148420a80;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint128_t *)&g_148420a80 = 0;
    return;
}

void sub_1432548e0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_148420bb4 == 1) {
        v1 = 0xffffffffffffffe4;
        do {
            *(uint8_t *)(g_148420bd1 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_143254910(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_148420bfa == 1) {
        v1 = 0xffffffffffffffd7;
        do {
            *(uint8_t *)(g_148420c24 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_143254940(void)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6;

    v1 = *(uint16_u *)&g_148420c32;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_148420c28;
    v3 = (uint64_t)((uint32_t)v1 << 4) * 3;
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        if (*(uint16_u *)(((char *)(v5)) + 42) == 0) goto continue_b5;
        v6 = *(uint64_u *)(((char *)(v5)) + 32);
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    continue_b5:
        v4 = v4 + 48;
    } while (v3 != v4);
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    return;
}

void sub_1432549a0(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_148420e2a != 0) {
        v1 = *(uint64_u *)&g_148420e20;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

int32_t sub_1432549c0(void)
{
    uint32_t v1;

    *(uint32_u *)&g_14847fb44 = 0;
    *(uint32_u *)&g_14847fb40 = 64;
    *(uint32_u *)&g_148457b34 = 0;
    *(uint32_u *)&g_148457b30 = 320;
    *(uint32_u *)&g_148449264 = 0;
    *(uint32_u *)&g_148449260 = 64;
    v1 = *(uint32_u *)&g_148421254;
    *(uint32_u *)&g_148421254 = 0;
    *(uint32_u *)&g_148421250 = 320;
    return v1;
}

void sub_143254a20(void)
{
    ((struct class_1461e0350 *)((struct class_1461e0350 *)&g_148492dd0))->dtor(); return;
}

void sub_143254a30(void)
{
    ((struct class_1461e0350 *)((struct class_1461e0350 *)&g_14849ac40))->dtor(); return;
}

void sub_143254a40(void)
{
    sub_1424957a0(((struct class_146197d60 *)(*(uint64_u *)&g_14849ad30)));
    sub_1424957a0(((struct class_146197d60 *)(*(uint64_u *)&g_14849ad28))); return;
}

void sub_143254a60(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14849bc8c = 0;
    v1 = *(uint64_u *)&g_14849bc90;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14849bc88 = 0;
    *(uint64_u *)&g_14849bc90 = 0;
    return;
}

void sub_143254aa0(void)
{
    uint64_t v1, v2;

    if (*(uint16_u *)&g_14849c0ca != 0) {
        v1 = *(uint64_u *)&g_14849c0c0;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (*(uint16_u *)&g_14849c0ba != 0) {
        v2 = *(uint64_u *)&g_14849c0b0;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void sub_143254af0(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    if (*(uint16_u *)&g_14849c19a != 0) {
        v1 = *(uint64_u *)&g_14849c190;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (*(uint16_u *)&g_14849c18a != 0) {
        v2 = *(uint64_u *)&g_14849c180;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (*(uint16_u *)&g_14849c17a != 0) {
        v3 = *(uint64_u *)&g_14849c170;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (*(uint16_u *)&g_14849c16a != 0) {
        v4 = *(uint64_u *)&g_14849c160;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (*(uint16_u *)&g_14849c15a != 0) {
        v5 = *(uint64_u *)&g_14849c150;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (*(uint16_u *)&g_14849c14a != 0) {
        v6 = *(uint64_u *)&g_14849c140;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (*(uint16_u *)&g_14849c13a != 0) {
        v7 = *(uint64_u *)&g_14849c130;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (*(uint16_u *)&g_14849c12a != 0) {
        v8 = *(uint64_u *)&g_14849c120;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (*(uint16_u *)&g_14849c11a != 0) {
        v9 = *(uint64_u *)&g_14849c110;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (*(uint16_u *)&g_14849c10a != 0) {
        v10 = *(uint64_u *)&g_14849c100;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    if (*(uint16_u *)&g_14849c0fa != 0) {
        v11 = *(uint64_u *)&g_14849c0f0;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    if (*(uint16_u *)&g_14849c0ea != 0) {
        v12 = *(uint64_u *)&g_14849c0e0;
        if (v12 != 0) {
            sub_144d9c130(v12); return;
        }
    }
    return;
}

void sub_143254c50(void)
{
    uint64_t v1, v2;

    v1 = 960;
    do {
        if (*(uint16_u *)(g_14849c19a + v1) == 0) goto continue_b4;
        v2 = *(uint64_u *)(g_14849c190 + v1);
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    continue_b4:
        v1 = v1 - 16;
    } while (v1 != 0);
    return;
}

void sub_143254c90(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    if (*(uint16_u *)&g_14849c61a != 0) {
        v1 = *(uint64_u *)&g_14849c610;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (*(uint16_u *)&g_14849c60a != 0) {
        v2 = *(uint64_u *)&g_14849c600;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (*(uint16_u *)&g_14849c5fa != 0) {
        v3 = *(uint64_u *)&g_14849c5f0;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (*(uint16_u *)&g_14849c5ea != 0) {
        v4 = *(uint64_u *)&g_14849c5e0;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (*(uint16_u *)&g_14849c5da != 0) {
        v5 = *(uint64_u *)&g_14849c5d0;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (*(uint16_u *)&g_14849c5ca != 0) {
        v6 = *(uint64_u *)&g_14849c5c0;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (*(uint16_u *)&g_14849c5ba != 0) {
        v7 = *(uint64_u *)&g_14849c5b0;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (*(uint16_u *)&g_14849c5aa != 0) {
        v8 = *(uint64_u *)&g_14849c5a0;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (*(uint16_u *)&g_14849c59a != 0) {
        v9 = *(uint64_u *)&g_14849c590;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (*(uint16_u *)&g_14849c58a != 0) {
        v10 = *(uint64_u *)&g_14849c580;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    if (*(uint16_u *)&g_14849c57a != 0) {
        v11 = *(uint64_u *)&g_14849c570;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    if (*(uint16_u *)&g_14849c56a != 0) {
        v12 = *(uint64_u *)&g_14849c560;
        if (v12 != 0) {
            sub_144d9c130(v12); return;
        }
    }
    return;
}

void sub_143254df0(void)
{
    uint64_t v1, v2;

    v1 = 960;
    do {
        if (*(uint16_u *)(g_14849c61a + v1) == 0) goto continue_b4;
        v2 = *(uint64_u *)(g_14849c610 + v1);
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    continue_b4:
        v1 = v1 - 16;
    } while (v1 != 0);
    return;
}

void sub_143254e30(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    if (*(uint16_u *)&g_14849ca9a != 0) {
        v1 = *(uint64_u *)&g_14849ca90;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (*(uint16_u *)&g_14849ca8a != 0) {
        v2 = *(uint64_u *)&g_14849ca80;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (*(uint16_u *)&g_14849ca7a != 0) {
        v3 = *(uint64_u *)&g_14849ca70;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (*(uint16_u *)&g_14849ca6a != 0) {
        v4 = *(uint64_u *)&g_14849ca60;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (*(uint16_u *)&g_14849ca5a != 0) {
        v5 = *(uint64_u *)&g_14849ca50;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (*(uint16_u *)&g_14849ca4a != 0) {
        v6 = *(uint64_u *)&g_14849ca40;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (*(uint16_u *)&g_14849ca3a != 0) {
        v7 = *(uint64_u *)&g_14849ca30;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (*(uint16_u *)&g_14849ca2a != 0) {
        v8 = *(uint64_u *)&g_14849ca20;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (*(uint16_u *)&g_14849ca1a != 0) {
        v9 = *(uint64_u *)&g_14849ca10;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (*(uint16_u *)&g_14849ca0a != 0) {
        v10 = *(uint64_u *)&g_14849ca00;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    if (*(uint16_u *)&g_14849c9fa != 0) {
        v11 = *(uint64_u *)&g_14849c9f0;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    if (*(uint16_u *)&g_14849c9ea != 0) {
        v12 = *(uint64_u *)&g_14849c9e0;
        if (v12 != 0) {
            sub_144d9c130(v12); return;
        }
    }
    return;
}

void sub_143254f90(void)
{
    uint64_t v1, v2;

    v1 = 960;
    do {
        if (*(uint16_u *)(g_14849ca9a + v1) == 0) goto continue_b4;
        v2 = *(uint64_u *)(g_14849ca90 + v1);
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    continue_b4:
        v1 = v1 - 16;
    } while (v1 != 0);
    return;
}

void sub_143254fd0(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    if (*(uint16_u *)&g_14849fc4a != 0) {
        v1 = *(uint64_u *)&g_14849fc40;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (*(uint16_u *)&g_14849fc3a != 0) {
        v2 = *(uint64_u *)&g_14849fc30;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (*(uint16_u *)&g_14849fc2a != 0) {
        v3 = *(uint64_u *)&g_14849fc20;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (*(uint16_u *)&g_14849fc1a != 0) {
        v4 = *(uint64_u *)&g_14849fc10;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (*(uint16_u *)&g_14849fc0a != 0) {
        v5 = *(uint64_u *)&g_14849fc00;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (*(uint16_u *)&g_14849fbfa != 0) {
        v6 = *(uint64_u *)&g_14849fbf0;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (*(uint16_u *)&g_14849fbea != 0) {
        v7 = *(uint64_u *)&g_14849fbe0;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (*(uint16_u *)&g_14849fbda != 0) {
        v8 = *(uint64_u *)&g_14849fbd0;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (*(uint16_u *)&g_14849fbca != 0) {
        v9 = *(uint64_u *)&g_14849fbc0;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (*(uint16_u *)&g_14849fbba != 0) {
        v10 = *(uint64_u *)&g_14849fbb0;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    if (*(uint16_u *)&g_14849fbaa != 0) {
        v11 = *(uint64_u *)&g_14849fba0;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    if (*(uint16_u *)&g_14849fb9a != 0) {
        v12 = *(uint64_u *)&g_14849fb90;
        if (v12 != 0) {
            sub_144d9c130(v12); return;
        }
    }
    return;
}

void sub_143255130(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    if (*(uint16_u *)&g_14849fd0a != 0) {
        v1 = *(uint64_u *)&g_14849fd00;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (*(uint16_u *)&g_14849fcfa != 0) {
        v2 = *(uint64_u *)&g_14849fcf0;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (*(uint16_u *)&g_14849fcea != 0) {
        v3 = *(uint64_u *)&g_14849fce0;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (*(uint16_u *)&g_14849fcda != 0) {
        v4 = *(uint64_u *)&g_14849fcd0;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (*(uint16_u *)&g_14849fcca != 0) {
        v5 = *(uint64_u *)&g_14849fcc0;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (*(uint16_u *)&g_14849fcba != 0) {
        v6 = *(uint64_u *)&g_14849fcb0;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (*(uint16_u *)&g_14849fcaa != 0) {
        v7 = *(uint64_u *)&g_14849fca0;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (*(uint16_u *)&g_14849fc9a != 0) {
        v8 = *(uint64_u *)&g_14849fc90;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (*(uint16_u *)&g_14849fc8a != 0) {
        v9 = *(uint64_u *)&g_14849fc80;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (*(uint16_u *)&g_14849fc7a != 0) {
        v10 = *(uint64_u *)&g_14849fc70;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    if (*(uint16_u *)&g_14849fc6a != 0) {
        v11 = *(uint64_u *)&g_14849fc60;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    if (*(uint16_u *)&g_14849fc5a != 0) {
        v12 = *(uint64_u *)&g_14849fc50;
        if (v12 != 0) {
            sub_144d9c130(v12); return;
        }
    }
    return;
}

void sub_143255290(void)
{
    uint16_t v1, v7, v13, v19, v25, v31, v37, v43, v49, v55, v61, v67;
    void *v2, *v5, *v8, *v11, *v14, *v17, *v20, *v23, *v26, *v29, *v32, *v35, *v38, *v41, *v44, *v47,
        *v50, *v53, *v56, *v59, *v62, *v65, *v68, *v71;
    uint64_t v3, v4, v6, v9, v10, v12, v15, v16, v18, v21, v22, v24, v27, v28, v30, v33, v34, v36, v39,
        v40, v42, v45, v46, v48, v51, v52, v54, v57, v58, v60, v63, v64, v66, v69, v70, v72;

    v1 = *(uint16_u *)&g_14849fdca;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14849fdc0;
        v3 = (uint32_t)v1 << 4;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            if (*(uint16_u *)(((char *)(v5)) + 10) == 0) goto continue_b5;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        continue_b5:
            v4 = v4 + 16;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    v7 = *(uint16_u *)&g_14849fdba;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_14849fdb0;
        v9 = (uint32_t)v7 << 4;
        v10 = 0;
        do {
            v11 = ((char *)(v8)) + v10;
            if (*(uint16_u *)(((char *)(v11)) + 10) == 0) goto continue_b13;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
        continue_b13:
            v10 = v10 + 16;
        } while (v9 != v10);
        if (v8 != NULL) {
            sub_144d9c130(((uint64_t)(v8)));
        }
    }
    v13 = *(uint16_u *)&g_14849fdaa;
    if (v13 != 0) {
        v14 = *(ptr_u *)&g_14849fda0;
        v15 = (uint32_t)v13 << 4;
        v16 = 0;
        do {
            v17 = ((char *)(v14)) + v16;
            if (*(uint16_u *)(((char *)(v17)) + 10) == 0) goto continue_b21;
            v18 = *(uint64_u *)v17;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
        continue_b21:
            v16 = v16 + 16;
        } while (v15 != v16);
        if (v14 != NULL) {
            sub_144d9c130(((uint64_t)(v14)));
        }
    }
    v19 = *(uint16_u *)&g_14849fd9a;
    if (v19 != 0) {
        v20 = *(ptr_u *)&g_14849fd90;
        v21 = (uint32_t)v19 << 4;
        v22 = 0;
        do {
            v23 = ((char *)(v20)) + v22;
            if (*(uint16_u *)(((char *)(v23)) + 10) == 0) goto continue_b29;
            v24 = *(uint64_u *)v23;
            if (v24 != 0) {
                sub_144d9c130(v24);
            }
        continue_b29:
            v22 = v22 + 16;
        } while (v21 != v22);
        if (v20 != NULL) {
            sub_144d9c130(((uint64_t)(v20)));
        }
    }
    v25 = *(uint16_u *)&g_14849fd8a;
    if (v25 != 0) {
        v26 = *(ptr_u *)&g_14849fd80;
        v27 = (uint32_t)v25 << 4;
        v28 = 0;
        do {
            v29 = ((char *)(v26)) + v28;
            if (*(uint16_u *)(((char *)(v29)) + 10) == 0) goto continue_b37;
            v30 = *(uint64_u *)v29;
            if (v30 != 0) {
                sub_144d9c130(v30);
            }
        continue_b37:
            v28 = v28 + 16;
        } while (v27 != v28);
        if (v26 != NULL) {
            sub_144d9c130(((uint64_t)(v26)));
        }
    }
    v31 = *(uint16_u *)&g_14849fd7a;
    if (v31 != 0) {
        v32 = *(ptr_u *)&g_14849fd70;
        v33 = (uint32_t)v31 << 4;
        v34 = 0;
        do {
            v35 = ((char *)(v32)) + v34;
            if (*(uint16_u *)(((char *)(v35)) + 10) == 0) goto continue_b45;
            v36 = *(uint64_u *)v35;
            if (v36 != 0) {
                sub_144d9c130(v36);
            }
        continue_b45:
            v34 = v34 + 16;
        } while (v33 != v34);
        if (v32 != NULL) {
            sub_144d9c130(((uint64_t)(v32)));
        }
    }
    v37 = *(uint16_u *)&g_14849fd6a;
    if (v37 != 0) {
        v38 = *(ptr_u *)&g_14849fd60;
        v39 = (uint32_t)v37 << 4;
        v40 = 0;
        do {
            v41 = ((char *)(v38)) + v40;
            if (*(uint16_u *)(((char *)(v41)) + 10) == 0) goto continue_b53;
            v42 = *(uint64_u *)v41;
            if (v42 != 0) {
                sub_144d9c130(v42);
            }
        continue_b53:
            v40 = v40 + 16;
        } while (v39 != v40);
        if (v38 != NULL) {
            sub_144d9c130(((uint64_t)(v38)));
        }
    }
    v43 = *(uint16_u *)&g_14849fd5a;
    if (v43 != 0) {
        v44 = *(ptr_u *)&g_14849fd50;
        v45 = (uint32_t)v43 << 4;
        v46 = 0;
        do {
            v47 = ((char *)(v44)) + v46;
            if (*(uint16_u *)(((char *)(v47)) + 10) == 0) goto continue_b61;
            v48 = *(uint64_u *)v47;
            if (v48 != 0) {
                sub_144d9c130(v48);
            }
        continue_b61:
            v46 = v46 + 16;
        } while (v45 != v46);
        if (v44 != NULL) {
            sub_144d9c130(((uint64_t)(v44)));
        }
    }
    v49 = *(uint16_u *)&g_14849fd4a;
    if (v49 != 0) {
        v50 = *(ptr_u *)&g_14849fd40;
        v51 = (uint32_t)v49 << 4;
        v52 = 0;
        do {
            v53 = ((char *)(v50)) + v52;
            if (*(uint16_u *)(((char *)(v53)) + 10) == 0) goto continue_b69;
            v54 = *(uint64_u *)v53;
            if (v54 != 0) {
                sub_144d9c130(v54);
            }
        continue_b69:
            v52 = v52 + 16;
        } while (v51 != v52);
        if (v50 != NULL) {
            sub_144d9c130(((uint64_t)(v50)));
        }
    }
    v55 = *(uint16_u *)&g_14849fd3a;
    if (v55 != 0) {
        v56 = *(ptr_u *)&g_14849fd30;
        v57 = (uint32_t)v55 << 4;
        v58 = 0;
        do {
            v59 = ((char *)(v56)) + v58;
            if (*(uint16_u *)(((char *)(v59)) + 10) == 0) goto continue_b77;
            v60 = *(uint64_u *)v59;
            if (v60 != 0) {
                sub_144d9c130(v60);
            }
        continue_b77:
            v58 = v58 + 16;
        } while (v57 != v58);
        if (v56 != NULL) {
            sub_144d9c130(((uint64_t)(v56)));
        }
    }
    v61 = *(uint16_u *)&g_14849fd2a;
    if (v61 != 0) {
        v62 = *(ptr_u *)&g_14849fd20;
        v63 = (uint32_t)v61 << 4;
        v64 = 0;
        do {
            v65 = ((char *)(v62)) + v64;
            if (*(uint16_u *)(((char *)(v65)) + 10) == 0) goto continue_b85;
            v66 = *(uint64_u *)v65;
            if (v66 != 0) {
                sub_144d9c130(v66);
            }
        continue_b85:
            v64 = v64 + 16;
        } while (v63 != v64);
        if (v62 != NULL) {
            sub_144d9c130(((uint64_t)(v62)));
        }
    }
    v67 = *(uint16_u *)&g_14849fd1a;
    if (v67 == 0) {
        return;
    }
    v68 = *(ptr_u *)&g_14849fd10;
    v69 = (uint32_t)v67 << 4;
    v70 = 0;
    do {
        v71 = ((char *)(v68)) + v70;
        if (*(uint16_u *)(((char *)(v71)) + 10) == 0) goto continue_b93;
        v72 = *(uint64_u *)v71;
        if (v72 != 0) {
            sub_144d9c130(v72);
        }
    continue_b93:
        v70 = v70 + 16;
    } while (v69 != v70);
    if (v68 != NULL) {
        sub_144d9c130(((uint64_t)(v68))); return;
    }
    return;
}

float sub_1432555e0(float a1)
{
    return tanf(a1 * 0.017453292f);
}

void sub_1432555f0(void)
{
    uint64_t v1, v4, v8, v10, v11, v12;
    void *v2, *v5, *v6, *v7, *v9;
    uint32_t v3;

    *(ptr_u *)&g_1484a3478 = (void *)&g_1463deea0;
    *(uint32_u *)&g_1484a3494 = 0;
    v1 = *(uint64_u *)&g_1484a3498;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1484a3490 = 0;
    *(uint64_u *)&g_1484a3498 = 0;
    v2 = *(ptr_u *)&g_1484a3488;
    v3 = *(uint32_u *)&g_1484a3484;
    if (v3 != 0) {
        v4 = (uint64_t)v3 * 440;
        v5 = ((char *)(v2)) + 143;
        v6 = ((char *)(v2)) + 247;
        v7 = ((char *)(v2)) + 351;
        v8 = 0;
        do {
            v9 = ((char *)(v2)) + v8;
            v10 = *(uint64_u *)(((char *)(v9)) + 432);
            if (v10 != 0) {
                ((fn_t)v10)(((uint64_t)v7 + v8) & 0xfffffffffffffff0);
            }
            v11 = *(uint64_u *)(((char *)(v9)) + 328);
            if (v11 != 0) {
                ((fn_t)v11)(((uint64_t)v6 + v8) & 0xfffffffffffffff0);
            }
            v12 = *(uint64_u *)(((char *)(v9)) + 224);
            if (v12 != 0) {
                ((fn_t)v12)(((uint64_t)v5 + v8) & 0xfffffffffffffff0);
            }
            v8 = v8 + 440;
        } while (v4 != v8);
        v2 = *(ptr_u *)&g_1484a3488;
    }
    *(uint32_u *)&g_1484a3484 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    *(uint32_u *)&g_1484a3480 = 0;
    *(uint64_u *)&g_1484a3488 = 0;
    return;
}

void sub_143255700(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    *(uint32_u *)&g_1484a3594 = 0;
    v1 = *(uint64_u *)&g_1484a3598;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1484a3590 = 0;
    *(uint64_u *)&g_1484a3598 = 0;
    *(uint32_u *)&g_1484a3584 = 0;
    v2 = *(uint64_u *)&g_1484a3588;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_1484a3580 = 0;
    *(uint64_u *)&g_1484a3588 = 0;
    *(uint32_u *)&g_1484a3574 = 0;
    v3 = *(uint64_u *)&g_1484a3578;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_1484a3570 = 0;
    *(uint64_u *)&g_1484a3578 = 0;
    *(uint32_u *)&g_1484a3564 = 0;
    v4 = *(uint64_u *)&g_1484a3568;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint32_u *)&g_1484a3560 = 0;
    *(uint64_u *)&g_1484a3568 = 0;
    *(uint32_u *)&g_1484a3554 = 0;
    v5 = *(uint64_u *)&g_1484a3558;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    *(uint32_u *)&g_1484a3550 = 0;
    *(uint64_u *)&g_1484a3558 = 0;
    *(uint32_u *)&g_1484a3544 = 0;
    v6 = *(uint64_u *)&g_1484a3548;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint32_u *)&g_1484a3540 = 0;
    *(uint64_u *)&g_1484a3548 = 0;
    *(uint32_u *)&g_1484a3534 = 0;
    v7 = *(uint64_u *)&g_1484a3538;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint32_u *)&g_1484a3530 = 0;
    *(uint64_u *)&g_1484a3538 = 0;
    *(uint32_u *)&g_1484a3524 = 0;
    v8 = *(uint64_u *)&g_1484a3528;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    *(uint32_u *)&g_1484a3520 = 0;
    *(uint64_u *)&g_1484a3528 = 0;
    *(uint32_u *)&g_1484a3514 = 0;
    v9 = *(uint64_u *)&g_1484a3518;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    *(uint32_u *)&g_1484a3510 = 0;
    *(uint64_u *)&g_1484a3518 = 0;
    *(uint32_u *)&g_1484a3504 = 0;
    v10 = *(uint64_u *)&g_1484a3508;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    *(uint32_u *)&g_1484a3500 = 0;
    *(uint64_u *)&g_1484a3508 = 0;
    *(uint32_u *)&g_1484a34f4 = 0;
    v11 = *(uint64_u *)&g_1484a34f8;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    *(uint32_u *)&g_1484a34f0 = 0;
    *(uint64_u *)&g_1484a34f8 = 0;
    *(uint32_u *)&g_1484a34e4 = 0;
    v12 = *(uint64_u *)&g_1484a34e8;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    *(uint32_u *)&g_1484a34e0 = 0;
    *(uint64_u *)&g_1484a34e8 = 0;
    return;
}

int32_t sub_143255900(void)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_143255900_32 *v4, *v5;

    v1 = *(uint32_u *)&g_1484a5a10;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = ((struct s_143255900_32 *)(*(ptr_u *)(*(uint64_u *)&g_1484a5a08 + (v2 << 3))));
            if (v4 != NULL) {
                do {
                    v5 = (struct s_143255900_32 *)v4->f0x8_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 16);
                    v4 = v5;
                } while (v4 != NULL);
                v3 = *(uint32_u *)&g_1484a5a10;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    v6 = *(uint64_u *)&g_1484a5a08;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_1484a5a08 = 0;
    *(uint32_u *)&g_1484a5a18 = 0;
    *(uint32_u *)&g_1484a5a10 = 0;
    return 0;
}

void sub_143255990(void)
{
    void *v1, *v3;
    uint32_t v2;
    uint64_t v4;
    struct s_1450cb0e0_0 *v5;

    v1 = (void *)&g_1484acfa0;
    do {
        v2 = *(uint32_u *)(((char *)(v1)) - 388);
        if (v2 == 0) goto continue_b6;
        v3 = ((char *)(v1)) - 384;
        v4 = (uint64_t)v2 << 3;
        do {
            v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)v3));
            if (v5 != NULL) {
                sub_1450cb0e0(v5, v3);
            }
            *(uint64_u *)v3 = 0;
            v3 = ((char *)(v3)) + 8;
            v4 = v4 - 8;
        } while (v4 != 0);
    continue_b6:
        *(uint64_u *)(((char *)(v1)) - 392) = 25;
        v1 = ((char *)(v1)) - 752;
    } while ((uint64_t)v1 != 0x1484a5a20);
    return;
}

void sub_143255a00(void)
{
    void *v1, *v3;
    uint32_t v2;
    uint64_t v4;
    struct s_1450cb0e0_0 *v5;

    v1 = (void *)&g_1484c1d00;
    do {
        v2 = *(uint32_u *)(((char *)(v1)) - 388);
        if (v2 == 0) goto continue_b6;
        v3 = ((char *)(v1)) - 384;
        v4 = (uint64_t)v2 << 3;
        do {
            v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)v3));
            if (v5 != NULL) {
                sub_1450cb0e0(v5, v3);
            }
            *(uint64_u *)v3 = 0;
            v3 = ((char *)(v3)) + 8;
            v4 = v4 - 8;
        } while (v4 != 0);
    continue_b6:
        *(uint64_u *)(((char *)(v1)) - 392) = 25;
        v1 = ((char *)(v1)) - 752;
    } while ((uint64_t)v1 != 0x1484be240);
    return;
}

void sub_143255a70(void)
{
    void *v1, *v3;
    uint32_t v2;
    uint64_t v4;
    struct s_1450cb0e0_0 *v5;

    v1 = (void *)&g_1484c57c0;
    do {
        v2 = *(uint32_u *)(((char *)(v1)) - 388);
        if (v2 == 0) goto continue_b6;
        v3 = ((char *)(v1)) - 384;
        v4 = (uint64_t)v2 << 3;
        do {
            v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)v3));
            if (v5 != NULL) {
                sub_1450cb0e0(v5, v3);
            }
            *(uint64_u *)v3 = 0;
            v3 = ((char *)(v3)) + 8;
            v4 = v4 - 8;
        } while (v4 != 0);
    continue_b6:
        *(uint64_u *)(((char *)(v1)) - 392) = 25;
        v1 = ((char *)(v1)) - 752;
    } while ((uint64_t)v1 != 0x1484c1d00);
    return;
}

void sub_143255ae0(void)
{
    uint64_t v1;

    sub_140cb9ac0(((struct s_140005570_0 *)(&g_1484ce090)));
    v1 = *(uint64_u *)&g_1484ce098;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1484ce098 = 0;
    return;
}

void sub_143255b20(void)
{
    uint64_t v1, v2;

    *(uint32_u *)&g_1484ce0d4 = 0;
    v1 = *(uint64_u *)&g_1484ce0d8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1484ce0d0 = 0;
    *(uint64_u *)&g_1484ce0d8 = 0;
    *(uint32_u *)&g_1484ce0c4 = 0;
    v2 = *(uint64_u *)&g_1484ce0c8;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_1484ce0c0 = 0;
    *(uint64_u *)&g_1484ce0c8 = 0;
    return;
}

void sub_143255b90(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1484ce0e4 = 0;
    v1 = *(uint64_u *)&g_1484ce0e8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1484ce0e0 = 0;
    *(uint64_u *)&g_1484ce0e8 = 0;
    return;
}

void sub_143255bd0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1484ce0f4 = 0;
    v1 = *(uint64_u *)&g_1484ce0f8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1484ce0f0 = 0;
    *(uint64_u *)&g_1484ce0f8 = 0;
    return;
}

void sub_143255c10(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1484ce104 = 0;
    v1 = *(uint64_u *)&g_1484ce108;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1484ce100 = 0;
    *(uint64_u *)&g_1484ce108 = 0;
    return;
}

void sub_143255c50(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1484ce114 = 0;
    v1 = *(uint64_u *)&g_1484ce118;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1484ce110 = 0;
    *(uint64_u *)&g_1484ce118 = 0;
    return;
}

uint128_t sub_143255c90(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1484ce120;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)&g_1484ce120 = 0;
    return 0;
}

uint128_t sub_143255cc0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1484ce130;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)&g_1484ce130 = 0;
    return 0;
}

void sub_143255cf0(void)
{
    uint64_t v1, v2;

    *(uint32_u *)&g_1484ce154 = 0;
    v1 = *(uint64_u *)&g_1484ce158;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1484ce150 = 0;
    *(uint64_u *)&g_1484ce158 = 0;
    *(uint32_u *)&g_1484ce144 = 0;
    v2 = *(uint64_u *)&g_1484ce148;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_1484ce140 = 0;
    *(uint64_u *)&g_1484ce148 = 0;
    return;
}

uint128_t sub_143255d60(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1484ce820;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)&g_1484ce820 = 0;
    return 0;
}

uint64_t sub_143255d90(void)
{
    return sub_143257ce0(__noarg);
}

void sub_143255da0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1484ce844 = 0;
    v1 = *(uint64_u *)&g_1484ce848;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1484ce840 = 0;
    *(uint64_u *)&g_1484ce848 = 0;
    return;
}

void sub_143255de0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1484ce854 = 0;
    v1 = *(uint64_u *)&g_1484ce858;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1484ce850 = 0;
    *(uint64_u *)&g_1484ce858 = 0;
    return;
}

int32_t sub_143255e20(void)
{
    *(uint64_u *)&g_1484d4c30 = 384;
    *(uint64_u *)&g_1484d4628 = 384;
    *(uint64_u *)&g_1484d4020 = 384;
    *(uint64_u *)&g_1484d3418 = 384;
    *(uint64_u *)&g_1484d2810 = 384;
    *(uint64_u *)&g_1484d2208 = 384;
    *(uint64_u *)&g_1484d2080 = 384;
    *(uint64_u *)&g_1484cf070 = 384;
    *(uint64_u *)&g_1484cea60 = 384;
    return 384;
}

int32_t sub_143255e70(void)
{
    return sub_143257c00();
}

int32_t sub_143255e80(void)
{
    uint64_t v1, v2, v3, v4, v5;
    uint32_t v6, v7, v9;
    void *v8;

    sub_1403c9020(((struct s_140008d40_0 *)(&g_14999e4f0)));
    sub_144e3af50(&g_14999e4ec);
    sub_144e3af50(&g_14999e4e8);
    sub_140cb9ac0(((struct s_140005570_0 *)(&g_14999e4d8)));
    v1 = *(uint64_u *)&g_14999e4e0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14999e4e0 = 0;
    *(uint32_u *)&g_14999e4a4 = 0;
    v2 = *(uint64_u *)&g_14999e4a8;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_14999e4a0 = 0;
    *(uint64_u *)&g_14999e4a8 = 0;
    *(uint32_u *)&g_14999e494 = 0;
    v3 = *(uint64_u *)&g_14999e498;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_14999e490 = 0;
    *(uint64_u *)&g_14999e498 = 0;
    *(uint32_u *)&g_14999e484 = 0;
    v4 = *(uint64_u *)&g_14999e488;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint32_u *)&g_14999e480 = 0;
    *(uint64_u *)&g_14999e488 = 0;
    *(uint32_u *)&g_14999e474 = 0;
    v5 = *(uint64_u *)&g_14999e478;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    *(uint32_u *)&g_14999e470 = 0;
    *(uint64_u *)&g_14999e478 = 0;
    v6 = *(uint32_u *)&g_14999b46c;
    if (v6 == 0) {
        v7 = v6;
        *(uint32_u *)&g_14999b468 = 512;
        return v7;
    }
    v8 = (void *)&g_14999b470;
    v7 = v6;
    do {
        if (*(uint32_u *)v8 != 0) {
            *(uint32_u *)v8 = 0;
            v9 = *(uint32_u *)&g_14999b46c - 1;
            *(uint32_u *)&g_14999b46c = v9;
            v7 = v9;
        }
        v8 = ((char *)(v8)) + 24;
    } while (v7 != 0);
    *(uint32_u *)&g_14999b468 = 512;
    return v7;
}

void sub_143255fc0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14842085c = 0;
    v1 = *(uint64_u *)&g_148420860;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148420858 = 0;
    *(uint64_u *)&g_148420860 = 0;
    return;
}

int32_t sub_143256000(void)
{
    *(ptr_u *)&g_1484db7d8 = (void *)&g_1461d17f0;
    return sub_1458f4f90(((struct class_14618dfd0 *)(&g_1484db7d8)));
}

uint64_t sub_143256020(void)
{
    void *v1, *v5, *v6, *v8, *v9, *v11, *v12, *v14, *v15, *v17, *v18, *v20, *v21, *v23, *v24, *v26, *v27,
        *v29, *v30, *v32, *v33, *v35, *v36, *v38, *v39, *v41, *v42, *v44, *v45, *v47, *v48, *v50, *v51,
        *v73, *v77, *v78, *v79, *v80, *v81, *v82, *v83, *v84, *v85, *v86, *v87, *v88, *v89, *v90, *v91,
        *v92, *v93, *v97, *v98, *v99, *v100, *v101, *v102, *v103, *v104, *v105, *v106, *v107, *v108, *v109,
        *v110, *v111, *v112;
    uint32_t v2, v54, v74, v94, v114, v133, v152;
    uint64_t v3, v4, v7, v10, v13, v16, v19, v22, v25, v28, v31, v34, v37, v40, v43, v46, v49, v52, v53,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v75,
        v76, v95, v96, v113, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127,
        v128, v129, v130, v131, v132, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144,
        v145, v146, v147, v148, v149, v150, v151, v153, v154, v155, v156, v157, v158, v159, v160, v161,
        v162, v163, v164, v165, v166, v167, v168, v169, v170;

    v1 = *(ptr_u *)&g_1487ba1c0;
    v2 = *(uint32_u *)&g_1487ba1b8;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 784;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_14087d730(((struct s_140003fc0_0 *)(((char *)(v5)) + 40)));
                v6 = ((char *)(v5)) + 48;
                v7 = *(uint64_u *)v6;
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
                *(uint64_u *)v6 = 0;
            }
            v8 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_14087d730(((struct s_140003fc0_0 *)(((char *)(v5)) + 88)));
                v9 = ((char *)(v5)) + 96;
                v10 = *(uint64_u *)v9;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
                *(uint64_u *)v9 = 0;
            }
            v11 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_14087d730(((struct s_140003fc0_0 *)(((char *)(v5)) + 136)));
                v12 = ((char *)(v5)) + 144;
                v13 = *(uint64_u *)v12;
                if (v13 != 0) {
                    sub_144d9c130(v13);
                }
                *(uint64_u *)v12 = 0;
            }
            v14 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_14087d730(((struct s_140003fc0_0 *)(((char *)(v5)) + 184)));
                v15 = ((char *)(v5)) + 192;
                v16 = *(uint64_u *)v15;
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
                *(uint64_u *)v15 = 0;
            }
            v17 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_14087d730(((struct s_140003fc0_0 *)(((char *)(v5)) + 232)));
                v18 = ((char *)(v5)) + 240;
                v19 = *(uint64_u *)v18;
                if (v19 != 0) {
                    sub_144d9c130(v19);
                }
                *(uint64_u *)v18 = 0;
            }
            v20 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_14087d730(((struct s_140003fc0_0 *)(((char *)(v5)) + 280)));
                v21 = ((char *)(v5)) + 288;
                v22 = *(uint64_u *)v21;
                if (v22 != 0) {
                    sub_144d9c130(v22);
                }
                *(uint64_u *)v21 = 0;
            }
            v23 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
                sub_14087d730(((struct s_140003fc0_0 *)(((char *)(v5)) + 328)));
                v24 = ((char *)(v5)) + 336;
                v25 = *(uint64_u *)v24;
                if (v25 != 0) {
                    sub_144d9c130(v25);
                }
                *(uint64_u *)v24 = 0;
            }
            v26 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
                sub_14087d730(((struct s_140003fc0_0 *)(((char *)(v5)) + 376)));
                v27 = ((char *)(v5)) + 384;
                v28 = *(uint64_u *)v27;
                if (v28 != 0) {
                    sub_144d9c130(v28);
                }
                *(uint64_u *)v27 = 0;
            }
            v29 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
                sub_14087d730(((struct s_140003fc0_0 *)(((char *)(v5)) + 424)));
                v30 = ((char *)(v5)) + 432;
                v31 = *(uint64_u *)v30;
                if (v31 != 0) {
                    sub_144d9c130(v31);
                }
                *(uint64_u *)v30 = 0;
            }
            v32 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
                sub_14087d730(((struct s_140003fc0_0 *)(((char *)(v5)) + 472)));
                v33 = ((char *)(v5)) + 480;
                v34 = *(uint64_u *)v33;
                if (v34 != 0) {
                    sub_144d9c130(v34);
                }
                *(uint64_u *)v33 = 0;
            }
            v35 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
                sub_14087d730(((struct s_140003fc0_0 *)(((char *)(v5)) + 520)));
                v36 = ((char *)(v5)) + 528;
                v37 = *(uint64_u *)v36;
                if (v37 != 0) {
                    sub_144d9c130(v37);
                }
                *(uint64_u *)v36 = 0;
            }
            v38 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
                sub_14087d730(((struct s_140003fc0_0 *)(((char *)(v5)) + 568)));
                v39 = ((char *)(v5)) + 576;
                v40 = *(uint64_u *)v39;
                if (v40 != 0) {
                    sub_144d9c130(v40);
                }
                *(uint64_u *)v39 = 0;
            }
            v41 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
                sub_14087d730(((struct s_140003fc0_0 *)(((char *)(v5)) + 616)));
                v42 = ((char *)(v5)) + 624;
                v43 = *(uint64_u *)v42;
                if (v43 != 0) {
                    sub_144d9c130(v43);
                }
                *(uint64_u *)v42 = 0;
            }
            v44 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
                sub_14087d730(((struct s_140003fc0_0 *)(((char *)(v5)) + 664)));
                v45 = ((char *)(v5)) + 672;
                v46 = *(uint64_u *)v45;
                if (v46 != 0) {
                    sub_144d9c130(v46);
                }
                *(uint64_u *)v45 = 0;
            }
            v47 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
                sub_14087d730(((struct s_140003fc0_0 *)(((char *)(v5)) + 712)));
                v48 = ((char *)(v5)) + 720;
                v49 = *(uint64_u *)v48;
                if (v49 != 0) {
                    sub_144d9c130(v49);
                }
                *(uint64_u *)v48 = 0;
            }
            v50 = ((char *)(v5)) + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v50)) goto continue_b66;
            *(uint8_t *)v50 = 128;
            sub_14087d730(((struct s_140003fc0_0 *)(((char *)(v5)) + 760)));
            v51 = ((char *)(v5)) + 768;
            v52 = *(uint64_u *)v51;
            if (v52 != 0) {
                sub_144d9c130(v52);
            }
            *(uint64_u *)v51 = 0;
        continue_b66:
            v4 = v4 + 784;
        } while (v3 != v4);
        v1 = *(ptr_u *)&g_1487ba1c0;
    }
    *(uint32_u *)&g_1487ba1bc = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_1487ba1b8 = 0;
    *(uint64_u *)&g_1487ba1c0 = 0;
    sub_140c99be0(((struct s_14016dd30_0 *)(&g_1487ba1a8)));
    v53 = *(uint64_u *)&g_1487ba1b0;
    if (v53 != 0) {
        sub_144d9c130(v53);
    }
    *(uint64_u *)&g_1487ba1b0 = 0;
    v54 = *(uint32_u *)&g_1487b6640;
    if (v54 != 0) {
        v55 = (uint64_t)v54 * 6672;
        v56 = 0;
        do {
            v57 = v56 + (uint64_t)g_1487b6650;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v58 = v56 + (uint64_t)g_1487b6651;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
            }
            v59 = v56 + (uint64_t)g_1487b6652;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
            }
            v60 = v56 + (uint64_t)g_1487b6653;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
            }
            v61 = v56 + (uint64_t)g_1487b6654;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
            }
            v62 = v56 + (uint64_t)g_1487b6655;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
            }
            v63 = v56 + (uint64_t)g_1487b6656;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
            }
            v64 = v56 + (uint64_t)g_1487b6657;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
            }
            v65 = v56 + (uint64_t)g_1487b6658;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
            }
            v66 = v56 + (uint64_t)g_1487b6659;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
            }
            v67 = v56 + (uint64_t)g_1487b665a;
            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                *(uint8_t *)v67 = 128;
            }
            v68 = v56 + (uint64_t)g_1487b665b;
            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                *(uint8_t *)v68 = 128;
            }
            v69 = v56 + (uint64_t)g_1487b665c;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
            }
            v70 = v56 + (uint64_t)g_1487b665d;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
            }
            v71 = v56 + (uint64_t)g_1487b665e;
            if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                *(uint8_t *)v71 = 128;
            }
            v72 = v56 + (uint64_t)g_1487b665f;
            if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                *(uint8_t *)v72 = 128;
            }
            v56 = v56 + 6672;
        } while (v55 != v56);
    }
    *(uint64_u *)&g_1487b6640 = 2;
    *(uint64_u *)&g_1487b5be0 = 64;
    *(uint64_u *)&g_1487b53d8 = 64;
    *(uint64_u *)&g_1487b43d0 = 512;
    *(uint64_u *)&g_1487b33c8 = 512;
    v73 = *(ptr_u *)&g_1487b33a8;
    v74 = *(uint32_u *)&g_1487b33a0;
    if (v74 != 0) {
        v75 = (uint64_t)v74 * 336;
        v76 = 0;
        do {
            v77 = ((char *)(v73)) + v76;
            if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                *(uint8_t *)v77 = 128;
            }
            v78 = ((char *)(v77)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                *(uint8_t *)v78 = 128;
            }
            v79 = ((char *)(v77)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                *(uint8_t *)v79 = 128;
            }
            v80 = ((char *)(v77)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                *(uint8_t *)v80 = 128;
            }
            v81 = ((char *)(v77)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                *(uint8_t *)v81 = 128;
            }
            v82 = ((char *)(v77)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                *(uint8_t *)v82 = 128;
            }
            v83 = ((char *)(v77)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                *(uint8_t *)v83 = 128;
            }
            v84 = ((char *)(v77)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                *(uint8_t *)v84 = 128;
            }
            v85 = ((char *)(v77)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                *(uint8_t *)v85 = 128;
            }
            v86 = ((char *)(v77)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                *(uint8_t *)v86 = 128;
            }
            v87 = ((char *)(v77)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                *(uint8_t *)v87 = 128;
            }
            v88 = ((char *)(v77)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                *(uint8_t *)v88 = 128;
            }
            v89 = ((char *)(v77)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                *(uint8_t *)v89 = 128;
            }
            v90 = ((char *)(v77)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                *(uint8_t *)v90 = 128;
            }
            v91 = ((char *)(v77)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
                *(uint8_t *)v91 = 128;
            }
            v92 = ((char *)(v77)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                *(uint8_t *)v92 = 128;
            }
            v76 = v76 + 336;
        } while (v75 != v76);
        v73 = *(ptr_u *)&g_1487b33a8;
    }
    *(uint32_u *)&g_1487b33a4 = 0;
    if (v73 != NULL) {
        sub_144d9c130(((uint64_t)(v73)));
    }
    *(uint32_u *)&g_1487b33a0 = 0;
    *(uint64_u *)&g_1487b33a8 = 0;
    v93 = *(ptr_u *)&g_1487b3398;
    v94 = *(uint32_u *)&g_1487b3390;
    if (v94 != 0) {
        v95 = (uint64_t)v94 * 4176;
        v96 = 0;
        do {
            v97 = ((char *)(v93)) + v96;
            if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                *(uint8_t *)v97 = 128;
            }
            v98 = ((char *)(v97)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                *(uint8_t *)v98 = 128;
            }
            v99 = ((char *)(v97)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                *(uint8_t *)v99 = 128;
            }
            v100 = ((char *)(v97)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                *(uint8_t *)v100 = 128;
            }
            v101 = ((char *)(v97)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                *(uint8_t *)v101 = 128;
            }
            v102 = ((char *)(v97)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                *(uint8_t *)v102 = 128;
            }
            v103 = ((char *)(v97)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                *(uint8_t *)v103 = 128;
            }
            v104 = ((char *)(v97)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                *(uint8_t *)v104 = 128;
            }
            v105 = ((char *)(v97)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                *(uint8_t *)v105 = 128;
            }
            v106 = ((char *)(v97)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                *(uint8_t *)v106 = 128;
            }
            v107 = ((char *)(v97)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                *(uint8_t *)v107 = 128;
            }
            v108 = ((char *)(v97)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                *(uint8_t *)v108 = 128;
            }
            v109 = ((char *)(v97)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
                *(uint8_t *)v109 = 128;
            }
            v110 = ((char *)(v97)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
                *(uint8_t *)v110 = 128;
            }
            v111 = ((char *)(v97)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
                *(uint8_t *)v111 = 128;
            }
            v112 = ((char *)(v97)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
                *(uint8_t *)v112 = 128;
            }
            v96 = v96 + 4176;
        } while (v95 != v96);
        v93 = *(ptr_u *)&g_1487b3398;
    }
    *(uint32_u *)&g_1487b3394 = 0;
    if (v93 != NULL) {
        sub_144d9c130(((uint64_t)(v93)));
    }
    *(uint32_u *)&g_1487b3390 = 0;
    *(uint64_u *)&g_1487b3398 = 0;
    *(uint64_u *)&g_1487b3314 = 5;
    *(uint32_u *)&g_1487b2ad4 = 0;
    v113 = *(uint64_u *)&g_1487b2ad8;
    if (v113 != 0) {
        sub_144d9c130(v113);
    }
    *(uint32_u *)&g_1487b2ad0 = 0;
    *(uint64_u *)&g_1487b2ad8 = 0;
    *(uint64_u *)&g_1487b29b8 = 25;
    *(uint64_u *)&g_1487b09b0 = 1024;
    *(uint64_u *)&g_1487ae9a0 = 1024;
    v114 = *(uint32_u *)&g_1487ac190;
    if (v114 != 0) {
        v115 = ((uint64_t)v114 << 4) + ((uint64_t)v114 << 6);
        v116 = 0;
        do {
            v117 = v116 + (uint64_t)g_1487ac1a0;
            if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                *(uint8_t *)v117 = 128;
            }
            v118 = v116 + (uint64_t)g_1487ac1a1;
            if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                *(uint8_t *)v118 = 128;
            }
            v119 = v116 + (uint64_t)g_1487ac1a2;
            if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                *(uint8_t *)v119 = 128;
            }
            v120 = v116 + (uint64_t)g_1487ac1a3;
            if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                *(uint8_t *)v120 = 128;
            }
            v121 = v116 + (uint64_t)g_1487ac1a4;
            if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                *(uint8_t *)v121 = 128;
            }
            v122 = v116 + (uint64_t)g_1487ac1a5;
            if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                *(uint8_t *)v122 = 128;
            }
            v123 = v116 + (uint64_t)g_1487ac1a6;
            if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                *(uint8_t *)v123 = 128;
            }
            v124 = v116 + (uint64_t)g_1487ac1a7;
            if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
                *(uint8_t *)v124 = 128;
            }
            v125 = v116 + (uint64_t)g_1487ac1a8;
            if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                *(uint8_t *)v125 = 128;
            }
            v126 = v116 + (uint64_t)g_1487ac1a9;
            if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                *(uint8_t *)v126 = 128;
            }
            v127 = v116 + (uint64_t)g_1487ac1aa;
            if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
                *(uint8_t *)v127 = 128;
            }
            v128 = v116 + (uint64_t)g_1487ac1ab;
            if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
                *(uint8_t *)v128 = 128;
            }
            v129 = v116 + (uint64_t)g_1487ac1ac;
            if (!sub_overflow_s8(0, *(uint8_t *)v129)) {
                *(uint8_t *)v129 = 128;
            }
            v130 = v116 + (uint64_t)g_1487ac1ad;
            if (!sub_overflow_s8(0, *(uint8_t *)v130)) {
                *(uint8_t *)v130 = 128;
            }
            v131 = v116 + (uint64_t)g_1487ac1ae;
            if (!sub_overflow_s8(0, *(uint8_t *)v131)) {
                *(uint8_t *)v131 = 128;
            }
            v132 = v116 + (uint64_t)g_1487ac1af;
            if (!sub_overflow_s8(0, *(uint8_t *)v132)) {
                *(uint8_t *)v132 = 128;
            }
            v116 = v116 + 80;
        } while (v115 != v116);
    }
    *(uint64_u *)&g_1487ac190 = 128;
    v133 = *(uint32_u *)&g_1487a3980;
    if (v133 != 0) {
        v134 = (uint64_t)v133 * 272;
        v135 = 0;
        do {
            v136 = v135 + (uint64_t)g_1487a3990;
            if (!sub_overflow_s8(0, *(uint8_t *)v136)) {
                *(uint8_t *)v136 = 128;
            }
            v137 = v135 + (uint64_t)g_1487a3991;
            if (!sub_overflow_s8(0, *(uint8_t *)v137)) {
                *(uint8_t *)v137 = 128;
            }
            v138 = v135 + (uint64_t)g_1487a3992;
            if (!sub_overflow_s8(0, *(uint8_t *)v138)) {
                *(uint8_t *)v138 = 128;
            }
            v139 = v135 + (uint64_t)g_1487a3993;
            if (!sub_overflow_s8(0, *(uint8_t *)v139)) {
                *(uint8_t *)v139 = 128;
            }
            v140 = v135 + (uint64_t)g_1487a3994;
            if (!sub_overflow_s8(0, *(uint8_t *)v140)) {
                *(uint8_t *)v140 = 128;
            }
            v141 = v135 + (uint64_t)g_1487a3995;
            if (!sub_overflow_s8(0, *(uint8_t *)v141)) {
                *(uint8_t *)v141 = 128;
            }
            v142 = v135 + (uint64_t)g_1487a3996;
            if (!sub_overflow_s8(0, *(uint8_t *)v142)) {
                *(uint8_t *)v142 = 128;
            }
            v143 = v135 + (uint64_t)g_1487a3997;
            if (!sub_overflow_s8(0, *(uint8_t *)v143)) {
                *(uint8_t *)v143 = 128;
            }
            v144 = v135 + (uint64_t)g_1487a3998;
            if (!sub_overflow_s8(0, *(uint8_t *)v144)) {
                *(uint8_t *)v144 = 128;
            }
            v145 = v135 + (uint64_t)g_1487a3999;
            if (!sub_overflow_s8(0, *(uint8_t *)v145)) {
                *(uint8_t *)v145 = 128;
            }
            v146 = v135 + (uint64_t)g_1487a399a;
            if (!sub_overflow_s8(0, *(uint8_t *)v146)) {
                *(uint8_t *)v146 = 128;
            }
            v147 = v135 + (uint64_t)g_1487a399b;
            if (!sub_overflow_s8(0, *(uint8_t *)v147)) {
                *(uint8_t *)v147 = 128;
            }
            v148 = v135 + (uint64_t)g_1487a399c;
            if (!sub_overflow_s8(0, *(uint8_t *)v148)) {
                *(uint8_t *)v148 = 128;
            }
            v149 = v135 + (uint64_t)g_1487a399d;
            if (!sub_overflow_s8(0, *(uint8_t *)v149)) {
                *(uint8_t *)v149 = 128;
            }
            v150 = v135 + (uint64_t)g_1487a399e;
            if (!sub_overflow_s8(0, *(uint8_t *)v150)) {
                *(uint8_t *)v150 = 128;
            }
            v151 = v135 + (uint64_t)g_1487a399f;
            if (!sub_overflow_s8(0, *(uint8_t *)v151)) {
                *(uint8_t *)v151 = 128;
            }
            v135 = v135 + 272;
        } while (v134 != v135);
    }
    *(uint64_u *)&g_1487a3980 = 128;
    v152 = *(uint32_u *)&g_1487a1170;
    if (v152 == 0) {
        v153 = v152;
        *(uint64_u *)&g_1487a1170 = 128;
        return v153;
    }
    v153 = ((uint64_t)v152 << 4) + ((uint64_t)v152 << 6);
    v154 = 0;
    do {
        v155 = v154 + (uint64_t)g_1487a1180;
        if (!sub_overflow_s8(0, *(uint8_t *)v155)) {
            *(uint8_t *)v155 = 128;
        }
        v156 = v154 + (uint64_t)g_1487a1181;
        if (!sub_overflow_s8(0, *(uint8_t *)v156)) {
            *(uint8_t *)v156 = 128;
        }
        v157 = v154 + (uint64_t)g_1487a1182;
        if (!sub_overflow_s8(0, *(uint8_t *)v157)) {
            *(uint8_t *)v157 = 128;
        }
        v158 = v154 + (uint64_t)g_1487a1183;
        if (!sub_overflow_s8(0, *(uint8_t *)v158)) {
            *(uint8_t *)v158 = 128;
        }
        v159 = v154 + (uint64_t)g_1487a1184;
        if (!sub_overflow_s8(0, *(uint8_t *)v159)) {
            *(uint8_t *)v159 = 128;
        }
        v160 = v154 + (uint64_t)g_1487a1185;
        if (!sub_overflow_s8(0, *(uint8_t *)v160)) {
            *(uint8_t *)v160 = 128;
        }
        v161 = v154 + (uint64_t)g_1487a1186;
        if (!sub_overflow_s8(0, *(uint8_t *)v161)) {
            *(uint8_t *)v161 = 128;
        }
        v162 = v154 + (uint64_t)g_1487a1187;
        if (!sub_overflow_s8(0, *(uint8_t *)v162)) {
            *(uint8_t *)v162 = 128;
        }
        v163 = v154 + (uint64_t)g_1487a1188;
        if (!sub_overflow_s8(0, *(uint8_t *)v163)) {
            *(uint8_t *)v163 = 128;
        }
        v164 = v154 + (uint64_t)g_1487a1189;
        if (!sub_overflow_s8(0, *(uint8_t *)v164)) {
            *(uint8_t *)v164 = 128;
        }
        v165 = v154 + (uint64_t)g_1487a118a;
        if (!sub_overflow_s8(0, *(uint8_t *)v165)) {
            *(uint8_t *)v165 = 128;
        }
        v166 = v154 + (uint64_t)g_1487a118b;
        if (!sub_overflow_s8(0, *(uint8_t *)v166)) {
            *(uint8_t *)v166 = 128;
        }
        v167 = v154 + (uint64_t)g_1487a118c;
        if (!sub_overflow_s8(0, *(uint8_t *)v167)) {
            *(uint8_t *)v167 = 128;
        }
        v168 = v154 + (uint64_t)g_1487a118d;
        if (!sub_overflow_s8(0, *(uint8_t *)v168)) {
            *(uint8_t *)v168 = 128;
        }
        v169 = v154 + (uint64_t)g_1487a118e;
        if (!sub_overflow_s8(0, *(uint8_t *)v169)) {
            *(uint8_t *)v169 = 128;
        }
        v170 = v154 + (uint64_t)g_1487a118f;
        if (!sub_overflow_s8(0, *(uint8_t *)v170)) {
            *(uint8_t *)v170 = 128;
        }
        v154 = v154 + 80;
    } while (v153 != v154);
    *(uint64_u *)&g_1487a1170 = 128;
    return v153;
}

void sub_143256c60(void)
{
    ((struct class_1463dd750 *)((struct class_1463dd750 *)&g_1484db8e8))->dtor(); return;
}

void sub_143256c70(void)
{
    uint64_t v1, v2, v3;

    *(uint32_u *)&g_1484dc9b4 = 0;
    v1 = *(uint64_u *)&g_1484dc9b8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1484dc9b0 = 0;
    *(uint64_u *)&g_1484dc9b8 = 0;
    *(uint32_u *)&g_1484dc9a4 = 0;
    v2 = *(uint64_u *)&g_1484dc9a8;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_1484dc9a0 = 0;
    *(uint64_u *)&g_1484dc9a8 = 0;
    *(uint32_u *)&g_1484dc994 = 0;
    v3 = *(uint64_u *)&g_1484dc998;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_1484dc990 = 0;
    *(uint64_u *)&g_1484dc998 = 0;
    return;
}

void sub_143256d00(void)
{
    uint64_t v1, v2;

    sub_145ed7960(((struct s_145ed7960_0 *)(&g_148528220)));
    v1 = *(uint64_u *)&g_148528228;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148528220 = 0;
    *(uint64_u *)&g_148528228 = 0;
    sub_145ed7960(((struct s_145ed7960_0 *)(&g_1485281f0)));
    v2 = *(uint64_u *)&g_1485281f8;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_1485281f0 = 0;
    *(uint64_u *)&g_1485281f8 = 0;
    return;
}

void sub_143256d70(void)
{
    uint16_t v1;

    v1 = *(uint16_u *)&g_148528342;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_145765f60(((void *)(*(uint64_u *)&g_148528338)), v1); return;
    }
    return;
}

void sub_143256d90(void)
{
    uint16_t v1;

    v1 = *(uint16_u *)&g_148528352;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_145765f60(((void *)(*(uint64_u *)&g_148528348)), v1); return;
    }
    return;
}

void sub_143256db0(void)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = *(ptr_u *)&g_148528378;
    v2 = *(uint32_u *)&g_148528374;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint64_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint64_u *)v3 = 0;
            *(uint32_u *)&g_148528374 = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 16;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_148528370 = 0;
    *(uint64_u *)&g_148528378 = 0;
    return;
}

void sub_143256e10(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1485283a4 = 0;
    v1 = *(uint64_u *)&g_1485283a8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1485283a0 = 0;
    *(uint64_u *)&g_1485283a8 = 0;
    return;
}

void sub_143256e50(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1485283b4 = 0;
    v1 = *(uint64_u *)&g_1485283b8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1485283b0 = 0;
    *(uint64_u *)&g_1485283b8 = 0;
    return;
}

void sub_143256e90(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1485283c4 = 0;
    v1 = *(uint64_u *)&g_1485283c8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1485283c0 = 0;
    *(uint64_u *)&g_1485283c8 = 0;
    return;
}

void sub_143256ed0(void)
{
    if (__builtin_expect(!!(*(uint8_t *)&g_148554a70 == 1), 0)) {
        sub_145ad0110(((void *)(*(uint64_u *)&g_148554a60)), 3); return;
    }
    return;
}

void sub_143256ef0(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_14855a2fa != 0) {
        v1 = *(uint64_u *)&g_14855a2f0;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_143256f10(void)
{
    sub_1424957a0(((struct class_146197d60 *)(*(uint64_u *)&g_14855a310)));
    sub_1424957a0(((struct class_146197d60 *)(*(uint64_u *)&g_14855a308))); return;
}

void sub_143256f30(void)
{
    sub_143257710(((struct s_1409f6e80_1 *)(&g_14855f500))); return;
}

void sub_143256f40(void)
{
    sub_1424957a0(((struct class_146197d60 *)(*(uint64_u *)&g_14855f590)));
    sub_1424957a0(((struct class_146197d60 *)(*(uint64_u *)&g_14855f588)));
    sub_1424957a0(((struct class_146197d60 *)(*(uint64_u *)&g_14855f580))); return;
}

void sub_143256f70(void)
{
    sub_1424957a0(((struct class_146197d60 *)(*(uint64_u *)&g_14855f5a8)));
    sub_1424957a0(((struct class_146197d60 *)(*(uint64_u *)&g_14855f5a0))); return;
}

void sub_143256f90(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14856041c = 0;
    v1 = *(uint64_u *)&g_148560420;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148560418 = 0;
    *(uint64_u *)&g_148560420 = 0;
    return;
}

int32_t sub_143256fd0(void)
{
    return sub_144fefc30(&g_148560550);
}

uint64_t sub_143256fe0(void)
{
    sub_1403c9020(((struct s_140008d40_0 *)(&g_148560578)));
    return sub_1403c9020(((struct s_140008d40_0 *)(&g_148560560)));
}

void sub_143257000(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_1485624b8;
    v2 = *(uint32_u *)&g_1485624b0;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 8720;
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
            v4 = v4 + 8720;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_1485624b4 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_1485624b0 = 0;
    *(uint64_u *)&g_1485624b8 = 0;
    return;
}

void sub_143257140(void)
{
    uint64_t v1;

    (void)(atomic_xchg32((uint64_t)&g_1485624c4, 0));
    v1 = *(uint64_u *)&g_1485624c8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1485624c0 = 0;
    *(uint64_u *)&g_1485624c8 = 0;
    return;
}

void sub_143257180(void)
{
    uint64_t v1;

    (void)(atomic_xchg32((uint64_t)&g_1485624d4, 0));
    v1 = *(uint64_u *)&g_1485624d8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1485624d0 = 0;
    *(uint64_u *)&g_1485624d8 = 0;
    return;
}

void sub_1432571c0(void)
{
    uint64_t v1;

    (void)(atomic_xchg32((uint64_t)&g_1485624e4, 0));
    v1 = *(uint64_u *)&g_1485624e8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1485624e0 = 0;
    *(uint64_u *)&g_1485624e8 = 0;
    return;
}

void sub_143257200(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1485624f4 = 0;
    v1 = *(uint64_u *)&g_1485624f8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1485624f0 = 0;
    *(uint64_u *)&g_1485624f8 = 0;
    return;
}

void sub_143257240(void)
{
    uint64_t v1;

    sub_140cb9ac0(((struct s_140005570_0 *)(&g_148562500)));
    v1 = *(uint64_u *)&g_148562508;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_148562508 = 0;
    return;
}

void sub_143257280(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_148562518;
    v2 = *(uint32_u *)&g_148562510;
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
    *(uint32_u *)&g_148562514 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_148562510 = 0;
    *(uint64_u *)&g_148562518 = 0;
    return;
}

void sub_1432573c0(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_148562528;
    v2 = *(uint32_u *)&g_148562520;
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
    *(uint32_u *)&g_148562524 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_148562520 = 0;
    *(uint64_u *)&g_148562528 = 0;
    return;
}

void sub_143257500(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_148562538;
    v2 = *(uint32_u *)&g_148562530;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 7);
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
            v4 = v4 + 144;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_148562534 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_148562530 = 0;
    *(uint64_u *)&g_148562538 = 0;
    return;
}

void sub_143257640(void)
{
    uint64_t v1;

    sub_140cb9ac0(((struct s_140005570_0 *)(&g_148562540)));
    v1 = *(uint64_u *)&g_148562548;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_148562548 = 0;
    return;
}

void sub_143257680(void)
{
    void *v1;
    uint32_t v2;
    struct s_14236ed60_0 *v3;
    uint64_t v4;

    v1 = *(ptr_u *)&g_148562598;
    v2 = *(uint32_u *)&g_148562594;
    if (v2 != 0) {
        v3 = ((struct s_1401f48c0_35 *)(((char *)(v1)) + 16));
        v4 = (uint64_t)v2 * 680;
        do {
            sub_14236ed60(v3);
            v3 = ((struct s_1401f48c0_35 *)(((char *)((void *)v3)) + 680));
            v4 = v4 - 680;
        } while (v4 != 0);
        v1 = *(ptr_u *)&g_148562598;
    }
    *(uint32_u *)&g_148562594 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_148562590 = 0;
    *(uint64_u *)&g_148562598 = 0;
    return;
}

void sub_143257700(void)
{
    ((struct class_1461e0350 *)((struct class_1461e0350 *)&g_1485625c8))->dtor(); return;
}

void sub_143257710(struct s_143257710_0 *a1)
{
    struct class_146197d60 *v1;
    struct class_146197d60 *v2;
    struct class_146197d60 *v3;

    sub_141b78860(((struct s_1406eb740_2 *)(a1->f0x8_64)));
    a1->f0x8_64 = 0;
    v1 = (struct class_146197d60 *)a1->f0x0_64;
    if (v1 != NULL) {
        sub_14529c130(v1);
    }
    a1->f0x0_64 = 0;
    sub_141b78860(((struct s_1406eb740_2 *)(a1->f0x18_64)));
    a1->f0x18_64 = 0;
    sub_144faf600(((struct class_1461e0350 *)(a1->f0x10_64)));
    a1->f0x10_64 = 0;
    sub_141b78860(((struct s_1406eb740_2 *)(a1->f0x28_64)));
    a1->f0x28_64 = 0;
    sub_144faf600(((struct class_1461e0350 *)(a1->f0x20_64)));
    a1->f0x20_64 = 0;
    sub_141b78860(((struct s_1406eb740_2 *)(a1->f0x38_64)));
    a1->f0x38_64 = 0;
    v2 = (struct class_146197d60 *)a1->f0x30_64;
    if (v2 != NULL) {
        sub_14529c130(v2);
    }
    a1->f0x30_64 = 0;
    v3 = (struct class_146197d60 *)a1->f0x40_64;
    if (v3 != NULL) {
        sub_14529c130(v3);
    }
    a1->f0x40_64 = 0;
    sub_141b78860(((struct s_1406eb740_2 *)(a1->f0x50_64)));
    a1->f0x50_64 = 0;
    sub_144faf600(((struct class_1461e0350 *)(a1->f0x48_64)));
    a1->f0x48_64 = 0;
    sub_141b78860(((struct s_1406eb740_2 *)(a1->f0x60_64)));
    a1->f0x60_64 = 0;
    sub_144faf600(((struct class_1461e0350 *)(a1->f0x58_64)));
    a1->f0x58_64 = 0;
    return;
}

void class_1463dd750::dtor()
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    this->vt = ((struct class_1463dd750_vtbl *)((void *)&g_1463dd750));
    sub_145b7a500(((struct s_141cc0aa0_0 *)(((char *)((void *)this)) + 8)));
    v1 = this->f0x12_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x8_64;
    v3 = (uint64_t)((uint32_t)v1 << 5) * 5;
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        VCALL(v5, 0)(v5, 0);
        v4 = v4 + 160;
    } while (v3 != v4);
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    return;
}

struct class_1463dd750 *class_1463dd750::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_14659e650 *sub_143257890(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ade568));
}

struct s_1432578a0_16 *sub_1432578a0(void)
{
    struct s_1432578a0_16 *v1;

    v1 = (struct s_1432578a0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->f0x8_16 = 0;
        v1->f0x0_64 = 0;
        v1->f0xc_8 = 255;
        v1->f0x10_32 = 0;
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
    }
    return v1;
}

void sub_1432578e0(uint64_t a1, struct s_1432578e0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_16 = 0;
        a2->f0x0_64 = 0;
        a2->f0xc_8 = 255;
        a2->f0x10_32 = 0;
        a2->f0x18_64 = 0;
        a2->f0x20_32 = 0;
    }
    return;
}

struct class_14659e650 *sub_143257900(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ade4a0));
}

struct s_143257910_16 *sub_143257910(void)
{
    struct s_143257910_16 *v1;

    v1 = (struct s_143257910_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 4);
    if (v1 != NULL) {
        v1->f0x8_16 = 0;
        v1->f0x0_64 = 0;
        v1->f0xc_8 = 255;
    }
    return v1;
}

void sub_143257940(uint64_t a1, struct s_143257940_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_16 = 0;
        a2->f0x0_64 = 0;
        a2->f0xc_8 = 255;
    }
    return;
}

struct class_14659e650 *sub_143257960(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ade3e0));
}

struct class_14659e650 *sub_143257970(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ade2f8));
}

void *sub_143257980(void)
{
    void *v1, *v3;
    uint64_t v2;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(2240, 16);
    if (v1 != NULL) {
        *(uint64_u *)(((char *)(v1)) + 160) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(((char *)(v1)) + 168) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(((char *)(v1)) + 176) = 0xff7fffffff7fffff;
        *(uint64_u *)(((char *)(v1)) + 184) = 0xff7fffffff7fffff;
        v2 = 0;
        do {
            v3 = ((char *)(v1)) + v2;
            *(uint64_u *)(((char *)(v3)) + 192) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(((char *)(v3)) + 200) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(((char *)(v3)) + 208) = 0xff7fffffff7fffff;
            *(uint64_u *)(((char *)(v3)) + 216) = 0xff7fffffff7fffff;
            v2 = v2 + 32;
        } while (v2 != 2048);
    }
    return v1;
}

void sub_1432579e0(uint64_t a1, void *a2)
{
    uint64_t v1;
    void *v2;

    if (a2 != NULL) {
        *(uint64_u *)(((char *)(a2)) + 160) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(((char *)(a2)) + 168) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(((char *)(a2)) + 176) = 0xff7fffffff7fffff;
        *(uint64_u *)(((char *)(a2)) + 184) = 0xff7fffffff7fffff;
        v1 = 0;
        do {
            v2 = ((char *)(a2)) + v1;
            *(uint64_u *)(((char *)(v2)) + 192) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(((char *)(v2)) + 200) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(((char *)(v2)) + 208) = 0xff7fffffff7fffff;
            *(uint64_u *)(((char *)(v2)) + 216) = 0xff7fffffff7fffff;
            v1 = v1 + 32;
        } while (v1 != 2048);
    }
    return;
}

struct class_14659e650 *sub_143257a30(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ade148));
}

struct class_14659e650 *sub_143257a40(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ade0a8));
}

void *sub_143257a50(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(192, 8);
    if (v1 != NULL) {
        *(v256_u *)(((char *)(v1)) + 160) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v1)) + 144) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v1)) + 112) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v1)) + 80) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v1)) + 48) = v256(0, 0, 0, 0);
    }
    return v1;
}

uint128_t sub_143257aa0(uint128_t a1, void *a2)
{
    if (a2 != NULL) {
        *(v256_u *)(((char *)(a2)) + 160) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(a2)) + 144) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(a2)) + 112) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(a2)) + 80) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(a2)) + 48) = v256(0, 0, 0, 0);
        a1 = 0;
    }
    return a1;
}

void sub_143257ad0(uint64_t a1, struct s_143257ad0_1 *a2)
{
    uint64_t v1, v2, v3;

    a2->f0xb4_32 = 0;
    v1 = a2->f0xb8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0xb0_32 = 0;
    a2->f0xb8_64 = 0;
    a2->f0xa4_32 = 0;
    v2 = a2->f0xa8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0xa0_32 = 0;
    a2->f0xa8_64 = 0;
    a2->f0x94_32 = 0;
    v3 = a2->f0x98_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a2->f0x90_32 = 0;
    a2->f0x98_64 = 0;
    return;
}

struct class_14659e650 *sub_143257b60(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146addd98));
}

uint64_t sub_143257b70(void)
{
    return ((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 16);
}

struct class_14659e650 *sub_143257b80(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146adda70));
}

struct class_14659e650 *sub_143257b90(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146adda08));
}

struct s_143257ba0_16 *sub_143257ba0(void)
{
    struct s_143257ba0_16 *v1;

    v1 = (struct s_143257ba0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
        v1->f0x20_64 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 16) = 0;
    }
    return v1;
}

uint128_t sub_143257be0(uint128_t a1, struct s_143257be0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 0;
        a2->f0x20_64 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 16) = 0;
        a1 = 0;
    }
    return a1;
}

int32_t sub_143257c00(void)
{
    sub_143257c20();
    return sub_144fefc30(&g_1492aca6c);
}

int32_t sub_143257c20(void)
{
    struct class_146197d60 *v1;
    struct class_146197d60 *v2;
    struct class_146197d60 *v3;
    struct class_146197d60 *v4;
    struct class_146197d60 *v5;
    struct class_146197d60 *v6;

    v1 = ((struct class_146197d60 *)(*(ptr_u *)&g_1492acaa0));
    if (v1 != NULL) {
        sub_14529c130(v1);
        *(uint64_u *)&g_1492acaa0 = 0;
    }
    v2 = ((struct class_146197d60 *)(*(ptr_u *)&g_1492acaa8));
    if (v2 != NULL) {
        sub_14529c130(v2);
        *(uint64_u *)&g_1492acaa8 = 0;
    }
    v3 = ((struct class_146197d60 *)(*(ptr_u *)&g_1492acab0));
    if (v3 != NULL) {
        sub_14529c130(v3);
        *(uint64_u *)&g_1492acab0 = 0;
    }
    v4 = ((struct class_146197d60 *)(*(ptr_u *)&g_1492acab8));
    if (v4 != NULL) {
        sub_14529c130(v4);
        *(uint64_u *)&g_1492acab8 = 0;
    }
    v5 = ((struct class_146197d60 *)(*(ptr_u *)&g_1492aca38));
    if (v5 != NULL) {
        sub_14529c130(v5);
        *(uint64_u *)&g_1492aca38 = 0;
    }
    v6 = ((struct class_146197d60 *)(*(ptr_u *)&g_1492aca40));
    if (v6 != NULL) {
        sub_14529c130(v6);
        *(uint64_u *)&g_1492aca40 = 0;
    }
    return sub_144fefc30(&g_1492aca6c);
}

uint128_t sub_143257ce0(uint128_t a1)
{
    uint64_t v1;

    if (*(uint32_u *)&g_1484ce838 != 0) {
        v1 = *(uint64_u *)&g_1484ce830;
        *(uint128_u *)&g_1484ce830 = 0;
        if (v1 != 0) {
            return ((uint128_t)(((uint128_t (*)(FD_ANYARGS))sub_144d9c130)(v1)));
        }
        a1 = 0;
    }
    return a1;
}
