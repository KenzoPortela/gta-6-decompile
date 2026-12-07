#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14081bda0.h"
#include "americas/src/sub_story/game/task/ai_1401516f0.h"
#include "americas/src/sub_story/game/system/system_14081bc40.h"
#include "americas/src/sub_story/game/system/system_14081be30.h"
#include "americas/src/sub_story/game/peds/peds_140fc6050.h"

void sub_14081bda0(struct s_14081bda0_0 *a1, struct s_14081bda0_1 *a2)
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
    ((struct class_14651f990 *)((struct class_14651f990 *)a2))->vf2();
    a2->f0x8_64 = 0;
    return;
}

void class_14651f990::vf2()
{
    if ((this->f0x8_8 & 1) == 0) {
        this->vt->vf4(this);
    }
    sub_140fc6450(((char *)((void *)this)) + 7136, 0);
    sub_14081be30(this);
    sub_14081be90(((struct s_14081be90_0 *)(this))); return;
}
