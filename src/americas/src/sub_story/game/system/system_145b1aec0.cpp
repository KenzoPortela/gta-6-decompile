#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b1aec0.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"

uint64_t class_146517f10::vf67()
{
    void *v1;

    if (this->f0x68_32 != 0) {
        v1 = (void *)this->f0x20_64;
        if (v1 != NULL) {
            return VCALL(v1, 67)(v1);
        }
    }
    return 0;
}
