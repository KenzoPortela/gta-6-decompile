#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14038ada0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423018f0.h"
#include "americas/src/sub_story/game/network/network_145229760.h"

void sub_14038ada0(void *a1, uint64_t a2, struct s_14038adf0_2 *a3, uint32_t a4)
{
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 5))(a1)   == 0) {
        return;
    }
    sub_14038adf0(a1, a2, a3, a4); return;
}

void sub_14038adf0(void *a1, uint64_t a2, struct s_14038adf0_2 *a3, uint32_t a4)
{
    uint8_t v1;
    bool v2;
    uint8_t local_78[16];
    uint8_t local_68[32];
    uint8_t local_48[32];

    *(ptr_u *)local_78 = a3;
    *(uint64_u *)&local_78[8] = a2;
    if ((a4 & 0xfffffffd) == 0) {
        *(ptr_u *)local_48 = local_78;
        *(ptr_u *)&local_48[8] = (void *)sub_1423025a0;
        *(ptr_u *)&local_48[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        sub_145229760(a1 + 48, local_48);
    }
    v1 = a3->f0x0_32 == 0;
    v2 = a3->f0x4_32 == 0;
    if (a4 - 1 <= 1) {
        if ((v1 | v2) != 0) {
            *(ptr_u *)local_68 = local_78;
            *(ptr_u *)&local_68[8] = (void *)sub_1423025a0;
            *(ptr_u *)&local_68[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_68[24] = (void *)sub_140004380;
            sub_145229760(a1 + 32, local_68);
        }
    }
    return;
}
