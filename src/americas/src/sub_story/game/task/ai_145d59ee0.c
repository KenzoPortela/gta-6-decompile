#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d59ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_140606b60.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/script/script_145069ef0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

int8_t sub_145d59ee0(uint32_t a1)
{
    struct s_145d59ee0_32 *v1;
    struct s_145d59ee0_33 *v2;
    struct s_145d59ee0_34 *v3;
    struct s_145d59ee0_35 *v4;
    struct s_145d59ee0_36 *v5;

    v1 = (struct s_145d59ee0_32 *)sub_144da6540(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_145d59ee0_33 *)v1->f0x10c0_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_145d59ee0_34 *)v2->f0x10_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_145d59ee0_35 *)sub_145069ef0(v3->f0x18_64);
    if (v4 != NULL) {
        if ((uint8_t)sub_145311e80((void *)v4 + 16) != 0) {
            v5 = (struct s_145d59ee0_36 *)v4->f0xb0_64;
            if (v5 != NULL) {
                return v5->f0x86_8;
            }
        }
    }
    return 0;
}
