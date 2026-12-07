#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145237350.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a8f50.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a97e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a9950.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a9ac0.h"
#include "americas/src/sub_story/game/animation/animation_140682190.h"
#include "americas/src/sub_story/game/peds/peds_140a04720.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/network/network_141d61e70.h"
#include "americas/src/sub_story/game/audio/audio_144adba10.h"
#include "americas/src/sub_story/game/audio/audio_144adbb60.h"
#include "americas/src/sub_story/game/audio/audio_144adbcb0.h"
#include "americas/src/sub_story/game/audio/audio_144f24280.h"

void sub_145237350(void)
{
    uint64_t v1, v3;
    void *v2;

    sub_1452373f0();
    sub_145237530();
    sub_145237490();
    sub_1452375d0();
    sub_1403a92a0();
    sub_1403a9950();
    sub_1403a97e0();
    sub_1403a9ac0();
    v1 = (uint64_t)*(uint8_t *)*(uint64_u *)&g_14a943ab0 * 8216;
    v2 = (void *)&g_14a93eb30 + v1;
    *(ptr_u *)(g_14a93eb20 + v1) = v2;
    *(uint64_u *)(g_14a93eb28 + v1) = 0x1000000200;
    *(uint32_u *)(g_14a93eb18 + v1) = 0;
    *(uint16_u *)(g_14a93eb1c + v1) = 0;
    *(uint16_u *)(g_14a93eb1e + v1) = 512;
    v3 = 0xfffffffffffffe01;
    do {
        *(uint16_u *)v2 = v3 + 512;
        v2 = v2 + 16;
        v3 = v3 + 1;
    } while (v3 != 0);
    *(uint16_u *)v2 = 0xffff;
    return;
}

void sub_1452373f0(void)
{
    uint64_t v1;
    v256_t v2;

    v1 = 0xfffffffffffff000;
    do {
        v2 = *(v256_u *)(g_14a92faa0 + v1);
        *(v256_u *)(g_14a930abb + v1) = *(v256_u *)(g_14a92faab + v1);
        *(v256_u *)(g_14a930ab0 + v1) = v2;
        *(uint32_u *)(g_14a930ae0 + v1) = *(uint32_u *)(g_14a92fad0 + v1);
        *(uint16_u *)(g_14a930ae4 + v1) = *(uint16_u *)(g_14a92fad4 + v1);
        *(uint32_u *)(g_14a930af0 + v1) = *(uint32_u *)(g_14a92fae0 + v1);
        *(uint8_t *)(g_14a930b00 + v1) = *(uint8_t *)(g_14a92faf0 + v1);
        v1 = v1 + 128;
    } while (v1 != 0);
    *(uint16_u *)&g_14a930a98 = *(uint16_u *)&g_14a92fa88;
    *(uint64_u *)&g_14a930a90 = *(uint64_u *)&g_14a92fa80;
    return;
}

void sub_145237490(void)
{
    uint64_t v1;
    v256_t v2;

    v1 = 0xfffffffffffff000;
    do {
        v2 = *(v256_u *)(g_14a933ae0 + v1);
        *(v256_u *)(g_14a934afb + v1) = *(v256_u *)(g_14a933aeb + v1);
        *(v256_u *)(g_14a934af0 + v1) = v2;
        *(uint32_u *)(g_14a934b20 + v1) = *(uint32_u *)(g_14a933b10 + v1);
        *(uint16_u *)(g_14a934b24 + v1) = *(uint16_u *)(g_14a933b14 + v1);
        *(uint32_u *)(g_14a934b30 + v1) = *(uint32_u *)(g_14a933b20 + v1);
        *(uint8_t *)(g_14a934b40 + v1) = *(uint8_t *)(g_14a933b30 + v1);
        v1 = v1 + 128;
    } while (v1 != 0);
    *(uint16_u *)&g_14a934ad8 = *(uint16_u *)&g_14a933ac8;
    *(uint64_u *)&g_14a934ad0 = *(uint64_u *)&g_14a933ac0;
    return;
}

void sub_145237530(void)
{
    uint64_t v1;
    v256_t v2;

    v1 = 0xfffffffffffff000;
    do {
        v2 = *(v256_u *)(g_14a931ac0 + v1);
        *(v256_u *)(g_14a932adb + v1) = *(v256_u *)(g_14a931acb + v1);
        *(v256_u *)(g_14a932ad0 + v1) = v2;
        *(uint32_u *)(g_14a932b00 + v1) = *(uint32_u *)(g_14a931af0 + v1);
        *(uint16_u *)(g_14a932b04 + v1) = *(uint16_u *)(g_14a931af4 + v1);
        *(uint32_u *)(g_14a932b10 + v1) = *(uint32_u *)(g_14a931b00 + v1);
        *(uint32_u *)(g_14a932b20 + v1) = *(uint32_u *)(g_14a931b10 + v1);
        v1 = v1 + 128;
    } while (v1 != 0);
    *(uint16_u *)&g_14a932ab8 = *(uint16_u *)&g_14a931aa8;
    *(uint64_u *)&g_14a932ab0 = *(uint64_u *)&g_14a931aa0;
    return;
}

void sub_1452375d0(void)
{
    uint64_t v1;
    v256_t v2;

    v1 = 0xffffffffffffc000;
    do {
        v2 = *(v256_u *)(g_14a938b00 + v1);
        *(v256_u *)(g_14a93cb1b + v1) = *(v256_u *)(g_14a938b0b + v1);
        *(v256_u *)(g_14a93cb10 + v1) = v2;
        *(uint32_u *)(g_14a93cb40 + v1) = *(uint32_u *)(g_14a938b30 + v1);
        *(uint16_u *)(g_14a93cb44 + v1) = *(uint16_u *)(g_14a938b34 + v1);
        *(uint32_u *)(g_14a93cb50 + v1) = *(uint32_u *)(g_14a938b40 + v1);
        *(uint32_u *)(g_14a93cb60 + v1) = *(uint32_u *)(g_14a938b50 + v1);
        *(uint8_t *)(g_14a93cb64 + v1) = *(uint8_t *)(g_14a938b54 + v1);
        v1 = v1 + 128;
    } while (v1 != 0);
    *(uint16_u *)&g_14a93caf8 = *(uint16_u *)&g_14a938ae8;
    *(uint64_u *)&g_14a93caf0 = *(uint64_u *)&g_14a938ae0;
    return;
}
