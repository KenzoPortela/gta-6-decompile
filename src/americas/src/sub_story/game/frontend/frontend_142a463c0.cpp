#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a463c0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a45e50.h"

uint64_t class_14631a740::vf1(void *a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)a2;
    if (v1 == 0x32c18355) {
        return (uint64_t)this + 8;
    }
    if (v1 != 0xcbf1c808) {
        return v1 != 0xcc79c11d ? 0 : (uint64_t)this;
    }
    return (uint64_t)this + 16;
}
