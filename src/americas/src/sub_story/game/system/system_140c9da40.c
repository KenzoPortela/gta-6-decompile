#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140c9da40.h"
#include "americas/src/sub_story/game/system/system_1408bc4e0.h"

uint64_t sub_140c9da40(uint32_t a1)
{
    if (a1 != -1) {
        return sub_140c9da50(a1);
    }
    return 0;
}

uint64_t sub_140c9da50(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_1408bc570(a1);
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 1)(v1, 0x2a72c62b);
}
