#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14548bea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

void *sub_14548bea0(uint32_t a1)
{
    struct s_14548bea0_32 *v1;
    void *v2;
    uint64_t v3;
    uint32_t v4;
    struct s_14548bea0_33 *v5;

    v1 = (struct s_14548bea0_32 *)sub_144eb3780(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (void *)v1 + 64;
    v3 = sub_144db6280(v1->f0x8_64);
    v4 = 0;
    for (;;) {
        if ((uint32_t)v3 == v4) break;
        v5 = (struct s_14548bea0_33 *)sub_144db6390(v2, v4);
        if (v5 == NULL) goto continue_14548beda;
        if ((uint8_t)sub_144da28f0(v5->f0x9c_32) != 0) {
            return (void *)v5;
        }
    continue_14548beda:
        v4 = v4 + 1;
    }
    return NULL;
}
