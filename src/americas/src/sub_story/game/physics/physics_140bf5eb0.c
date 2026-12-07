#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140bf5eb0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/physics/physics_140bf5ef0.h"

void *sub_140bf5eb0(struct s_14066b190_0 *a1)
{
    void *v1;
    uint8_t local_14[4];

    if (__builtin_expect(!!((uint8_t)sub_140299090(a1) == 0), 0)) {
        v1 = NULL;
    } else {
        sub_140bf5ef0(local_14);
        v1 = (void *)sub_14066b190(a1, local_14);
    }
    return v1;
}
