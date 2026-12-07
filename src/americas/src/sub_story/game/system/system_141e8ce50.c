#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e8ce50.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/scene/scene_1412879e0.h"
#include "americas/src/sub_story/game/peds/peds_14143d110.h"
#include "americas/src/sub_story/game/system/system_143ee9d10.h"
#include "americas/src/sub_story/game/system/system_145dc9c50.h"

uint64_t sub_141e8ce50(struct s_140c275f0_0 *a1)
{
    struct s_1412879e0_0 *v1;
    struct s_1412879e0_0 *v2;
    struct s_1412879e0_0 *v3;
    uint8_t local_38[24];

    v1 = (struct s_1412879e0_0 *)sub_14143d9f0(a1, 0x806c2f8056c4d991);
    *(ptr_u *)local_38 = v1;
    if (v1 != NULL) {
        v2 = (struct s_1412879e0_0 *)sub_14143d9f0(a1, 0xe2f2d48072dc3bc7);
        *(ptr_u *)&local_38[8] = v2;
        if (v2 == NULL) {
            v1 = (struct s_1412879e0_0 *)v2;
        } else {
            v3 = (struct s_1412879e0_0 *)sub_14143d9f0(a1, 0xe4197e5fc7616409);
            *(ptr_u *)&local_38[16] = v3;
            if (v3 != NULL) {
                sub_143eeb030(local_38);
                sub_145dc9c50(v1);
                sub_145dcacd0(v2);
                return sub_145dcc250(v3);
            }
            v1 = (struct s_1412879e0_0 *)v3;
        }
    }
    return (uint64_t)v1;
}
