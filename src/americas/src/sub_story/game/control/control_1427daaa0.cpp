#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1427daaa0.h"
#include "americas/src/sub_story/game/control/control_14006e5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/audio/audio_140323760.h"
#include "americas/src/sub_story/game/script/script_1427d8ee0.h"
#include "americas/src/sub_story/game/script/script_1427daa20.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b50.h"

int8_t class_1462f1610::vf1(void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    ((void (*)(FD_ANYARGS))sub_1427dabf0)(&local_1c,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_1c == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v2;
        v3 = class_1462f3750__vf1(((uint64_t)((struct class_1462f3750 *)__noarg)), &local_20);
    }
    return v3;
}

void *class_1462f1610__vf2(uint64_t a1, void *a2)
{
    sub_1427dabf0(a2);
    return a2;
}

void class_1462f1610::vf8()
{
    if (this->f0x20_8 == 0) {
        sub_1427daba0(); return;
    }
    return;
}

int8_t class_1462f1610::vf9()
{
    if (this->f0x20_8 != 0 || this->f0x21_8 != 1) {
        return 1;
    }
    return sub_1427dab60();
}

void class_1462f1610::vf17()
{
    if (this->f0x20_8 == 1) {
        sub_1427daba0(); return;
    }
    return;
}

int8_t class_1462f1610::vf18()
{
    if (this->f0x20_8 != 1 || this->f0x21_8 != 1) {
        return 1;
    }
    return sub_1427dab60();
}

int8_t sub_1427dab60(void)
{
    struct class_146195790 *v1;
    uint64_t v2, v3;
    uint8_t v4;

    v1 = ((struct class_146195790 *)(*(ptr_u *)&g_14aad3ce0));
    v2 = v1->vt->vf15(v1);
    v3 = v1->vt->vf16(v1);
    v4 = (((uint8_t (*)(FD_ANYARGS))v1->vt->vf7)(v1)   | (uint8_t)v3 | (uint8_t)v2) ^ 1;
    return v4;
}

uint64_t sub_1427daba0(void)
{
    struct s_1427daba0_32 *v1;
    uint64_t v2;
    struct class_146195790 *v3;

    sub_144ec8b40();
    v1 = (struct s_1427daba0_32 *)sub_144ec8b50();
    v2 = sub_14006e5d0(((struct s_1400262f0_0 *)(v1->f0x20_64)), v1->f0x28_16, 0xbaab6434);
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        v3 = ((struct class_146195790 *)(*(ptr_u *)&g_14aad3ce0));
        return v3->vt->vf14(v3, 1);
    }
    return v2;
}

void sub_1427dabf0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146919af0;
    return;
}
