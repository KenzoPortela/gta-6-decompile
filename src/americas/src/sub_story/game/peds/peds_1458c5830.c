#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c5830.h"
#include "americas/src/sub_story/game/renderer/renderer_141b79280.h"
#include "americas/src/sub_story/game/peds/peds_1458c5870.h"

uint64_t sub_1458c5830(struct s_1458c5830_0 *a1)
{
    void *v1;

    v1 = (void *)sub_1458c5870(a1->f0x8_32);
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 5)(v1, a1);
}
