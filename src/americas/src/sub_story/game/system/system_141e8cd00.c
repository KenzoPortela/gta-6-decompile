#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e8cd00.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/scene/scene_1412879e0.h"
#include "americas/src/sub_story/game/peds/peds_14143d110.h"
#include "americas/src/sub_story/game/system/system_143ee1930.h"
#include "americas/src/sub_story/game/system/system_143ee19b0.h"

uint64_t sub_141e8cd00(struct s_140c275f0_0 *a1)
{
    struct s_1412879e0_0 *v1;
    uint64_t v2;
    uint8_t local_28[16];

    v1 = (struct s_1412879e0_0 *)sub_14143d9f0(a1, 0xe64e6fdb800c630c);
    *(ptr_u *)local_28 = v1;
    if (v1 != NULL) {
        v2 = sub_14143d9f0(a1, 0x44c116454e9033b4);
        *(uint64_u *)&local_28[8] = v2;
        if (v2 != 0) {
            sub_143ee1930(local_28);
            return sub_143ee19b0(v1);
        }
        v1 = (struct s_1412879e0_0 *)v2;
    }
    return (uint64_t)v1;
}
