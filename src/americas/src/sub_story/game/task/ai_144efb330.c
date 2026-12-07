#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144efb330.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"

int32_t sub_144efb330(uint32_t a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)sub_144db6340(a1);
    if (v1 == NULL) {
        v2 = (uint64_t)v1;
    } else {
        v2 = sub_1401a2a90(v1 + 1664, 0xb9c8d333);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)v2);
}
