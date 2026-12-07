#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140073c30.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"

int8_t sub_140073c30(struct s_140073c30_0 *a1)
{
    uint8_t v1;
    uint64_t v2;
    struct s_140073c30_32 *v3;

    v1 = 1;
    if ((a1->f0x304_8 & 1) != 0 || (a1->f0x308_8 & 0x20) != 0) {
        return v1;
    }
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    v3 = *(ptr_u *)(v2 + 56);
    if (__builtin_expect(!!((v3 == NULL || v3->f0x156_8 != 1) && (a1->f0x205_8 & 4) == 0 && a1->f0x14c_32 == 0 && a1->f0x110_64 == 0 && a1->f0x118_64 == 0), 1)) {
        v1 = *(uint8_t *)(v2 + 49) & 1;
    }
    return v1;
}
