#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14230afe0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80b90.h"
#include "americas/src/sub_story/game/network/network_141a3f260.h"

void class_1461aa870::sub_14230afe0(uint8_t a2)
{
    if (this->f0x41_8 != a2) {
        this->vt->vf21(this);
        this->f0x41_8 = a2;
        sub_141a3f260(((struct s_1418601e0_34 *)(this)), ((char *)((void *)this)) + 65); return;
    }
    return;
}
