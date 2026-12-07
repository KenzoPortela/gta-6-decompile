#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a850e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422f3600.h"

uint64_t class_1461cbe70::vf5(uint32_t a2)
{
    void *v1;

    v1 = (void *)sub_142a85120(((void *)(this->f0x8_64)));
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 7)(v1, a2);
}

void *sub_142a85120(void *a1)
{
    void *v1;
    uint8_t local_14[4];

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        sub_1422f3890(local_14);
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, local_14)   != 0 ? a1 : NULL;
    }
    return v1;
}
