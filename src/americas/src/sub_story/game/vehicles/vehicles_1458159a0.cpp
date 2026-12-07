#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458159a0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_14059d210.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

double class_146635500::vf25()
{
    uint8_t local_78[8];
    uint8_t local_58[72];

    *(uint32_u *)&local_78[4] = 0;
    sub_14538eaf0(((struct s_140185980_3 *)(local_58)));
    sub_14059d210(((struct class_14663d2d0 *)(this)), ((struct s_14059d210_1 *)(local_78)));
    return (double)*(int32_u *)&local_78[4] * 0.05;
}
