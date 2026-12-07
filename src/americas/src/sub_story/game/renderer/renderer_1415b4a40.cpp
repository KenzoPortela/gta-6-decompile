#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b4a40.h"
#include "americas/src/sub_story/game/audio/audio_1409b2fc0.h"
#include "americas/src/sub_story/game/network/network_140d3b8e0.h"
#include "americas/src/sub_story/game/text/text_1412e5b00.h"

struct class_146309740 *class_146309740::ctor(void *a2)
{
    ((struct class_146309480 *)((struct class_146309480 *)this))->ctor(75, 0);
    this->vt = ((struct class_146309740_vtbl *)((void *)&g_146309740));
    this->f0x38_8 = 0;
    if (a2 != NULL) {
        this->f0x38_8 = ((uint8_t (*)(FD_ANYARGS))VCALL(a2, 29))(a2, __noarg, 0);
        this->f0x10_32 = (uint32_t)sub_140d3ba90(a2);
    }
    return this;
}
