#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144034070.h"
#include "americas/src/sub_story/game/script/script_141969860.h"
#include "americas/src/sub_story/game/script/script_141969970.h"
#include "americas/src/sub_story/game/network/network_144033ed0.h"
#include "americas/src/sub_story/game/network/network_145ab58e0.h"
#include "americas/src/sub_story/game/network/network_145eaa390.h"

uint64_t class_146568470::vf4()
{
    uint64_t v1;
    uint8_t local_12;
    uint8_t local_11;

    sub_141969860(&local_11, ((struct s_140040120_33 *)(((char *)((void *)this)) + 32)));
    v1 = sub_145eaa390(&local_12, ((struct s_140040120_33 *)(((char *)((void *)this)) + 48)));
    if ((local_11 & 1) != 0 || (local_12 & 1) != 0) {
        return v1;
    }
    sub_1419699b0(((struct class_1461ade80 *)(this)), 2);
    return sub_145ab58e0(this);
}
