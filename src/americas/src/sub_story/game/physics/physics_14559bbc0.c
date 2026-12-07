#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14559bbc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/animation/animation_14503f490.h"
#include "americas/src/sub_story/game/task/ai_14523f820.h"

uint64_t sub_14559bbc0(struct s_14559bbc0_0 *a1, uint32_t a2)
{
    struct s_14559bbc0_0 *v1;
    uint64_t v2, v3, v4;
    struct s_14559bbc0_32 *v5;

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        if ((a1->f0x1c_8 & 8) != 0) {
            v1 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x38_64 + 168) + 128);
        } else {
            v1 = a1;
        }
        if (__builtin_expect(!!(a2 == 0), 0)) {
            v2 = 24;
            v1 = (struct s_14559bbc0_0 *)((fn_t)*(uint64_u *)(v1->f0x0_64 + v2))(v1);
        } else if (v1 == a1) {
            if ((a1->f0x1a_8 & 0x20) == 0) {
                v3 = 760;
                v1 = (struct s_14559bbc0_0 *)((fn_t)*(uint64_u *)(v1->f0x0_64 + v3))(v1);
            }
        }
        v4 = *(uint64_u *)(v1->f0x0_64 + 728);
        if (v4 != (uint64_t)class_146535930__vf91) {
            if (v4 == (uint64_t)sub_14503f490) {
                return (uint64_t)v1;
            }
            v5 = (struct s_14559bbc0_32 *)((fn_t)v4)(v1);
        } else {
            v5 = (struct s_14559bbc0_32 *)class_146535930__vf91((struct class_146535930 *)v1);
        }
        if (v5 != NULL) {
            if ((v5->f0x1c_8 & 8) != 0) {
                v1 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v5->f0x38_64 + 168) + 128);
            } else {
                v1 = (struct s_14559bbc0_0 *)v5;
            }
        }
    }
    return (uint64_t)v1;
}
