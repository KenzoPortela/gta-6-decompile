#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145c8f670.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_141661c00.h"
#include "americas/src/sub_story/game/script/script_14196b820.h"
#include "americas/src/sub_story/game/system/system_141ad0ef0.h"
#include "americas/src/sub_story/game/system/system_142213c90.h"
#include "americas/src/sub_story/game/system/system_142217090.h"
#include "americas/src/sub_story/game/system/system_1422173c0.h"
#include "americas/src/sub_story/game/network/network_1441ce210.h"
#include "americas/src/sub_story/game/network/PRES1.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144daa220.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

int32_t sub_145c8f670(void)
{
    uint32_t v1;
    uint64_t v2;

    sub_140004b40(&g_149a43630);
    if (*(uint8_t *)&g_149a436c0 != 0) {
        v1 = 0;
    } else {
        *(uint32_u *)&g_149a436b0 = 0;
        v2 = sub_141662430(0);
        *(uint64_u *)&g_149a436b8 = v2;
        if (v2 == 0) {
            v1 = 0;
        } else {
            *(uint8_t *)&g_149a436c0 = 1;
            v1 = 1;
        }
    }
    sub_144d9dab0(&g_149a43630);
    return v1;
}

int32_t sub_145c8f6d0(struct s_145c8f6d0_0 *a1, void *a2)
{
    uint32_t v1, v5;
    struct s_145c8f6d0_32 *v2;
    uint64_t v3, v4;

    sub_140004b40(&g_149a43630);
    if (*(uint8_t *)&g_149a436c0 != 1) {
        v1 = 0;
        sub_144d9dab0(&g_149a43630);
        return v1;
    }
    if (a1->f0x0_64 != 0) {
        v1 = 0;
        sub_144d9dab0(&g_149a43630);
        return v1;
    }
    v2 = *(ptr_u *)&g_149a436a0;
    if (v2 == NULL) {
        *(ptr_u *)&g_149a436a0 = a1;
        *(ptr_u *)&g_149a43698 = a1;
    } else {
        v2->f0x20_64 = (uint64_t)a1;
        a1->f0x28_64 = *(uint64_u *)&g_149a436a0;
        *(ptr_u *)&g_149a436a0 = a1;
        if (*(uint64_u *)&g_149a43698 == 0) {
            *(ptr_u *)&g_149a43698 = a1;
        }
    }
    *(uint64_u *)&g_149a436a8 = *(uint64_u *)&g_149a436a8 + 1;
    a1->f0x0_64 = (uint64_t)&g_149a43630;
    a1->f0x10_32 = 1;
    v3 = sub_141662430(0);
    a1->f0x18_64 = v3;
    a1->f0x30_8 = a1->f0x30_8 & 0xfe;
    if (v3 == 0) {
        v4 = a1->f0x8_64;
    } else {
        v5 = (uint32_t)sub_144fc21d0(a2, 0);
        v4 = sub_141ad0ef0(sub_142217090, a1, 0xc000, 0xffffffff, 0xffffffff, v5, 0);
        a1->f0x8_64 = v4;
    }
    if (v4 != -1) {
        v1 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        sub_144d9dab0(&g_149a43630);
        return v1;
    }
    sub_1422173c0(a1);
    a1->f0x0_64 = 0;
    a1->f0x10_32 = 0;
    v1 = 0;
    sub_144d9dab0(&g_149a43630);
    return v1;
}

int32_t sub_145c8f7f0(struct s_145c8f7f0_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_145c8f7f0_32 *v2;

    sub_140004b40(&g_149a43630);
    if (*(uint8_t *)&g_149a436c0 != 1) {
        v1 = 0;
        sub_144d9dab0(&g_149a43630);
        return v1;
    }
    if ((uint8_t)sub_14196b820(a1->f0x1c_8) != 0) {
        v1 = 0;
        sub_144d9dab0(&g_149a43630);
        return v1;
    }
    v2 = *(ptr_u *)&g_149a43670;
    if (v2 != NULL) {
        v2->f0x8_64 = (uint64_t)a1;
        a1->f0x10_64 = *(uint64_u *)&g_149a43670;
        *(ptr_u *)&g_149a43670 = a1;
        if (*(uint64_u *)&g_149a43668 == 0) {
            *(ptr_u *)&g_149a43668 = a1;
        }
    } else {
        *(ptr_u *)&g_149a43670 = a1;
        *(ptr_u *)&g_149a43668 = a1;
    }
    *(uint64_u *)&g_149a43678 = *(uint64_u *)&g_149a43678 + 1;
    v3 = *(uint32_u *)&g_149a436b0;
    if (v3 == -1) {
        v4 = 1;
    } else {
        v4 = v3 + 1;
    }
    *(uint32_u *)&g_149a436b0 = v4;
    a1->f0x18_32 = v4;
    a1->f0x1c_8 = 1;
    a1->f0x1d_8 = a1->f0x1d_8 & 0xfe;
    sub_144daa220(*(uint64_u *)&g_149a436b8, 1);
    v1 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    sub_144d9dab0(&g_149a43630);
    return v1;
}
