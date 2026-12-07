#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436bd690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/peds/peds_14025cec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405deea0.h"
#include "americas/src/sub_story/game/renderer/renderer_140661230.h"
#include "americas/src/sub_story/game/system/system_14077c810.h"
#include "americas/src/sub_story/game/renderer/renderer_142822e70.h"
#include "americas/src/sub_story/game/task/ai_143694420.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_145a6d770.h"

void class_14649fe90__vf63(void)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xbaf16a37)));
    if (v1 == 0) {
        v1 = ((uint64_t)(sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x86618858)));
        if (v1 == 0) {
            return;
        }
    }
    sub_1436bd830(((void *)(v1)));
    sub_1443dda10(1); return;
}

void class_14649fe90::vf162()
{
    struct s_1436bd6e0_32 *v1;
    uint64_t v2;

    this->f0x980_16 = 0;
    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return;
    }
    v2 = ((uint64_t)(sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xbaf16a37)));
    if (v2 == 0) {
        v2 = ((uint64_t)(sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x86618858)));
        if (v2 == 0) {
            return;
        }
    }
    this->f0x980_8 = 1;
    if ((uint8_t)sub_1436bd760(((void *)(v2)), v1->f0x9c_32) != 0) {
        this->f0x981_8 = 1;
    }
    return;
}

int8_t sub_1436bd760(void *a1, uint32_t a2)
{
    struct s_1436bd760_32 *v1;
    struct s_1405df350_0 *v2;
    uint64_t v3, v4, v6, v7;
    void *v5;

    v1 = (struct s_1436bd760_32 *)sub_1436bd810(a2);
    if (v1 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 165))(a1)   == 0) {
        if (v1->f0x354_32 == 0) {
            return 0;
        }
        v2 = ((struct class_146625d80 *)(((char *)((void *)v1)) + 864));
        v3 = 0;
        do {
            v4 = sub_1405df350(v2);
            if ((uint8_t)v4 != 0) {
                return v4;
            }
            v3 = v3 + 1;
            v2 = ((struct class_146625d80 *)(((char *)((void *)v2)) + 192));
        } while (v3 < v1->f0x354_32);
        return v4;
    }
    if (v1->f0x24_32 == 0) {
        return 0;
    }
    v5 = ((char *)((void *)v1)) + 203;
    v6 = 0;
    do {
        v7 = sub_1405df350(((struct class_146625d80 *)(((char *)(v5)) - 155)));
        if ((uint8_t)v7 == 0) goto continue_1436bd7b4;
        if (*(uint8_t *)v5 != 1) {
            return (v7 & 0xffffffffffffff00) | 1;
        }
    continue_1436bd7b4:
        v6 = v6 + 1;
        v5 = ((char *)(v5)) + 192;
    } while (v6 < v1->f0x24_32);
    return 0;
}

void *sub_1436bd810(uint32_t a1)
{
    struct s_1436bd810_32 *v1;
    void *v2;

    v1 = (struct s_1436bd810_32 *)sub_144da6540(a1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x1090_64;
    }
    return v2;
}

void sub_1436bd830(void *a1)
{
    struct s_1436bd830_32 *v1;
    uint64_t v2;
    struct s_142828930_0 *v3;
    uint32_t local_14;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return;
    }
    v2 = VCALL(a1, 165)(a1);
    v3 = (struct s_142828930_0 *)sub_1436bd810(v1->f0x9c_32);
    if (v3 != NULL) {
        if ((uint8_t)v2 != 0) {
            sub_145a6dd20(((struct class_1462f7140 *)(v3)), 3); return;
        }
        local_14 = 0xffffffff;
        sub_142828930(v3, &local_14);
    }
    return;
}
