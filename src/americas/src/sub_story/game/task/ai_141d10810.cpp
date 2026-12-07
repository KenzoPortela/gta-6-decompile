#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141d10810.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/audio/audio_14475bdb0.h"
#include "americas/src/sub_story/game/task/ai_14475c3a0.h"
#include "americas/src/sub_story/game/task/ai_145a90d40.h"
#include "americas/src/sub_story/game/task/ai_145a90e00.h"
#include "americas/src/sub_story/game/task/ai_145a90ea0.h"
#include "americas/src/sub_story/game/task/ai_145a90f50.h"
#include "americas/src/sub_story/game/task/ai_145a910c0.h"

int32_t class_1466712d0::vf27(uint32_t a2, uint64_t a3)
{
    uint64_t v1, v2;
    uint32_t v3;

    if ((int32_t)a2 >= 0) {
        if (a2 > 5) {
            return 1;
        }
        v1 = a2;
        v2 = *(int32_u *)(g_14676c708 + (v1 << 2)) + (uint64_t)g_14676c708;
        switch (v1) {
        case 0:
            if ((uint32_t)a3 == 1) {
                sub_145a90d40(this);
                return 0;
            }
            if (((uint32_t)a3 & 0xfffffffd) != 0) {
                return 0;
            }
            v3 = 0;
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
            return v3;
        case 1:
            if ((uint32_t)a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_14475c3a0(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_14475bdb0(this);
            return 0;
        case 2:
            if ((uint32_t)a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_14475c4d0(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_14475c410(this);
            return 0;
        case 3:
            if ((uint32_t)a3 == 1) {
                sub_145a90e00(this);
                return 0;
            }
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_145a90ea0(this);
            return 0;
        case 4:
            if ((uint32_t)a3 == 0) {
                sub_145a910c0(this);
                return 0;
            }
            if ((uint32_t)a3 == 1) {
                sub_145a90f50(this, v2, a3, 0x4676c708);
                return 0;
            }
            if ((uint32_t)a3 == 2) {
                v3 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v3;
            }
            return 0;
        case 5:
            if ((uint32_t)a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if (((uint32_t)a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}
