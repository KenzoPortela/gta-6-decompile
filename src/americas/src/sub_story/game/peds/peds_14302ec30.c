#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14302ec30.h"
#include "americas/src/sub_story/game/vfx/vfx_140003910.h"
#include "americas/src/sub_story/game/renderer/renderer_141fff990.h"

int8_t sub_14302ec30(struct s_141fff990_0 *a1)
{
    uint64_t v1, v2;
    void *v3;
    uint8_t v4;

    v1 = sub_141fff990(a1);
    v2 = sub_141fff990((void *)a1 + 48);
    v3 = (void *)a1 + 96;
    v4 = (uint8_t)sub_141fff990(v3) & (uint8_t)v2 & (uint8_t)v1;
    return v4;
}
