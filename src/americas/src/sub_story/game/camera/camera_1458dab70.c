#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1458dab70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"

void *sub_1458dab70(struct s_1458dab70_0 *a1)
{
    struct s_1458dab70_32 *v1;
    struct s_1458dab70_33 *v2;

    v1 = (struct s_1458dab70_32 *)sub_144e2a320(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        for (;;) {
            v2 = (struct s_1458dab70_33 *)v1->f0x28_64;
            if (v2 == NULL) {
                return (void *)a1;
            }
            v1 = (struct s_1458dab70_32 *)sub_144e2a320(v2->f0x9c_32);
            a1 = (struct s_1458dab70_0 *)v2;
        }
    }
    return (void *)a1;
}
