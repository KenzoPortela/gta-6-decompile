#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141abcea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

struct s_141abcea0_0 *sub_141abcea0(struct s_141abcea0_0 *a1)
{
    ((struct class_1463bcbe0 *)((struct class_1463bcbe0 *)a1))->ctor();
    a1->f0xc8_32 = 0x1ffff;
    a1->f0xcc_8 = a1->f0xcc_8 & 0xf0;
    a1->f0xd0_32 = 0;
    return a1;
}

struct class_1463bcbe0 *class_1463bcbe0::ctor()
{
    uint64_t v1;
    void *v2, *v3;
    struct s_1452dfd90_0 *v4;

    this->vt = ((struct class_1463bcbe0_vtbl *)((void *)&g_1463bcbe0));
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 72) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 104) = v256(0, 0, 0, 0);
    v1 = 8;
    v2 = ((char *)((void *)this)) + 136;
    do {
        v3 = ((char *)((void *)this)) + v1;
        if (*(uint64_u *)v3 == 0) goto continue_b5;
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)v3));
        if (v4 != NULL) {
            sub_1452dfd90(v4, v3);
        }
        *(uint64_u *)v3 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    continue_b5:
        *(uint32_u *)v2 = 1;
        v1 = v1 + 8;
        v2 = ((char *)(v2)) + 4;
    } while (v1 != 136);
    return this;
}
