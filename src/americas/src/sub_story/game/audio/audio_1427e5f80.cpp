#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1427e5f80.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/control/control_142379480.h"
#include "americas/src/sub_story/game/audio/audio_1427e5f70.h"
#include "americas/src/sub_story/game/peds/peds_14402c550.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/streaming/streaming_14583e640.h"

int8_t class_1462ede80__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1427e6090)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1462ede80__vf2(uint64_t a1, void *a2)
{
    sub_1427e6090(a2);
    return a2;
}

uint64_t class_1462ede80::vf10()
{
    void *v1;
    uint32_t v2;
    struct s_142379c00_0 *v3;

    if (this->f0x24_8 == 1) {
        sub_144ec8b40();
        v1 = *(ptr_u *)(((char *)(sub_14583e680())) + 104);
        if (__builtin_expect(!!(v1 == NULL), 1)) {
            v2 = 0;
        } else {
            v2 = *(uint32_u *)v1;
        }
        this->f0x28_32 = v2;
    }
    sub_144ec8b40();
    v3 = (struct s_142379c00_0 *)sub_14583e680();
    sub_142379c00(v3, this->f0x20_32, 1);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(this)), 0x4bcd2941)));
}

void class_1462ede80::vf19()
{
    struct s_142379c00_0 *v1;
    struct s_142379c00_0 *v2;

    sub_144ec8b40();
    v1 = (struct s_142379c00_0 *)sub_14583e680();
    sub_142379c00(v1, this->f0x20_32, 0);
    if (__builtin_expect(!!(this->f0x24_8 == 1), 0)) {
        if (this->f0x28_32 != 0) {
            sub_144ec8b40();
            v2 = (struct s_142379c00_0 *)sub_14583e680();
            sub_142379c00(v2, this->f0x28_32, 1); return;
        }
    }
    return;
}

void sub_1427e6090(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146917cc0;
    return;
}
