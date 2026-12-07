#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145915250.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/peds/peds_1404b3ba0.h"
#include "americas/src/sub_story/game/task/ai_140547bc0.h"
#include "americas/src/sub_story/game/network/network_140743a10.h"
#include "americas/src/sub_story/game/peds/peds_1407ba920.h"
#include "americas/src/sub_story/game/stats/stats_1407e0ba0.h"
#include "americas/src/sub_story/game/system/system_14081c810.h"
#include "americas/src/sub_story/game/script/script_1408a7710.h"
#include "americas/src/sub_story/game/peds/peds_1409af0b0.h"
#include "americas/src/sub_story/game/script/script_140aeb4c0.h"
#include "americas/src/sub_story/game/control/control_140c1dc60.h"
#include "americas/src/sub_story/game/network/network_140d61500.h"
#include "americas/src/sub_story/game/stats/stats_140d8b820.h"
#include "americas/src/sub_story/game/task/ai_140ef2060.h"
#include "americas/src/sub_story/game/scene/scene_141010590.h"
#include "americas/src/sub_story/game/audio/audio_1412d1390.h"
#include "americas/src/sub_story/game/scene/scene_1415553e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141c29ad0.h"
#include "americas/src/sub_story/game/peds/peds_144adbe00.h"
#include "americas/src/sub_story/game/scene/scene_14591ba30.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"

void sub_145915250(void)
{
    ((struct class_1466d16a0 *)(*(uint64_u *)&g_14a943760))->sub_141c29ad0(((void *)("ptxu_Acceleration")), 2, ((uint64_t)(sub_140743a10)));
    ((struct class_1466d16a0 *)(*(uint64_u *)&g_14a943760))->sub_141c29ad0(((void *)("ptxu_Age")), 1, ((uint64_t)(sub_140547bc0)));
    ((struct class_1466d16a0 *)(*(uint64_u *)&g_14a943760))->sub_141c29ad0(((void *)("ptxu_AnimateTexture")), 17, ((uint64_t)(sub_1409af0b0)));
    ((struct class_1466d16a0 *)(*(uint64_u *)&g_14a943760))->sub_141c29ad0(((void *)("ptxu_Attractor")), 3, ((uint64_t)(sub_1412d1390)));
    ((struct class_1466d16a0 *)(*(uint64_u *)&g_14a943760))->sub_141c29ad0(((void *)("ptxu_CameraEvolution")), 0, ((uint64_t)(sub_140d8b820)));
    ((struct class_1466d16a0 *)(*(uint64_u *)&g_14a943760))->sub_141c29ad0(((void *)("ptxu_Collision")), 16, ((uint64_t)(sub_140aeb4c0)));
    ((struct class_1466d16a0 *)(*(uint64_u *)&g_14a943760))->sub_141c29ad0(((void *)("ptxu_Colour")), 19, ((uint64_t)(sub_14081c810)));
    ((struct class_1466d16a0 *)(*(uint64_u *)&g_14a943760))->sub_141c29ad0(((void *)("ptxu_Dampening")), 8, ((uint64_t)(sub_1407e0ba0)));
    ((struct class_1466d16a0 *)(*(uint64_u *)&g_14a943760))->sub_141c29ad0(((void *)("ptxu_MatrixWeight")), 9, ((uint64_t)(sub_1407ba920)));
    ((struct class_1466d16a0 *)(*(uint64_u *)&g_14a943760))->sub_141c29ad0(((void *)("ptxu_ModifierCull")), 13, ((uint64_t)(sub_144ade870)));
    ((struct class_1466d16a0 *)(*(uint64_u *)&g_14a943760))->sub_141c29ad0(((void *)("ptxu_ModifierForce")), 14, ((uint64_t)(sub_14591ba30)));
    ((struct class_1466d16a0 *)(*(uint64_u *)&g_14a943760))->sub_141c29ad0(((void *)("ptxu_ModifierRestrict")), 15, ((uint64_t)(sub_144ade880)));
    ((struct class_1466d16a0 *)(*(uint64_u *)&g_14a943760))->sub_141c29ad0(((void *)("ptxu_ModifierTint")), 20, ((uint64_t)(sub_1415553e0)));
    ((struct class_1466d16a0 *)(*(uint64_u *)&g_14a943760))->sub_141c29ad0(((void *)("ptxu_Noise")), 6, ((uint64_t)(sub_140c1dc60)));
    ((struct class_1466d16a0 *)(*(uint64_u *)&g_14a943760))->sub_141c29ad0(((void *)("ptxu_Rotation")), 5, ((uint64_t)(sub_1408a7710)));
    ((struct class_1466d16a0 *)(*(uint64_u *)&g_14a943760))->sub_141c29ad0(((void *)("ptxu_Size")), 7, ((uint64_t)(sub_140547c00)));
    ((struct class_1466d16a0 *)(*(uint64_u *)&g_14a943760))->sub_141c29ad0(((void *)("ptxu_UvDistortion")), 18, ((uint64_t)(sub_140ef2060)));
    ((struct class_1466d16a0 *)(*(uint64_u *)&g_14a943760))->sub_141c29ad0(((void *)("ptxu_Velocity")), 4, ((uint64_t)(sub_140547be0)));
    ((struct class_1466d16a0 *)(*(uint64_u *)&g_14a943760))->sub_141c29ad0(((void *)("ptxd_Sprite")), 27, ((uint64_t)(sub_1404b3ba0)));
    ((struct class_1466d16a0 *)(*(uint64_u *)&g_14a943760))->sub_141c29ad0(((void *)("ptxd_Model")), 29, ((uint64_t)(sub_140d61500)));
    ((struct class_1466d16a0 *)(*(uint64_u *)&g_14a943760))->sub_141c29ad0(((void *)("ptxd_Trail")), 28, ((uint64_t)(sub_141010590))); return;
}
