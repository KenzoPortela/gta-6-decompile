#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145e95f00.h"
#include "americas/src/sub_story/game/renderer/renderer_14119fa40.h"
#include "americas/src/sub_story/game/renderer/renderer_14119fa90.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d5630.h"

void class_14670b330::vf42()
{
    if (this->f0x98_8 == 1) {
        if (sub_14119fa90(this) != 0) {
            this->sub_1458d5630(1);
        }
    }
    this->f0x98_8 = 0;
    return;
}
