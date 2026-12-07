#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14133c2f0.h"

int32_t sub_14133c2f0(struct s_14133c2f0_0 *a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1, v3;
    uint8_t v2;

    if (__builtin_expect(!!(a3 == 0), 0)) {
        v1 = 0;
    } else {
        v2 = a1->f0x238_8;
        v3 = a1->f0x230_32;
        if ((((v2 != 1 ? 0 : v3) != a2) | (((v2 == 1) & (v3 == 0x6c25483)) | (v2 == 0))) != 0) {
            v1 = 0;
        } else {
            a1->f0x230_64 = a3;
            a1->f0x238_8 = 0;
            v1 = 1;
        }
    }
    return v1;
}
