#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1457b7830.h"
#include "americas/src/sub_story/game/network/network_140d51ec0.h"
#include "americas/src/sub_story/game/network/network_1416e7bc0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd72c0.h"
#include "americas/src/sub_story/game/peds/peds_143cb18c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t class_1465a7c60::vf3()
{
    uint64_t v1;

    v1 = this->f0x40_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x40_64 = 0;
    this->f0x48_32 = 0;
    sub_141bd72c0(((struct s_1412da940_0 *)(((char *)((void *)this)) + 112)));
    sub_141bd72c0(((struct s_1412da940_0 *)(((char *)((void *)this)) + 136)));
    sub_141bd72c0(((struct s_1412da940_0 *)(((char *)((void *)this)) + 168)));
    this->f0xc98_32 = 0;
    sub_140d525f0(((struct s_140d525f0_0 *)(((char *)((void *)this)) + 3256)));
    return sub_1416e7bc0(((struct s_1416e7bc0_0 *)(this)));
}
