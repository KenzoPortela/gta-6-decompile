#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ec0690.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

struct s_14503e5b0_0 *sub_140ec0690(struct s_140ec0690_0 *a1)
{
    struct s_14503e5b0_0 *v1, *v3;
    bool v2;
    uint64_t local_18;

    if (__builtin_expect(!!((a1->f0x52d0_8 & 2) != 0), 0)) {
        return (struct s_14503e5b0_0 *)a1->f0x220_64;
    }
    sub_140433170(&local_18);
    v1 = (struct s_14503e5b0_0 *)local_18;
    v2 = v1 == NULL;
    if (!v2) {
        sub_14503e5b0(v1);
    }
    v3 = (struct s_14503e5b0_0 *)a1->f0x220_64;
    if (v3 != NULL) {
        sub_14503e5c0(v3);
    }
    a1->f0x220_64 = (uint64_t)v1;
    if (!v2) {
        sub_14503e5c0(v1);
    }
    return (struct s_14503e5b0_0 *)a1->f0x220_64;
}
