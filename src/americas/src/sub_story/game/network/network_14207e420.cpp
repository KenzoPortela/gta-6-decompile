#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14207e420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"

int8_t class_1465345d0::vf4()
{
    struct s_14207e420_32 *v1;
    uint8_t v2, v3;
    uint32_t v4;
    struct s_14207e420_33 *v5;
    uint64_t v6, v7, v8;

    v1 = (struct s_14207e420_32 *)this->vt->vf8(this);
    if (v1 == NULL) {
        v2 = 0;
        v3 = __clobbered_rdx;
    } else {
        v4 = v1->f0x9c_32;
        if (this->f0x14_8 == 1) {
            v5 = (struct s_14207e420_33 *)sub_144dd7540(v4);
            if (__builtin_expect(!!(v5 != NULL && (v5->f0x10_32 & 0x300000) == 0x100000), 0)) {
                v2 = 1;
                return v2 & 1;
            }
        }
        v6 = sub_144f3aef0(v4);
        if (v6 == 0) {
            v2 = 1;
            v3 = 0;
        } else {
            v7 = sub_1450e52e0(((void *)(v6 + 16)), 63);
            if (__builtin_expect(!!((uint32_t)v7 != 0), 0)) {
                v8 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v7, 63);
                v2 = 1;
                v3 = 1;
                if ((uint32_t)v8 <= this->f0x10_32) {
                    return v2 & v3;
                }
            } else {
                v3 = 63;
            }
            v2 = 0;
            v3 = 1;
        }
    }
    return v2 & v3;
}
