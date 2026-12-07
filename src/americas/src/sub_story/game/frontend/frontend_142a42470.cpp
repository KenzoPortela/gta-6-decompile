#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a42470.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/audio/audio_1419e9770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141aceee0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b14a60.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/frontend/frontend_141fbd630.h"
#include "americas/src/sub_story/game/control/control_14225ee90.h"
#include "americas/src/sub_story/game/control/control_142260c90.h"
#include "americas/src/sub_story/game/control/control_142260ee0.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bbae0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423012e0.h"
#include "americas/src/sub_story/game/control/control_142a24270.h"
#include "americas/src/sub_story/game/frontend/frontend_142a2c580.h"
#include "americas/src/sub_story/game/streaming/streaming_14583eed0.h"
#include "americas/src/sub_story/game/streaming/streaming_14583ef70.h"
#include "americas/src/sub_story/game/peds/peds_1458c3cc0.h"

int8_t class_1463112e0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_141aceee0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_146310f80__vf3(((uint64_t)((struct class_146310f80 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1463112e0__vf4(uint64_t a1, void *a2)
{
    sub_141aceee0(a2);
    return a2;
}

void *class_1463112e0::vf5(void *a2)
{
    class_146310f80__vf4(((uint64_t)((struct class_146310f80 *)__noarg)), a2);
    return a2;
}

uint64_t class_1463112e0::vf32(struct s_140004ce0_1 *a2)
{
    uint32_t v1, v4;
    uint64_t v2, v3;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint8_t local_38[12];

    VCALL(a2, 1)(a2, &local_3c);
    sub_142301850(&local_40);
    v1 = local_3c;
    if (v1 != local_40) {
        sub_142301760(&local_44);
        if (v1 != local_44) {
            v2 = sub_1458c3cc0(((struct class_146310f80 *)(this)), a2);
            return v2;
        }
        *(ptr_u *)local_38 = (void *)&g_146316f10;
        *(uint8_t *)&local_38[8] = 1;
        v3 = (uint64_t)local_38;
    } else {
        v4 = this->f0x134_32;
        *(ptr_u *)local_38 = (void *)&g_146316ec0;
        *(uint32_u *)&local_38[8] = v4;
        v3 = (uint64_t)local_38;
    }
    v2 = sub_14583eed0(this->f0x80_32, ((void *)(v3)));
    return v2;
}

int8_t class_146316f60__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_141b14f60(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a25430(v1);
    }
    return 1;
}

void *class_146316f60__vf1(uint64_t a1, void *a2)
{
    sub_141b14f60(a2);
    return a2;
}

void sub_142a425e0(struct class_1463112e0 *a1)
{
    struct s_141b18100_0 *v1;
    uint64_t v2, v3;

    v1 = (struct s_141b18100_0 *)sub_1419e99a0(((struct s_14050c330_0 *)(a1)));
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x1e8_64;
    if (v2 != 0) {
        sub_142a2e3d0(v1, 0, ((void *)(v2)));
    }
    v3 = a1->f0x1f0_64;
    if (v3 != 0) {
        sub_142a2e3d0(v1, 1, ((void *)(v3))); return;
    }
    return;
}

void class_146310f80::sub_142a42640()
{
    uint32_t v1;
    uint8_t local_18[12];

    v1 = this->f0x1c4_32;
    if (__builtin_expect(!!(v1 != -1), 0)) {
        *(uint32_u *)&local_18[8] = v1;
        *(ptr_u *)local_18 = (void *)&g_146316e70;
        sub_14583eed0(this->f0x80_32, local_18);
        this->f0x1c4_32 = 0xffffffff;
    }
    return;
}

struct s_141b18100_0 *sub_142a42690(struct class_1463112e0 *a1)
{
    struct s_141b18100_0 *v1;
    uint64_t v2, v3;

    v1 = (struct s_141b18100_0 *)sub_1419e99a0(((struct s_14050c330_0 *)(a1)));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return v1;
    }
    v2 = a1->f0x1f0_64;
    if (v2 != 0) {
        sub_141b17e10(v1, 1, ((void *)(v2)));
    }
    v3 = a1->f0x1e8_64;
    if (v3 != 0) {
        sub_141b17e10(v1, 0, ((void *)(v3)));
    }
    return ((struct s_140004b40_0 *)(sub_14583f7b0(v1, 0, 1)));
}

void *class_146310f80__vf4(uint64_t a1, void *a2)
{
    sub_142a42720(a2);
    return a2;
}

void sub_142a42720(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146974b80;
    return;
}

int8_t class_146310f80__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142a42720)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_146310470__vf3(((uint64_t)((struct class_146310470 *)__noarg)), &local_18);
    }
    return v3;
}
