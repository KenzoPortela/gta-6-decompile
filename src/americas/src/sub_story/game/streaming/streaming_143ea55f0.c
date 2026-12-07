#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143ea55f0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/system/system_140764230.h"
#include "americas/src/sub_story/game/streaming/streaming_140b44d50.h"
#include "americas/src/sub_story/game/streaming/streaming_1410ff6f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee0310.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

int32_t sub_143ea55f0(uint32_t a1, uint32_t a2, struct s_1410ff7b0_0 *a3, uint64_t a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    struct s_142edf3b0_2 *v1;
    void *v2, *v4;
    struct s_1410ff7b0_0 *v3;
    uint32_t v5, v6;
    uint64_t v7;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];

    v1 = (struct s_142edf3b0_2 *)sub_140b44d50(*(uint64_u *)&g_14a922bd8, a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)sub_140b44d50(*(uint64_u *)&g_14a922bd8, a2);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1410ff7b0_0 *)a5;
    sub_1450e1440(local_58, 0);
    if (a3 != NULL) {
        sub_1410ff7b0(a3, local_58);
    }
    v4 = (void *)a7;
    sub_1450e1440(local_68, 0);
    if (v3 != NULL) {
        sub_1410ff7b0(v3, local_68);
    }
    if (v4 != NULL) {
        sub_142edf3b0(*(uint64_u *)&g_14a922bd8, local_48, v1, v2, local_58, a4, local_68, a6);
        v5 = *(uint32_u *)&local_48[12];
        v6 = *(uint32_u *)&local_48[8];
        *(uint128_u *)v4 = *(uint128_t *)local_48;
        v7 = sub_142ee0310(v6, v5);
        return v7;
    }
    return 0;
}
