#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e8cde0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/scene/scene_1412879e0.h"
#include "americas/src/sub_story/game/peds/peds_14143d110.h"
#include "americas/src/sub_story/game/system/system_143edf280.h"
#include "americas/src/sub_story/game/system/system_143edf300.h"
#include "americas/src/sub_story/game/system/system_145dc4ed0.h"

uint64_t sub_141e8cde0(struct s_140c275f0_0 *a1)
{
    struct s_1412879e0_0 *v1;
    struct s_1412879e0_0 *v2;
    uint8_t local_28[16];

    v1 = (struct s_1412879e0_0 *)sub_14143d9f0(a1, 0xe64e6fdb800c630c);
    *(ptr_u *)local_28 = v1;
    if (v1 != NULL) {
        v2 = (struct s_1412879e0_0 *)sub_14143d9f0(a1, 0xf465e5536926447b);
        *(ptr_u *)&local_28[8] = v2;
        if (v2 != NULL) {
            sub_143edf280(local_28);
            sub_145dc4ed0(v2);
            return sub_143edf300(v1);
        }
        v1 = (struct s_1412879e0_0 *)v2;
    }
    return (uint64_t)v1;
}
