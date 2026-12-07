#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142570950.h"
#include "americas/src/sub_story/game/peds/peds_14044bd70.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"

void class_1461fcc80::vf6(struct s_142570950_1 *a2, uint64_t a3)
{
    int64_t v1;

    if (a2 == NULL) {
        return;
    }
    a2->f0xc5_8 = a2->f0xc5_8 & 0xbf;
    VCALL(a2, 12)(a2, a3);
    if ((a2->f0xc5_8 & 0x40) != 0) {
        if ((uint8_t)sub_140482100(((struct class_1463ca1c0 *)(a2))) == 0) {
            this->f0xc8_8 = this->f0xc8_8 & 0xfd;
        }
    }
    if ((int32_t)a2->f0x68_32 >= 1) {
        v1 = 0;
        do {
            this->vt->vf6(this, *(uint64_u *)(((char *)((void *)a2)) + (v1 << 3) + 32), a3);
            v1 = v1 + 1;
        } while (v1 < (int32_t)a2->f0x68_32);
    }
    return;
}
