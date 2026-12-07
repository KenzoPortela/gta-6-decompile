#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14003b570.h"
#include "americas/src/sub_story/game/audio/audio_14003b650.h"
#include "americas/src/sub_story/game/audio/audio_14003b670.h"

int32_t class_1465fa3f0::vf6(struct s_14003b570_1 *a2, uint128_t a3)
{
    uint64_t rbx;
    uint32_t v1;
    void *v2;
    struct s_14003b570_1 *v3;

    if ((uint8_t)sub_14003b650() == 0) {
        v1 = 0;
    } else {
        v1 = (rbx & 0xffffffffffffff00) | 1;
        if (a2 == NULL) {
            return v1;
        }
        if (a2->f0x20_32 != 5) {
            return v1;
        }
        v2 = (void *)this->f0x88_64;
        if (v2 == a2) {
            this->f0xb0_8 = 0;
            return v1;
        }
        if (this->f0xa8_32 == 5) {
            if (this->f0x90_64 != (uint64_t)a2) {
                VCALL(a2, 1)(a2);
                v3 = (struct s_14003b570_1 *)this->f0x90_64;
                if (v3 != NULL) {
                    VCALL(v3, 2)(v3);
                }
                this->f0x90_64 = (uint64_t)a2;
            }
        } else {
            if (v2 != NULL) {
                this->vt->vf7__purecall(this);
            }
            sub_14003b670(this, 0);
            this->f0x10_32 = a3;
            this->f0xa8_32 = 1;
            v1 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf1__purecall)(this, a2, this->f0x1c_8, a3);
        }
        this->f0xb0_8 = 0;
    }
    return v1;
}
