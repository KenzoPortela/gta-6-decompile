#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1455aa450.h"

void *sub_1455aa450(void)
{
    void *v1;

    v1 = *(ptr_u *)&g_1471bf948;
    if (v1 == NULL) {
        *(uint32_u *)&g_1471bf920 = 0;
        *(uint64_u *)&g_1471bf928 = 127;
        *(uint64_u *)&g_1471bf930 = 127;
        *(uint64_u *)&g_1471bf938 = 0xffffffffffffffff;
        *(uint8_t *)&g_1471bf940 = 0;
        *(ptr_u *)&g_1471bf948 = (void *)&g_1471bf920;
        v1 = (void *)&g_1471bf920;
    }
    return v1;
}
