#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0d4e0.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/network/network_140549cd0.h"
#include "americas/src/sub_story/game/network/network_140d572f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t class_146385e50::vf10(uint32_t a2)
{
    return ((struct class_146384d90 *)((struct class_146384d90 *)this))->vf10(a2);
}

void sub_142e0d4f0(struct s_142e0d4f0_0 *a1)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v6;
    void *v5;
    struct s_142e0d4f0_32 *v7, *v8;

    v1 = a1->f0x8_32;
    v2 = a1->f0x10_32;
    if (((v2 != 0) & (v1 != 0)) != 1) {
        a1->f0x10_32 = 0;
        return;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = (void *)a1->f0x0_64;
        v6 = v3 << 3;
        v7 = ((struct s_142e0d4f0_32 *)(*(ptr_u *)(((char *)(v5)) + v6)));
        if (v7 == NULL) goto continue_b5;
        do {
            v8 = (struct s_142e0d4f0_32 *)v7->f0x70_64;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 128);
            v4 = v4 - 1;
            v7 = v8;
        } while (v7 != NULL);
        v5 = (void *)a1->f0x0_64;
    continue_b5:
        *(uint64_u *)(((char *)(v5)) + v6) = 0;
        v3 = v3 + 1;
    } while (v3 < v1 && v4 != 0);
    a1->f0x10_32 = 0;
    return;
}

uint64_t class_146384d90::vf10(uint32_t a2)
{
    uint32_t v1;
    void *v2;
    struct s_142e0d570_32 *v3, *v4;

    v1 = this->f0x70_32;
    if (v1 == 0) {
        return sub_140d5a1a0(((struct s_1404d49a0_0 *)(this)));
    }
    v2 = (void *)(this->f0x68_64 + ((uint64_t)(a2 % v1) << 3));
    v3 = ((struct s_142e0d570_32 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        return sub_140d5a1a0(((struct s_1404d49a0_0 *)(this)));
    }
    if (v3->f0x0_32 != a2) {
        for (;;) {
            v4 = (struct s_142e0d570_32 *)v3->f0x70_64;
            if (v4 == NULL) {
                return sub_140d5a1a0(((struct s_1404d49a0_0 *)(this)));
            }
            if (v4->f0x0_32 != a2) {
                v3 = v4;
            } else {
                break;
            }
        }
        v2 = ((char *)((void *)v3)) + 112;
        v3 = v4;
    }
    *(uint64_u *)v2 = v3->f0x70_64;
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 128);
    this->f0x78_32 = this->f0x78_32 - 1;
    return sub_140d5a1a0(((struct s_1404d49a0_0 *)(this)));
}
