#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1458867b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7ddb0.h"
#include "americas/src/sub_story/game/system/system_1425ca0c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14587a230.h"

uint64_t class_146202f98::dtor()
{
    uint16_t v1;
    uint64_t v2;

    this->vt = ((struct class_146202f98_vtbl *)((void *)&g_146202f98));
    v1 = this->f0x82_16;
    if (v1 != 0) {
        sub_141b7ddb0(((void *)(this->f0x78_64)), v1);
    }
    if (this->f0x72_16 != 0) {
        v2 = this->f0x68_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 40)));
    return sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24)));
}
