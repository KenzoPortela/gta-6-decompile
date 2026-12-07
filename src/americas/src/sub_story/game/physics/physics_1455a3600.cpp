#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455a3600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4b20.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"

uint64_t class_1466cd1d0::vf12()
{
    struct s_1455a3600_33 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v7, v10, v11, v13, v14, v15, v17;
    struct s_1455a3600_34 *v4;
    uint16_t v8, v12;
    struct s_1455a3600_35 *v9;
    void *v16;
    uint32_t local_64;
    uint8_t local_60[8];
    uint8_t local_58[48];

    v1 = (struct s_1455a3600_33 *)sub_144da0df0(*(uint32_u *)(this->f0x8_64 + 156));
    if ((v1->f0x28_8 & 0x10) == 0 || v1->f0x60_8 != 0 || this->f0x170_8 != 1) {
        return (uint64_t)v1;
    }
    sub_140ce6c50(this, ((struct s_140ce6c50_1 *)(local_58)));
    local_64 = 0xbf800000;
    v2 = this->f0x140_32;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = 0;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = 0;
        } else {
            v7 = v4->f0x0_64;
            if (v7 == 0) {
                v3 = 0;
            } else {
                v3 = v7 + v5 * v4->f0x8_32;
                v8 = this->f0x38_16;
                if (v8 != 0) {
                    v9 = (struct s_1455a3600_35 *)this->f0x30_64;
                    v10 = v8;
                    do {
                        if (v9->f0x8_64 == v3) {
                            v11 = sub_140ce6f90(this, v9, ((struct s_140ce6f90_2 *)(local_58)), ((uint64_t)(&local_64)), ((uint64_t)(local_60)));
                            if ((uint8_t)v11 == 0) goto L_b12;
                            return v11;
                        }
                        v9 = ((struct s_140ce6f90_1 *)(((char *)((void *)v9)) + 56));
                        v10 = v10 - 1;
                    } while (v10 != 0);
                }
            }
        }
    }
L_b12:
    v12 = this->f0x38_16;
    if (v12 == 0) {
        v13 = v12;
        sub_140271460(((struct class_1465435f0 *)(v1)), 0);
        return v13;
    }
    v14 = 0;
    v15 = 0;
    v13 = v12;
    do {
        v16 = (void *)(this->f0x30_64 + v14);
        if (*(uint64_u *)(((char *)(v16)) + 8) == v3) goto continue_b15;
        v17 = sub_140ce6f90(this, ((struct s_140ce6f90_1 *)(v16)), ((struct s_140ce6f90_2 *)(local_58)), ((uint64_t)(&local_64)), ((uint64_t)(local_60)));
        if ((uint8_t)v17 != 0) {
            return v17;
        }
        v13 = this->f0x38_16;
    continue_b15:
        v15 = v15 + 1;
        v14 = v14 + 56;
    } while (v15 < (uint16_t)v13);
    sub_140271460(((struct class_1465435f0 *)(v1)), 0);
    return v13;
}
