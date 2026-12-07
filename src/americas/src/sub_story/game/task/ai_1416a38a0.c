#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1416a38a0.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

void sub_1416a38a0(uint64_t a1)
{
    struct s_1416a38a0_32 *v1;
    uint64_t v2, v3, v6;
    uint32_t v4;
    void *v5;

    v1 = (struct s_1416a38a0_32 *)sub_1412ec1f0();
    v2 = a1 & 0xf;
    if (v2 != 0) {
        v3 = sub_144f2e340(*(uint64_u *)(v1->f0x80_64 + 32), v1->f0x88_32) + 3872;
        *(uint64_u *)v3 = (*(uint64_u *)v3 & 0xfffffffffffffff0) | v2;
    }
    v4 = v1->f0x88_32;
    v5 = *(ptr_u *)(v1->f0x80_64 + 32);
    v6 = *(uint64_u *)(sub_144f2e340(v5, v4) + 3872);
    sub_1416a3930(sub_144f2e340(v5, v4), v6); return;
}

void sub_1416a3930(void *a1, uint64_t a2)
{
    uint64_t v1;

    v1 = ~a2;
    if ((v1 & *(uint64_u *)&g_14764a8c0) != 0) {
        memset(a1, 0, 384);
    }
    if ((v1 & *(uint64_u *)&g_14764a8c8) != 0) {
        memset(a1 + 384, 0, 384);
    }
    if ((v1 & *(uint64_u *)&g_14764a8d0) != 0) {
        memset(a1 + 768, 0, 384);
    }
    if ((v1 & *(uint64_u *)&g_14764a8d8) != 0) {
        memset(a1 + 1152, 0, 384);
    }
    if ((v1 & *(uint64_u *)&g_14764a8e0) == 0) {
        return;
    }
    memset(a1 + 1536, 0, 384); return;
}
