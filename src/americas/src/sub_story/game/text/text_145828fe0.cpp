#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145828fe0.h"
#include "americas/src/sub_story/game/peds/peds_1403929d0.h"
#include "americas/src/sub_story/game/audio/audio_145828fb0.h"

uint64_t class_1466266f0::vf19(void *a2)
{
    struct s_145828fb0_0 *v1;
    uint64_t v2;
    struct s_145828fb0_0 *v3;

    v1 = (struct s_145828fb0_0 *)this->f0x4b8_64;
    if (v1 != NULL) {
        v2 = sub_145828fb0(v1, a2);
        if (v2 != 0) {
            return v2;
        }
    }
    v3 = (struct s_145828fb0_0 *)this->f0x4c0_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        return sub_145828fb0(v3, a2);
    }
    return 0;
}
