#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145925b30.h"
#include "americas/src/sub_story/game/streaming/streaming_141290630.h"
#include "americas/src/sub_story/game/peds/peds_141c3a150.h"

int8_t class_1466246c0::vf9(void *a2)
{
    struct s_145925b30_32 *v1;
    uint8_t v2;

    v1 = (struct s_145925b30_32 *)sub_145925b80(a2);
    if (v1 == NULL || this->f0x18_32 != v1->f0x18_32 || this->f0x20_64 != v1->f0x20_64 || this->f0x28_32 != v1->f0x28_32 || this->f0x2c_32 != v1->f0x2c_32) {
        v2 = 0;
    } else {
        v2 = this->f0x30_32 == v1->f0x30_32;
    }
    return v2;
}

void *sub_145925b80(void *a1)
{
    uint8_t local_14[4];

    sub_141c3a150(local_14);
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, local_14)   != 0 ? a1 : NULL;
}
