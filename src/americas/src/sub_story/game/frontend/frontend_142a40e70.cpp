#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a40e70.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/network/network_1419db220.h"

int8_t class_146311690::vf109()
{
    struct s_142a40e70_32 *v1;
    uint8_t v2;

    v1 = (struct s_142a40e70_32 *)sub_1419db280(((void *)(this->f0xe8_64)));
    if (v1 == NULL) {
        v2 = 1;
    } else if (v1->f0x24_32 == 0) {
        v2 = v1->f0x2e_8;
    } else {
        v2 = 0;
    }
    return v2;
}
