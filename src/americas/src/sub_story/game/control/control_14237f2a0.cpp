#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14237f2a0.h"
#include "americas/src/sub_story/game/network/network_141a616b0.h"
#include "americas/src/sub_story/game/control/control_14237e3a0.h"
#include "americas/src/sub_story/game/control/control_14237f1b0.h"

int8_t class_1461c97e0__vf7(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14237f340)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1463a7d40__vf7(((uint64_t)((struct class_1463a7d40 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461c97e0__vf8(uint64_t a1, void *a2)
{
    sub_14237f340(a2);
    return a2;
}

uint64_t class_1461c97e0::vf22()
{
    uint32_t v1;
    uint64_t v2;

    v1 = this->f0x34_32;
    if (v1 == 0x70af0813) {
        v2 = 0xde28ba9f;
        this->f0x20_32 = v2;
    } else if (v1 != 0x317f7231) {
        v2 = v1;
    } else {
        v2 = 0xa4155897;
        this->f0x20_32 = v2;
    }
    if (__builtin_expect(!!(this->f0x3c_32 == 0 && this->f0x40_32 == 0), 0)) {
        this->f0x3c_64 = 0xa20fda98d8638663;
        return 0xa20fda98d8638663;
    }
    return v2;
}

void sub_14237f340(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1468839a8;
    return;
}
