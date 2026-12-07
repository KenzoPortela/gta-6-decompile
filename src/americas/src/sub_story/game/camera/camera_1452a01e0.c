#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1452a01e0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"

void sub_1452a01e0(struct s_1452a01e0_0 *a1, void *a2)
{
    struct s_1452a01e0_32 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)a2;
    v2 = v1->f0x8_32 + 1;
    v1->f0x8_32 = v2;
    if (__builtin_expect(!!((v2 & 0x70000000) != 0), 0)) {
        v1->f0x8_32 = v2 & 0x8fffffff;
        sub_140487600(a1->f0x80_64, v1); return;
    }
    return;
}
