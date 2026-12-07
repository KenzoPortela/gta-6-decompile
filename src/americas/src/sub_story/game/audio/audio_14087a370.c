#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14087a370.h"
#include "americas/src/sub_story/game/audio/audio_140632ff0.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"

int32_t sub_14087a370(struct s_14087a370_0 *a1)
{
    void *v1, *v3, *v4, *v5;
    uint32_t v2;
    uint64_t v6, v7;

    v1 = (void *)a1->f0xc0_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 4))(v1);
    }
    v3 = (void *)a1->f0xc8_64;
    if (v3 != NULL) {
        v2 = v2 + ((uint32_t (*)(FD_ANYARGS))VCALL(v3, 4))(v3);
    }
    v4 = (void *)a1->f0xb8_64;
    if (v4 != NULL) {
        v2 = v2 + ((uint32_t (*)(FD_ANYARGS))VCALL(v4, 4))(v4);
    }
    v5 = (void *)a1->f0xd0_64;
    if (v5 != NULL) {
        v2 = v2 + ((uint32_t (*)(FD_ANYARGS))VCALL(v5, 4))(v5);
    }
    if (a1->f0xf8_32 == 0 || a1->f0xfc_32 == 0) {
        return v2;
    }
    v6 = *(uint64_u *)&g_14abbb910;
    if (v6 == 0) {
        v6 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146de5988 + 104));
        *(uint64_u *)&g_14abbb910 = v6;
        if (v6 == 0) {
            v7 = 0;
            return v2 + (uint32_t)v7;
        }
    }
    v7 = ((fn_t)v6)((void *)a1 + 240);
    return v2 + (uint32_t)v7;
}
