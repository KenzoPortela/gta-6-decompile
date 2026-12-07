#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14402b130.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/network/network_14402b180.h"

int8_t class_14658fbe0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_140b852a0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_14402b1a0(v1);
    }
    return 1;
}
