#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1451d3720.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/network/network_1451c36f0.h"

int8_t class_146401850::sub_1451d3720(uint32_t a2)
{
    uint64_t v1;
    void *v2;
    struct s_1451d3720_32 *v3;
    struct s_1451d3720_33 *v4;

    v1 = a2;
    v2 = ((char *)((void *)this)) + v1;
    if (__builtin_expect(!!(*(uint8_t *)(((char *)(v2)) + 382) == 0), 1)) {
        return 0;
    }
    v3 = ((struct s_1400c9040_32 *)(*(ptr_u *)(this->f0x8_64 + 160)));
    if (__builtin_expect(!!((v3->f0xed_8 & 0x10) != 0), 0)) {
        return 1;
    }
    if (((uint8_t)sub_1451c36f0(this, a2) & 8) == 0 && *(uint8_t *)(((char *)(v2)) + 384) != 0) {
        v4 = ((struct s_1400c9040_32 *)(*(ptr_u *)(((char *)((void *)this)) + (v1 << 4) + 304)));
        if (v4 != NULL && ((uint32_t)28 >> (v4->f0x30_32 & 0x1f)) & 1) {
            return (v4->f0xed_8 & 0x10) >> 4;
        }
    }
    return 0;
}
