#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1414714d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/physics/physics_141288090.h"
#include "americas/src/sub_story/game/network/network_1414716f0.h"
#include "americas/src/sub_story/game/network/network_1441d39d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144f1fbc0.h"
#include "americas/src/sub_story/game/network/network_144f1fc30.h"
#include "americas/src/sub_story/game/audio/audio_144f1fc70.h"
#include "americas/src/sub_story/game/peds/peds_1459e2a00.h"

void sub_1414714d0(void)
{
    uint64_t v1;
    void *v2;

    sub_140004b40(&g_149a421b8);
    if (*(uint8_t *)&g_149a3fa91 == 1) {
        *(uint8_t *)&g_149a3fb78 = 0;
        sub_141471650(&g_149a3fb7c);
        *(uint32_u *)&g_149a3fc08 = 0;
        *(uint64_u *)&g_149a3fbf8 = 0;
        *(uint64_u *)&g_149a3fbfe = 0;
        v1 = 0xfffffffffffffc00;
        v2 = (void *)&g_149a4000c;
        do {
            sub_144f1fc30((void *)&g_149a4000c + v1);
            sub_144f1fbc0(v2);
            v1 = v1 + 8;
            v2 = v2 + 64;
        } while (v1 != 0);
        sub_1414716f0(&g_149a42218);
        sub_1414715a0();
        sub_141288090(&g_149a42110);
        sub_141288090(&g_149a42120);
        sub_1414716a0(0);
    }
    sub_144d9dab0(&g_149a421b8); return;
}

int32_t sub_1414715a0(void)
{
    uint64_t v1;

    sub_1414715d0(&g_149a42390);
    v1 = sub_1414715d0(&g_149a425c0);
    *(uint16_u *)&g_149a427f0 = 0;
    return v1;
}

int32_t sub_1414715d0(struct s_1414715d0_0 *a1)
{
    uint32_t v1;

    sub_1414716f0(a1);
    if (__builtin_expect(!!((uint8_t)sub_1408726b0((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x208_8) != 0), 0)) {
        sub_1441d39d0((void *)a1 + 376);
    }
    a1->f0x210_8 = 0;
    sub_144f1fc70((void *)a1 + 529);
    if (__builtin_expect(!!(a1->f0x218_32 == 1), 0)) {
        v1 = atomic_cas32((uint64_t)&a1->f0x218_32, 1, 4);
    }
    a1->f0x21c_32 = 0;
    a1->f0x218_32 = 0;
    a1->f0x226_64 = 0;
    a1->f0x220_64 = 0;
    return 0;
}

void sub_141471650(struct s_141471650_0 *a1)
{
    sub_144f1fc30(a1);
    a1->f0x28_16 = 0;
    a1->f0x12_8 = 0;
    a1->f0x14_64 = 0x9c552ddd96b0fb67;
    a1->f0x1c_32 = 0xcfdfb12a;
    a1->f0x20_8 = 0;
    a1->f0x24_32 = 0xce9c9a1b;
    a1->f0x10_16 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_1414716a0(uint64_t a1)
{
    uint32_t v1;
    uint8_t v2;

    if (__builtin_expect(!!((uint8_t)a1 == 10), 0)) {
        *(uint8_t *)&g_149a3fb78 = 0;
        v1 = *(uint32_u *)&g_149a3fba0;
        if (v1 != 0x4896b4b9) {
            *(uint32_u *)&g_149a3fba0 = 0x4896b4b9;
            sub_1459e2a00();
            a1 = (uint32_t)a1;
        }
    }
    v2 = *(uint8_t *)&g_149a427f8;
    *(uint8_t *)&g_149a427f8 = a1;
    if (v2 != (uint8_t)a1) {
        sub_1459e2a00(); return;
    }
    return;
}
