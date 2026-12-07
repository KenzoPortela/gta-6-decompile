#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145574ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140448850.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"

int8_t sub_145574ca0(struct s_145574ca0_0 *a1)
{
    struct s_145574ca0_33 *v1;
    void *v2;
    uint64_t v3;

    if (a1->f0x42ee_8 > 3) {
        return 0;
    }
    v1 = (struct s_145574ca0_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)v1->f0x1640_64;
    if (v2 != NULL && (*(uint8_t *)(v2 + 82) != 0 || *(uint8_t *)(v2 + 86) == 1)) {
        v3 = sub_144dc06c0(a1->f0x42a8_32);
        return (uint32_t)v3 > 49;
    }
    return 0;
}
