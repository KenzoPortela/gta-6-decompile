#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b32780.h"

int32_t sub_145b32780(void *a1)
{
    WaitForSingleObject(a1, 0xffffffff);
    return CloseHandle(a1);
}
