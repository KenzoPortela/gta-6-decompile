#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1408318c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

void class_1461fcaf0::vf37(uint32_t a2)
{
    void *v1;
    struct s_1408318c0_32 *v2;
    int32_t v3;
    uint32_t v4, v5;
    struct s_1452dfd90_0 *v6;

    if (this->f0x68_32 == 0) {
        return;
    }
    v1 = ((char *)((void *)this)) + ((uint64_t)a2 << 3) + 32;
    v2 = ((struct class_1463ca1c0 *)(*(ptr_u *)v1));
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x68_32;
    if (v3 >= 1) {
        v4 = 0;
        do {
            VCALL(v2, 37)(v2, v4);
            v5 = v4 + 1;
            v4 = v5;
        } while ((uint32_t)v3 != v4);
        if (*(uint64_u *)v1 == 0) {
            sub_140482540(v2); return;
        }
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)v1));
    if (v6 != NULL) {
        sub_1452dfd90(v6, v1);
    }
    *(uint64_u *)v1 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    sub_140482540(v2); return;
}

void sub_140831950(struct s_140831950_0 *a1, uint32_t a2)
{
    struct s_1450e0ca0_0 *v1;

    if (a1->f0x68_32 > a2) {
        v1 = ((struct class_14632f570 *)(*(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)a2 << 3) + 32)));
        if (v1 != NULL) {
            sub_1450e0ca0(v1);
            ((struct class_1461fcaf0 *)((struct class_1461fcaf0 *)a1))->vf37(a2); return;
        }
    }
    return;
}
