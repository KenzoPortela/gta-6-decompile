#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143884a50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140be7030.h"
#include "americas/src/sub_story/game/task/ai_140fdd450.h"
#include "americas/src/sub_story/game/camera/camera_143884af0.h"
#include "americas/src/sub_story/game/camera/camera_143884d40.h"

void sub_143884a50(struct s_140fdd450_0 *a1)
{
    uint8_t local_f8[16];
    uint8_t local_e8[24];
    uint8_t local_d0[104];
    uint8_t local_68[104];

    *(ptr_u *)&local_68[80] = (void *)sub_143884af0;
    *(uint32_u *)local_f8 = 4;
    *(ptr_u *)&local_68[88] = (void *)sub_140004380;
    *(ptr_u *)&local_68[96] = (void *)sub_140004380;
    *(ptr_u *)&local_d0[80] = (void *)sub_143884d40;
    *(ptr_u *)&local_d0[88] = (void *)sub_140004380;
    *(ptr_u *)&local_d0[96] = (void *)sub_140004380;
    *(uint64_u *)local_e8 = 0;
    *(uint64_u *)&local_e8[8] = 1;
    *(uint64_u *)&local_f8[8] = 0;
    *(uint64_u *)&local_e8[16] = 0x3dcccccd3f800000;
    sub_140fdd450(a1, local_f8, local_e8, local_d0, local_68);
    return;
}
