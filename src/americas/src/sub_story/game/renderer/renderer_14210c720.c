#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14210c720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140ac45a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

int32_t sub_14210c720(struct s_14210c720_0 *a1, uint64_t a2)
{
    struct s_14210c720_32 *v1;
    uint64_t v2;
    uint32_t v3;

    if (__builtin_expect(!!(a1 == NULL || a2 == 0), 0)) {
        return 0;
    }
    v1 = (struct s_14210c720_32 *)sub_144dd7540(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        if (__builtin_expect(!!((v1->f0x550_8 & 1) != 0), 0)) {
            if ((uint8_t)sub_140ac45a0(v1->f0x4e4_32) != 0) {
                return 1;
            }
            v2 = 1;
        } else {
            v2 = 0;
        }
        v3 = v1->f0x10_32;
        if (__builtin_expect(!!(((uint8_t)v3 & 0x20) != 0), 0)) {
            v2 = (v2 & 0xffffffffffffff00) | 1;
            if (v1->f0x898_64 != 0) {
                return v2;
            }
        }
        v2 = (v2 & 0xffffffffffffff00) | ((v1->f0x8e8_64 != 0) & (uint8_t)(v3 >> 11));
    }
    return v2;
}
