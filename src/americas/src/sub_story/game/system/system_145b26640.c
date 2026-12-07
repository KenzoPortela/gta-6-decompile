#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b26640.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/system/system_141d69630.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d7570.h"

void sub_145b26640(void *a1, struct class_14650ee40 *a2)
{
    uint8_t local_b0[9];
    uint8_t local_98[127];

    sub_145b266a0(local_b0);
    *(uint8_t *)&local_b0[8] = *(uint8_t *)&local_b0[8] | 1;
    *(ptr_u *)local_98 = a2;
    *(uint64_u *)&local_98[8] = 0;
    *(uint32_u *)&local_98[120] = 0;
    *(uint32_u *)&local_98[123] = 0;
    sub_141621a70(local_b0, a1, "zmt", local_98);
    return;
}

void sub_145b266a0(struct s_145b266a0_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146bc5340;
    return;
}
