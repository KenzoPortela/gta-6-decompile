#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140a61390.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd5e0.h"
#include "americas/src/sub_story/game/system/system_1408bc4e0.h"
#include "americas/src/sub_story/game/task/ai_140a613d0.h"

int32_t sub_140a61390(uint32_t a1, uint32_t a2)
{
    struct s_140a61390_32 *v1;
    uint64_t v2;

    v1 = (struct s_140a61390_32 *)sub_1408bc520(a2);
    if (v1 != NULL) {
        if (v1->f0x2c_32 > a1) {
            v2 = *(uint64_u *)(v1->f0x20_64 + ((int64_t)(int32_t)a1 << 4));
            if (v2 != 0) {
                return sub_140a613d0(v2);
            }
        }
    }
    return 0;
}
