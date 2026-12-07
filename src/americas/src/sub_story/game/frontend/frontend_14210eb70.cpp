#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14210eb70.h"
#include "americas/src/sub_story/game/peds/peds_14050cc30.h"

uint64_t class_146669180::vf68()
{
    void *v1;

    if (this->f0x68_32 != 0) {
        v1 = (void *)this->f0x20_64;
        if (v1 != NULL) {
            return VCALL(v1, 68)(v1);
        }
    }
    return 0;
}
