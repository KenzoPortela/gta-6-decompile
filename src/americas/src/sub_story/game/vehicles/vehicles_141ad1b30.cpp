#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1b30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d21d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d21e0.h"
#include "americas/src/sub_story/game/control/control_14044da70.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/physics/physics_140833d60.h"
#include "americas/src/sub_story/game/scene/scene_140955e40.h"
#include "americas/src/sub_story/game/streaming/streaming_140968760.h"
#include "americas/src/sub_story/game/renderer/renderer_140be8100.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4efb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb74c0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfc790.h"
#include "americas/src/sub_story/game/vfx/vfx_140ef8970.h"
#include "americas/src/sub_story/game/peds/peds_141043270.h"
#include "americas/src/sub_story/game/streaming/streaming_141130590.h"
#include "americas/src/sub_story/game/audio/audio_14123c490.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/script/script_14196fc30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad6550.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad65a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad6630.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad66c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad6750.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad67e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad6870.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad6900.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad6990.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad6a20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad6ab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad6b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad6bd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad6c60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad6cf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad6d80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad6e10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad6ea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad6f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad6fc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad7050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad70e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad7170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad7200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad7290.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad7320.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad73b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad7440.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad74d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad7560.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad75f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad7680.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad7720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad77c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad7860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad7900.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad79a0.h"
#include "americas/src/sub_story/game/physics/physics_14269f6f0.h"
#include "americas/src/sub_story/game/physics/physics_14269f700.h"
#include "americas/src/sub_story/game/physics/physics_14269f710.h"
#include "americas/src/sub_story/game/physics/physics_14269f840.h"
#include "americas/src/sub_story/game/physics/physics_14269f870.h"
#include "americas/src/sub_story/game/physics/physics_14269f910.h"
#include "americas/src/sub_story/game/physics/physics_14269f930.h"
#include "americas/src/sub_story/game/physics/physics_14269f940.h"
#include "americas/src/sub_story/game/physics/physics_14269f950.h"
#include "americas/src/sub_story/game/physics/physics_14269f960.h"
#include "americas/src/sub_story/game/physics/physics_14269f970.h"
#include "americas/src/sub_story/game/physics/physics_14269f980.h"
#include "americas/src/sub_story/game/physics/physics_14269f990.h"
#include "americas/src/sub_story/game/physics/physics_14269f9a0.h"
#include "americas/src/sub_story/game/physics/physics_14269f9b0.h"
#include "americas/src/sub_story/game/physics/physics_14269f9c0.h"
#include "americas/src/sub_story/game/physics/physics_14269f9d0.h"
#include "americas/src/sub_story/game/physics/physics_14269f9e0.h"
#include "americas/src/sub_story/game/physics/physics_14269f9f0.h"
#include "americas/src/sub_story/game/physics/physics_14269fa00.h"
#include "americas/src/sub_story/game/physics/physics_14269fa10.h"
#include "americas/src/sub_story/game/physics/physics_14269fa20.h"
#include "americas/src/sub_story/game/physics/physics_14269fa30.h"
#include "americas/src/sub_story/game/physics/physics_14269fa40.h"
#include "americas/src/sub_story/game/physics/physics_14269fa50.h"
#include "americas/src/sub_story/game/physics/physics_14269fa60.h"
#include "americas/src/sub_story/game/physics/physics_14269fa70.h"
#include "americas/src/sub_story/game/physics/physics_14269fa80.h"
#include "americas/src/sub_story/game/physics/physics_14269fa90.h"
#include "americas/src/sub_story/game/physics/physics_14269faa0.h"
#include "americas/src/sub_story/game/physics/physics_14269fab0.h"
#include "americas/src/sub_story/game/physics/physics_14269fac0.h"
#include "americas/src/sub_story/game/physics/physics_14269fad0.h"
#include "americas/src/sub_story/game/physics/physics_14269fae0.h"
#include "americas/src/sub_story/game/physics/physics_14269faf0.h"
#include "americas/src/sub_story/game/physics/physics_14269fb00.h"
#include "americas/src/sub_story/game/physics/physics_14269fb10.h"
#include "americas/src/sub_story/game/physics/physics_14269fb20.h"
#include "americas/src/sub_story/game/physics/physics_14269fb30.h"
#include "americas/src/sub_story/game/physics/physics_14269fb40.h"
#include "americas/src/sub_story/game/physics/physics_14269fb50.h"
#include "americas/src/sub_story/game/physics/physics_14269fb60.h"
#include "americas/src/sub_story/game/physics/physics_14269fb70.h"
#include "americas/src/sub_story/game/physics/physics_14269fb80.h"
#include "americas/src/sub_story/game/physics/physics_14269fb90.h"
#include "americas/src/sub_story/game/physics/physics_14269fba0.h"
#include "americas/src/sub_story/game/physics/physics_14269fbb0.h"
#include "americas/src/sub_story/game/physics/physics_14269fbc0.h"
#include "americas/src/sub_story/game/physics/physics_14269fbd0.h"
#include "americas/src/sub_story/game/physics/physics_14269fbe0.h"
#include "americas/src/sub_story/game/physics/physics_14269fbf0.h"
#include "americas/src/sub_story/game/physics/physics_14269fc00.h"
#include "americas/src/sub_story/game/physics/physics_14269fc10.h"
#include "americas/src/sub_story/game/physics/physics_14269fc20.h"
#include "americas/src/sub_story/game/physics/physics_14269fc30.h"
#include "americas/src/sub_story/game/physics/physics_14269fc40.h"
#include "americas/src/sub_story/game/physics/physics_14269fc50.h"
#include "americas/src/sub_story/game/physics/physics_14269fc60.h"
#include "americas/src/sub_story/game/physics/physics_14269fc70.h"
#include "americas/src/sub_story/game/physics/physics_14269fc80.h"
#include "americas/src/sub_story/game/physics/physics_14269fc90.h"
#include "americas/src/sub_story/game/physics/physics_14269fca0.h"
#include "americas/src/sub_story/game/physics/physics_14269fcb0.h"
#include "americas/src/sub_story/game/physics/physics_14269fcc0.h"
#include "americas/src/sub_story/game/physics/physics_14269fcd0.h"
#include "americas/src/sub_story/game/physics/physics_14269fce0.h"
#include "americas/src/sub_story/game/physics/physics_14269fcf0.h"
#include "americas/src/sub_story/game/physics/physics_14269fd00.h"
#include "americas/src/sub_story/game/physics/physics_14269fd10.h"
#include "americas/src/sub_story/game/physics/physics_14269fd20.h"
#include "americas/src/sub_story/game/physics/physics_14269fd30.h"
#include "americas/src/sub_story/game/physics/physics_14269fd40.h"
#include "americas/src/sub_story/game/physics/physics_14269fd50.h"
#include "americas/src/sub_story/game/physics/physics_14269fd60.h"
#include "americas/src/sub_story/game/physics/physics_14269fd70.h"
#include "americas/src/sub_story/game/physics/physics_14269fd80.h"
#include "americas/src/sub_story/game/physics/physics_14269fd90.h"
#include "americas/src/sub_story/game/physics/physics_14269fda0.h"
#include "americas/src/sub_story/game/physics/physics_14269fdb0.h"
#include "americas/src/sub_story/game/physics/physics_14269fdc0.h"
#include "americas/src/sub_story/game/physics/physics_14269fdd0.h"
#include "americas/src/sub_story/game/physics/physics_14269fde0.h"
#include "americas/src/sub_story/game/physics/physics_14269fdf0.h"
#include "americas/src/sub_story/game/physics/physics_14269fe00.h"
#include "americas/src/sub_story/game/physics/physics_14269fe10.h"
#include "americas/src/sub_story/game/physics/physics_14269fe20.h"
#include "americas/src/sub_story/game/physics/physics_14269fe30.h"
#include "americas/src/sub_story/game/physics/physics_14269fe40.h"
#include "americas/src/sub_story/game/physics/physics_14269fe50.h"
#include "americas/src/sub_story/game/physics/physics_14269fe60.h"
#include "americas/src/sub_story/game/physics/physics_14269fe70.h"
#include "americas/src/sub_story/game/physics/physics_14269fe80.h"
#include "americas/src/sub_story/game/physics/physics_14269fe90.h"
#include "americas/src/sub_story/game/physics/physics_14269fea0.h"
#include "americas/src/sub_story/game/physics/physics_14269feb0.h"
#include "americas/src/sub_story/game/physics/physics_14269fec0.h"
#include "americas/src/sub_story/game/physics/physics_14269fed0.h"
#include "americas/src/sub_story/game/physics/physics_14269fee0.h"
#include "americas/src/sub_story/game/physics/physics_14269fef0.h"
#include "americas/src/sub_story/game/physics/physics_14269ff00.h"
#include "americas/src/sub_story/game/physics/physics_14269ff10.h"
#include "americas/src/sub_story/game/physics/physics_14269ff20.h"
#include "americas/src/sub_story/game/physics/physics_14269ff30.h"
#include "americas/src/sub_story/game/physics/physics_14269ff40.h"
#include "americas/src/sub_story/game/physics/physics_14269ff50.h"
#include "americas/src/sub_story/game/physics/physics_14269ff60.h"
#include "americas/src/sub_story/game/physics/physics_14269ff70.h"
#include "americas/src/sub_story/game/physics/physics_14269ff80.h"
#include "americas/src/sub_story/game/physics/physics_14269ff90.h"
#include "americas/src/sub_story/game/physics/physics_14269ffa0.h"
#include "americas/src/sub_story/game/physics/physics_14269ffb0.h"
#include "americas/src/sub_story/game/physics/physics_14269ffc0.h"
#include "americas/src/sub_story/game/physics/physics_14269ffd0.h"
#include "americas/src/sub_story/game/physics/physics_14269ffe0.h"
#include "americas/src/sub_story/game/physics/physics_14269fff0.h"
#include "americas/src/sub_story/game/physics/physics_1426a0000.h"
#include "americas/src/sub_story/game/physics/physics_1426a0010.h"
#include "americas/src/sub_story/game/physics/physics_1426a0020.h"
#include "americas/src/sub_story/game/physics/physics_1426a0030.h"
#include "americas/src/sub_story/game/physics/physics_1426a0040.h"
#include "americas/src/sub_story/game/physics/physics_1426a0050.h"
#include "americas/src/sub_story/game/physics/physics_1426a0060.h"
#include "americas/src/sub_story/game/physics/physics_1426a0070.h"
#include "americas/src/sub_story/game/physics/physics_1426a0080.h"
#include "americas/src/sub_story/game/physics/physics_1426a0090.h"
#include "americas/src/sub_story/game/physics/physics_1426a00a0.h"
#include "americas/src/sub_story/game/physics/physics_1426a00b0.h"
#include "americas/src/sub_story/game/physics/physics_1426a00c0.h"
#include "americas/src/sub_story/game/physics/physics_1426a00d0.h"
#include "americas/src/sub_story/game/physics/physics_1426a00e0.h"
#include "americas/src/sub_story/game/physics/physics_1426a00f0.h"
#include "americas/src/sub_story/game/physics/physics_1426a0100.h"
#include "americas/src/sub_story/game/physics/physics_1426a0110.h"
#include "americas/src/sub_story/game/physics/physics_1426a0120.h"
#include "americas/src/sub_story/game/physics/physics_1426a0130.h"
#include "americas/src/sub_story/game/physics/physics_1426a0140.h"
#include "americas/src/sub_story/game/physics/physics_1426a0150.h"
#include "americas/src/sub_story/game/physics/physics_1426a0160.h"
#include "americas/src/sub_story/game/physics/physics_1426a0170.h"
#include "americas/src/sub_story/game/physics/physics_1426a0180.h"
#include "americas/src/sub_story/game/physics/physics_1426a0190.h"
#include "americas/src/sub_story/game/physics/physics_1426a01a0.h"
#include "americas/src/sub_story/game/physics/physics_1426a01b0.h"
#include "americas/src/sub_story/game/physics/physics_1426a01c0.h"
#include "americas/src/sub_story/game/physics/physics_1426a01d0.h"
#include "americas/src/sub_story/game/physics/physics_1426a01e0.h"
#include "americas/src/sub_story/game/physics/physics_1426a01f0.h"
#include "americas/src/sub_story/game/physics/physics_1426a0200.h"
#include "americas/src/sub_story/game/physics/physics_1426a0210.h"
#include "americas/src/sub_story/game/physics/physics_1426a0220.h"
#include "americas/src/sub_story/game/physics/physics_1426a0230.h"
#include "americas/src/sub_story/game/physics/physics_1426a0240.h"
#include "americas/src/sub_story/game/physics/physics_1426a0250.h"
#include "americas/src/sub_story/game/physics/physics_1426a0260.h"
#include "americas/src/sub_story/game/physics/physics_1426a0270.h"
#include "americas/src/sub_story/game/physics/physics_1426a0280.h"
#include "americas/src/sub_story/game/physics/physics_1426a0290.h"
#include "americas/src/sub_story/game/physics/physics_1426a02a0.h"
#include "americas/src/sub_story/game/physics/physics_1426a02b0.h"
#include "americas/src/sub_story/game/physics/physics_1426a02c0.h"
#include "americas/src/sub_story/game/physics/physics_1426a02d0.h"
#include "americas/src/sub_story/game/physics/physics_1426a02e0.h"
#include "americas/src/sub_story/game/physics/physics_1426a02f0.h"
#include "americas/src/sub_story/game/physics/physics_1426a0300.h"
#include "americas/src/sub_story/game/physics/physics_1426a0310.h"
#include "americas/src/sub_story/game/physics/physics_1426a0320.h"
#include "americas/src/sub_story/game/physics/physics_1426a0330.h"
#include "americas/src/sub_story/game/physics/physics_1426a0340.h"
#include "americas/src/sub_story/game/physics/physics_1426a0350.h"
#include "americas/src/sub_story/game/physics/physics_1426a0360.h"
#include "americas/src/sub_story/game/physics/physics_1426a0370.h"
#include "americas/src/sub_story/game/physics/physics_1426a0380.h"
#include "americas/src/sub_story/game/physics/physics_1426a0390.h"
#include "americas/src/sub_story/game/physics/physics_1426a03a0.h"
#include "americas/src/sub_story/game/physics/physics_1426a03b0.h"
#include "americas/src/sub_story/game/physics/physics_1426a03c0.h"
#include "americas/src/sub_story/game/physics/physics_1426a03d0.h"
#include "americas/src/sub_story/game/physics/physics_1426a03e0.h"
#include "americas/src/sub_story/game/physics/physics_1426a03f0.h"
#include "americas/src/sub_story/game/physics/physics_1426a0400.h"
#include "americas/src/sub_story/game/physics/physics_1426a0410.h"
#include "americas/src/sub_story/game/physics/physics_1426a0420.h"
#include "americas/src/sub_story/game/physics/physics_1426a0430.h"
#include "americas/src/sub_story/game/physics/physics_1426a0440.h"
#include "americas/src/sub_story/game/physics/physics_1426a0450.h"
#include "americas/src/sub_story/game/physics/physics_1426a0460.h"
#include "americas/src/sub_story/game/physics/physics_1426a0470.h"
#include "americas/src/sub_story/game/physics/physics_1426a0480.h"
#include "americas/src/sub_story/game/physics/physics_1426a0490.h"
#include "americas/src/sub_story/game/physics/physics_1426a04a0.h"
#include "americas/src/sub_story/game/physics/physics_1426a04b0.h"
#include "americas/src/sub_story/game/physics/physics_1426a04c0.h"
#include "americas/src/sub_story/game/physics/physics_1426a04d0.h"
#include "americas/src/sub_story/game/physics/physics_1426a04e0.h"
#include "americas/src/sub_story/game/physics/physics_1426a04f0.h"
#include "americas/src/sub_story/game/physics/physics_1426a0500.h"
#include "americas/src/sub_story/game/physics/physics_1426a0510.h"
#include "americas/src/sub_story/game/physics/physics_1426a0520.h"
#include "americas/src/sub_story/game/physics/physics_1426a0530.h"
#include "americas/src/sub_story/game/physics/physics_1426a0540.h"
#include "americas/src/sub_story/game/physics/physics_1426a0550.h"
#include "americas/src/sub_story/game/physics/physics_1426a0560.h"
#include "americas/src/sub_story/game/physics/physics_1426a0570.h"
#include "americas/src/sub_story/game/physics/physics_1426a0580.h"
#include "americas/src/sub_story/game/physics/physics_1426a0590.h"
#include "americas/src/sub_story/game/physics/physics_1426a05a0.h"
#include "americas/src/sub_story/game/physics/physics_1426a05b0.h"
#include "americas/src/sub_story/game/physics/physics_1426a05c0.h"
#include "americas/src/sub_story/game/physics/physics_1426a05d0.h"
#include "americas/src/sub_story/game/physics/physics_1426a05e0.h"
#include "americas/src/sub_story/game/physics/physics_1426a05f0.h"
#include "americas/src/sub_story/game/physics/physics_1426a0600.h"
#include "americas/src/sub_story/game/physics/physics_1426a0610.h"
#include "americas/src/sub_story/game/physics/physics_1426a0620.h"
#include "americas/src/sub_story/game/physics/physics_1426a0630.h"
#include "americas/src/sub_story/game/physics/physics_1426a0640.h"
#include "americas/src/sub_story/game/physics/physics_1426a0650.h"
#include "americas/src/sub_story/game/physics/physics_1426a0660.h"
#include "americas/src/sub_story/game/physics/physics_1426a0670.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a0680.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a0690.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a06a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a06b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a06c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a06d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a06f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a0700.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a0710.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a0720.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a0730.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a0740.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a0750.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a0760.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a0770.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a0780.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a0790.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a07a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a07b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a07c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a07d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a07e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a07f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a0800.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a0810.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a0820.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a0830.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a0840.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a0850.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a0860.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a0870.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a0880.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a0890.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a08a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a08b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a08c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a08d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a08e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a08f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a0900.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a0910.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a0920.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a0930.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a0940.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a0950.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a0960.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a0970.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a0980.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a0990.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14582dbe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14582dc30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14582dc70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14582dd00.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a9220.h"
#include "americas/src/sub_story/game/scene/scene_145cc09f0.h"
#include "americas/src/sub_story/game/scene/scene_145cc0a00.h"
#include "americas/src/sub_story/game/scene/scene_145cc0a60.h"
#include "americas/src/sub_story/game/scene/scene_145cc0a70.h"
#include "americas/src/sub_story/game/scene/scene_145cc0a80.h"
#include "americas/src/sub_story/game/scene/scene_145cc0ad0.h"
#include "americas/src/sub_story/game/scene/scene_145cc0b20.h"
#include "americas/src/sub_story/game/scene/scene_145cc0b80.h"
#include "americas/src/sub_story/game/scene/scene_145cc0be0.h"
#include "americas/src/sub_story/game/scene/scene_145cc0c40.h"
#include "americas/src/sub_story/game/scene/scene_145cc0c50.h"
#include "americas/src/sub_story/game/scene/scene_145cc0cb0.h"
#include "americas/src/sub_story/game/scene/scene_145cc0d10.h"
#include "americas/src/sub_story/game/scene/scene_145cc0d70.h"
#include "americas/src/sub_story/game/scene/scene_145cc0dd0.h"
#include "americas/src/sub_story/game/scene/scene_145cc0e30.h"
#include "americas/src/sub_story/game/scene/scene_145cc0e90.h"
#include "americas/src/sub_story/game/scene/scene_145cc0ef0.h"
#include "americas/src/sub_story/game/scene/scene_145cc0f50.h"
#include "americas/src/sub_story/game/scene/scene_145cc0fb0.h"
#include "americas/src/sub_story/game/scene/scene_145cc1010.h"
#include "americas/src/sub_story/game/scene/scene_145cc1070.h"
#include "americas/src/sub_story/game/scene/scene_145cc10d0.h"
#include "americas/src/sub_story/game/scene/scene_145cc1130.h"
#include "americas/src/sub_story/game/scene/scene_145cc1190.h"
#include "americas/src/sub_story/game/scene/scene_145cc11f0.h"
#include "americas/src/sub_story/game/scene/scene_145cc1250.h"
#include "americas/src/sub_story/game/scene/scene_145cc12b0.h"
#include "americas/src/sub_story/game/scene/scene_145cc1310.h"
#include "americas/src/sub_story/game/scene/scene_145cc1370.h"
#include "americas/src/sub_story/game/scene/scene_145cc13d0.h"
#include "americas/src/sub_story/game/scene/scene_145cc1430.h"
#include "americas/src/sub_story/game/scene/scene_145cc1490.h"
#include "americas/src/sub_story/game/scene/scene_145cc14f0.h"
#include "americas/src/sub_story/game/scene/scene_145cc1550.h"
#include "americas/src/sub_story/game/scene/scene_145cc15b0.h"
#include "americas/src/sub_story/game/scene/scene_145cc1610.h"
#include "americas/src/sub_story/game/scene/scene_145cc1670.h"
#include "americas/src/sub_story/game/scene/scene_145cc1690.h"
#include "americas/src/sub_story/game/scene/scene_145cc16f0.h"
#include "americas/src/sub_story/game/scene/scene_145cc1750.h"
#include "americas/src/sub_story/game/scene/scene_145cc17b0.h"
#include "americas/src/sub_story/game/scene/scene_145cc1810.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145cc1870.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145cc18d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145cc1930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145cc1990.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145cc19b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145cc19c0.h"

uint64_t sub_141ad1b30(void)
{
    uint64_t v1, v2, v4, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    void *v3;
    struct s_141ad1b30_34 *v5;
    uint8_t v6;
    struct s_141ad1b30_41 *v8;

    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1477af030 = (void *)sub_145cc09f0;
    *(ptr_u *)&g_1477af040 = (void *)sub_145cc0a00;
    *(ptr_u *)&g_14abce390 = (void *)&g_1477af040;
    *(ptr_u *)&g_1477af048 = (void *)&g_1477af030;
    *(uint64_u *)&g_1477af038 = v1;
    ((struct class_1462094d0 *)((struct class_1462094d0 *)&g_1477af050))->ctor();
    atexit(sub_14269f6f0);
    v2 = 40;
    do {
        *(uint128_u *)(g_1477af078 + v2) = 0;
        *(ptr_u *)(g_1477af088 + v2) = (void *)&g_14652e5b0;
        *(uint64_u *)(g_1477af090 + v2) = 0;
        *(uint64_u *)(g_1477af0a0 + v2) = 0;
        *(uint64_u *)(g_1477af0a6 + v2) = 0;
        v2 = v2 + 56;
    } while (v2 != 1832);
    *(uint32_u *)g_1477af7a0 = 1;
    ((int32_t (*)(FD_ANYARGS))atexit)(sub_14269f700, 176, 0);
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    v4 = *(uint64_u *)v3 + 5192;
    v5 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v6 = v5->f0x8_8;
    v7 = 256;
    do {
        if (v6 == 0) {
            sub_1455db994();
            v8 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v6 = v8->f0x8_8;
        }
        if (*(uint64_u *)v4 == 0) {
            *(uint128_u *)(g_1477af6b0 + v7) = 0;
        }
        *(uint32_u *)(g_1477af6c0 + v7) = 0;
        *(uint32_u *)(g_1477af6f8 + v7) = 0;
        *(uint32_u *)(g_1477af730 + v7) = 0;
        *(uint32_u *)(g_1477af768 + v7) = 0;
        *(uint32_u *)(g_1477af7a0 + v7) = 0;
        *(uint64_u *)(g_1477af7a8 + v7) = 0;
        *(uint8_t *)(g_1477af7b0 + v7) = 0;
        *(v256_u *)(g_1477af6c8 + v7) = v256(0, 0, 0, 0);
        *(v256_u *)(g_1477af6d7 + v7) = v256(0, 0, 0, 0);
        *(v256_u *)(g_1477af700 + v7) = v256(0, 0, 0, 0);
        *(v256_u *)(g_1477af70f + v7) = v256(0, 0, 0, 0);
        *(v256_u *)(g_1477af738 + v7) = v256(0, 0, 0, 0);
        *(v256_u *)(g_1477af747 + v7) = v256(0, 0, 0, 0);
        *(v256_u *)(g_1477af770 + v7) = v256(0, 0, 0, 0);
        *(v256_u *)(g_1477af77f + v7) = v256(0, 0, 0, 0);
        v7 = v7 + 264;
    } while (v7 != 6592);
    atexit(sub_14269f710);
    sub_14582dc30();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = *(uint64_u *)v4;
    if (v9 == 0) {
        *(uint32_u *)&g_1477b1078 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v9 = *(uint64_u *)v4;
    }
    if (v9 == 0) {
        *(uint32_u *)&g_1477b107c = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v9 = *(uint64_u *)v4;
    }
    if (v9 == 0) {
        *(uint32_u *)&g_1477b1080 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v9 = *(uint64_u *)v4;
    }
    if (v9 == 0) {
        *(uint32_u *)&g_1477b1084 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v9 = *(uint64_u *)v4;
    }
    if (v9 == 0) {
        *(uint32_u *)&g_1477b1088 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v9 = *(uint64_u *)v4;
    }
    if (v9 == 0) {
        *(uint32_u *)&g_1477b108c = 0;
    }
    v10 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1477b1098 = (void *)sub_145cc0a60;
    *(ptr_u *)&g_14abce390 = (void *)&g_1477b1098;
    *(uint64_u *)&g_1477b10a0 = v10;
    *(uint64_u *)&g_14ab7f9a8 = 127;
    *(uint64_u *)&g_14ab7f9a0 = 0xffffffff00000000;
    *(uint32_u *)&g_14ab7f9b0 = 0;
    *(uint32_u *)&g_14ab7f9bc = 1000;
    *(uint128_u *)&g_1477b10b0 = 0;
    atexit(sub_14269f840);
    sub_14582dbe0(((struct s_1400095e0_35 *)(&g_1477b10c0)));
    sub_14582dbe0(((struct s_1400095e0_35 *)(&g_1477b10f0)));
    sub_14582dbe0(((struct s_1400095e0_35 *)(&g_1477b1120)));
    sub_14582dbe0(((struct s_1400095e0_35 *)(&g_1477b1150)));
    *(uint32_u *)&g_1477b1180 = 0;
    atexit(sub_14269f870);
    sub_141ad6550(((struct s_14012e770_0 *)(&g_1477b1190)));
    sub_141ad6550(((struct s_14012e770_0 *)(&g_1477b11b0)));
    sub_141ad6550(((struct s_14012e770_0 *)(&g_1477b11d0)));
    sub_141ad6550(((struct s_14012e770_0 *)(&g_1477b11f0)));
    sub_141ad6550(((struct s_14012e770_0 *)(&g_1477b1210)));
    sub_141ad6550(((struct s_14012e770_0 *)(&g_1477b1230)));
    sub_141ad6550(((struct s_14012e770_0 *)(&g_1477b1250)));
    sub_141ad6550(((struct s_14012e770_0 *)(&g_1477b1270)));
    sub_141ad6550(((struct s_14012e770_0 *)(&g_1477b1290)));
    sub_141ad6550(((struct s_14012e770_0 *)(&g_1477b12b0)));
    sub_141ad6550(((struct s_14012e770_0 *)(&g_1477b12d0)));
    sub_141ad6550(((struct s_14012e770_0 *)(&g_1477b12f0)));
    sub_141ad6550(((struct s_14012e770_0 *)(&g_1477b1310)));
    sub_141ad6550(((struct s_14012e770_0 *)(&g_1477b1330)));
    sub_141ad6550(((struct s_14012e770_0 *)(&g_1477b1350)));
    sub_141ad6550(((struct s_14012e770_0 *)(&g_1477b1370)));
    sub_141ad6550(((struct s_14012e770_0 *)(&g_1477b1390)));
    sub_141ad6550(((struct s_14012e770_0 *)(&g_1477b13b0)));
    sub_141ad6550(((struct s_14012e770_0 *)(&g_1477b13d0)));
    sub_141ad6550(((struct s_14012e770_0 *)(&g_1477b13f0)));
    sub_141ad6550(((struct s_14012e770_0 *)(&g_1477b1410)));
    sub_141ad6550(((struct s_14012e770_0 *)(&g_1477b1430)));
    sub_141ad6550(((struct s_14012e770_0 *)(&g_1477b1450)));
    sub_141ad6550(((struct s_14012e770_0 *)(&g_1477b1470)));
    sub_141ad6550(((struct s_14012e770_0 *)(&g_1477b1490)));
    sub_141ad6550(((struct s_14012e770_0 *)(&g_1477b14b0)));
    sub_141ad6550(((struct s_14012e770_0 *)(&g_1477b14d0)));
    sub_141ad6550(((struct s_14012e770_0 *)(&g_1477b14f0)));
    sub_141ad6550(((struct s_14012e770_0 *)(&g_1477b1510)));
    sub_141ad6550(((struct s_14012e770_0 *)(&g_1477b1530)));
    sub_141ad6550(((struct s_14012e770_0 *)(&g_1477b1550)));
    sub_141ad6550(((struct s_14012e770_0 *)(&g_1477b1570)));
    *(uint32_u *)&g_1477b1590 = 0;
    *(uint32_u *)&g_1477b15a0 = 0;
    *(uint64_u *)&g_1477b15a8 = 127;
    *(uint64_u *)&g_1477b15b0 = 127;
    ((void (*)(FD_ANYARGS))sub_141ad6560)(112);
    *(uint64_u *)&g_1477b15d0 = 0;
    *(uint16_u *)&g_1477b15d8 = 0;
    *(uint16_u *)&g_1477b15e0 = 0;
    *(uint8_t *)&g_1477b15c8 = 1;
    atexit(sub_14269f910);
    v11 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_1477b15e8 = 0;
    *(ptr_u *)&g_1477b15f0 = (void *)sub_140004380;
    *(ptr_u *)&g_1477b1608 = (void *)sub_1459a97a0;
    *(ptr_u *)&g_1477b1618 = (void *)sub_1459a96c0;
    *(ptr_u *)&g_1477b15f8 = (void *)sub_1459a97f0;
    *(ptr_u *)&g_1477b1628 = (void *)sub_145cc0a70;
    *(ptr_u *)&g_1477b1650 = (void *)sub_145cc0a80;
    *(ptr_u *)&g_1477b1610 = (void *)&g_1477b15f8;
    *(ptr_u *)&g_1477b1660 = (void *)sub_145cc0ad0;
    *(ptr_u *)&g_1477b1698 = (void *)sub_145cc0b20;
    *(uint64_u *)&g_1477b1600 = v11;
    *(ptr_u *)&g_1477b1630 = (void *)&g_1477b1618;
    *(ptr_u *)&g_1477b16a8 = (void *)sub_145cc0b80;
    *(ptr_u *)&g_1477b16b8 = (void *)sub_145cc0be0;
    *(ptr_u *)&g_1477b1620 = (void *)&g_1477b1608;
    *(ptr_u *)&g_1477b1668 = (void *)&g_1477b1650;
    *(ptr_u *)&g_14abce390 = (void *)&g_1477b16b8;
    *(ptr_u *)&g_1477b1658 = (void *)&g_1477b1628;
    *(ptr_u *)&g_1477b16b0 = (void *)&g_1477b1698;
    *(ptr_u *)&g_1477b16a0 = (void *)&g_1477b1660;
    *(ptr_u *)&g_1477b16c0 = (void *)&g_1477b16a8;
    *(uint64_u *)&g_1477b1640 = 0x3f5db3d73f5db3d7;
    *(uint64_u *)(((char *)((void *)&g_1477b1640)) + 8) = 0x3f5db3d73f5db3d7;
    ((struct class_14620bbd0 *)((struct class_14620bbd0 *)&g_1477b16c8))->ctor();
    atexit(sub_14269f930);
    ((struct class_14620c080 *)((struct class_14620c080 *)&g_1477b16f0))->ctor();
    atexit(sub_14269f940);
    ((struct class_14620c9a0 *)((struct class_14620c9a0 *)&g_1477b1790))->ctor();
    atexit(sub_14269f950);
    v12 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1477b17a0 = (void *)sub_145cc0c40;
    *(ptr_u *)&g_1477b17b0 = (void *)sub_145cc0c50;
    *(ptr_u *)&g_1477b17c0 = (void *)sub_145cc0cb0;
    *(ptr_u *)&g_1477b17b8 = (void *)&g_1477b17a0;
    *(ptr_u *)&g_14abce390 = (void *)&g_1477b17c0;
    *(uint64_u *)&g_1477b17a8 = v12;
    *(ptr_u *)&g_1477b17c8 = (void *)&g_1477b17b0;
    ((struct class_14620fe30 *)((struct class_14620fe30 *)&g_1477b17d0))->ctor();
    atexit(sub_14269f960);
    ((struct class_1462102d0 *)((struct class_1462102d0 *)&g_1477b17e8))->ctor();
    atexit(sub_14269f970);
    v13 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1477b1808 = (void *)sub_145cc0d10;
    *(ptr_u *)&g_1477b1818 = (void *)sub_145cc0d70;
    *(ptr_u *)&g_1477b1828 = (void *)sub_145cc0dd0;
    *(ptr_u *)&g_1477b1820 = (void *)&g_1477b1808;
    *(ptr_u *)&g_1477b1838 = (void *)sub_145cc0e30;
    *(ptr_u *)&g_1477b1848 = (void *)sub_145cc0e90;
    *(ptr_u *)&g_1477b1840 = (void *)&g_1477b1828;
    *(ptr_u *)&g_1477b1858 = (void *)sub_145cc0ef0;
    *(ptr_u *)&g_1477b1868 = (void *)sub_145cc0f50;
    *(uint64_u *)&g_1477b1810 = v13;
    *(ptr_u *)&g_1477b1860 = (void *)&g_1477b1848;
    *(ptr_u *)&g_1477b1878 = (void *)sub_145cc0fb0;
    *(ptr_u *)&g_1477b1888 = (void *)sub_145cc1010;
    *(ptr_u *)&g_1477b1830 = (void *)&g_1477b1818;
    *(ptr_u *)&g_1477b1880 = (void *)&g_1477b1868;
    *(ptr_u *)&g_1477b1898 = (void *)sub_145cc1070;
    *(ptr_u *)&g_1477b18a8 = (void *)sub_145cc10d0;
    *(ptr_u *)&g_1477b1850 = (void *)&g_1477b1838;
    *(ptr_u *)&g_1477b18a0 = (void *)&g_1477b1888;
    *(ptr_u *)&g_1477b18b8 = (void *)sub_145cc1130;
    *(ptr_u *)&g_1477b18c8 = (void *)sub_145cc1190;
    *(ptr_u *)&g_1477b1870 = (void *)&g_1477b1858;
    *(ptr_u *)&g_1477b18c0 = (void *)&g_1477b18a8;
    *(ptr_u *)&g_1477b18d8 = (void *)sub_145cc11f0;
    *(ptr_u *)&g_1477b18e8 = (void *)sub_145cc1250;
    *(ptr_u *)&g_1477b1890 = (void *)&g_1477b1878;
    *(ptr_u *)&g_1477b18e0 = (void *)&g_1477b18c8;
    *(ptr_u *)&g_1477b18f8 = (void *)sub_145cc12b0;
    *(ptr_u *)&g_1477b1908 = (void *)sub_145cc1310;
    *(ptr_u *)&g_1477b18b0 = (void *)&g_1477b1898;
    *(ptr_u *)&g_1477b1900 = (void *)&g_1477b18e8;
    *(ptr_u *)&g_1477b1918 = (void *)sub_145cc1370;
    *(ptr_u *)&g_1477b1928 = (void *)sub_145cc13d0;
    *(ptr_u *)&g_1477b18d0 = (void *)&g_1477b18b8;
    *(ptr_u *)&g_1477b1920 = (void *)&g_1477b1908;
    *(ptr_u *)&g_1477b1938 = (void *)sub_145cc1430;
    *(ptr_u *)&g_1477b1948 = (void *)sub_145cc1490;
    *(ptr_u *)&g_1477b18f0 = (void *)&g_1477b18d8;
    *(ptr_u *)&g_1477b1940 = (void *)&g_1477b1928;
    *(ptr_u *)&g_1477b1958 = (void *)sub_145cc14f0;
    *(ptr_u *)&g_1477b1968 = (void *)sub_145cc1550;
    *(ptr_u *)&g_1477b1910 = (void *)&g_1477b18f8;
    *(ptr_u *)&g_1477b1960 = (void *)&g_1477b1948;
    *(ptr_u *)&g_1477b1978 = (void *)sub_145cc15b0;
    *(ptr_u *)&g_1477b1988 = (void *)sub_145cc1610;
    *(ptr_u *)&g_1477b1930 = (void *)&g_1477b1918;
    *(ptr_u *)&g_1477b1980 = (void *)&g_1477b1968;
    *(ptr_u *)&g_14abce390 = (void *)&g_1477b1988;
    *(ptr_u *)&g_1477b1950 = (void *)&g_1477b1938;
    *(ptr_u *)&g_1477b1970 = (void *)&g_1477b1958;
    *(ptr_u *)&g_1477b1990 = (void *)&g_1477b1978;
    ((struct class_1462140f0 *)((struct class_1462140f0 *)&g_1477b1998))->ctor();
    atexit(sub_14269f980);
    ((struct class_146214590 *)((struct class_146214590 *)&g_1477b19b8))->ctor();
    atexit(sub_14269f990);
    ((struct class_146215330 *)((struct class_146215330 *)&g_1477b19d0))->ctor();
    atexit(sub_14269f9a0);
    ((struct class_146215350 *)((struct class_146215350 *)&g_149e44680))->ctor();
    atexit(sub_14269f9b0);
    ((struct class_1462157f0 *)((struct class_1462157f0 *)&g_14a02df98))->ctor();
    atexit(sub_14269f9c0);
    ((struct class_146215c90 *)((struct class_146215c90 *)&g_1477b19e8))->ctor();
    atexit(sub_14269f9d0);
    ((struct class_146218920 *)((struct class_146218920 *)&g_1477b1a00))->ctor();
    atexit(sub_14269f9e0);
    ((struct class_146219240 *)((struct class_146219240 *)&g_1477b1a28))->ctor();
    atexit(sub_14269f9f0);
    ((struct class_14621c340 *)((struct class_14621c340 *)&g_147c32c30))->ctor();
    atexit(sub_14269fa00);
    ((struct class_14621c360 *)((struct class_14621c360 *)&g_1477b1a58))->ctor();
    atexit(sub_14269fa10);
    ((struct class_14621c800 *)((struct class_14621c800 *)&g_1477b1a70))->ctor();
    atexit(sub_14269fa20);
    ((struct class_14621d5a0 *)((struct class_14621d5a0 *)&g_149c3a940))->ctor();
    atexit(sub_14269fa30);
    ((struct class_14621da40 *)((struct class_14621da40 *)&g_1477b1a90))->ctor();
    atexit(sub_14269fa40);
    ((struct class_14621e320 *)((struct class_14621e320 *)&g_1477b1aa8))->ctor();
    atexit(sub_14269fa50);
    ((struct class_14621e7c0 *)((struct class_14621e7c0 *)&g_1477b1ac0))->ctor();
    atexit(sub_14269fa60);
    ((struct class_14621ec60 *)((struct class_14621ec60 *)&g_1477b1ad8))->ctor();
    atexit(sub_14269fa70);
    ((struct class_14621f100 *)((struct class_14621f100 *)&g_1492def30))->ctor();
    atexit(sub_14269fa80);
    ((struct class_1462207a0 *)((struct class_1462207a0 *)&g_1477b1af0))->ctor();
    atexit(sub_14269fa90);
    ((struct class_1462207c0 *)((struct class_1462207c0 *)&g_1477b1b08))->ctor();
    atexit(sub_14269faa0);
    ((struct class_1462207e0 *)((struct class_1462207e0 *)&g_1477b1b20))->ctor();
    atexit(sub_14269fab0);
    ((struct class_146220c80 *)((struct class_146220c80 *)&g_1477b1b38))->ctor();
    atexit(sub_14269fac0);
    ((struct class_146221130 *)((struct class_146221130 *)&g_1477b1b50))->ctor();
    atexit(sub_14269fad0);
    ((struct class_1462215d0 *)((struct class_1462215d0 *)&g_1477b1b70))->ctor();
    atexit(sub_14269fae0);
    ((struct class_146221a70 *)((struct class_146221a70 *)&g_1477b1b90))->ctor();
    atexit(sub_14269faf0);
    ((struct class_146221f10 *)((struct class_146221f10 *)&g_1477b1ba8))->ctor();
    atexit(sub_14269fb00);
    v14 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1477b1bc0 = (void *)sub_145cc1670;
    *(ptr_u *)&g_1477b1bd0 = (void *)sub_145cc1680;
    *(ptr_u *)&g_1477b1be0 = (void *)sub_145cc1690;
    *(ptr_u *)&g_1477b1bf0 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b1bf8 = 0x33ba0025;
    *(ptr_u *)&g_14abce390 = (void *)&g_1477b1be0;
    *(ptr_u *)&g_1477b1bd8 = (void *)&g_1477b1bc0;
    *(uint64_u *)&g_1477b1bc8 = v14;
    *(ptr_u *)&g_1477b1be8 = (void *)&g_1477b1bd0;
    sub_141279100(&g_1477b1bf0, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b1bf0 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b1c90 = 0;
    atexit(sub_14269fb10);
    *(ptr_u *)&g_1477b1ca8 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b1cb0 = 0xdc8239a9;
    sub_141279100(&g_1477b1ca8, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b1ca8 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b1d48 = 0;
    atexit(sub_14269fb20);
    *(ptr_u *)&g_1477b1d60 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b1d68 = 0xba6ad52e;
    sub_141279100(&g_1477b1d60, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b1d60 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b1e00 = 0;
    atexit(sub_14269fb30);
    *(ptr_u *)&g_1477b1e18 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b1e20 = 0x110fb85;
    sub_141279100(&g_1477b1e18, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b1e18 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b1eb8 = 0;
    atexit(sub_14269fb40);
    *(ptr_u *)&g_1477b1ed0 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b1ed8 = 0x538871a3;
    sub_141279100(&g_1477b1ed0, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b1ed0 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b1f70 = 0;
    atexit(sub_14269fb50);
    *(ptr_u *)&g_1477b1f88 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b1f90 = 0xc2330afb;
    sub_141279100(&g_1477b1f88, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b1f88 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b2028 = 0;
    atexit(sub_14269fb60);
    *(ptr_u *)&g_1477b2040 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b2048 = 0x90f26d6a;
    sub_141279100(&g_1477b2040, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b2040 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b20e0 = 0;
    atexit(sub_14269fb70);
    *(ptr_u *)&g_1477b20f8 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b2100 = 0xb1dd0fec;
    sub_141279100(&g_1477b20f8, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b20f8 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b2198 = 0;
    atexit(sub_14269fb80);
    *(ptr_u *)&g_1477b21b0 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b21b8 = 0x4bfff63;
    sub_141279100(&g_1477b21b0, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b21b0 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b2250 = 0;
    atexit(sub_14269fb90);
    *(ptr_u *)&g_1477b2268 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b2270 = 0x4a3aafa2;
    sub_141279100(&g_1477b2268, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b2268 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b2308 = 0;
    atexit(sub_14269fba0);
    *(ptr_u *)&g_1477b2320 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b2328 = 0xeae988cb;
    sub_141279100(&g_1477b2320, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b2320 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b23c0 = 0;
    atexit(sub_14269fbb0);
    *(ptr_u *)&g_1477b23d8 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b23e0 = 0x127a51ff;
    sub_141279100(&g_1477b23d8, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b23d8 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b2478 = 0;
    atexit(sub_14269fbc0);
    *(ptr_u *)&g_1477b2490 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b2498 = 0xa79bd072;
    sub_141279100(&g_1477b2490, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b2490 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b2530 = 0;
    atexit(sub_14269fbd0);
    *(ptr_u *)&g_1477b2548 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b2550 = 0x12e9999e;
    sub_141279100(&g_1477b2548, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b2548 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b25e8 = 0;
    atexit(sub_14269fbe0);
    *(ptr_u *)&g_1477b2600 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b2608 = 0xce404ec2;
    sub_141279100(&g_1477b2600, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b2600 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b26a0 = 0;
    atexit(sub_14269fbf0);
    *(ptr_u *)&g_1477b26b8 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b26c0 = 0x828dc3eb;
    sub_141279100(&g_1477b26b8, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b26b8 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b2758 = 0;
    atexit(sub_14269fc00);
    *(ptr_u *)&g_1477b2770 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b2778 = 0x21c7a50f;
    sub_141279100(&g_1477b2770, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b2770 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b2810 = 0;
    atexit(sub_14269fc10);
    *(ptr_u *)&g_1477b2828 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b2830 = 0x9325186c;
    sub_141279100(&g_1477b2828, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b2828 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b28c8 = 0;
    atexit(sub_14269fc20);
    *(ptr_u *)&g_1477b28e0 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b28e8 = 0xe5a5c034;
    sub_141279100(&g_1477b28e0, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b28e0 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b2980 = 0;
    atexit(sub_14269fc30);
    *(ptr_u *)&g_1477b2998 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b29a0 = 0x197c7d2d;
    sub_141279100(&g_1477b2998, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b2998 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b2a38 = 0;
    atexit(sub_14269fc40);
    *(ptr_u *)&g_1477b2a50 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b2a58 = 0x97146d02;
    sub_141279100(&g_1477b2a50, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b2a50 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b2af0 = 0;
    atexit(sub_14269fc50);
    *(ptr_u *)&g_1477b2b08 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b2b10 = 0x211dd695;
    sub_141279100(&g_1477b2b08, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b2b08 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b2ba8 = 0;
    atexit(sub_14269fc60);
    *(ptr_u *)&g_1477b2bc0 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b2bc8 = 0x259381bd;
    sub_141279100(&g_1477b2bc0, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b2bc0 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b2c60 = 0;
    atexit(sub_14269fc70);
    *(ptr_u *)&g_1477b2c78 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b2c80 = 0x7a304054;
    sub_141279100(&g_1477b2c78, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b2c78 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b2d18 = 0;
    atexit(sub_14269fc80);
    *(ptr_u *)&g_1477b4150 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b4158 = 0xbcbdc8b4;
    sub_141279100(&g_1477b4150, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b4150 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b41f0 = 0;
    atexit(sub_14269fc90);
    *(ptr_u *)&g_1477b2d30 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b2d38 = 0x129844f1;
    sub_141279100(&g_1477b2d30, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b2d30 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b2dd0 = 0;
    atexit(sub_14269fca0);
    *(ptr_u *)&g_1477b2de8 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b2df0 = 0x59a6d06a;
    sub_141279100(&g_1477b2de8, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b2de8 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b2e88 = 0;
    atexit(sub_14269fcb0);
    *(ptr_u *)&g_1477b2ea0 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b2ea8 = 0xf182eaf5;
    sub_141279100(&g_1477b2ea0, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b2ea0 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b2f40 = 0;
    atexit(sub_14269fcc0);
    *(ptr_u *)&g_1477b2f58 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b2f60 = 0xe16ab55b;
    sub_141279100(&g_1477b2f58, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b2f58 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b2ff8 = 0;
    atexit(sub_14269fcd0);
    *(ptr_u *)&g_1477b3010 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b3018 = 0xc3bcae32;
    sub_141279100(&g_1477b3010, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b3010 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b30b0 = 0;
    atexit(sub_14269fce0);
    *(ptr_u *)&g_1477b30c8 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b30d0 = 0xdb86b399;
    sub_141279100(&g_1477b30c8, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b30c8 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b3168 = 0;
    atexit(sub_14269fcf0);
    *(ptr_u *)&g_1477b3180 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b3188 = 0x3732024b;
    sub_141279100(&g_1477b3180, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b3180 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b3220 = 0;
    atexit(sub_14269fd00);
    *(ptr_u *)&g_1477b3238 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b3240 = 0xf32ea06a;
    sub_141279100(&g_1477b3238, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b3238 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b32d8 = 0;
    atexit(sub_14269fd10);
    *(ptr_u *)&g_1477b32f0 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b32f8 = 0x3e3ff7a5;
    sub_141279100(&g_1477b32f0, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b32f0 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b3390 = 0;
    atexit(sub_14269fd20);
    *(ptr_u *)&g_1477b4658 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b4660 = 0xb4c94f0e;
    sub_141279100(&g_1477b4658, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b4658 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b46f8 = 0;
    atexit(sub_14269fd30);
    *(ptr_u *)&g_1477b42c0 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b42c8 = 0xcc761131;
    sub_141279100(&g_1477b42c0, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b42c0 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b4360 = 0;
    atexit(sub_14269fd40);
    *(ptr_u *)&g_1477b4378 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b4380 = 0x4252c21b;
    sub_141279100(&g_1477b4378, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b4378 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b4418 = 0;
    atexit(sub_14269fd50);
    *(ptr_u *)&g_1477b4430 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b4438 = 0xa73974e6;
    sub_141279100(&g_1477b4430, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b4430 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b44d0 = 0;
    atexit(sub_14269fd60);
    *(ptr_u *)&g_1477b44e8 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b44f0 = 0x845a1f87;
    sub_141279100(&g_1477b44e8, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b44e8 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b4588 = 0;
    atexit(sub_14269fd70);
    *(ptr_u *)&g_1477b45a0 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b45a8 = 0x7bfba288;
    sub_141279100(&g_1477b45a0, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b45a0 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b4640 = 0;
    atexit(sub_14269fd80);
    *(ptr_u *)&g_1477b33a8 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b33b0 = 0x469d9c1;
    sub_141279100(&g_1477b33a8, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b33a8 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b3448 = 0;
    atexit(sub_14269fd90);
    *(ptr_u *)&g_1477b3460 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b3468 = 0xd9039c66;
    sub_141279100(&g_1477b3460, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b3460 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b3500 = 0;
    atexit(sub_14269fda0);
    *(ptr_u *)&g_1477b3518 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b3520 = 0xaa0ff0d7;
    sub_141279100(&g_1477b3518, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b3518 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b35b8 = 0;
    atexit(sub_14269fdb0);
    *(ptr_u *)&g_1477b35d0 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b35d8 = 0x6f452df1;
    sub_141279100(&g_1477b35d0, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b35d0 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b3670 = 0;
    atexit(sub_14269fdc0);
    *(ptr_u *)&g_1477b3740 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b3748 = 0x54fb9208;
    sub_141279100(&g_1477b3740, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b3740 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b37e0 = 0;
    atexit(sub_14269fdd0);
    *(ptr_u *)&g_1477b37f8 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b3800 = 0x5de88d91;
    sub_141279100(&g_1477b37f8, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b37f8 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b3898 = 0;
    atexit(sub_14269fde0);
    *(ptr_u *)&g_1477b38b0 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b38b8 = 0x5e4511e1;
    sub_141279100(&g_1477b38b0, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b38b0 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b3950 = 0;
    atexit(sub_14269fdf0);
    *(ptr_u *)&g_1477b3968 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b3970 = 0xf2d0bf13;
    sub_141279100(&g_1477b3968, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b3968 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b3a08 = 0;
    atexit(sub_14269fe00);
    *(ptr_u *)&g_1477b3a20 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b3a28 = 0xb6a923c5;
    sub_141279100(&g_1477b3a20, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b3a20 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b3ac0 = 0;
    atexit(sub_14269fe10);
    *(ptr_u *)&g_1477b3ad8 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b3ae0 = 0x944b2e2;
    sub_141279100(&g_1477b3ad8, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b3ad8 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b3b78 = 0;
    atexit(sub_14269fe20);
    *(ptr_u *)&g_1477b3b90 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b3b98 = 0x180cac8c;
    sub_141279100(&g_1477b3b90, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b3b90 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b3c30 = 0;
    atexit(sub_14269fe30);
    *(ptr_u *)&g_1477b3c48 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b3c50 = 0x375089a4;
    sub_141279100(&g_1477b3c48, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b3c48 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b3ce8 = 0;
    atexit(sub_14269fe40);
    *(ptr_u *)&g_1477b3d00 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b3d08 = 0xf31b272a;
    sub_141279100(&g_1477b3d00, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b3d00 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b3da0 = 0;
    atexit(sub_14269fe50);
    *(ptr_u *)&g_1477b3db8 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b3dc0 = 0xbe405fd;
    sub_141279100(&g_1477b3db8, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b3db8 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b3e58 = 0;
    atexit(sub_14269fe60);
    *(ptr_u *)&g_1477b3e70 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b3e78 = 0x73efdb59;
    sub_141279100(&g_1477b3e70, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b3e70 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b3f10 = 0;
    atexit(sub_14269fe70);
    *(ptr_u *)&g_1477b3f28 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b3f30 = 0xdf717b36;
    sub_141279100(&g_1477b3f28, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b3f28 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b3fc8 = 0;
    atexit(sub_14269fe80);
    *(ptr_u *)&g_1477b3fe0 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b3fe8 = 0xd8590837;
    sub_141279100(&g_1477b3fe0, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b3fe0 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b4080 = 0;
    atexit(sub_14269fe90);
    *(ptr_u *)&g_1477b4098 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b40a0 = 0x9f7ca5bc;
    sub_141279100(&g_1477b4098, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b4098 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b4138 = 0;
    atexit(sub_14269fea0);
    *(ptr_u *)&g_1477b4710 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b4718 = 0xac1204d6;
    sub_141279100(&g_1477b4710, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b4710 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b47b0 = 0;
    atexit(sub_14269feb0);
    *(ptr_u *)&g_1477b47c8 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b47d0 = 0x286e6689;
    sub_141279100(&g_1477b47c8, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b47c8 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b4868 = 0;
    atexit(sub_14269fec0);
    *(ptr_u *)&g_1477b4880 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b4888 = 0x9a836ed4;
    sub_141279100(&g_1477b4880, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b4880 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b4920 = 0;
    atexit(sub_14269fed0);
    *(ptr_u *)&g_1477b4938 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b4940 = 0x8dd09c32;
    sub_141279100(&g_1477b4938, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b4938 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b49d8 = 0;
    atexit(sub_14269fee0);
    *(ptr_u *)&g_1477b49f0 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b49f8 = 0x4059e874;
    sub_141279100(&g_1477b49f0, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b49f0 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b4a90 = 0;
    atexit(sub_14269fef0);
    *(ptr_u *)&g_1477b4cd0 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b4cd8 = 0xfc031072;
    sub_141279100(&g_1477b4cd0, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b4cd0 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b4d70 = 0;
    atexit(sub_14269ff00);
    *(ptr_u *)&g_1477b4c18 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b4c20 = 0x3996f594;
    sub_141279100(&g_1477b4c18, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b4c18 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b4cb8 = 0;
    atexit(sub_14269ff10);
    *(ptr_u *)&g_1477b4d88 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b4d90 = 0x508fae20;
    sub_141279100(&g_1477b4d88, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b4d88 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b4e28 = 0;
    atexit(sub_14269ff20);
    *(ptr_u *)&g_1477b4e40 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b4e48 = 0x41b7845;
    sub_141279100(&g_1477b4e40, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b4e40 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b4ee0 = 0;
    atexit(sub_14269ff30);
    *(ptr_u *)&g_1477b4208 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b4210 = 0xa0c026aa;
    sub_141279100(&g_1477b4208, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b4208 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b42a8 = 0;
    atexit(sub_14269ff40);
    *(ptr_u *)&g_1477b4ef8 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b4f00 = 0x84f3c7a5;
    sub_141279100(&g_1477b4ef8, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b4ef8 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b4f98 = 0;
    atexit(sub_14269ff50);
    *(ptr_u *)&g_1477b4fb0 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b4fb8 = 0x4d15bcd3;
    sub_141279100(&g_1477b4fb0, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b4fb0 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b5050 = 0;
    atexit(sub_14269ff60);
    *(ptr_u *)&g_1477b5068 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b5070 = 0xde53fba9;
    sub_141279100(&g_1477b5068, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b5068 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b5108 = 0;
    atexit(sub_14269ff70);
    *(ptr_u *)&g_1477b5120 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b5128 = 0x6e075fdd;
    sub_141279100(&g_1477b5120, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b5120 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b51c0 = 0;
    atexit(sub_14269ff80);
    *(ptr_u *)&g_1477b51d8 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b51e0 = 0x75459e69;
    sub_141279100(&g_1477b51d8, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b51d8 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b5278 = 0;
    atexit(sub_14269ff90);
    *(ptr_u *)&g_1477b5290 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b5298 = 0xe0eca889;
    sub_141279100(&g_1477b5290, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b5290 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b5330 = 0;
    atexit(sub_14269ffa0);
    *(ptr_u *)&g_1477b5348 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b5350 = 0x8366553c;
    sub_141279100(&g_1477b5348, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b5348 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b53e8 = 0;
    atexit(sub_14269ffb0);
    *(ptr_u *)&g_1477b5400 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b5408 = 0x9501505c;
    sub_141279100(&g_1477b5400, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b5400 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b54a0 = 0;
    atexit(sub_14269ffc0);
    *(ptr_u *)&g_1477b54b8 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b54c0 = 0xc4be9ab8;
    sub_141279100(&g_1477b54b8, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b54b8 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b5558 = 0;
    atexit(sub_14269ffd0);
    *(ptr_u *)&g_1477b5570 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b5578 = 0x21e65531;
    sub_141279100(&g_1477b5570, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b5570 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b5610 = 0;
    atexit(sub_14269ffe0);
    *(ptr_u *)&g_1477b5850 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b5858 = 0x3e32f2b7;
    sub_141279100(&g_1477b5850, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b5850 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b58f0 = 0;
    atexit(sub_14269fff0);
    *(ptr_u *)&g_1477b5908 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b5910 = 0xf2afc6be;
    sub_141279100(&g_1477b5908, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b5908 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b59a8 = 0;
    atexit(sub_1426a0000);
    *(ptr_u *)&g_1477b59c0 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b59c8 = 0x6f0ba36f;
    sub_141279100(&g_1477b59c0, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b59c0 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b5a60 = 0;
    atexit(sub_1426a0010);
    *(ptr_u *)&g_1477b5a78 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b5a80 = 0x1233b29c;
    sub_141279100(&g_1477b5a78, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b5a78 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b5b18 = 0;
    atexit(sub_1426a0020);
    *(ptr_u *)&g_1477b5b30 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b5b38 = 0x1200a88c;
    sub_141279100(&g_1477b5b30, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b5b30 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b5bd0 = 0;
    atexit(sub_1426a0030);
    *(ptr_u *)&g_1477b5be8 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b5bf0 = 0xd31d65f6;
    sub_141279100(&g_1477b5be8, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b5be8 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b5c88 = 0;
    atexit(sub_1426a0040);
    *(ptr_u *)&g_1477b5ca0 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b5ca8 = 0xbbffeae0;
    sub_141279100(&g_1477b5ca0, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b5ca0 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b5d40 = 0;
    atexit(sub_1426a0050);
    *(ptr_u *)&g_1477b5d58 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b5d60 = 0x9eae744f;
    sub_141279100(&g_1477b5d58, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b5d58 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b5df8 = 0;
    atexit(sub_1426a0060);
    *(ptr_u *)&g_1477b5e10 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b5e18 = 0x1699a247;
    sub_141279100(&g_1477b5e10, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b5e10 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b5eb0 = 0;
    atexit(sub_1426a0070);
    *(ptr_u *)&g_1477b5ec8 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b5ed0 = 0x80714562;
    sub_141279100(&g_1477b5ec8, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b5ec8 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b5f68 = 0;
    atexit(sub_1426a0080);
    *(ptr_u *)&g_1477b56e0 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b56e8 = 0xd62d975b;
    sub_141279100(&g_1477b56e0, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b56e0 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b5780 = 0;
    atexit(sub_1426a0090);
    *(ptr_u *)&g_1477b5798 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b57a0 = 0xf8544ce3;
    sub_141279100(&g_1477b5798, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b5798 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b5838 = 0;
    atexit(sub_1426a00a0);
    *(ptr_u *)&g_1477b5628 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b5630 = 0xfa53c2a9;
    sub_141279100(&g_1477b5628, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b5628 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b56c8 = 0;
    atexit(sub_1426a00b0);
    *(ptr_u *)&g_1477b5f80 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b5f88 = 0xb3d27342;
    sub_141279100(&g_1477b5f80, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b5f80 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b6020 = 0;
    atexit(sub_1426a00c0);
    *(ptr_u *)&g_1477b6038 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b6040 = 0x719a4641;
    sub_141279100(&g_1477b6038, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b6038 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b60d8 = 0;
    atexit(sub_1426a00d0);
    *(ptr_u *)&g_1477b60f0 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b60f8 = 0xf5496be;
    sub_141279100(&g_1477b60f0, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b60f0 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b6190 = 0;
    atexit(sub_1426a00e0);
    *(ptr_u *)&g_1477b61a8 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b61b0 = 0x738512c9;
    sub_141279100(&g_1477b61a8, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b61a8 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b6248 = 0;
    atexit(sub_1426a00f0);
    *(ptr_u *)&g_1477b6260 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b6268 = 0x6c3e2892;
    sub_141279100(&g_1477b6260, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b6260 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b6300 = 0;
    atexit(sub_1426a0100);
    *(ptr_u *)&g_1477b63d0 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b63d8 = 0xf3f676ee;
    sub_141279100(&g_1477b63d0, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b63d0 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b6470 = 0;
    atexit(sub_1426a0110);
    *(ptr_u *)&g_1477b6488 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b6490 = 0x233266c6;
    sub_141279100(&g_1477b6488, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b6488 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b6528 = 0;
    atexit(sub_1426a0120);
    *(ptr_u *)&g_1477b6540 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b6548 = 0x9f850f8c;
    sub_141279100(&g_1477b6540, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b6540 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b65e0 = 0;
    atexit(sub_1426a0130);
    *(ptr_u *)&g_1477b65f8 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b6600 = 0xd8a5b8ef;
    sub_141279100(&g_1477b65f8, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b65f8 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b6698 = 0;
    atexit(sub_1426a0140);
    *(ptr_u *)&g_1477b66b0 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b66b8 = 0x68ea51d6;
    sub_141279100(&g_1477b66b0, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b66b0 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b6750 = 0;
    atexit(sub_1426a0150);
    *(ptr_u *)&g_1477b6768 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b6770 = 0x9dc1c2d7;
    sub_141279100(&g_1477b6768, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b6768 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b6808 = 0;
    atexit(sub_1426a0160);
    *(ptr_u *)&g_1477b6820 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b6828 = 0xfc2d415f;
    sub_141279100(&g_1477b6820, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b6820 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b68c0 = 0;
    atexit(sub_1426a0170);
    *(ptr_u *)&g_1477b68d8 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b68e0 = 0x2c274923;
    sub_141279100(&g_1477b68d8, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b68d8 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b6978 = 0;
    atexit(sub_1426a0180);
    *(ptr_u *)&g_1477b6990 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b6998 = 0x8a1e932e;
    sub_141279100(&g_1477b6990, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b6990 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b6a30 = 0;
    atexit(sub_1426a0190);
    *(ptr_u *)&g_1477b6a48 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b6a50 = 0xf3d2bc50;
    sub_141279100(&g_1477b6a48, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b6a48 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b6ae8 = 0;
    atexit(sub_1426a01a0);
    *(ptr_u *)&g_1477b6b00 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b6b08 = 0xb2cc7837;
    sub_141279100(&g_1477b6b00, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b6b00 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b6ba0 = 0;
    atexit(sub_1426a01b0);
    *(ptr_u *)&g_1477b6bb8 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b6bc0 = 0x2b2348a0;
    sub_141279100(&g_1477b6bb8, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b6bb8 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b6c58 = 0;
    atexit(sub_1426a01c0);
    *(ptr_u *)&g_1477b6c70 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b6c78 = 0x5e709258;
    sub_141279100(&g_1477b6c70, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b6c70 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b6d10 = 0;
    atexit(sub_1426a01d0);
    *(ptr_u *)&g_1477b6d28 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b6d30 = 0xa5900c3c;
    sub_141279100(&g_1477b6d28, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b6d28 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b6dc8 = 0;
    atexit(sub_1426a01e0);
    *(ptr_u *)&g_1477b6de0 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b6de8 = 0xb985d774;
    sub_141279100(&g_1477b6de0, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b6de0 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b6e80 = 0;
    atexit(sub_1426a01f0);
    *(ptr_u *)&g_1477b6e98 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b6ea0 = 0xa0c3eefc;
    sub_141279100(&g_1477b6e98, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b6e98 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b6f38 = 0;
    atexit(sub_1426a0200);
    *(ptr_u *)&g_1477b6f50 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b6f58 = 0xbdfb2cda;
    sub_141279100(&g_1477b6f50, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b6f50 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b6ff0 = 0;
    atexit(sub_1426a0210);
    *(ptr_u *)&g_1477b7008 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b7010 = 0x794eadba;
    sub_141279100(&g_1477b7008, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b7008 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b70a8 = 0;
    atexit(sub_1426a0220);
    *(ptr_u *)&g_1477b70c0 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b70c8 = 0x10a7102c;
    sub_141279100(&g_1477b70c0, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b70c0 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b7160 = 0;
    atexit(sub_1426a0230);
    *(ptr_u *)&g_1477b7178 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b7180 = 0x59fcaf0d;
    sub_141279100(&g_1477b7178, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b7178 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b7218 = 0;
    atexit(sub_1426a0240);
    *(ptr_u *)&g_1477b72e8 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b72f0 = 0x535863d8;
    sub_141279100(&g_1477b72e8, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b72e8 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b7388 = 0;
    atexit(sub_1426a0250);
    *(ptr_u *)&g_1477b7230 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b7238 = 0x19ebd4c3;
    sub_141279100(&g_1477b7230, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b7230 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b72d0 = 0;
    atexit(sub_1426a0260);
    *(ptr_u *)&g_1477b73a0 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b73a8 = 0x29261dfb;
    sub_141279100(&g_1477b73a0, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b73a0 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b7440 = 0;
    atexit(sub_1426a0270);
    *(ptr_u *)&g_1477b7458 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b7460 = 0x386574fe;
    sub_141279100(&g_1477b7458, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b7458 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b74f8 = 0;
    atexit(sub_1426a0280);
    *(ptr_u *)&g_1477b7510 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b7518 = 0xe3772588;
    sub_141279100(&g_1477b7510, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b7510 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b75b0 = 0;
    atexit(sub_1426a0290);
    *(ptr_u *)&g_1477b75c8 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b75d0 = 0xbe8a15a1;
    sub_141279100(&g_1477b75c8, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b75c8 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b7668 = 0;
    atexit(sub_1426a02a0);
    *(ptr_u *)&g_1477b7680 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b7688 = 0x13af9baf;
    sub_141279100(&g_1477b7680, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b7680 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b7720 = 0;
    atexit(sub_1426a02b0);
    *(ptr_u *)&g_1477b7738 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b7740 = 0x36545a45;
    sub_141279100(&g_1477b7738, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b7738 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b77d8 = 0;
    atexit(sub_1426a02c0);
    *(ptr_u *)&g_1477b9ec0 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b9ec8 = 0xefd736bb;
    sub_141279100(&g_1477b9ec0, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b9ec0 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b9f60 = 0;
    atexit(sub_1426a02d0);
    *(ptr_u *)&g_1477b77f0 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b77f8 = 0xf310cc34;
    sub_141279100(&g_1477b77f0, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b77f0 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b7890 = 0;
    atexit(sub_1426a02e0);
    *(ptr_u *)&g_1477b78a8 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b78b0 = 0x285804b8;
    sub_141279100(&g_1477b78a8, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b78a8 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b7948 = 0;
    atexit(sub_1426a02f0);
    *(ptr_u *)&g_1477b7960 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b7968 = 0xfa9ad1fc;
    sub_141279100(&g_1477b7960, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b7960 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b7a00 = 0;
    atexit(sub_1426a0300);
    *(ptr_u *)&g_1477b7a18 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b7a20 = 0x4f9bc2b1;
    sub_141279100(&g_1477b7a18, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b7a18 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b7ab8 = 0;
    atexit(sub_1426a0310);
    *(ptr_u *)&g_1477b7ad0 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b7ad8 = 0x8e93bb7c;
    sub_141279100(&g_1477b7ad0, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b7ad0 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b7b70 = 0;
    atexit(sub_1426a0320);
    *(ptr_u *)&g_1477b7b88 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b7b90 = 0x591b29b7;
    sub_141279100(&g_1477b7b88, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b7b88 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b7c28 = 0;
    atexit(sub_1426a0330);
    *(ptr_u *)&g_1477b7c40 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b7c48 = 0xf0c3844;
    sub_141279100(&g_1477b7c40, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b7c40 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b7ce0 = 0;
    atexit(sub_1426a0340);
    *(ptr_u *)&g_1477b7cf8 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b7d00 = 0xc1e1f671;
    sub_141279100(&g_1477b7cf8, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b7cf8 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b7d98 = 0;
    atexit(sub_1426a0350);
    *(ptr_u *)&g_1477b7db0 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b7db8 = 0x41af6c32;
    sub_141279100(&g_1477b7db0, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b7db0 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b7e50 = 0;
    atexit(sub_1426a0360);
    *(ptr_u *)&g_1477b7e68 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b7e70 = 0x7e1fa418;
    sub_141279100(&g_1477b7e68, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b7e68 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b7f08 = 0;
    atexit(sub_1426a0370);
    *(ptr_u *)&g_1477b7f20 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b7f28 = 0xfa85e757;
    sub_141279100(&g_1477b7f20, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b7f20 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b7fc0 = 0;
    atexit(sub_1426a0380);
    *(ptr_u *)&g_1477b7fd8 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b7fe0 = 0xefbe99c7;
    sub_141279100(&g_1477b7fd8, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b7fd8 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b8078 = 0;
    atexit(sub_1426a0390);
    *(ptr_u *)&g_1477b8090 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b8098 = 0xec8de71a;
    sub_141279100(&g_1477b8090, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b8090 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b8130 = 0;
    atexit(sub_1426a03a0);
    *(ptr_u *)&g_1477b82b8 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b82c0 = 0x5c39a7df;
    sub_141279100(&g_1477b82b8, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b82b8 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b8358 = 0;
    atexit(sub_1426a03b0);
    *(ptr_u *)&g_1477b8148 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b8150 = 0x83ff6363;
    sub_141279100(&g_1477b8148, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b8148 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b81e8 = 0;
    atexit(sub_1426a03c0);
    *(ptr_u *)&g_1477b84e0 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b84e8 = 0x4a8c039;
    sub_141279100(&g_1477b84e0, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b84e0 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b8580 = 0;
    atexit(sub_1426a03d0);
    *(ptr_u *)&g_1477b8598 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b85a0 = 0x99e2d99;
    sub_141279100(&g_1477b8598, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b8598 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b8638 = 0;
    atexit(sub_1426a03e0);
    *(ptr_u *)&g_1477b8650 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b8658 = 0x216597cf;
    sub_141279100(&g_1477b8650, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b8650 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b86f0 = 0;
    atexit(sub_1426a03f0);
    *(ptr_u *)&g_1477b8708 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b8710 = 0x12a6d5c0;
    sub_141279100(&g_1477b8708, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b8708 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b87a8 = 0;
    atexit(sub_1426a0400);
    *(ptr_u *)&g_1477b87c0 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b87c8 = 0x5dbc2fc3;
    sub_141279100(&g_1477b87c0, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b87c0 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b8860 = 0;
    atexit(sub_1426a0410);
    *(ptr_u *)&g_1477b8878 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b8880 = 0x80aa6ae4;
    sub_141279100(&g_1477b8878, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b8878 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b8918 = 0;
    atexit(sub_1426a0420);
    *(ptr_u *)&g_1477b8930 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b8938 = 0xfd6dffc4;
    sub_141279100(&g_1477b8930, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b8930 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b89d0 = 0;
    atexit(sub_1426a0430);
    *(ptr_u *)&g_1477b89e8 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b89f0 = 0xf57bd810;
    sub_141279100(&g_1477b89e8, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b89e8 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b8a88 = 0;
    atexit(sub_1426a0440);
    *(ptr_u *)&g_1477b8370 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b8378 = 0x4b127c21;
    sub_141279100(&g_1477b8370, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b8370 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b8410 = 0;
    atexit(sub_1426a0450);
    *(ptr_u *)&g_1477b8428 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b8430 = 0x248dc649;
    sub_141279100(&g_1477b8428, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b8428 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b84c8 = 0;
    atexit(sub_1426a0460);
    *(ptr_u *)&g_1477b9e08 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b9e10 = 0x43db45e7;
    sub_141279100(&g_1477b9e08, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b9e08 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b9ea8 = 0;
    atexit(sub_1426a0470);
    *(ptr_u *)&g_1477b8aa0 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b8aa8 = 0x77a05249;
    sub_141279100(&g_1477b8aa0, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b8aa0 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b8b40 = 0;
    atexit(sub_1426a0480);
    *(ptr_u *)&g_1477b8b58 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b8b60 = 0x6b35c0f4;
    sub_141279100(&g_1477b8b58, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b8b58 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b8bf8 = 0;
    atexit(sub_1426a0490);
    *(ptr_u *)&g_1477b8c10 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b8c18 = 0x5aa957cc;
    sub_141279100(&g_1477b8c10, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b8c10 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b8cb0 = 0;
    atexit(sub_1426a04a0);
    *(ptr_u *)&g_1477b8cc8 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b8cd0 = 0x79bed9d;
    sub_141279100(&g_1477b8cc8, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b8cc8 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b8d68 = 0;
    atexit(sub_1426a04b0);
    *(ptr_u *)&g_1477b4aa8 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b4ab0 = 0x550e9c1c;
    sub_141279100(&g_1477b4aa8, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b4aa8 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b4b48 = 0;
    atexit(sub_1426a04c0);
    *(ptr_u *)&g_1477b4b60 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b4b68 = 0xc34af8ac;
    sub_141279100(&g_1477b4b60, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b4b60 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b4c00 = 0;
    atexit(sub_1426a04d0);
    *(ptr_u *)&g_1477b8d80 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b8d88 = 0xfc70d439;
    sub_141279100(&g_1477b8d80, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b8d80 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b8e20 = 0;
    atexit(sub_1426a04e0);
    *(ptr_u *)&g_1477b8e38 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b8e40 = 0xd437ec84;
    sub_141279100(&g_1477b8e38, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b8e38 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b8ed8 = 0;
    atexit(sub_1426a04f0);
    *(ptr_u *)&g_1477ba310 = (void *)&g_146727710;
    *(uint32_u *)&g_1477ba318 = 0xad378350;
    sub_141279100(&g_1477ba310, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477ba310 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477ba3b0 = 0;
    atexit(sub_1426a0500);
    *(ptr_u *)&g_1477b8ef0 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b8ef8 = 0xd9c24b6;
    sub_141279100(&g_1477b8ef0, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b8ef0 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b8f90 = 0;
    atexit(sub_1426a0510);
    *(ptr_u *)&g_1477b8fa8 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b8fb0 = 0x1f10ed64;
    sub_141279100(&g_1477b8fa8, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b8fa8 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b9048 = 0;
    atexit(sub_1426a0520);
    *(ptr_u *)&g_1477b9060 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b9068 = 0xc03126d4;
    sub_141279100(&g_1477b9060, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b9060 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b9100 = 0;
    atexit(sub_1426a0530);
    *(ptr_u *)&g_1477b9118 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b9120 = 0x945558e0;
    sub_141279100(&g_1477b9118, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b9118 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b91b8 = 0;
    atexit(sub_1426a0540);
    *(ptr_u *)&g_1477b91d0 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b91d8 = 0x9df4272e;
    sub_141279100(&g_1477b91d0, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b91d0 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b9270 = 0;
    atexit(sub_1426a0550);
    *(ptr_u *)&g_1477b9288 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b9290 = 0xa521f141;
    sub_141279100(&g_1477b9288, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b9288 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b9328 = 0;
    atexit(sub_1426a0560);
    *(ptr_u *)&g_1477b9340 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b9348 = 0xdd483902;
    sub_141279100(&g_1477b9340, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b9340 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b93e0 = 0;
    atexit(sub_1426a0570);
    *(ptr_u *)&g_1477b93f8 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b9400 = 0x3b8cbbe3;
    sub_141279100(&g_1477b93f8, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b93f8 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b9498 = 0;
    atexit(sub_1426a0580);
    *(ptr_u *)&g_1477b94b0 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b94b8 = 0xf48e01c0;
    sub_141279100(&g_1477b94b0, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b94b0 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b9550 = 0;
    atexit(sub_1426a0590);
    *(ptr_u *)&g_1477b9568 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b9570 = 0xaee68a25;
    sub_141279100(&g_1477b9568, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b9568 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b9608 = 0;
    atexit(sub_1426a05a0);
    *(ptr_u *)&g_1477b9620 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b9628 = 0x8d66bd1c;
    sub_141279100(&g_1477b9620, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b9620 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b96c0 = 0;
    atexit(sub_1426a05b0);
    *(ptr_u *)&g_1477b96d8 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b96e0 = 0xe3b92d61;
    sub_141279100(&g_1477b96d8, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b96d8 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b9778 = 0;
    atexit(sub_1426a05c0);
    *(ptr_u *)&g_1477b9790 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b9798 = 0x51ce33b0;
    sub_141279100(&g_1477b9790, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b9790 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b9830 = 0;
    atexit(sub_1426a05d0);
    *(ptr_u *)&g_1477b9848 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b9850 = 0x395842f4;
    sub_141279100(&g_1477b9848, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b9848 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b98e8 = 0;
    atexit(sub_1426a05e0);
    *(ptr_u *)&g_1477b9900 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b9908 = 0x13febbf4;
    sub_141279100(&g_1477b9900, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b9900 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b99a0 = 0;
    atexit(sub_1426a05f0);
    *(ptr_u *)&g_1477b99b8 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b99c0 = 0xf7686802;
    sub_141279100(&g_1477b99b8, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b99b8 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b9a58 = 0;
    atexit(sub_1426a0600);
    *(ptr_u *)&g_1477b9a70 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b9a78 = 0x351d936a;
    sub_141279100(&g_1477b9a70, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b9a70 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b9b10 = 0;
    atexit(sub_1426a0610);
    *(ptr_u *)&g_1477b9b28 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b9b30 = 0x4b4cd777;
    sub_141279100(&g_1477b9b28, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b9b28 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b9bc8 = 0;
    atexit(sub_1426a0620);
    *(ptr_u *)&g_1477b9be0 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b9be8 = 0xaaf70dde;
    sub_141279100(&g_1477b9be0, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b9be0 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b9c80 = 0;
    atexit(sub_1426a0630);
    *(ptr_u *)&g_1477b9c98 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b9ca0 = 0x9b4561ef;
    sub_141279100(&g_1477b9c98, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b9c98 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b9d38 = 0;
    atexit(sub_1426a0640);
    *(ptr_u *)&g_1477b9d50 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b9d58 = 0xd7295b6c;
    sub_141279100(&g_1477b9d50, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b9d50 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b9df0 = 0;
    atexit(sub_1426a0650);
    *(ptr_u *)&g_1477b6318 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b6320 = 0x6843b484;
    sub_141279100(&g_1477b6318, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b6318 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b63b8 = 0;
    atexit(sub_1426a0660);
    *(ptr_u *)&g_1477b9f78 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b9f80 = 0x269fe620;
    sub_141279100(&g_1477b9f78, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b9f78 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477ba018 = 0;
    atexit(sub_1426a0670);
    *(ptr_u *)&g_1477ba030 = (void *)&g_146727710;
    *(uint32_u *)&g_1477ba038 = 0x663bb353;
    sub_141279100(&g_1477ba030, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477ba030 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477ba0d0 = 0;
    atexit(sub_1426a0680);
    *(ptr_u *)&g_1477ba0e8 = (void *)&g_146727710;
    *(uint32_u *)&g_1477ba0f0 = 0x41385e2e;
    sub_141279100(&g_1477ba0e8, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477ba0e8 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477ba188 = 0;
    atexit(sub_1426a0690);
    *(ptr_u *)&g_1477ba1a0 = (void *)&g_146727710;
    *(uint32_u *)&g_1477ba1a8 = 0x725f6668;
    sub_141279100(&g_1477ba1a0, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477ba1a0 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477ba240 = 0;
    atexit(sub_1426a06a0);
    *(ptr_u *)&g_1477ba258 = (void *)&g_146727710;
    *(uint32_u *)&g_1477ba260 = 0x17c8cb64;
    sub_141279100(&g_1477ba258, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477ba258 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477ba2f8 = 0;
    atexit(sub_1426a06b0);
    *(ptr_u *)&g_1477ba3c8 = (void *)&g_146727710;
    *(uint32_u *)&g_1477ba3d0 = 0x125d92e;
    sub_141279100(&g_1477ba3c8, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477ba3c8 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477ba468 = 0;
    atexit(sub_1426a06c0);
    *(ptr_u *)&g_1477ba480 = (void *)&g_146727710;
    *(uint32_u *)&g_1477ba488 = 0xb9c8e7f2;
    sub_141279100(&g_1477ba480, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477ba480 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477ba520 = 0;
    atexit(sub_1426a06d0);
    *(ptr_u *)&g_1477ba538 = (void *)&g_146727710;
    *(uint32_u *)&g_1477ba540 = 0x2f4ca4cd;
    sub_141279100(&g_1477ba538, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477ba538 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477ba5d8 = 0;
    atexit(sub_1426a06e0);
    *(ptr_u *)&g_1477ba5f0 = (void *)&g_146727710;
    *(uint32_u *)&g_1477ba5f8 = 0xa2ce5712;
    sub_141279100(&g_1477ba5f0, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477ba5f0 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477ba690 = 0;
    atexit(sub_1426a06f0);
    *(ptr_u *)&g_1477ba6a8 = (void *)&g_146727710;
    *(uint32_u *)&g_1477ba6b0 = 0xdc68c0a1;
    sub_141279100(&g_1477ba6a8, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477ba6a8 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477ba748 = 0;
    atexit(sub_1426a0700);
    *(ptr_u *)&g_1477ba760 = (void *)&g_146727710;
    *(uint32_u *)&g_1477ba768 = 0x260ccb88;
    sub_141279100(&g_1477ba760, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477ba760 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477ba800 = 0;
    atexit(sub_1426a0710);
    *(ptr_u *)&g_1477ba818 = (void *)&g_146727710;
    *(uint32_u *)&g_1477ba820 = 0x7ac1900f;
    sub_141279100(&g_1477ba818, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477ba818 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477ba8b8 = 0;
    atexit(sub_1426a0720);
    *(ptr_u *)&g_1477ba8d0 = (void *)&g_146727710;
    *(uint32_u *)&g_1477ba8d8 = 0xa7e9ac05;
    sub_141279100(&g_1477ba8d0, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477ba8d0 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477ba970 = 0;
    atexit(sub_1426a0730);
    *(ptr_u *)&g_1477ba988 = (void *)&g_146727710;
    *(uint32_u *)&g_1477ba990 = 0x8f5dbd65;
    sub_141279100(&g_1477ba988, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477ba988 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477baa28 = 0;
    atexit(sub_1426a0740);
    *(ptr_u *)&g_1477baa40 = (void *)&g_146727710;
    *(uint32_u *)&g_1477baa48 = 0x1a15c399;
    sub_141279100(&g_1477baa40, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477baa40 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477baae0 = 0;
    atexit(sub_1426a0750);
    *(ptr_u *)&g_1477baaf8 = (void *)&g_146727710;
    *(uint32_u *)&g_1477bab00 = 0x3f3cb2b;
    sub_141279100(&g_1477baaf8, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477baaf8 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477bab98 = 0;
    atexit(sub_1426a0760);
    *(ptr_u *)&g_1477b8200 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b8208 = 0x8de0cf22;
    sub_141279100(&g_1477b8200, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b8200 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b82a0 = 0;
    atexit(sub_1426a0770);
    *(ptr_u *)&g_1477b3688 = (void *)&g_146727710;
    *(uint32_u *)&g_1477b3690 = 0x79173ce3;
    sub_141279100(&g_1477b3688, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477b3688 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477b3728 = 0;
    atexit(sub_1426a0780);
    *(ptr_u *)&g_1477babb0 = (void *)&g_146727710;
    *(uint32_u *)&g_1477babb8 = 0xf9126b8e;
    sub_141279100(&g_1477babb0, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477babb0 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477bac50 = 0;
    atexit(sub_1426a0790);
    *(ptr_u *)&g_1477bac68 = (void *)&g_146727710;
    *(uint32_u *)&g_1477bac70 = 0xb848661b;
    sub_141279100(&g_1477bac68, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477bac68 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477bad08 = 0;
    atexit(sub_1426a07a0);
    *(ptr_u *)&g_1477bad20 = (void *)&g_146727710;
    *(uint32_u *)&g_1477bad28 = 0x86e75c7d;
    sub_141279100(&g_1477bad20, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477bad20 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477badc0 = 0;
    atexit(sub_1426a07b0);
    *(ptr_u *)&g_1477badd8 = (void *)&g_146727710;
    *(uint32_u *)&g_1477bade0 = 0x624aa5ba;
    sub_141279100(&g_1477badd8, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477badd8 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477bae78 = 0;
    atexit(sub_1426a07c0);
    *(ptr_u *)&g_1477bae90 = (void *)&g_146727710;
    *(uint32_u *)&g_1477bae98 = 0x33f3f0f6;
    sub_141279100(&g_1477bae90, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477bae90 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477baf30 = 0;
    atexit(sub_1426a07d0);
    *(ptr_u *)&g_1477baf48 = (void *)&g_146727710;
    *(uint32_u *)&g_1477baf50 = 0x494e0c2f;
    sub_141279100(&g_1477baf48, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477baf48 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477bafe8 = 0;
    atexit(sub_1426a07e0);
    *(ptr_u *)&g_1477bb000 = (void *)&g_146727710;
    *(uint32_u *)&g_1477bb008 = 0xfaba3471;
    sub_141279100(&g_1477bb000, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477bb000 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477bb0a0 = 0;
    atexit(sub_1426a07f0);
    *(ptr_u *)&g_1477bb0b8 = (void *)&g_146727710;
    *(uint32_u *)&g_1477bb0c0 = 0xc73a3169;
    sub_141279100(&g_1477bb0b8, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477bb0b8 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477bb158 = 0;
    atexit(sub_1426a0800);
    *(ptr_u *)&g_1477bb170 = (void *)&g_146727710;
    *(uint32_u *)&g_1477bb178 = 0x5bcc16d7;
    sub_141279100(&g_1477bb170, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477bb170 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477bb210 = 0;
    atexit(sub_1426a0810);
    *(ptr_u *)&g_1477bb228 = (void *)&g_146727710;
    *(uint32_u *)&g_1477bb230 = 0xc74e5359;
    sub_141279100(&g_1477bb228, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477bb228 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477bb2c8 = 0;
    atexit(sub_1426a0820);
    *(ptr_u *)&g_1477bb2e0 = (void *)&g_146727710;
    *(uint32_u *)&g_1477bb2e8 = 0x7deb3c2;
    sub_141279100(&g_1477bb2e0, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477bb2e0 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477bb380 = 0;
    atexit(sub_1426a0830);
    *(ptr_u *)&g_1477bb398 = (void *)&g_146727710;
    *(uint32_u *)&g_1477bb3a0 = 0x2ed753c4;
    sub_141279100(&g_1477bb398, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477bb398 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477bb438 = 0;
    atexit(sub_1426a0840);
    *(ptr_u *)&g_1477bb450 = (void *)&g_146727710;
    *(uint32_u *)&g_1477bb458 = 0xf4e81ddf;
    sub_141279100(&g_1477bb450, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477bb450 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477bb4f0 = 0;
    atexit(sub_1426a0850);
    *(ptr_u *)&g_1477bb508 = (void *)&g_146727710;
    *(uint32_u *)&g_1477bb510 = 0x3a2e2884;
    sub_141279100(&g_1477bb508, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477bb508 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477bb5a8 = 0;
    atexit(sub_1426a0860);
    *(ptr_u *)&g_1477bb5c0 = (void *)&g_146727710;
    *(uint32_u *)&g_1477bb5c8 = 0xd3158c03;
    sub_141279100(&g_1477bb5c0, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477bb5c0 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477bb660 = 0;
    atexit(sub_1426a0870);
    *(ptr_u *)&g_1477bb678 = (void *)&g_146727710;
    *(uint32_u *)&g_1477bb680 = 0x439674cf;
    sub_141279100(&g_1477bb678, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477bb678 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477bb718 = 0;
    atexit(sub_1426a0880);
    *(ptr_u *)&g_1477bb730 = (void *)&g_146727710;
    *(uint32_u *)&g_1477bb738 = 0xc78c499d;
    sub_141279100(&g_1477bb730, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477bb730 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477bb7d0 = 0;
    atexit(sub_1426a0890);
    *(ptr_u *)&g_1477bb7e8 = (void *)&g_146727710;
    *(uint32_u *)&g_1477bb7f0 = 0x38718d95;
    sub_141279100(&g_1477bb7e8, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477bb7e8 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477bb888 = 0;
    atexit(sub_1426a08a0);
    *(ptr_u *)&g_1477bb8a0 = (void *)&g_146727710;
    *(uint32_u *)&g_1477bb8a8 = 0x94b8ec08;
    sub_141279100(&g_1477bb8a0, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477bb8a0 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477bb940 = 0;
    atexit(sub_1426a08b0);
    *(ptr_u *)&g_1477bb958 = (void *)&g_146727710;
    *(uint32_u *)&g_1477bb960 = 0xfe8a2b23;
    sub_141279100(&g_1477bb958, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477bb958 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477bb9f8 = 0;
    atexit(sub_1426a08c0);
    *(ptr_u *)&g_1477bba10 = (void *)&g_146727710;
    *(uint32_u *)&g_1477bba18 = 0x26a053f5;
    sub_141279100(&g_1477bba10, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477bba10 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477bbab0 = 0;
    atexit(sub_1426a08d0);
    *(ptr_u *)&g_1477bbac8 = (void *)&g_146727710;
    *(uint32_u *)&g_1477bbad0 = 0x3af6e4fb;
    sub_141279100(&g_1477bbac8, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477bbac8 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477bbb68 = 0;
    atexit(sub_1426a08e0);
    *(ptr_u *)&g_1477bbb80 = (void *)&g_146727710;
    *(uint32_u *)&g_1477bbb88 = 0x7e00776b;
    sub_141279100(&g_1477bbb80, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477bbb80 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477bbc20 = 0;
    atexit(sub_1426a08f0);
    *(ptr_u *)&g_1477bbc38 = (void *)&g_146727710;
    *(uint32_u *)&g_1477bbc40 = 0xec574df1;
    sub_141279100(&g_1477bbc38, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477bbc38 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477bbcd8 = 0;
    atexit(sub_1426a0900);
    *(ptr_u *)&g_1477bbcf0 = (void *)&g_146727710;
    *(uint32_u *)&g_1477bbcf8 = 0x1ef3a10f;
    sub_141279100(&g_1477bbcf0, ((void *)("Shocking Events")), 1);
    *(ptr_u *)&g_1477bbcf0 = (void *)&g_1462b4c80;
    *(uint32_u *)&g_1477bbd90 = 0;
    atexit(sub_1426a0910);
    *(uint32_u *)&g_1477bbdb8 = 0;
    *(uint32_u *)&g_1477bbdb0 = 0;
    *(uint32_u *)&g_1477bbdb4 = 3;
    atexit(sub_1426a0920);
    v15 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1477bbdd8 = (void *)sub_145cc16f0;
    *(ptr_u *)&g_1477bbde8 = (void *)sub_145cc1750;
    *(ptr_u *)&g_1477bbdf8 = (void *)sub_145cc17b0;
    *(ptr_u *)&g_1477bbdf0 = (void *)&g_1477bbdd8;
    *(ptr_u *)&g_1477bbe08 = (void *)sub_145cc1810;
    *(ptr_u *)&g_1477bbe18 = (void *)sub_145cc1870;
    *(ptr_u *)&g_1477bbe10 = (void *)&g_1477bbdf8;
    *(ptr_u *)&g_1477bbe28 = (void *)sub_145cc18d0;
    *(ptr_u *)&g_1477bbe38 = (void *)sub_145cc1930;
    *(uint64_u *)&g_1477bbde0 = v15;
    *(ptr_u *)&g_1477bbe30 = (void *)&g_1477bbe18;
    *(ptr_u *)&g_14abce390 = (void *)&g_1477bbe38;
    *(ptr_u *)&g_1477bbe00 = (void *)&g_1477bbde8;
    *(ptr_u *)&g_1477bbe20 = (void *)&g_1477bbe08;
    *(ptr_u *)&g_1477bbe40 = (void *)&g_1477bbe28;
    ((struct class_1462a8320 *)((struct class_1462a8320 *)&g_148766930))->ctor();
    atexit(sub_1426a0930);
    ((struct class_1462a87c0 *)((struct class_1462a87c0 *)&g_1477bbe48))->ctor();
    atexit(sub_1426a0940);
    ((struct class_1462a8c80 *)((struct class_1462a8c80 *)&g_14a9b3f80))->ctor();
    atexit(sub_1426a0950);
    ((struct class_1462a9140 *)((struct class_1462a9140 *)&g_1477bbe78))->ctor();
    atexit(sub_1426a0960);
    ((struct class_1462a9aa0 *)((struct class_1462a9aa0 *)&g_1477bbec8))->ctor();
    atexit(sub_1426a0970);
    ((struct class_1462aa3c0 *)((struct class_1462aa3c0 *)&g_147c2a808))->ctor();
    atexit(sub_1426a0980);
    ((struct class_1462ab1c0 *)((struct class_1462ab1c0 *)&g_1492dd610))->ctor();
    atexit(sub_1426a0990);
    *(uint64_u *)&g_1477bbfd0 = 0;
    *(uint64_u *)&g_1477bbef0 = 0;
    *(uint64_u *)&g_1477bbf20 = 0;
    *(uint64_u *)&g_1477bbf40 = 0;
    *(uint64_u *)&g_1477bbf60 = 0;
    *(uint64_u *)&g_1477bbf80 = 0;
    *(uint64_u *)&g_1477bbfa0 = 0;
    *(uint64_u *)&g_1477bbfc0 = 0;
    *(uint64_u *)&g_1477bbf00 = 0;
    *(uint64_u *)&g_1477bc010 = 0;
    *(uint64_u *)&g_1477bbf10 = 0;
    *(uint64_u *)&g_1477bbf30 = 0;
    *(uint64_u *)&g_1477bbf50 = 0;
    *(uint64_u *)&g_1477bbf70 = 0;
    *(uint64_u *)&g_1477bbf90 = 0;
    *(uint64_u *)&g_1477bbfb0 = 0;
    *(uint64_u *)&g_1477bbfe0 = 0;
    *(uint64_u *)&g_1477bbff0 = 0;
    *(uint64_u *)&g_1477bc000 = 0;
    *(ptr_u *)&g_1477bbfd8 = (void *)sub_140004380;
    v16 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1477bbef8 = (void *)sub_140004380;
    *(ptr_u *)&g_1477bbf28 = (void *)sub_144083f30;
    *(ptr_u *)&g_1477bbf48 = (void *)sub_144083f30;
    *(ptr_u *)&g_1477bbf68 = (void *)sub_144083f30;
    *(ptr_u *)&g_1477bbf88 = (void *)sub_144083f30;
    *(ptr_u *)&g_1477bbfa8 = (void *)sub_144083f30;
    *(ptr_u *)&g_1477bbfc8 = (void *)sub_144083f30;
    *(ptr_u *)&g_1477bbf18 = (void *)sub_144083f70;
    *(ptr_u *)&g_1477bbf38 = (void *)sub_144083f70;
    *(ptr_u *)&g_1477bbf58 = (void *)sub_144083f70;
    *(ptr_u *)&g_1477bbf78 = (void *)sub_144083f70;
    *(ptr_u *)&g_1477bbf98 = (void *)sub_144083f70;
    *(ptr_u *)&g_1477bbfb8 = (void *)sub_144083f70;
    *(ptr_u *)&g_1477bbf08 = (void *)sub_140004380;
    *(ptr_u *)&g_1477bc018 = (void *)sub_140004380;
    *(ptr_u *)&g_1477bbfe8 = (void *)sub_140004380;
    *(ptr_u *)&g_1477bbff8 = (void *)sub_140004380;
    *(ptr_u *)&g_1477bc008 = (void *)sub_140004380;
    *(ptr_u *)&g_1477bc020 = (void *)sub_1459a9480;
    *(ptr_u *)&g_1477bc030 = (void *)sub_1459a9620;
    *(ptr_u *)&g_1477bc038 = (void *)&g_1477bc020;
    *(ptr_u *)&g_1477bc060 = (void *)sub_145cc19a0;
    *(uint64_u *)&g_1477bc028 = v16;
    *(ptr_u *)&g_1477bc070 = (void *)sub_1459a95d0;
    *(ptr_u *)&g_1477bc040 = (void *)sub_1459a9220;
    *(ptr_u *)&g_1477bc048 = (void *)&g_1477bc030;
    *(ptr_u *)&g_1477bc0a0 = (void *)sub_1459a9390;
    *(ptr_u *)&g_1477bc050 = (void *)sub_145cc1990;
    *(ptr_u *)&g_1477bc068 = (void *)&g_1477bc050;
    *(ptr_u *)&g_1477bc058 = (void *)&g_1477bc040;
    *(ptr_u *)&g_1477bc0b0 = (void *)sub_1459a93e0;
    *(ptr_u *)&g_1477bc080 = (void *)sub_1459a9540;
    *(ptr_u *)&g_1477bc088 = (void *)&g_1477bc070;
    *(ptr_u *)&g_1477bc078 = (void *)&g_1477bc060;
    *(ptr_u *)&g_14abce390 = (void *)&g_1477bc0c0;
    *(ptr_u *)&g_1477bc090 = (void *)sub_1459a94f0;
    *(ptr_u *)&g_1477bc0a8 = (void *)&g_1477bc090;
    *(ptr_u *)&g_1477bc098 = (void *)&g_1477bc080;
    *(ptr_u *)&g_1477bc0c0 = (void *)sub_1459a9430;
    *(ptr_u *)&g_1477bc0c8 = (void *)&g_1477bc0b0;
    *(ptr_u *)&g_1477bc0b8 = (void *)&g_1477bc0a0;
    sub_14196fd50(((struct s_14196fd50_0 *)(&g_1477bc0d0)));
    *(uint128_u *)&g_1477bc110 = 0;
    *(uint32_u *)&g_1477bc188 = 0;
    *(uint32_u *)&g_1477bc18b = 0;
    *(uint64_u *)&g_1477bc198 = 127;
    *(uint64_u *)&g_1477bc190 = 0xffffffff00000000;
    *(uint32_u *)&g_1477bc1a0 = 0;
    *(uint32_u *)&g_1477bc1ac = 1000;
    v17 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1477bc1b0 = (void *)&g_1462b4db0;
    *(ptr_u *)&g_1477bc1c8 = (void *)sub_145cc19c0;
    *(ptr_u *)&g_1477bc1e8 = (void *)sub_145cc19e0;
    *(ptr_u *)&g_1477bc1b8 = (void *)sub_145cc19b0;
    *(ptr_u *)&g_1477bc1d8 = (void *)sub_145cc19d0;
    *(ptr_u *)&g_1477bc1f8 = (void *)sub_145cc19f0;
    *(ptr_u *)&g_1477bc1d0 = (void *)&g_1477bc1b8;
    *(ptr_u *)&g_1477bc208 = (void *)sub_145cc1a00;
    *(ptr_u *)&g_1477bc228 = (void *)sub_145cc1a20;
    *(ptr_u *)&g_1477bc1f0 = (void *)&g_1477bc1d8;
    *(ptr_u *)&g_1477bc218 = (void *)sub_145cc1a10;
    *(uint64_u *)&g_1477bc1c0 = v17;
    *(ptr_u *)&g_1477bc210 = (void *)&g_1477bc1f8;
    *(ptr_u *)&g_14abce390 = (void *)&g_1477bc228;
    *(ptr_u *)&g_1477bc1e0 = (void *)&g_1477bc1c8;
    *(ptr_u *)&g_1477bc230 = (void *)&g_1477bc218;
    *(ptr_u *)&g_1477bc200 = (void *)&g_1477bc1e8;
    *(ptr_u *)&g_1477bc220 = (void *)&g_1477bc208;
    return (uint64_t)&g_1477bc218;
}
