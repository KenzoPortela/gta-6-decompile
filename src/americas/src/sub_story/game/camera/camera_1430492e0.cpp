#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1430492e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

int32_t class_1463bbf80::vf21()
{
    struct s_1430492e0_32 *v1;
    uint64_t v2, v9;
    uint8_t v3;
    uint32_t v4, v5, v7, v8;
    int32_t v6;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_1430492e0_32 *)this->f0x10_64;
    v2 = sub_144ef6280(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
    } else {
        if ((*(uint8_t *)(v2 + 28) & 0x40) != 0) {
            v4 = 0;
            sub_144ecf9b0();
            return v4;
        }
        v3 = (*(uint8_t *)(v2 + 168) & 0x40) >> 6;
    }
    if (v3 != 0 || this->f0x180_8 == 0) {
        v4 = 0;
        sub_144ecf9b0();
        return v4;
    }
    if ((int32_t)this->f0x128_32 >= 0 && this->f0x154_8 == 1) {
        if (this->f0x155_8 == 0) {
            v5 = this->f0x14c_32;
            v6 = *(uint32_u *)&g_14abbef40;
        } else {
            v7 = *(uint32_u *)&g_14abbef40;
            this->f0x14c_32 = v7;
            this->f0x155_8 = 0;
            v5 = v7;
            v6 = v7;
        }
        if ((int32_t)(v5 + this->f0x150_32) <= v6) goto L_14304939a;
    }
    v8 = this->f0x140_32;
    if (v8 != 0) {
        if (((v1 == NULL) | (this->f0x148_32 < v8 - 1)) != 0) goto L_b15;
    L_14304939a:
        v9 = ((uint64_t)(((char *)(sub_144e371c0(v1->f0x9c_32))) + 98));
        (void)(atomic_xchg8(v9, 1));
    }
L_b15:
    if ((this->f0xd0_32 & 0x1fc0000) != 0x80000) {
        v4 = 0;
        sub_144ecf9b0();
        return v4;
    }
    this->f0x148_32 = this->f0x148_32 + 1;
    v4 = 1;
    sub_144ecf9b0();
    return v4;
}
