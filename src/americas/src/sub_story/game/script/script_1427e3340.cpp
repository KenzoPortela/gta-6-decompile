#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1427e3340.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/network/network_1407dd420.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/text/text_142236690.h"
#include "americas/src/sub_story/game/script/script_1427e31c0.h"
#include "americas/src/sub_story/game/script/SignOut.h"
#include "americas/src/sub_story/game/script/script_14293f1b0.h"
#include "americas/src/sub_story/game/peds/peds_14402c550.h"

int8_t class_1462eeec0__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1427e3420)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1462eeec0__vf2(uint64_t a1, void *a2)
{
    sub_1427e3420(a2);
    return a2;
}

uint64_t class_1462eeec0::vf10()
{
    struct s_1427e33a0_32 *v1;
    void *v2;
    struct s_1427e33a0_33 *v3;
    uint32_t v4;
    uint8_t local_38[32];

    v1 = ((struct s_142236c90_34 *)(*(ptr_u *)&g_147f00510));
    v2 = ((char *)((void *)this)) + 32;
    *(v256_u *)local_38 = v256(0, 0, 0, 0);
    sub_14292cf50(((struct class_1463012d0 *)(v1->f0x2a0_64)), v1->f0x2b0_64, v2, local_38);
    v3 = ((struct s_142236c90_34 *)(*(ptr_u *)&g_147f00510));
    v4 = (uint32_t)sub_14293f1b0(((struct class_1463012d0 *)(v3->f0x2a0_64)), v3->f0x2b0_64, v2)   == 2 ? (uint32_t)0xff6220a6 : 0x4bcd2941;
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(this)), v4)));
}

void sub_1427e3420(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146918440;
    return;
}
