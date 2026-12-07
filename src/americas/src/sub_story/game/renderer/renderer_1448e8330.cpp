#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1448e8330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/audio/audio_1448dd0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"

int32_t class_14669f9b0::vf1(struct s_140001140_32 *a2)
{
    void *v1;

    v1 = (void *)a2->f0x8_64;
    sub_1448e8440(this, ((struct s_14019c3e0_33 *)(*(uint64_u *)v1)), 0, 0);
    sub_1448e8440(this, ((struct s_14019c3e0_33 *)(*(uint64_u *)v1)), 1, 16);
    sub_1448e8440(this, ((struct s_14019c3e0_33 *)(*(uint64_u *)v1)), 2, 17);
    sub_1448e8440(this, ((struct s_14019c3e0_33 *)(*(uint64_u *)v1)), 3, 18);
    sub_1448e8440(this, ((struct s_14019c3e0_33 *)(*(uint64_u *)v1)), 4, 19);
    sub_1448e8440(this, ((struct s_14019c3e0_33 *)(*(uint64_u *)v1)), 5, 20);
    sub_1448e8440(this, ((struct s_14019c3e0_33 *)(*(uint64_u *)v1)), 10, 25);
    sub_1448e8440(this, ((struct s_14019c3e0_33 *)(*(uint64_u *)v1)), 9, 24);
    sub_1448e8440(this, ((struct s_14019c3e0_33 *)(*(uint64_u *)v1)), 8, 23);
    sub_1448e8440(this, ((struct s_14019c3e0_33 *)(*(uint64_u *)v1)), 7, 22);
    return sub_1448e8440(this, ((struct s_14019c3e0_33 *)(*(uint64_u *)v1)), 6, 21);
}

int32_t sub_1448e8440(struct class_14669f9b0 *a1, struct s_1450128a0_0 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1;

    v1 = sub_1450128a0(a2, a4);
    *(uint8_t *)(((char *)((void *)a1)) + a3 + 48) = v1;
    return v1;
}
