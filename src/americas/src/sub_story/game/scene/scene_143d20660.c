#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143d20660.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"

int8_t sub_143d20660(struct s_143d20660_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v5;
    struct s_143d20660_32 *v4;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (uint64_t)v1 << 3;
    v3 = 0;
    do {
        v4 = *(ptr_u *)((void *)a1 + v3 + 16);
        if (v4 == NULL) goto continue_b5;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 0))(v4, 0xad173297)   == 0) goto continue_b5;
        v5 = VCALL(v4, 0)(v4, 0xad173297);
        if (__builtin_expect(!!((uint8_t)v5 == 0), 1)) {
            return 0;
        }
        return v4->f0x46_8;
    continue_b5:
        v3 = v3 + 8;
    } while (v2 != v3);
    return 0;
}
