#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141485250.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"

int8_t class_1465cf990::vf5()
{
    struct s_141485250_32 *v1;
    uint32_t v2, v3;
    uint8_t v4;
    struct s_141485250_34 *v5;

    ((struct class_1465cf8b0 *)(this))->sub_140de5460();
    if (this->f0x70_8 != 1) {
        return 1;
    }
    v1 = (struct s_141485250_32 *)sub_140de5e80(((struct s_140214df0_32 *)(this->f0x10_64)), this->f0x98_32);
    if (v1 == NULL) {
        return 1;
    }
    if (sub_141485300(((void *)(v1->f0x450_64)), v1->f0x458_16, *(uint32_u *)(this->f0xe0_64 + 80)) == 0) {
        v2 = this->f0xe8_32;
        v3 = this->f0xec_32;
        v1->f0x550_8 = v2 < v3;
        if (v2 < v3) {
            this->f0xe8_32 = v2 + 1;
            v1->f0x534_32 = v1->f0x534_32 + 1;
            v4 = 1;
            v1->f0x551_8 = v4;
            return 1;
        }
        if (v1->f0x534_32 != v3) {
            v1->f0x534_32 = v3;
            v1->f0x556_8 = 1;
        }
    } else {
        v5 = (struct s_141485250_34 *)this->f0x18_64;
        if (v5 != NULL) {
            v5->f0xd8_8 = 0;
        }
    }
    v4 = 0;
    v1->f0x551_8 = v4;
    return 1;
}

uint64_t sub_141485300(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v2;
    struct s_141485300_32 *v3;

    if (a2 == 0) {
        return 0;
    }
    v1 = (uint32_t)a2 << 3;
    v2 = 0;
    do {
        v3 = ((struct s_141485300_32 *)(*(ptr_u *)(((char *)(a1)) + v2)));
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 0))(v3, 0x67263d50)   != 0 && *(uint32_u *)(v3->f0x8_64 + 16) == a3) {
            return (uint64_t)v3;
        }
        v2 = v2 + 8;
    } while (v1 != v2);
    return 0;
}
