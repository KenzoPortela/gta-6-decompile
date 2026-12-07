#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a50c80.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/script/script_1400c71d0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/text/text_1403df190.h"
#include "americas/src/sub_story/game/network/network_140746d90.h"
#include "americas/src/sub_story/game/network/network_1416ee990.h"
#include "americas/src/sub_story/game/network/network_141a50f50.h"
#include "americas/src/sub_story/game/network/network_1441d06e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144ec4db0.h"
#include "americas/src/sub_story/game/network/network_144f1fb40.h"
#include "americas/src/sub_story/game/audio/audio_144f1fb70.h"
#include "americas/src/sub_story/game/network/network_14512a7a0.h"
#include "americas/src/sub_story/game/network/network_14512a7b0.h"
#include "americas/src/sub_story/game/task/ai_145250e70.h"
#include "americas/src/sub_story/game/network/network_14553f3a0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/network/network_145db2610.h"

int32_t sub_141a50c80(struct s_141a50c80_0 *a1)
{
    struct s_141a50c80_32 *v1;
    struct s_141a50c80_33 *v2;
    uint64_t v3, v5;
    v256_t v4;
    uint32_t v6, v8;
    struct s_141a50c80_34 *v7;
    struct s_141a50c80_35 *v9;
    uint32_t local_24;

    sub_144f1fb70(a1);
    v1 = (struct s_141a50c80_32 *)sub_145250e70();
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144ec4db0(v1->f0x8_64) == 0) {
        return 0;
    }
    a1->f0x0_8 = 0;
    sub_141a50de0((void *)a1 + 8);
    v2 = (struct s_141a50c80_33 *)sub_141a50ef0();
    if ((uint8_t)sub_1400c71d0(v2->f0x1e_8) != 0) {
        sub_140746d90((void *)a1 + 16, v2);
        v3 = sub_1441d30f0();
        v4 = *(v256_u *)(v3 + 32);
        *(v256_u *)((void *)a1 + 48) = *(v256_u *)v3;
        *(v256_u *)((void *)a1 + 80) = v4;
    }
    v5 = sub_1416eea70();
    v6 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    a1->f0x81_8 = v5;
    if ((uint8_t)v5 != 0) {
        return v6;
    }
    v7 = (struct s_141a50c80_34 *)sub_141a50e80();
    v8 = v7->f0x0_32;
    if ((uint8_t)sub_14553f3a0(v8, v7->f0x4_16) != 0) {
        sub_14512a7a0((void *)a1 + 112, v8);
        a1->f0x74_16 = v7->f0x4_16;
    } else {
        sub_144f1fb40(&local_24);
        if ((uint8_t)sub_141a50e30(&local_24, 0) != 0) {
            if ((uint8_t)sub_14512a7b0(local_24) != 0) {
                sub_1416eea00((void *)a1 + 112, &local_24, 0);
            }
        }
    }
    v9 = (struct s_141a50c80_35 *)sub_1403df480(sub_145250e70());
    sub_14512a7a0((void *)a1 + 120, v9->f0x0_32);
    a1->f0x7c_16 = v9->f0x4_16;
    a1->f0x80_8 = (uint8_t)sub_141a50dc0();
    return v6;
}

int8_t sub_141a50dc0(void)
{
    uint8_t v1, v2;

    v1 = *(uint8_t *)&g_149a439bc;
    if (v1 != 0) {
        v2 = v1;
    } else {
        sub_141a50f50();
        v2 = *(uint8_t *)&g_149a439bc;
    }
    return v2;
}

void sub_141a50de0(void *a1)
{
    uint64_t v1;

    sub_140004b40(&g_149a43a58);
    v1 = *(uint64_u *)&g_146cb4868;
    if (v1 == -1) {
        sub_145db2610();
        v1 = *(uint64_u *)&g_146cb4868;
    }
    *(uint64_u *)a1 = v1;
    sub_144d9dab0(&g_149a43a58); return;
}

int8_t sub_141a50e30(void *a1, uint8_t a2)
{
    if (a2 == 0) {
        if ((uint8_t)sub_1416eea70() != 0) {
            return 0;
        }
    }
    if ((*(uint8_t *)&g_149a439b8 & 2) == 0) {
        sub_141a50f50();
        if ((*(uint8_t *)&g_149a439b8 & 2) == 0) {
            return 0;
        }
    }
    sub_14512a7a0(a1, *(uint32_u *)&g_149a439c4);
    return 1;
}

void *sub_141a50e80(void)
{
    void *v1;

    sub_140004b40(&g_149a48550);
    if ((uint8_t)sub_141a50ee0() == 0) {
        sub_1457d1ec0(&g_146cb4870, 1, 1743, 0x6680ec83);
        v1 = (void *)&g_149a43778;
    } else {
        v1 = (void *)&g_149a485d0;
    }
    sub_144d9dab0(&g_149a48550);
    return v1;
}

int8_t sub_141a50ee0(void)
{
    return *(uint8_t *)&g_149a4c4c0;
}

void *sub_141a50ef0(void)
{
    void *v1;

    sub_140004b40(&g_149a48550);
    if ((uint8_t)sub_141a50ee0() == 0) {
        sub_1457d1ec0(&g_146cb4870, 1, 1736, 0x6680ec83);
        v1 = (void *)&g_149a43780;
    } else {
        v1 = (void *)&g_149a48590;
    }
    sub_144d9dab0(&g_149a48550);
    return v1;
}
