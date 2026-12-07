#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1413b7660.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_1408bc4e0.h"
#include "americas/src/sub_story/game/task/ai_140a613d0.h"

int32_t sub_1413b7660(uint32_t a1)
{
    struct s_1413b7660_32 *v1;
    uint64_t v2;

    v1 = (struct s_1413b7660_32 *)sub_1413b7690(a1);
    if (v1 != NULL) {
        v2 = v1->f0x20_64;
        if (v2 != 0) {
            return sub_140a613d0(v2);
        }
    }
    return 0xffffffff;
}

void *sub_1413b7690(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_1408bc570(a1);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0xf9c09f8b)   != 0) {
            return v1;
        }
    }
    return NULL;
}
