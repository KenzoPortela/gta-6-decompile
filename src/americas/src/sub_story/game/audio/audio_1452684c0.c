#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1452684c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/text/text_145268520.h"
#include "americas/src/sub_story/game/text/text_145268570.h"

int8_t sub_1452684c0(struct s_1452684c0_0 *a1)
{
    uint64_t v1;
    void *v2;
    uint8_t v3;

    if (__builtin_expect(!!(a1->f0xc28_32 != 2), 1)) {
        v1 = sub_145268520(a1->f0xc19_8);
        if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
            return 1;
        }
    }
    v2 = (void *)a1->f0xc40_64;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return 0;
    }
    v3 = *(uint8_t *)(v2 + 17);
    v1 = sub_145268570(*(uint8_t *)(v2 + 16), v3);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return 1;
    }
    return sub_145268520(v3);
}
