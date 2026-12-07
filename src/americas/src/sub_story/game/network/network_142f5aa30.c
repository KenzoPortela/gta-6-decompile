#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f5aa30.h"
#include "americas/src/sub_story/game/system/system_140b0a160.h"

void sub_142f5aa30(struct class_14639a458 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    struct s_142f5aa30_32 *v3, *v4;
    struct s_142f5aa30_33 *v5;

    v1 = a1->f0x168_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(a1->f0x160_64 + ((uint64_t)(a2 % v1) << 3));
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        return;
    }
    if (v3->f0x0_32 != a2) {
        for (;;) {
            v4 = (struct s_142f5aa30_32 *)v3->f0x8_64;
            if (v4 == NULL) {
                return;
            }
            if (v4->f0x0_32 != a2) {
                v3 = v4;
            } else {
                break;
            }
        }
        v2 = (void *)v3 + 8;
        v3 = v4;
    }
    *(uint64_u *)v2 = v3->f0x8_64;
    v5 = (struct s_142f5aa30_33 *)a1->f0x178_64;
    if (v5 != NULL) {
        v3->f0x0_64 = v5->f0x10_64;
        v5->f0x10_64 = (uint64_t)v3;
        v5->f0x8_32 = v5->f0x8_32 - 1;
    }
    a1->f0x170_32 = a1->f0x170_32 - 1;
    return;
}
