#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141434640.h"
#include "americas/src/sub_story/game/frontend/frontend_141615220.h"

int8_t sub_141434640(void *a1)
{
    uint8_t v1;

    v1 = (uint8_t)sub_141434650(a1) & 1;
    return v1;
}

int32_t sub_141434650(void *a1)
{
    return sub_141434660(a1);
}

int32_t sub_141434660(void *a1)
{
    uint32_t local_c;

    sub_141615220(a1, &local_c, 8, 16);
    return local_c;
}
