#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_143654270.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a982a0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_141aad2b0.h"
#include "americas/src/sub_story/game/animation/animation_14365cf90.h"
#include "americas/src/sub_story/game/animation/animation_14367df10.h"
#include "americas/src/sub_story/game/animation/animation_14367df40.h"

uint64_t sub_143654270(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146b75ee8;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146b75ee8, sub_140a982a0);
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(sub_14367df10, sub_14367df40, sub_140c10490);
        *(uint64_u *)&g_146b75eaf = sub_14365cfe0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141aad2b0());
    }
    return (uint64_t)v1;
}
