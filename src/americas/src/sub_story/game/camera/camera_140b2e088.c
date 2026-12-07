#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140b2e088.h"
#include "americas/src/sub_story/3rdparty/tls/tls_1421591b3.h"

int32_t sub_140b2e088(void *a1, uint64_t a2, void *a3, uint32_t a4)
{
    uint64_t v1;
    uint32_t local_20;
    uint32_t local_1c;
    uint64_t local_18;
    uint64_t local_10;

    local_10 = 0;
    local_18 = 0;
    local_1c = 0;
    local_20 = 0;
    if (a3 == NULL) {
        v1 = 0xffffff53;
    } else {
        v1 = sub_142165694(a1, a2, a4, &local_10, &local_1c, &local_18, &local_20);
        if ((uint32_t)v1 == 0) {
            v1 = sub_1421657b7(local_10, local_1c, local_18, local_20, a3);
        }
    }
    return v1;
}
