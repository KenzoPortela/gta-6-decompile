#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142fd5b20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145bc0610.h"

struct s_145bc0610_0 *sub_142fd5b20(void)
{
    struct s_145bc0610_0 *v1;

    v1 = (struct s_145bc0610_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(576, 16);
    if (v1 != NULL) {
        sub_145bc0610(v1);
    }
    return v1;
}
