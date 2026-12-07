#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/DisplaySetting.h"
#include "americas/src/sub_story/game/peds/peds_140486050.h"
#include "americas/src/sub_story/game/frontend/frontend_141cea950.h"
#include "americas/src/sub_story/game/frontend/AccountSetting.h"

uint64_t class_1463dc0e0::vf1()
{
    this->sub_141cea9d0();
    this->sub_141cea950(0xc889caf0, 204, ((void *)("AudioSetting")));
    this->sub_141cea950(0xf25926c0, 208, ((void *)("CameraSetting")));
    this->sub_141cea950(0xc1fb8633, 212, ((void *)("ControlsSetting")));
    this->sub_141cea950(0x3e4cd285, 216, ((void *)("DisplaySetting")));
    this->sub_141cea950(0xd15d8415, 220, ((void *)("GraphicsSetting")));
    this->sub_141cea950(0x1ef4a954, 224, ((void *)("InputsSetting")));
    this->sub_141cea950(0x4ca13ed1, 228, ((void *)("UISetting")));
    this->sub_141cea950(0xf0b731c9, 232, ((void *)("GameplaySetting")));
    this->f0x10_8 = this->f0x10_8 | 1;
    return this->vt->vf8(this);
}
