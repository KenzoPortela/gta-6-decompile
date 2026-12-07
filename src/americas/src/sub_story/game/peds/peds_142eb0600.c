#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142eb0600.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"

int16_t sub_142eb0600(struct s_142eb0600_0 *a1)
{
    return sub_142eb0640(a1->f0x0_64, a1->f0x8_64);
}

int32_t sub_142eb0610(struct s_142eb0610_0 *a1)
{
    return sub_142eb0620(a1->f0x0_64, a1->f0x8_64);
}

int32_t sub_142eb0620(struct s_142eb0620_0 *a1, struct s_142eb0620_1 *a2)
{
    uint32_t v1;

    *(v256_u *)((void *)a1 + 8) = *(v256_u *)((void *)a2 + 8);
    v1 = a2->f0x28_32;
    a1->f0x28_32 = v1;
    return v1;
}

int16_t sub_142eb0640(struct s_142eb0640_0 *a1, struct s_142eb0640_1 *a2)
{
    uint16_t v1;

    *(v256_u *)((void *)a1 + 8) = *(v256_u *)((void *)a2 + 8);
    a1->f0x28_32 = a2->f0x28_32;
    v1 = a2->f0x2c_16;
    a1->f0x2c_16 = v1;
    return v1;
}
