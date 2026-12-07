#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1439898e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/peds/peds_143989860.h"

uint64_t class_146520010::vf6(struct s_140040480_32 *a2)
{
    uint32_t v1;
    uint64_t v2;
    v256_t v3;
    uint8_t local_38[48];

    v1 = a2->f0x24_32;
    if ((this->f0x80_32 & v1) == 0) {
        v2 = v1;
    } else {
        v3 = *(v256_u *)a2;
        *(v256_u *)&local_38[16] = *(v256_u *)(((char *)((void *)a2)) + 16);
        *(v256_u *)local_38 = v3;
        v2 = ((fn_t)this->f0x68_64)(((uint64_t)this + 39) & 0xfffffffffffffff0, local_38, this);
    }
    return v2;
}
