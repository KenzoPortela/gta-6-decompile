#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141321450.h"
#include "americas/src/sub_story/game/streaming/streaming_140005880.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143133bc0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

void class_1463cdc30::vf11()
{
    struct s_141321450_32 *v1;
    v256_t v2;
    uint64_t local_70;
    uint8_t local_68[64];

    v1 = (struct s_141321450_32 *)this->f0x8_64;
    if ((v1->f0x48_8 & 1) != 0) {
        *(v256_u *)local_68 = v256(0, 0, 0, 0);
        *(v256_u *)&local_68[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_68 = 0x3f800000;
        *(uint32_u *)&local_68[20] = 0x3f800000;
        *(uint32_u *)&local_68[40] = 0x3f800000;
        sub_1450fe130(((struct class_1463cdad0 *)(this->f0x18_64)), &local_70);
        sub_143133fe0(v1, ((struct s_1403831d0_37 *)(local_70)), ((struct s_14029a420_1 *)(local_68)));
        v2 = *(v256_u *)local_68;
        *(v256_u *)(((char *)((void *)this)) + 544) = *(v256_u *)&local_68[32];
        *(v256_u *)(((char *)((void *)this)) + 512) = v2;
    }
    return;
}
