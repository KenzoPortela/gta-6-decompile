#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14523f890.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_14523f8e0.h"
#include "americas/src/sub_story/game/task/ai_145250140.h"

uint64_t sub_14523f890(void *a1)
{
    struct s_14523f890_32 *v1;
    uint64_t v2;

    v1 = (struct s_14523f890_32 *)sub_14523f8e0(a1);
    v2 = *(uint64_u *)(v1->f0x0_64 + 248);
    if (v2 == (uint64_t)class_14647f600__vf31) {
        return class_14647f600__vf31((struct class_14647f600 *)v1);
    }
    if (v2 != (uint64_t)sub_145250140) {
        return ((fn_t)v2)(v1);
    }
    return sub_145250140(v1);
}
