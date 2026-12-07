#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142449c80.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_145534890.h"

void sub_142449c80(void *a1, void *a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    uint64_t v1;
    uint8_t local_58[72];

    sub_145534890(local_58, "%.*s_%u", a3, a2, (a4 ^ a5) & 0x3fff);
    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(9, local_58,   &v1);
    *(uint64_u *)a1 = v1;
    return;
}
