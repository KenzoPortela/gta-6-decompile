#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72cf0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f300.h"

int32_t sub_14503f260(struct s_14503f260_0 *a1)
{
    void *v1;
    struct s_14503f260_32 *v2;
    struct s_14503f260_33 *v3;
    uint64_t v4, v8;
    uint32_t v5;
    struct s_14503f260_34 *v6;
    struct s_14503f260_35 *v7;

    v1 = (void *)a1 + 64;
    v2 = (struct s_14503f260_32 *)sub_144eb37f0(v1);
    if (v2 != NULL) {
        return sub_144da28f0(v2->f0x9c_32);
    }
    v3 = (struct s_14503f260_33 *)sub_14503f300(v1, 0);
    if (v3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144da28f0(v3->f0x9c_32) != 0) {
        v4 = a1->f0x8_64 & 0xfffffffffffffff0;
        if (*(uint8_t *)(v4 + 48) != 2) {
            v5 = 1;
        } else {
            v6 = (struct s_14503f260_34 *)sub_144e72cf0(*(uint32_u *)(v4 + 156));
            if (v6 == NULL) {
                v5 = 1;
            } else {
                v7 = (struct s_14503f260_35 *)sub_144eb3750(v6->f0x9c_32);
                if (v7 == NULL) {
                    v5 = 1;
                } else {
                    v8 = sub_144da28f0(v7->f0x9c_32);
                    v5 = ((uint64_t)(uint32_t)v8 & 0xffffffffffffff00) | ((uint8_t)v8 ^ 1);
                }
            }
        }
    } else {
        v5 = 0;
    }
    return v5;
}
