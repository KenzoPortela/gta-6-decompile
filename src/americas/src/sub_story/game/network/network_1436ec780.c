#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1436ec780.h"
#include "americas/src/sub_story/game/streaming/streaming_14369b520.h"

void *sub_1436ec780(struct s_1436ec780_0 *a1, void *a2)
{
    void *v1;

    v1 = (void *)a1->f0xee0_64;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 58))(v1)   != 0) {
            *(uint32_u *)a2 = 0x4093aab6;
            return a2;
        }
    }
    sub_14369b740(a1, a2);
    return a2;
}
