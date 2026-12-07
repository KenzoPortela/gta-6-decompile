#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14089a280.h"
#include "americas/src/sub_story/game/peds/peds_144e29d60.h"

void sub_14089a280(uint32_t a1)
{
    struct s_14089a280_32 *v1;

    v1 = (struct s_14089a280_32 *)sub_144e29d60(a1);
    if (v1 == NULL) {
        return;
    }
    v1->f0x60_64 = 0;
    v1->f0x68_32 = 0xffffffff;
    v1->f0x78_32 = v1->f0x78_32 | 0x1ffff08;
    return;
}
