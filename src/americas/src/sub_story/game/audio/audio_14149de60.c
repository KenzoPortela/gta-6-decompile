#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14149de60.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"

uint64_t sub_14149de60(uint32_t a1)
{
    uint16_t v1;
    uint32_t v2;

    v1 = *(uint16_u *)(sub_144e59150(a1) + 348);
    v2 = *(uint32_u *)(sub_144ef6450(v1) + 52);
    return sub_14149de90(v2);
}

void *sub_14149de90(uint32_t a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint16_u *)&g_14a031700;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a0316f8;
        v3 = (uint64_t)v1 * 88;
        do {
            if (*(uint32_u *)v2 == a1) {
                return v2;
            }
            v2 = v2 + 88;
            v3 = v3 - 88;
        } while (v3 != 0);
    }
    return NULL;
}
