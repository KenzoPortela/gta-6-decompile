#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14204ace0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/renderer/renderer_141244e40.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"

int8_t class_146356320::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14204ace0_32 *v1;
    uint64_t v2, v7;
    struct s_14204ace0_33 *v3;
    uint32_t v4;
    uint16_t v5;
    void *v6;
    uint8_t local_16[2];
    uint32_t local_14;

    v1 = (struct s_14204ace0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_144f01400(v1->f0x9c_32)));
    if (v2 == 0) {
        return 0;
    }
    sub_140133280(local_16, 1, 1);
    v3 = (struct s_14204ace0_33 *)sub_144f01450(((struct s_1402112f0_0 *)(v2 + 16)));
    if (v3 == NULL) {
        sub_140133500(*(uint8_t *)local_16, *(uint8_t *)&local_16[1]);
        return 0;
    }
    sub_141244f40(v3->f0x126c_32, v3->f0x1270_32, &local_14);
    v4 = local_14;
    v5 = this->f0x20_16;
    if (v5 != 0) {
        v6 = (void *)this->f0x18_64;
        v7 = 0;
        for (;;) {
            if (v4 == *(uint32_u *)(((char *)(v6)) + (v7 << 2))) {
                sub_140133500(*(uint8_t *)local_16, *(uint8_t *)&local_16[1]);
                return 1;
            }
            v7 = v7 + 1;
            if (v5 == v7) {
                sub_140133500(*(uint8_t *)local_16, *(uint8_t *)&local_16[1]);
                return 0;
            }
        }
    }
    if (v4 == this->f0x14_32) {
        sub_140133500(*(uint8_t *)local_16, *(uint8_t *)&local_16[1]);
        return 1;
    }
    sub_140133500(*(uint8_t *)local_16, *(uint8_t *)&local_16[1]);
    return 0;
}
