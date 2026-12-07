#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7e260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_1418fba50.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int32_t sub_140b7e260(struct s_140b7e260_0 *a1)
{
    uint64_t rbx;
    uint32_t v1, v5;
    struct s_140b7e260_32 *v2;
    void *v3;
    uint64_t v4;
    struct s_140b7e260_33 *v6;

    if (a1 == NULL) {
        rbx = 0;
        return rbx;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_1418fba50(v1) != 0) {
        rbx = (rbx & 0xffffffffffffff00) | 1;
        return rbx;
    }
    v2 = (struct s_140b7e260_32 *)sub_144eb3780(v1);
    if (v2 == NULL) {
        rbx = 0;
        return rbx;
    }
    v3 = (void *)v2 + 64;
    v4 = sub_144db6280(v2->f0x8_64);
    v5 = 0;
    for (;;) {
        rbx = (rbx & 0xffffffffffffff00) | (uint8_t)((uint32_t)v4 != v5);
        if ((uint32_t)v4 == v5) {
            return rbx;
        }
        v6 = (struct s_140b7e260_33 *)sub_144db6390(v3, v5);
        if (v6 == NULL) goto continue_b8;
        if ((uint8_t)sub_144e3fa30(v6->f0x9c_32) == 0) {
            return rbx;
        }
    continue_b8:
        v5 = v5 + 1;
    }
}
