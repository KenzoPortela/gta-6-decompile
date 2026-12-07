#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145938660.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"

uint64_t sub_145938660(struct class_1463b0070 *a1, void *a2, void *a3)
{
    uint64_t v1;

    *(uint64_u *)a2 = sub_1459386b0(a1->f0x158_64, a1->f0x3a4_32);
    v1 = sub_14582c120(a1->f0x158_64, a1->f0x3a4_32);
    *(uint64_u *)a3 = v1;
    return v1;
}

uint64_t sub_1459386b0(uint8_t a1, uint32_t a2)
{
    void *v1;

    v1 = (void *)sub_141778ed0(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 31)(v1);
}
