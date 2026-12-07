#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14253a540.h"
#include "americas/src/sub_story/game/network/network_140115030.h"

int8_t sub_14253a540(uint64_t a1, struct s_14253a540_1 *a2)
{
    struct s_14253a540_32 *v1;
    struct s_14253a540_33 *v2;
    struct s_14253a540_34 *v3;

    v1 = (struct s_14253a540_32 *)a2->f0x78_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_14253a540_33 *)v1->f0x28_64;
    }
    if (v2->f0x118_16 != 0) {
        v3 = *(ptr_u *)v2->f0x110_64;
        if (v3 != NULL) {
            return (*(uint32_u *)(v3->f0x10_64 + 28) & 0xfffffffe) == 2;
        }
    }
    return 0;
}
