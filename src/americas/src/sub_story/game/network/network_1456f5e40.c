#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456f5e40.h"
#include "americas/src/sub_story/game/renderer/renderer_1409ab5e0.h"
#include "americas/src/sub_story/game/camera/camera_140bec1e0.h"

int32_t sub_1456f5e40(struct s_1456f5e40_0 *a1)
{
    void *v1;
    uint64_t v2, v3;

    if (a1->f0x84_32 != 0) {
        v1 = (void *)a1 + 156;
        v2 = 0;
        for (;;) {
            v3 = sub_140bec1e0(*(uint32_u *)v1);
            if ((uint8_t)v3 != 0) {
                return v3;
            }
            v2 = v2 + 1;
            if (v2 >= a1->f0x84_32) {
                return v3;
            }
            v1 = v1 + 56;
        }
    }
    return 0;
}
