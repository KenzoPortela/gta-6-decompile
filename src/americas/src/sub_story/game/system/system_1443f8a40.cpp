#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443f8a40.h"
#include "americas/src/sub_story/game/streaming/streaming_1426f5340.h"
#include "americas/src/sub_story/game/system/system_1443f89b0.h"

int8_t class_146618cd0::vf4(struct s_1443f8a40_1 *a2)
{
    struct s_1443f8a40_32 *v1;

    v1 = (struct s_1443f8a40_32 *)a2->f0x50_64;
    if (v1 != NULL) {
        if (v1->f0x10_32 == 623) {
            return v1->f0xb8_32 == this->f0x10_32;
        }
    }
    return 0;
}
