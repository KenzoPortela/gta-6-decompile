#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1457d5f80.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/stats/stats_1418b5bc0.h"

struct class_14651ad40 *class_14651ad40::vf4()
{
    struct s_1457d5f80_16 *v1;
    void *v2, *v3;
    uint8_t v4, v5, v6, v7, v8, v9, v10;

    v1 = (struct s_1457d5f80_16 *)sub_14130ca10();
    if (v1 != NULL) {
        ((struct class_14651ad40 *)((struct class_14651ad40 *)v1))->ctor(((struct s_14040bfb0_1 *)(((char *)((void *)this)) + 296)), this->f0x18c_32, this->f0x270_8, this->f0x1ac_32, this->f0x288_8, (this->f0x2a9_8 & 8) >> 3);
    }
    v2 = ((char *)((void *)v1)) + 464;
    v3 = ((char *)((void *)this)) + 464;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v2, *(uint128_u *)v3)) & 7) != 0) {
        *(uint128_t *)v2 = *(uint128_t *)v3;
    }
    v4 = v1->f0x2a9_8 & 0xbf;
    v5 = (v1->f0x2a8_8 & 0xf7) | (this->f0x2a8_8 & 8);
    v1->f0x2a8_8 = v5;
    v1->f0x2a8_8 = (v5 & 0xfe) | (this->f0x2a8_8 & 1);
    v6 = v4 | (this->f0x2a9_8 & 0x40);
    v1->f0x2a9_8 = v6;
    v1->f0x2a9_8 = (v6 & 0x7f) | (this->f0x2a9_8 & 0x80);
    v7 = (v1->f0x2aa_8 & 0xfb) | (this->f0x2aa_8 & 4);
    v1->f0x2aa_8 = v7;
    v8 = (v7 & 0xf7) | (this->f0x2aa_8 & 8);
    v1->f0x2aa_8 = v8;
    v9 = (v8 & 0xfe) | (this->f0x2aa_8 & 1);
    v1->f0x2aa_8 = v9;
    v1->f0x2aa_8 = (v9 & 0xfd) | (this->f0x2aa_8 & 2);
    v10 = this->f0x2a0_8;
    if (v10 != v1->f0x2a0_8) {
        v1->f0x2a0_8 = v10;
    }
    return v1;
}
