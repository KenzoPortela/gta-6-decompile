#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141b43cee.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141b43cb5.h"
#include "americas/src/sub_story/3rdparty/tls/tls_1421591b3.h"
#include "americas/src/sub_story/game/task/ai_14564a504.h"

int32_t sub_141b43cee(struct s_14215f06c_0 *a1, struct s_14564a504_0 *a2, uint32_t a3, void *a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a5;
    if (((a3 > 240) | (a1 == NULL)) == 0) {
        v2 = sub_14215f06c(a1, a2, a3, a4, v1, 1);
    } else {
        v2 = 0xffffff53;
    }
    return v2;
}
