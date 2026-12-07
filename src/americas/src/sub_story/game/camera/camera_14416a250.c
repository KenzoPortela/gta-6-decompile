#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14416a250.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"

int8_t sub_14416a250(struct s_14416a250_0 *a1)
{
    struct s_14416a250_32 *v1, *v3;
    uint64_t v2, v4;

    v1 = (struct s_14416a250_32 *)a1->f0x230_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = VCALL(v1, 1)(v1, 0x2f96ebcd);
    v3 = (struct s_14416a250_32 *)a1->f0x230_64;
    if ((uint8_t)v2 != 0) {
        v4 = sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(v3->f0x2d0_64 + 269));
        if ((uint8_t)v4 != 0) {
            return 1;
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0x4f1daeb)   != 0) {
        return sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)(a1->f0x230_64 + 720) + 181));
    }
    return 0;
}
