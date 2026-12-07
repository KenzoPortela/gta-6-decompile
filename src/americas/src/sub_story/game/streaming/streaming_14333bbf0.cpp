#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14333bbf0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/script/script_142893900.h"

int8_t class_1463f9720::vf15(struct s_14289f070_0 *a2)
{
    if (this->f0x8_32 == a2->f0x8_32 && this->f0x10_32 == a2->f0x10_32 && this->f0x14_32 == a2->f0x14_32) {
        if (this->f0x18_32 == a2->f0x18_32) {
            return this->f0x1c_8 == a2->f0x1c_8;
        }
    }
    return 0;
}
