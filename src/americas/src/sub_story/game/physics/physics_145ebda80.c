#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145ebda80.h"
#include "americas/src/sub_story/game/physics/physics_145ebda20.h"

void sub_145ebda80(struct _SYSTEMTIME *a1, void *a2)
{
    uint64_t v1;
    uint64_t local_18;
    uint8_t local_10[8];

    if ((uint32_t)SystemTimeToFileTime(a1, local_10) != 0) {
        if ((uint32_t)LocalFileTimeToFileTime(local_10, &local_18) != 0) {
            v1 = local_18;
            *(uint64_u *)a2 = v1;
            return;
        }
    }
    v1 = 0;
    *(uint64_u *)a2 = v1;
    return;
}
