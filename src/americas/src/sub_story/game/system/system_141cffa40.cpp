#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141cffa40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_14040b420.h"
#include "americas/src/sub_story/game/task/ai_1449e61a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a6dfe0.h"

int32_t class_1466aa4b0::vf27(int32_t a2, uint32_t a3)
{
    struct s_145a6dfe0_1 *v1;
    uint32_t v2;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (struct s_145a6dfe0_1 *)this->f0x10_64;
    if (v1 == NULL) {
        return 1;
    }
    if (a2 >= 0) {
        if (a2 == 2) {
            if (a3 == 1) {
                sub_145a6dfe0(this, v1);
                return 0;
            }
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_145a6e6d0(this, v1);
            return 0;
        }
        if (a2 != 0) {
            if (a2 != 1) {
                return 1;
            }
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                local_18 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_1449eff10(this, &local_18);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            local_28 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_1449efcb0(this, &local_28);
            return 0;
        }
        if (a3 == 1) {
            sub_145a6e050(this, v1);
            return 0;
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        v2 = 0;
    } else {
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        v2 = 0;
    }
    return v2;
}
