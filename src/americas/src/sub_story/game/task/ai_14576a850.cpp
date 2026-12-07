#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14576a850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/task/ai_141550310.h"
#include "americas/src/sub_story/game/task/ai_141551970.h"

int32_t class_14652d710::vf2(struct s_14576a850_1 *a2)
{
    void *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (void *)sub_14576a890(((struct s_140001440_32 *)(a2->f0x8_64)));
    if (v1 != NULL) {
        v2 = VCALL(v1, 4)(v1);
        v3 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)((uint32_t)v2 != ((uint32_t (*)(FD_ANYARGS))this->vt->vf4)(this));
    } else {
        v3 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
    }
    return v3;
}

uint64_t sub_14576a890(struct s_14576a890_0 *a1)
{
    uint32_t local_c;

    if (a1 == NULL) {
        return 0;
    }
    sub_141551970(&local_c, a1->f0x9c_32);
    return ((uint64_t)(sub_141550310(local_c)));
}
