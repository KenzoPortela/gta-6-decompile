#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ef7a80.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/peds/peds_143aa1870.h"

void class_146527878::sub_145ef7a80()
{
    uint16_t v1, v4;
    uint64_t v2, v3, v5, v10;
    uint32_t v6, v9;
    uint8_t v7, v12;
    struct s_145ef7a80_32 *v8;
    bool v11;

    v1 = this->f0x60_16;
    if (v1 == 0) {
        return;
    }
    v2 = 56;
    v3 = 0;
    v4 = v1;
    for (;;) {
        v5 = this->f0x58_64 + v2;
        if ((*(uint8_t *)v5 & 4) != 0) {
            v6 = *(uint32_u *)(v5 - 4);
            if (v6 == 0) {
                v7 = 1;
            } else {
                v8 = (struct s_145ef7a80_32 *)this->f0x8_64;
                if (v8 == NULL) {
                    v9 = 0;
                } else {
                    v9 = v8->f0x4_32;
                }
                v7 = v6 == v9;
            }
            v10 = *(uint64_u *)(v5 - 16);
            v11 = v10 == 0;
            v12 = v10 == 0xe4df46d5;
            if (v7 != 0 && (v11 | v12) != 0) {
                if (!((*(uint32_u *)(this->f0x38_64 + (v3 >> 5 << 2)) >> ((uint32_t)v3 & 0x1f)) & 1)) {
                    this->sub_143aa2cf0((uint32_t)v3);
                    v4 = this->f0x60_16;
                }
            }
        }
        v3 = v3 + 1;
        v2 = v2 + 64;
        if (v3 >= v4) break;
    }
    return;
}
