#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1448e6b50.h"
#include "americas/src/sub_story/game/audio/audio_140086590.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/peds/peds_140543930.h"

struct s_1448e6b50_16 *sub_1448e6b50(struct class_1463d2470 *a1)
{
    void *v1;
    struct s_1448e6b50_16 *v2;
    struct s_1401ef860_0 *v3;

    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v2 = *(ptr_u *)(v1 + ((uint64_t)*(uint8_t *)(v1 + *(uint8_t *)&g_14abc3b60 + 192) << 3) + 16);
    v3 = (struct s_1401ef860_0 *)v2->f0x20_64;
    if (v3 == NULL) {
        return v2;
    }
    return ((struct s_1400cf4b0_33 * (*)(FD_ANYARGS))sub_140543930)((void *)a1 + 376, v3);
}
