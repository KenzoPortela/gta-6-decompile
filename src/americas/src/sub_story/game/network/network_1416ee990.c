#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1416ee990.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/text/text_1403df190.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610e0.h"
#include "americas/src/sub_story/game/network/network_140746d90.h"
#include "americas/src/sub_story/game/frontend/frontend_141697c80.h"
#include "americas/src/sub_story/game/network/network_144f1fb40.h"
#include "americas/src/sub_story/game/network/network_144f1fc30.h"
#include "americas/src/sub_story/game/network/network_14512a7a0.h"

struct s_1416eea00_0 *sub_1416ee990(struct s_1416eea30_0 *a1, struct s_1416eea00_0 *a2)
{
    uint64_t v1;
    uint8_t local_24[4];

    v1 = sub_1416eea30(a1);
    sub_1416eea80(a1, local_24);
    return (struct s_1416eea00_0 *)sub_1416ee9d0(a2, local_24, (uint16_t)v1);
}

struct s_1416eea00_0 *sub_1416ee9d0(struct s_1416eea00_0 *a1, void *a2, uint16_t a3)
{
    sub_144f1fb40(a1);
    sub_1416eea00(a1, a2, a3);
    return a1;
}

uint64_t sub_1416eea00(struct s_1416eea00_0 *a1, void *a2, uint16_t a3)
{
    uint64_t v1;

    sub_144f1fc30(a1);
    v1 = sub_14512a7a0(a1, *(uint32_u *)a2);
    a1->f0x4_16 = a3;
    return v1;
}

int32_t sub_1416eea30(struct s_1416eea30_0 *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!((uint8_t)sub_1416eea70() != 0), 0)) {
        v1 = 0;
    } else {
        v1 = bswap16(*(uint16_u *)((void *)a1 + ((uint8_t)(a1->f0x5_8 - 5) < 2 ? (uint32_t)16 : 10)));
    }
    return v1;
}

int8_t sub_1416eea70(void)
{
    return *(uint8_t *)&g_149a43774;
}

void sub_1416eea80(struct s_1416eea80_0 *a1, void *a2)
{
    uint32_t local_14;

    if (__builtin_expect(!!((uint8_t)sub_1416eea70() != 0), 0)) {
        sub_144f1fb40(a2); return;
    }
    sub_1416eeae0(&local_14, bswap32(*(uint32_u *)((void *)a1 + ((uint8_t)(a1->f0x5_8 - 5) < 2 ? (uint32_t)12 : 6))));
    sub_1403df4a0(a2, local_14);
    return;
}

void *sub_1416eeae0(void *a1, uint32_t a2)
{
    sub_1404610e0(a1, a2);
    return a1;
}
