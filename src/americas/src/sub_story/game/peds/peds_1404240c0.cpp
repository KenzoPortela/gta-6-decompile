#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1404240c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/peds/peds_1404240e0.h"

uint64_t class_146535930::vf140()
{
    uint64_t v1;

    if ((this->f0x154_8 & 1) != 0) {
        v1 = this->f0x48_64;
        if (__builtin_expect(!!(v1 != 0), 0)) {
            return ((uint64_t)(sub_1404240e0(((void *)(v1)))));
        }
    }
    return 0;
}
