#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1414f37c0.h"
#include "americas/src/sub_story/game/camera/camera_1411fc3c0.h"
#include "americas/src/sub_story/game/camera/camera_1414f3840.h"

void sub_1414f37c0(struct s_1414f37c0_0 *a1, void *a2, uint8_t a3)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t local_38[17];
    uint64_t local_20;

    sub_1414f3840(*(uint64_u *)a2, a3);
    v1 = *(uint64_u *)a2;
    local_20 = v1;
    sub_1411fc3c0((void *)a1 + (uint64_t)(~a1->f0x2784_32 & 1) * 1184 + 800, local_38, &local_20);
    if (*(uint8_t *)&local_38[16] == 1) {
        v2 = *(uint32_u *)&local_38[12];
        *(uint64_u *)((uint64_t)(v2 >> 4) * 144 + *(uint64_u *)local_38 + ((uint64_t)(v2 & 0xf) << 3) + 16) = v1;
    }
    return;
}
