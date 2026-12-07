#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140fc9eb0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/text/text_140b5f990.h"
#include "americas/src/sub_story/game/system/system_143789ca0.h"

int8_t class_14650a610::vf9(void *a2)
{
    if ((this->f0x30_8 & 0x20) == 0) {
        return sub_140fc9ec0(this, a2);
    }
    return 1;
}

int8_t sub_140fc9ec0(struct class_14650a610 *a1, void *a2)
{
    void *v1;
    uint64_t v2;

    v1 = *(ptr_u *)(*(uint64_u *)a2 + 2200);
    if (v1 != NULL) {
        v2 = sub_140fc9f00(((struct s_1400095e0_32 *)(((char *)(v1)) + 0xf870)), ((char *)((void *)a1)) + 16);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_140fc9f00(struct s_14378ae90_0 *a1, void *a2)
{
    struct s_140fc9f00_32 *v1;
    uint32_t v2;

    v1 = (struct s_140fc9f00_32 *)sub_14378ae90(a1, a2, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x4_8 & 2) >> 1;
    }
    return v2;
}
