#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14498f090.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0140.h"
#include "americas/src/sub_story/game/network/network_14498f030.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

uint64_t sub_14498f090(struct s_14498f090_0 *a1)
{
    struct s_14498f090_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_14498f090_32 *)a1->f0x0_64;
    v2 = v1->f0x7c_32;
    if ((v2 & 0x20) != 0) {
        v3 = 184;
    } else {
        if ((v2 & 0x10) == 0) {
            return   (uint64_t)v1;
        }
        v3 = 176;
    }
    v1 = *(ptr_u *)((void *)v1 + v3);
    if (v1 == NULL) {
        return   (uint64_t)v1;
    }
    v1 = (struct s_14498f090_32 *)sub_144dd7540(*(uint32_u *)((void *)v1 + 156));
    if (v1 == NULL) {
        return   (uint64_t)v1;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_14498f030)((void *)v1 + 1232, a1->f0x8_32);
}
