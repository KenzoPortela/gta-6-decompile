#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140162d80.h"
#include "americas/src/sub_story/game/task/ai_1401516f0.h"
#include "americas/src/sub_story/game/peds/peds_141307e40.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"

void sub_140162d80(struct s_140162d80_0 *a1, struct s_140162d80_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2);
            v2 = ((char *)(v2)) + 16;
        } while ((uint64_t)v2 != v3);
    }
    ((struct class_146528dd0 *)((struct class_146528dd0 *)a2))->vf2();
    a2->f0x8_64 = 0;
    return;
}

void class_146528dd0::vf2()
{
    void *v1;
    struct s_141307e40_0 *v2;

    if (this->f0x66_8 != 1) {
        return;
    }
    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    if (sub_1453df200(*(uint8_t *)(((char *)(v1)) + 48)) != 0) {
        v2 = ((struct class_1461ddc20 *)(*(ptr_u *)&g_1492549e0));
        if (v2 != NULL) {
            sub_141307e40(v2, ((struct s_1400016d0_33 *)(v1)));
        }
    }
    this->f0x66_8 = 0;
    return;
}
