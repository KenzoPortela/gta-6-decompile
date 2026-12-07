#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140804e40.h"
#include "americas/src/sub_story/game/task/ai_140558190.h"
#include "americas/src/sub_story/game/peds/peds_140804f40.h"
#include "americas/src/sub_story/game/peds/peds_1408e1390.h"

struct class_14647b528 *class_14647b528::ctor(void *a2)
{
    void *v1, *v2;

    v1 = ((char *)((void *)this)) + 16;
    this->vt = ((struct class_14647b528_vtbl *)((void *)&g_14647b528));
    this->f0x8_64 = (uint64_t)a2;
    sub_140804ea0(((struct s_140804ea0_0 *)(v1)));
    *(uint128_u *)(((char *)((void *)this)) + 40) = 0;
    this->f0x35_64 = 0;
    if ((uint8_t)sub_1408e17d0(((struct s_140005030_32 *)(this->f0x20_64))) == 0) {
        v2 = (void *)this->f0x8_64;
        this->f0x30_64 = VCALL(v2, 9)(v2, v1);
    }
    return this;
}

struct s_140804ea0_0 *sub_140804ea0(struct s_140804ea0_0 *a1)
{
    a1->f0x10_64 = 0;
    *(uint128_u *)a1 = 0;
    sub_140804ee0(((struct s_140804ee0_0 *)(sub_140804f40(a1, 0, 1, 0))));
    return a1;
}

void sub_140804ee0(struct s_140804ee0_0 *a1)
{
    a1->f0x34_64 = v_add32x4((uint128_t)a1->f0x34_64, 0xffffffff00000001);
    return;
}
