#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458d40e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/text/text_1418a2790.h"
#include "americas/src/sub_story/game/text/text_141bebfc0.h"
#include "americas/src/sub_story/game/text/text_1421499f0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void class_14670c880::vf40(uint64_t a2, uint32_t a3)
{
    void *v1;
    struct s_1458d40e0_32 *v2;
    struct s_141bebfc0_1 *v3;
    uint64_t local_20;

    if (a3 != 1) {
        return;
    }
    v1 = ((char *)((void *)this)) + 80;
    sub_145227d00(((struct s_1403805c0_0 *)(v1)), &local_20);
    v2 = (struct s_1458d40e0_32 *)local_20;
    if (v2 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   == 4) {
            v2->f0x420_8 = v2->f0x420_8 & 0xdf;
        }
    }
    v3 = (struct s_141bebfc0_1 *)sub_145228e00(((struct s_1403805c0_0 *)(v1)));
    if (v3 != NULL) {
        sub_141bebfc0(((struct class_1463cd890 *)(this)), v3);
    }
    return;
}
