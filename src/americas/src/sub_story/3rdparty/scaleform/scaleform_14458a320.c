#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458a320.h"
#include "americas/src/sub_story/game/network/network_14059d140.h"

uint64_t sub_14458a320(void *a1)
{
    struct s_14458a320_32 *v1;

    v1 = (struct s_14458a320_32 *)sub_14059d140(a1, 7);
    if (v1 != NULL) {
        v1 = (struct s_14458a320_32 *)v1->f0x8_64;
    }
    return (uint64_t)v1;
}
