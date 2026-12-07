#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1400059c0.h"
#include "americas/src/sub_story/game/network/network_140004c60.h"
#include "americas/src/sub_story/game/physics/physics_144da6220.h"
#include "americas/src/sub_story/game/vfx/vfx_144db8c60.h"

struct s_1400059c0_0 *sub_1400059c0(struct s_1400059c0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint8_t v1;
    uint64_t v2, v4;
    struct s_1400059c0_32 *v3;
    void *v5;

    v1 = a1->f0x4_8;
    if (v1 == 13) {
        v2 = a1->f0x18_64;
        v3 = ((struct class_1465a20d0 *)(((char *)((void *)a1)) + 24 + v2));
        if (((v3 == NULL) | (v2 == 1)) == 0) {
            ((struct class_1465a20d0 *)((struct class_1465a20d0 *)v3))->ctor_4(((void *)(a2)));
            v2 = a1->f0x18_64;
            v3 = ((struct class_1465a20d0 *)(((char *)((void *)a1)) + 24 + v2));
        }
        *(ptr_u *)((v2 != 1 ? (uint64_t)v3 : 0) + 48) = a1;
    } else if (v1 == 11) {
        v4 = a1->f0x18_64;
        v5 = ((char *)((void *)a1)) + 24 + v4;
        if (((v5 == NULL) | (v4 == 1)) == 0) {
            ((struct class_1465a2830 *)((struct class_1465a2830 *)v5))->ctor_2();
        }
    }
    return a1;
}
