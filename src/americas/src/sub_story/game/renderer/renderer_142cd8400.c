#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142cd8400.h"
#include "americas/src/sub_story/game/renderer/renderer_140115aa0.h"
#include "americas/src/sub_story/game/network/network_145373ee0.h"

int32_t sub_142cd8400(uint32_t a1, uint8_t a2, uint8_t a3)
{
    uint8_t local_38[40];

    sub_145373ee0(local_38, "_CONV%02d_PART%d", a2, a3);
    return sub_140115aa0(local_38, a1);
}
