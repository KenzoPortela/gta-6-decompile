#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143e5eb10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_143e5eb10(void)
{
    uint64_t rbx;
    struct s_143e5eb10_32 *v1;
    void *v2;
    uint32_t v3;

    v1 = *(ptr_u *)&g_14a922bd8;
    v2 = (void *)v1 + 0x7800;
    sub_140004b40(v2);
    v3 = (rbx & 0xffffffffffffff00) | (uint8_t)(v1->f0x77dc_32 != 0);
    sub_144d9dab0(v2);
    return v3;
}
