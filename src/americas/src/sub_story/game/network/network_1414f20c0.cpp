#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1414f20c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/streaming/streaming_1408ff700.h"
#include "americas/src/sub_story/game/network/network_140d51ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_1430628e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

uint64_t class_14632f570::vf30()
{
    sub_14020f240(((struct s_1400196d0_0 *)(((char *)((void *)this)) + 592)));
    sub_14020f260(((struct s_1400554e0_0 *)(((char *)((void *)this)) + 688)));
    sub_144d9c190(((struct s_140003c80_0 *)(((char *)((void *)this)) + 712)));
    sub_1414f2110(((struct s_140d525f0_0 *)(((char *)((void *)this)) + 728)));
    return sub_1408ff770(this);
}

void sub_1414f2110(struct s_1414f2110_0 *a1)
{
    struct s_1430628e0_0 *v1;

    sub_140d52780(((struct s_1400016d0_33 *)(a1->f0x8_64)));
    if (a1->f0x8_64 == 0) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v1 = (struct s_1430628e0_0 *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_1452dfd90(v1, ((char *)((void *)a1)) + 8);
    }
    a1->f0x8_64 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
}
