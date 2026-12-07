#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1406994c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/audio/audio_14536a500.h"

void sub_1406994c0(struct s_1406994c0_0 *a1)
{
    struct s_1406994c0_32 *v1;
    struct s_1406994c0_33 *v2;
    uint64_t v3, v4;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[16];

    v1 = (struct s_1406994c0_32 *)a1->f0x0_64;
    v2 = (struct s_1406994c0_33 *)a1->f0x8_64;
    if (v2 == NULL || (v2->f0x154_8 & 1) == 0) {
        v3 = 0;
    } else {
        v3 = v2->f0x48_64;
    }
    if (v1 == NULL || (v1->f0x154_8 & 1) == 0) {
        v4 = 0;
    } else {
        v4 = v1->f0x48_64;
    }
    if (v4 != v3) {
        *(uint64_u *)local_38 = v4;
        *(ptr_u *)local_48 = v1;
        *(uint64_u *)&local_38[8] = v3;
        *(ptr_u *)&local_48[8] = v2;
        sub_14536a500(a1, local_48, local_38, 0, 1);
        *(uint64_u *)local_58 = v4;
        *(ptr_u *)local_68 = v1;
        *(uint64_u *)&local_58[8] = v3;
        *(ptr_u *)&local_68[8] = v2;
        sub_14536a500(a1, local_68, local_58, 1, 0);
    }
    return;
}
