#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140164ee0.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/system/system_144ecc7f0.h"

void sub_140164ee0(uint64_t a1, uint64_t a2, uint64_t a3)
{
    void *v1;

    v1 = *(ptr_u *)&g_148759d00;
    VCALL(v1, 18)(v1, a1, a2, a3);
    sub_144ecc830(a3, 0); return;
}
