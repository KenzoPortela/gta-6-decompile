#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458bd8c0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"

int32_t sub_1458bd8c0(struct s_14066b190_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_1458bd8c0_32 *v2;

    if ((uint8_t)a2 != 255) {
        v1 = a2;
    } else {
        v2 = (struct s_1458bd8c0_32 *)sub_1458bd8f0(a1);
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            v1 = 0;
        } else {
            v1 = ((uint64_t)v2 & 0xffffffffffffff00) | v2->f0x28_8;
        }
    }
    return v1;
}

void *sub_1458bd8f0(struct s_14066b190_0 *a1)
{
    void *v1;
    uint8_t local_14[4];

    if (__builtin_expect(!!((uint8_t)sub_140299090(a1) == 0), 0)) {
        v1 = NULL;
    } else {
        sub_140b852a0(local_14);
        v1 = (void *)sub_14066b190(a1, local_14);
    }
    return v1;
}
