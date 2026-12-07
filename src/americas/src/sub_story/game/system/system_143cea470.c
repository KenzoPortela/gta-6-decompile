#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143cea470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_143cea280.h"

int8_t sub_143cea470(uint32_t a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct s_143cea470_32 *v1;

    v1 = (struct s_143cea470_32 *)sub_143cea280(a1, a2, a3);
    if (v1 != NULL) {
        *(uint64_u *)a4 = v1->f0x10_64;
    }
    return v1 != NULL;
}
