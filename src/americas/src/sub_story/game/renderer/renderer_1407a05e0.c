#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1407a05e0.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/network_1403db2b0.h"
#include "americas/src/sub_story/game/audio/audio_1411a2940.h"
#include "americas/src/sub_story/game/renderer/renderer_141565b50.h"
#include "americas/src/sub_story/game/renderer/renderer_1428df390.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/audio/audio_14503b340.h"

void sub_1407a05e0(struct s_1407a0610_0 *a1)
{
    if ((uint8_t)sub_14503cc20() == 0) {
        return;
    }
    sub_1407a0610(a1); return;
}

void sub_1407a0610(struct s_1407a0610_0 *a1)
{
    struct s_1407a0610_32 *v1;
    struct s_141565b50_2 *v2;
    struct s_141565b50_1 *v3;
    struct s_141565b50_3 *v4;
    uint64_t v5;

    if ((uint8_t)sub_1407a0680() != 0) {
        return;
    }
    if ((uint8_t)sub_1403db2b0() == 0) {
        return;
    }
    v1 = (struct s_1407a0610_32 *)sub_144e6b070();
    v2 = (struct s_141565b50_2 *)a1->f0x18_64;
    v3 = (struct s_141565b50_1 *)a1->f0x30_64;
    v4 = *(ptr_u *)(v1->f0x8_64 + 40);
    v5 = *(uint64_u *)&g_1491aca08;
    if (v3 == NULL) {
        v3 = (struct s_141565b50_1 *)a1->f0x0_64;
    }
    if (__builtin_expect(!!((uint8_t)sub_141565b50(&g_14855f500, v3, v2, v4, v5, 0x3f800000) != 0), 0)) {
        sub_1428e4ba0(a1); return;
    }
    return;
}

int8_t sub_1407a0680(void)
{
    if (__builtin_expect(!!(*(uint8_t *)(g_14856433c + *(uint32_u *)&g_14a210d14) != 0), 0)) {
        return 0;
    }
    return *(uint8_t *)&g_14856433f & *(uint8_t *)&g_14856433e;
}
