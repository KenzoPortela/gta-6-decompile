#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142037620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100c00.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/camera/camera_144f9a620.h"

void *sub_142037620(uint32_t a1)
{
    struct s_142037620_32 *v1;
    struct s_142037620_33 *v2;
    void *v3;
    struct s_142037620_34 *v4;
    uint32_t v5;
    struct s_142037620_35 *v6;
    struct s_142037620_36 *v7;

    v1 = (struct s_142037620_32 *)sub_144da10f0(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_142037620_33 *)sub_144f3ea40(v1->f0x650_64, 13);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = (void *)sub_141778ed0(v2->f0x158_64, v2->f0x3a4_32);
    if (v3 == NULL) {
        return NULL;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 6))(v3)   != 2) {
        return NULL;
    }
    v4 = (struct s_142037620_34 *)sub_14134d000(v3);
    if (v4 == NULL) {
        return NULL;
    }
    v5 = v4->f0x9c_32;
    if ((uint8_t)sub_144f9a620(v5) != 0) {
        v6 = (struct s_142037620_35 *)sub_144eaa5a0(v5);
        if (v6 != NULL) {
            v7 = (struct s_142037620_36 *)v6->f0x28_64;
            if (v7 != NULL) {
                return (void *)v7->f0x28_64;
            }
        }
    }
    return NULL;
}
