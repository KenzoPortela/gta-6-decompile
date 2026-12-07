#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145523fd0.h"
#include "americas/src/sub_story/game/audio/audio_144f28bf0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

int32_t sub_145523fd0(uint32_t a1)
{
    uint32_t v1, v2, v3, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint64_t v4, v6, v20, v21, v22, v23, v24, v25, v26;
    void *v5;

    v1 = *(uint32_u *)&g_14760b030;
    v2 = a1 * 9;
    v3 = ((v2 >> 11) ^ v2) * 0x8001;
    if (v1 == 0) {
        v4 = 0;
    } else {
        v5 = (void *)g_14760b040;
        v6 = 0;
        do {
            if (*(uint32_u *)v5 == v3) {
                return v6;
            }
            v6 = v6 + 1;
            v5 = v5 + 80;
        } while (v1 != v6);
        v4 = v1;
    }
    v7 = (uint32_t)sub_144fc21d0("skinned", a1);
    v8 = (uint32_t)sub_144fc21d0("skinnedrigid", a1);
    v9 = (uint32_t)sub_144fc21d0("preskinned", a1);
    v10 = (uint32_t)sub_144fc21d0("meshlets", a1);
    v11 = (uint32_t)sub_144fc21d0("skinnedmeshlets", a1);
    v12 = (uint32_t)sub_144fc21d0("skinnedrigidmeshlets", a1);
    v13 = (uint32_t)sub_144fc21d0("preskinnedmeshlets", a1);
    v14 = (uint32_t)sub_144fc21d0("tessellated", a1);
    v15 = (uint32_t)sub_144fc21d0("skinnedtessellated", a1);
    v16 = (uint32_t)sub_144fc21d0("skinnedtessellatedrigid", a1);
    v17 = (uint32_t)sub_144fc21d0("preskinnedtessellated", a1);
    v18 = (uint32_t)sub_144fc21d0("tessellatedmeshlets", a1);
    v19 = (uint32_t)sub_144fc21d0("skinnedtessellatedmeshlets", a1);
    v20 = sub_144fc21d0("skinnedtessellatedrigidmeshlets", a1);
    v21 = sub_144fc21d0("preskinnedtessellatedmeshlets", a1);
    v22 = sub_144fc21d0("tessellatedsetup", a1);
    v23 = sub_144fc21d0("skinnedtessellatedsetup", a1);
    v24 = sub_144fc21d0("skinnedtessellatedrigidsetup", a1);
    v25 = sub_144fc21d0("preskinnedtessellatedsetup", a1);
    v26 = v4 * 80;
    *(uint32_u *)(g_14760b040 + v26) = v3;
    *(uint32_u *)(g_14760b044 + v26) = v7;
    *(uint32_u *)(g_14760b048 + v26) = v8;
    *(uint32_u *)(g_14760b04c + v26) = v9;
    *(uint32_u *)(g_14760b060 + v26) = v10;
    *(uint32_u *)(g_14760b064 + v26) = v11;
    *(uint32_u *)(g_14760b068 + v26) = v12;
    *(uint32_u *)(g_14760b06c + v26) = v13;
    *(uint32_u *)(g_14760b050 + v26) = v14;
    *(uint32_u *)(g_14760b054 + v26) = v15;
    *(uint32_u *)(g_14760b058 + v26) = v16;
    *(uint32_u *)(g_14760b05c + v26) = v17;
    *(uint32_u *)(g_14760b070 + v26) = v18;
    *(uint32_u *)(g_14760b074 + v26) = v19;
    *(uint32_u *)(g_14760b078 + v26) = v20;
    *(uint32_u *)(g_14760b07c + v26) = v21;
    *(uint32_u *)(g_14760b080 + v26) = v22;
    *(uint32_u *)(g_14760b084 + v26) = v23;
    *(uint32_u *)(g_14760b088 + v26) = v24;
    *(uint32_u *)(g_14760b08c + v26) = v25;
    *(uint32_u *)&g_14760b030 = v1 + 1;
    return v1;
}
