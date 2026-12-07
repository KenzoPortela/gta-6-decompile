#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141b43d40.h"
#include "americas/src/sub_story/game/network/network_140d51ec0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141b43db0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141b43e50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141b43f90.h"
#include "americas/src/sub_story/game/network/network_145200680.h"

void sub_141b43d40(uint128_t a1, uint8_t a2)
{
    uint32_t local_30;
    uint32_t local_2c;

    sub_141b43f90(&local_2c, &local_30);
    sub_145200680();
    sub_141b43e50(local_2c, a1, a2, 0);
    sub_145200680();
    sub_141b43db0(local_30, a1, a2);
    sub_145200680();
    sub_140d54460(); return;
}
