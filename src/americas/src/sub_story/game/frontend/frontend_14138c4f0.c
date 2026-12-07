#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14138c4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"

uint64_t sub_14138c4f0(struct s_14138c500_0 *a1)
{
    return sub_14138c500(a1);
}

uint64_t sub_14138c500(struct s_14138c500_0 *a1)
{
    struct s_14138c500_32 *v1;
    void *v2;
    struct s_14138c500_36 *v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_14138c500_32 *)a1->f0x28_64;
    if (v1 != NULL) {
        v2 = *(ptr_u *)(*(uint64_u *)(v1->f0x28_64 + 56) + 152);
        v3 = (struct s_14138c500_36 *)sub_14036f1a0(*(uint64_u *)(*(uint64_u *)(v2 + ((uint64_t)*(uint8_t *)(v2 + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48));
        if (v3 != NULL && (v3->f0x154_8 & 1) != 0) {
            return v3->f0x48_64;
        }
    }
    return 0;
}
