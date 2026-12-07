#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14154dce0.h"
#include "americas/src/sub_story/game/physics/physics_1400f1800.h"
#include "americas/src/sub_story/game/streaming/streaming_140947ff0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"

void *sub_14154dce0(uint32_t a1)
{
    uint32_t v1, v3;
    struct s_14154dce0_32 *v2;
    struct s_14154dce0_33 *v4;
    uint32_t local_c;

    sub_1400f1800(a1, &local_c);
    v1 = local_c;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14a9e9058;
    v3 = v2->f0x80_32;
    if (v3 == 0) {
        return NULL;
    }
    v4 = *(ptr_u *)(v2->f0x78_64 + ((uint64_t)(v1 % v3) << 3));
    if (v4 == NULL) {
        return NULL;
    }
    do {
        if (v4->f0x0_32 == v1) {
            return (void *)v4 + 16;
        }
        v4 = (struct s_14154dce0_33 *)v4->f0x199e0_64;
    } while (v4 != NULL);
    return NULL;
}
