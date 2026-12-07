#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1420f7a40.h"
#include "americas/src/sub_story/game/stats/stats_1404ed500.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/frontend/frontend_141613b50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t class_14662f420::vf33()
{
    uint64_t v1;

    sub_1404f08f0(this, 0, 1);
    this->f0x6c_32 = 0;
    v1 = this->f0x70_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x70_64 = 0;
    this->f0x68_32 = 0;
    this->f0x39a0_32 = 0;
    sub_141614570(((struct s_1404edde0_0 *)(((char *)((void *)this)) + 528)));
    sub_141614570(((struct s_1404edde0_0 *)(((char *)((void *)this)) + 3344)));
    sub_141614570(((struct s_1404edde0_0 *)(((char *)((void *)this)) + 6160)));
    sub_141614570(((struct s_1404edde0_0 *)(((char *)((void *)this)) + 8976)));
    return sub_141614570(((struct s_1404edde0_0 *)(((char *)((void *)this)) + 0x2e10)));
}
