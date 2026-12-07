#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141bdca40.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"

uint64_t sub_141bdca40(struct s_141bdca40_0 *a1, uint64_t a2)
{
    struct s_14066b190_0 *v1;
    uint64_t v2;
    uint8_t local_24[4];

    v1 = (struct s_14066b190_0 *)a1->f0x88_64;
    v2 = sub_140299090(v1);
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        sub_14066b470(local_24);
        v2 = sub_14066b190(v1, local_24);
        if (v2 != 0) {
            return v2;
        }
    }
    if (a1->f0x198_64 == a2) {
        return v2;
    }
    a1->f0x198_64 = a2;
    return sub_14076c100(a1, 512);
}
