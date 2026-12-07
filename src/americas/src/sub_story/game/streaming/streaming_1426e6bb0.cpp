#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1426e6bb0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"

int8_t class_1462b6890::vf2(struct s_140003340_34 *a2)
{
    uint64_t v1;

    if (a2->f0x10_32 == this->f0x10_32) {
        v1 = memcmp(((char *)((void *)a2)) + 40, ((char *)((void *)this)) + 40, 432);
        if ((uint32_t)v1 == 0) {
            return 1;
        }
    }
    return 0;
}
