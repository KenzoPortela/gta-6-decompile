#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abce30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0a80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abcf20.h"
#include "americas/src/sub_story/game/audio/audio_145050850.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"

void sub_140abce30(struct s_140abce50_0 *a1)
{
    uint64_t v1;

    v1 = sub_140abcf20(a1, 0);
    sub_140abce50(a1, (uint32_t)v1); return;
}

uint64_t sub_140abce50(struct s_140abce50_0 *a1, uint32_t a2)
{
    struct s_140abce50_32 *v1;
    uint32_t v2, v3, v4;
    void *v5;

    v1 = (struct s_140abce50_32 *)sub_1450e1520(a1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_140abce50_32 *)v1->f0x88_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = *(uint32_u *)((void *)v1 + 24);
    if (v2 == 0x1ffff) {
        return (uint64_t)v1;
    }
    v1 = *(ptr_u *)&g_14abbe2e8;
    v3 = v2 & 0x1ffff;
    v4 = *(uint32_u *)(*(uint64_u *)((void *)v1 + 40) + ((uint64_t)v3 << 2));
    if ((~v4 & *(uint32_u *)((void *)v1 + 48)) != 0) {
        return (uint64_t)v1;
    }
    if ((v4 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return (uint64_t)v1;
    }
    v5 = *(ptr_u *)v1;
    if (v5 != NULL) {
        v1 = (struct s_140abce50_32 *)sub_14523f870(*(uint32_u *)(v5 + v3 * *(uint32_u *)((void *)v1 + 8) + 156));
        if (v1 != NULL) {
            v1 = (struct s_140abce50_32 *)sub_145050850(*(uint32_u *)((void *)v1 + 1876), *(uint64_u *)((void *)v1 + 1880), 0xa370096);
            if (v1 != NULL) {
                return sub_1400b0a80(v1, a2, a1);
            }
        }
    }
    return (uint64_t)v1;
}
