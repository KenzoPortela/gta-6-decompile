#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14556e690.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/task/ai_14523e460.h"

void class_14633ab10::vf2(void *a2)
{
    struct s_14556e690_32 *v1;
    uint64_t v2;
    uint8_t v3;
    uint8_t local_9[1];

    if (*(uint32_u *)a2 != 3) {
        return;
    }
    if (this->f0x24_8 == 0) {
        v1 = (struct s_14556e690_32 *)this->f0x10_64;
        if (v1 == NULL) {
            return;
        }
        v2 = sub_14523e460(((struct s_14003bdc0_0 *)(((char *)((void *)v1)) + (uint64_t)v1->f0x78_32 * 48 + 128)), this->f0x20_32, local_9);
        if ((uint8_t)v2 == 0) {
            return;
        }
        this->f0x24_8 = 1;
        v3 = 1;
    } else {
        v3 = 0;
    }
    this->f0x25_8 = v3;
    return;
}
