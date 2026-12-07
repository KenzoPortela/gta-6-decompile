#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142882c30.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"
#include "americas/src/sub_story/game/peds/peds_14161fd90.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd72c0.h"
#include "americas/src/sub_story/game/peds/peds_1428412b0.h"
#include "americas/src/sub_story/game/peds/peds_142847340.h"
#include "americas/src/sub_story/game/peds/peds_142847390.h"
#include "americas/src/sub_story/game/script/script_1428828a0.h"

struct s_1412da940_0 *class_1462fafd0::vf2()
{
    struct s_141bd72c0_0 *v1;

    v1 = (struct s_141bd72c0_0 *)sub_14161fd90();
    if (v1 == NULL) {
        return v1;
    }
    if (__builtin_expect(!!(this->f0x18_8 != 1), 0)) {
        sub_142844d60(v1);
    } else {
        sub_142847340(v1, 0);
        sub_142847340(v1, 1);
        sub_142847340(v1, 2);
        sub_142847340(v1, 3);
        sub_142847340(v1, 4);
        sub_142847340(v1, 6);
    }
    return ((struct s_1412da940_0 *)(sub_142847390(v1, ((struct s_140040120_33 *)(((char *)((void *)this)) + 8)))));
}
