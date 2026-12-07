#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ee3850.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_141556a40.h"
#include "americas/src/sub_story/game/frontend/frontend_14167de00.h"
#include "americas/src/sub_story/game/task/ai_141731dd0.h"
#include "americas/src/sub_story/game/text/text_1418a5560.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/streaming/streaming_141ba2350.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141cd9a70.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcc720.h"
#include "americas/src/sub_story/game/task/ai_143708920.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/animation/animation_145752080.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cb370.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457de770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457de7d0.h"
#include "americas/src/sub_story/game/audio/audio_1458beef0.h"
#include "americas/src/sub_story/game/audio/audio_1458bef50.h"
#include "americas/src/sub_story/game/text/text_1458d1170.h"
#include "americas/src/sub_story/game/text/text_1458d11d0.h"
#include "americas/src/sub_story/game/audio/audio_1458dbeb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458eb3e0.h"
#include "americas/src/sub_story/game/task/ai_1459235d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14595eef0.h"
#include "americas/src/sub_story/game/peds/peds_1459e22c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad3fa0.h"
#include "americas/src/sub_story/game/network/network_145af6850.h"
#include "americas/src/sub_story/game/audio/audio_145b15d10.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7a630.h"
#include "americas/src/sub_story/game/physics/physics_145d736e0.h"
#include "americas/src/sub_story/game/physics/physics_145d73740.h"
#include "americas/src/sub_story/game/physics/physics_145d737a0.h"
#include "americas/src/sub_story/game/physics/physics_145d73800.h"
#include "americas/src/sub_story/game/physics/physics_145d73870.h"
#include "americas/src/sub_story/game/physics/physics_145d738d0.h"
#include "americas/src/sub_story/game/physics/physics_145d73930.h"
#include "americas/src/sub_story/game/physics/physics_145d73990.h"
#include "americas/src/sub_story/game/physics/physics_145d739f0.h"
#include "americas/src/sub_story/game/physics/physics_145d73a50.h"
#include "americas/src/sub_story/game/physics/physics_145d73ab0.h"
#include "americas/src/sub_story/game/physics/physics_145d73b10.h"
#include "americas/src/sub_story/game/task/ai_145d73b80.h"
#include "americas/src/sub_story/game/task/ai_145d73be0.h"
#include "americas/src/sub_story/game/physics/physics_145d73c40.h"
#include "americas/src/sub_story/game/task/ai_145d73cb0.h"
#include "americas/src/sub_story/game/task/ai_145d73d10.h"
#include "americas/src/sub_story/game/task/ai_145d73d70.h"
#include "americas/src/sub_story/game/task/ai_145d73dd0.h"
#include "americas/src/sub_story/game/task/ai_145d73e30.h"
#include "americas/src/sub_story/game/physics/physics_145d73e90.h"
#include "americas/src/sub_story/game/stats/stats_145d73ef0.h"
#include "americas/src/sub_story/game/stats/stats_145d73f50.h"
#include "americas/src/sub_story/game/stats/stats_145d73fb0.h"
#include "americas/src/sub_story/game/stats/stats_145d74010.h"
#include "americas/src/sub_story/game/stats/stats_145d74070.h"
#include "americas/src/sub_story/game/stats/stats_145d740d0.h"
#include "americas/src/sub_story/game/stats/stats_145d74130.h"
#include "americas/src/sub_story/game/stats/stats_145d74190.h"
#include "americas/src/sub_story/game/stats/stats_145d741f0.h"
#include "americas/src/sub_story/game/stats/stats_145d74250.h"
#include "americas/src/sub_story/game/stats/stats_145d742b0.h"
#include "americas/src/sub_story/game/stats/stats_145d74320.h"
#include "americas/src/sub_story/game/stats/stats_145d74380.h"
#include "americas/src/sub_story/game/stats/stats_145d743e0.h"
#include "americas/src/sub_story/game/stats/stats_145d74440.h"
#include "americas/src/sub_story/game/stats/stats_145d744a0.h"
#include "americas/src/sub_story/game/stats/stats_145d74500.h"
#include "americas/src/sub_story/game/stats/stats_145d74560.h"
#include "americas/src/sub_story/game/stats/stats_145d745d0.h"
#include "americas/src/sub_story/game/stats/stats_145d74630.h"
#include "americas/src/sub_story/game/stats/stats_145d74690.h"
#include "americas/src/sub_story/game/stats/stats_145d746f0.h"
#include "americas/src/sub_story/game/stats/stats_145d747a0.h"
#include "americas/src/sub_story/game/stats/stats_145d74800.h"
#include "americas/src/sub_story/game/stats/stats_145d74860.h"
#include "americas/src/sub_story/game/renderer/renderer_145d748c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d74920.h"
#include "americas/src/sub_story/game/renderer/renderer_145d74980.h"
#include "americas/src/sub_story/game/renderer/renderer_145d749e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d74a60.h"
#include "americas/src/sub_story/game/renderer/renderer_145d74ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d74b20.h"
#include "americas/src/sub_story/game/renderer/renderer_145d74b80.h"
#include "americas/src/sub_story/game/renderer/renderer_145d74be0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d74c40.h"
#include "americas/src/sub_story/game/renderer/renderer_145d74ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d74d00.h"
#include "americas/src/sub_story/game/task/ai_145d74d60.h"
#include "americas/src/sub_story/game/task/ai_145d74dc0.h"
#include "americas/src/sub_story/game/task/ai_145d74e20.h"
#include "americas/src/sub_story/game/task/ai_145d74e90.h"
#include "americas/src/sub_story/game/task/ai_145d74f00.h"
#include "americas/src/sub_story/game/task/ai_145d74f60.h"
#include "americas/src/sub_story/game/task/ai_145d74fc0.h"
#include "americas/src/sub_story/game/task/ai_145d75030.h"
#include "americas/src/sub_story/game/task/ai_145d750a0.h"
#include "americas/src/sub_story/game/task/ai_145d75130.h"
#include "americas/src/sub_story/game/task/ai_145d75190.h"
#include "americas/src/sub_story/game/task/ai_145d751f0.h"
#include "americas/src/sub_story/game/task/ai_145d75250.h"
#include "americas/src/sub_story/game/task/ai_145d752b0.h"
#include "americas/src/sub_story/game/task/ai_145d75310.h"
#include "americas/src/sub_story/game/task/ai_145d75370.h"
#include "americas/src/sub_story/game/task/ai_145d753d0.h"
#include "americas/src/sub_story/game/task/ai_145d75430.h"
#include "americas/src/sub_story/game/task/ai_145d75490.h"
#include "americas/src/sub_story/game/task/ai_145d754f0.h"
#include "americas/src/sub_story/game/task/ai_145d75560.h"
#include "americas/src/sub_story/game/task/ai_145d755c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d75610.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d75680.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d756f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d75760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d757c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d75820.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d75880.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d758e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d75940.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d759a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d75a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d75a60.h"
#include "americas/src/sub_story/game/task/ai_145d75ac0.h"
#include "americas/src/sub_story/game/audio/audio_145d75ad0.h"
#include "americas/src/sub_story/game/audio/audio_145d75b30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d75b90.h"
#include "americas/src/sub_story/game/audio/audio_145d75bf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d75c50.h"
#include "americas/src/sub_story/game/task/ai_145d75cb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d75d20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d75d80.h"
#include "americas/src/sub_story/game/task/ai_145d75de0.h"
#include "americas/src/sub_story/game/task/ai_145d75e40.h"
#include "americas/src/sub_story/game/task/ai_145d75ea0.h"
#include "americas/src/sub_story/game/task/ai_145d75f00.h"
#include "americas/src/sub_story/game/task/ai_145d75f60.h"
#include "americas/src/sub_story/game/task/ai_145d75fc0.h"
#include "americas/src/sub_story/game/task/ai_145d76020.h"
#include "americas/src/sub_story/game/task/ai_145d76080.h"
#include "americas/src/sub_story/game/task/ai_145d760e0.h"
#include "americas/src/sub_story/game/task/ai_145d76140.h"
#include "americas/src/sub_story/game/task/ai_145d761a0.h"
#include "americas/src/sub_story/game/task/ai_145d76200.h"
#include "americas/src/sub_story/game/task/ai_145d76260.h"
#include "americas/src/sub_story/game/task/ai_145d762c0.h"
#include "americas/src/sub_story/game/task/ai_145d76320.h"
#include "americas/src/sub_story/game/task/ai_145d76380.h"
#include "americas/src/sub_story/game/task/ai_145d763e0.h"
#include "americas/src/sub_story/game/task/ai_145d76440.h"
#include "americas/src/sub_story/game/task/ai_145d764a0.h"
#include "americas/src/sub_story/game/task/ai_145d76500.h"
#include "americas/src/sub_story/game/task/ai_145d76560.h"
#include "americas/src/sub_story/game/task/ai_145d765c0.h"
#include "americas/src/sub_story/game/task/ai_145d76620.h"
#include "americas/src/sub_story/game/task/ai_145d76680.h"
#include "americas/src/sub_story/game/task/ai_145d766e0.h"
#include "americas/src/sub_story/game/task/ai_145d76740.h"
#include "americas/src/sub_story/game/text/text_145d767a0.h"
#include "americas/src/sub_story/game/text/text_145d76800.h"
#include "americas/src/sub_story/game/text/text_145d76860.h"
#include "americas/src/sub_story/game/task/ai_145d768c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d76920.h"
#include "americas/src/sub_story/game/frontend/frontend_145d76980.h"
#include "americas/src/sub_story/game/frontend/frontend_145d769e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d76a40.h"
#include "americas/src/sub_story/game/frontend/frontend_145d76aa0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d76b00.h"
#include "americas/src/sub_story/game/frontend/frontend_145d76b60.h"
#include "americas/src/sub_story/game/frontend/frontend_145d76bc0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d76c20.h"
#include "americas/src/sub_story/game/frontend/frontend_145d76c80.h"
#include "americas/src/sub_story/game/frontend/frontend_145d76ce0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d76d40.h"
#include "americas/src/sub_story/game/frontend/frontend_145d76da0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d76e00.h"
#include "americas/src/sub_story/game/frontend/frontend_145d76e60.h"
#include "americas/src/sub_story/game/frontend/frontend_145d76ec0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d76f20.h"
#include "americas/src/sub_story/game/frontend/frontend_145d76f80.h"
#include "americas/src/sub_story/game/frontend/frontend_145d76fe0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d77040.h"
#include "americas/src/sub_story/game/frontend/frontend_145d770a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d77100.h"
#include "americas/src/sub_story/game/frontend/frontend_145d77160.h"
#include "americas/src/sub_story/game/frontend/frontend_145d771c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d77220.h"
#include "americas/src/sub_story/game/frontend/frontend_145d77280.h"
#include "americas/src/sub_story/game/frontend/frontend_145d772e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d77340.h"
#include "americas/src/sub_story/game/frontend/frontend_145d773a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d77400.h"
#include "americas/src/sub_story/game/frontend/frontend_145d77460.h"
#include "americas/src/sub_story/game/frontend/frontend_145d774c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d77520.h"
#include "americas/src/sub_story/game/frontend/frontend_145d77580.h"
#include "americas/src/sub_story/game/frontend/frontend_145d775e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d77640.h"
#include "americas/src/sub_story/game/frontend/frontend_145d776a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d77700.h"
#include "americas/src/sub_story/game/frontend/frontend_145d77760.h"
#include "americas/src/sub_story/game/frontend/frontend_145d777c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d77820.h"
#include "americas/src/sub_story/game/frontend/frontend_145d77880.h"
#include "americas/src/sub_story/game/frontend/frontend_145d778e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d77940.h"
#include "americas/src/sub_story/game/frontend/frontend_145d779a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d77a00.h"
#include "americas/src/sub_story/game/frontend/frontend_145d77a60.h"
#include "americas/src/sub_story/game/frontend/frontend_145d77ac0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d77b20.h"
#include "americas/src/sub_story/game/frontend/frontend_145d77b80.h"
#include "americas/src/sub_story/game/frontend/frontend_145d77be0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d77c40.h"
#include "americas/src/sub_story/game/frontend/frontend_145d77ca0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d77d00.h"
#include "americas/src/sub_story/game/frontend/frontend_145d77d60.h"
#include "americas/src/sub_story/game/frontend/frontend_145d77dc0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d77e20.h"
#include "americas/src/sub_story/game/frontend/frontend_145d77e80.h"
#include "americas/src/sub_story/game/frontend/frontend_145d77ee0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d77f40.h"
#include "americas/src/sub_story/game/frontend/frontend_145d77fa0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d78000.h"
#include "americas/src/sub_story/game/frontend/frontend_145d78060.h"
#include "americas/src/sub_story/game/frontend/frontend_145d780c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d78120.h"
#include "americas/src/sub_story/game/frontend/frontend_145d78180.h"
#include "americas/src/sub_story/game/frontend/frontend_145d781e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d78240.h"
#include "americas/src/sub_story/game/frontend/frontend_145d782a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d78300.h"
#include "americas/src/sub_story/game/frontend/frontend_145d78360.h"
#include "americas/src/sub_story/game/frontend/frontend_145d783d0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d78430.h"
#include "americas/src/sub_story/game/frontend/frontend_145d78490.h"
#include "americas/src/sub_story/game/frontend/frontend_145d784f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d78550.h"
#include "americas/src/sub_story/game/frontend/frontend_145d785b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d78610.h"
#include "americas/src/sub_story/game/frontend/frontend_145d78670.h"
#include "americas/src/sub_story/game/frontend/frontend_145d786d0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d78730.h"
#include "americas/src/sub_story/game/frontend/frontend_145d78790.h"
#include "americas/src/sub_story/game/frontend/frontend_145d787f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d78850.h"
#include "americas/src/sub_story/game/frontend/frontend_145d788c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d78920.h"
#include "americas/src/sub_story/game/frontend/frontend_145d78980.h"
#include "americas/src/sub_story/game/frontend/frontend_145d789e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d78a40.h"
#include "americas/src/sub_story/game/frontend/frontend_145d78ab0.h"
#include "americas/src/sub_story/game/animation/animation_145d78b10.h"
#include "americas/src/sub_story/game/animation/animation_145d78b80.h"
#include "americas/src/sub_story/game/animation/animation_145d78b90.h"
#include "americas/src/sub_story/game/animation/animation_145d78bf0.h"
#include "americas/src/sub_story/game/animation/animation_145d78c50.h"
#include "americas/src/sub_story/game/animation/animation_145d78cb0.h"
#include "americas/src/sub_story/game/animation/animation_145d78d10.h"
#include "americas/src/sub_story/game/animation/animation_145d78d70.h"
#include "americas/src/sub_story/game/animation/animation_145d78dd0.h"
#include "americas/src/sub_story/game/animation/animation_145d78e30.h"
#include "americas/src/sub_story/game/animation/animation_145d78e90.h"
#include "americas/src/sub_story/game/animation/animation_145d78ef0.h"
#include "americas/src/sub_story/game/animation/animation_145d78f50.h"
#include "americas/src/sub_story/game/scene/scene_145d78fb0.h"
#include "americas/src/sub_story/game/scene/scene_145d79010.h"
#include "americas/src/sub_story/game/scene/scene_145d79070.h"
#include "americas/src/sub_story/game/scene/scene_145d790d0.h"
#include "americas/src/sub_story/game/scene/scene_145d79130.h"
#include "americas/src/sub_story/game/scene/scene_145d79190.h"
#include "americas/src/sub_story/game/scene/scene_145d791f0.h"
#include "americas/src/sub_story/game/scene/scene_145d79250.h"
#include "americas/src/sub_story/game/scene/scene_145d792b0.h"
#include "americas/src/sub_story/game/scene/scene_145d79310.h"
#include "americas/src/sub_story/game/scene/scene_145d79370.h"
#include "americas/src/sub_story/game/scene/scene_145d793d0.h"
#include "americas/src/sub_story/game/scene/scene_145d79430.h"
#include "americas/src/sub_story/game/scene/scene_145d79490.h"
#include "americas/src/sub_story/game/scene/scene_145d794f0.h"
#include "americas/src/sub_story/game/scene/scene_145d79550.h"
#include "americas/src/sub_story/game/scene/scene_145d795b0.h"
#include "americas/src/sub_story/game/scene/scene_145d79610.h"
#include "americas/src/sub_story/game/scene/scene_145d79670.h"
#include "americas/src/sub_story/game/scene/scene_145d796d0.h"
#include "americas/src/sub_story/game/scene/scene_145d79730.h"
#include "americas/src/sub_story/game/scene/scene_145d79790.h"
#include "americas/src/sub_story/game/scene/scene_145d797f0.h"
#include "americas/src/sub_story/game/scene/scene_145d79850.h"
#include "americas/src/sub_story/game/scene/scene_145d798b0.h"
#include "americas/src/sub_story/game/animation/animation_145d79910.h"
#include "americas/src/sub_story/game/scene/scene_145d79970.h"
#include "americas/src/sub_story/game/animation/animation_145d799d0.h"
#include "americas/src/sub_story/game/scene/scene_145d79a30.h"
#include "americas/src/sub_story/game/scene/scene_145d79a90.h"
#include "americas/src/sub_story/game/scene/scene_145d79af0.h"
#include "americas/src/sub_story/game/scene/scene_145d79b50.h"
#include "americas/src/sub_story/game/scene/scene_145d79bb0.h"
#include "americas/src/sub_story/game/scene/scene_145d79c10.h"
#include "americas/src/sub_story/game/animation/animation_145d79c70.h"
#include "americas/src/sub_story/game/animation/animation_145d79cd0.h"
#include "americas/src/sub_story/game/scene/scene_145d79d30.h"
#include "americas/src/sub_story/game/scene/scene_145d79d90.h"
#include "americas/src/sub_story/game/scene/scene_145d79df0.h"
#include "americas/src/sub_story/game/scene/scene_145d79e50.h"
#include "americas/src/sub_story/game/scene/scene_145d79eb0.h"
#include "americas/src/sub_story/game/scene/scene_145d79f10.h"
#include "americas/src/sub_story/game/animation/animation_145d79f70.h"
#include "americas/src/sub_story/game/animation/animation_145d79f80.h"
#include "americas/src/sub_story/game/animation/animation_145d79fe0.h"
#include "americas/src/sub_story/game/animation/animation_145d7a040.h"
#include "americas/src/sub_story/game/animation/animation_145d7a0a0.h"
#include "americas/src/sub_story/game/animation/animation_145d7a100.h"
#include "americas/src/sub_story/game/animation/animation_145d7a160.h"
#include "americas/src/sub_story/game/animation/animation_145d7a1c0.h"
#include "americas/src/sub_story/game/animation/animation_145d7a220.h"
#include "americas/src/sub_story/game/animation/animation_145d7a280.h"
#include "americas/src/sub_story/game/animation/animation_145d7a2e0.h"
#include "americas/src/sub_story/game/animation/animation_145d7a340.h"
#include "americas/src/sub_story/game/animation/animation_145d7a3a0.h"
#include "americas/src/sub_story/game/animation/animation_145d7a400.h"
#include "americas/src/sub_story/game/animation/animation_145d7a460.h"
#include "americas/src/sub_story/game/animation/animation_145d7a4c0.h"
#include "americas/src/sub_story/game/animation/animation_145d7a520.h"
#include "americas/src/sub_story/game/animation/animation_145d7a580.h"
#include "americas/src/sub_story/game/animation/animation_145d7a590.h"
#include "americas/src/sub_story/game/animation/animation_145d7a5f0.h"
#include "americas/src/sub_story/game/animation/animation_145d7a650.h"
#include "americas/src/sub_story/game/animation/animation_145d7a6b0.h"
#include "americas/src/sub_story/game/animation/animation_145d7a710.h"
#include "americas/src/sub_story/game/animation/animation_145d7a770.h"
#include "americas/src/sub_story/game/animation/animation_145d7a7d0.h"
#include "americas/src/sub_story/game/animation/animation_145d7a830.h"
#include "americas/src/sub_story/game/animation/animation_145d7a890.h"
#include "americas/src/sub_story/game/animation/animation_145d7a8f0.h"
#include "americas/src/sub_story/game/animation/animation_145d7a950.h"
#include "americas/src/sub_story/game/animation/animation_145d7a9b0.h"
#include "americas/src/sub_story/game/animation/animation_145d7aa10.h"
#include "americas/src/sub_story/game/animation/animation_145d7aa70.h"
#include "americas/src/sub_story/game/animation/animation_145d7aad0.h"
#include "americas/src/sub_story/game/animation/animation_145d7ab30.h"
#include "americas/src/sub_story/game/animation/animation_145d7ab90.h"
#include "americas/src/sub_story/game/animation/animation_145d7abf0.h"
#include "americas/src/sub_story/game/animation/animation_145d7ac50.h"
#include "americas/src/sub_story/game/animation/animation_145d7acb0.h"
#include "americas/src/sub_story/game/animation/animation_145d7ad10.h"
#include "americas/src/sub_story/game/animation/animation_145d7ad70.h"
#include "americas/src/sub_story/game/animation/animation_145d7add0.h"
#include "americas/src/sub_story/game/animation/animation_145d7ae30.h"
#include "americas/src/sub_story/game/animation/animation_145d7ae90.h"
#include "americas/src/sub_story/game/animation/animation_145d7aef0.h"
#include "americas/src/sub_story/game/animation/animation_145d7af50.h"
#include "americas/src/sub_story/game/animation/animation_145d7afb0.h"
#include "americas/src/sub_story/game/animation/animation_145d7b010.h"
#include "americas/src/sub_story/game/animation/animation_145d7b070.h"
#include "americas/src/sub_story/game/animation/animation_145d7b0d0.h"
#include "americas/src/sub_story/game/animation/animation_145d7b130.h"
#include "americas/src/sub_story/game/animation/animation_145d7b190.h"
#include "americas/src/sub_story/game/animation/animation_145d7b1f0.h"
#include "americas/src/sub_story/game/animation/animation_145d7b250.h"
#include "americas/src/sub_story/game/animation/animation_145d7b2b0.h"
#include "americas/src/sub_story/game/animation/animation_145d7b310.h"
#include "americas/src/sub_story/game/animation/animation_145d7b370.h"
#include "americas/src/sub_story/game/animation/animation_145d7b3d0.h"
#include "americas/src/sub_story/game/animation/animation_145d7b430.h"
#include "americas/src/sub_story/game/animation/animation_145d7b490.h"
#include "americas/src/sub_story/game/animation/animation_145d7b4f0.h"
#include "americas/src/sub_story/game/animation/animation_145d7b550.h"
#include "americas/src/sub_story/game/animation/animation_145d7b5b0.h"
#include "americas/src/sub_story/game/animation/animation_145d7b610.h"
#include "americas/src/sub_story/game/animation/animation_145d7b680.h"
#include "americas/src/sub_story/game/animation/animation_145d7b6f0.h"
#include "americas/src/sub_story/game/animation/animation_145d7b750.h"
#include "americas/src/sub_story/game/animation/animation_145d7b7b0.h"
#include "americas/src/sub_story/game/animation/animation_145d7b810.h"
#include "americas/src/sub_story/game/animation/animation_145d7b870.h"
#include "americas/src/sub_story/game/animation/animation_145d7b8d0.h"
#include "americas/src/sub_story/game/animation/animation_145d7b930.h"
#include "americas/src/sub_story/game/animation/animation_145d7b990.h"
#include "americas/src/sub_story/game/animation/animation_145d7b9f0.h"
#include "americas/src/sub_story/game/animation/animation_145d7ba50.h"
#include "americas/src/sub_story/game/animation/animation_145d7bab0.h"
#include "americas/src/sub_story/game/animation/animation_145d7bb10.h"
#include "americas/src/sub_story/game/animation/animation_145d7bb70.h"
#include "americas/src/sub_story/game/animation/animation_145d7bbd0.h"
#include "americas/src/sub_story/game/animation/animation_145d7bc30.h"
#include "americas/src/sub_story/game/animation/animation_145d7bc90.h"
#include "americas/src/sub_story/game/animation/animation_145d7bcf0.h"
#include "americas/src/sub_story/game/animation/animation_145d7bd50.h"
#include "americas/src/sub_story/game/animation/animation_145d7bdb0.h"
#include "americas/src/sub_story/game/animation/animation_145d7be10.h"
#include "americas/src/sub_story/game/animation/animation_145d7be70.h"
#include "americas/src/sub_story/game/animation/animation_145d7bed0.h"
#include "americas/src/sub_story/game/animation/animation_145d7bf30.h"
#include "americas/src/sub_story/game/animation/animation_145d7bf90.h"
#include "americas/src/sub_story/game/animation/animation_145d7bff0.h"
#include "americas/src/sub_story/game/animation/animation_145d7c050.h"
#include "americas/src/sub_story/game/animation/animation_145d7c0b0.h"
#include "americas/src/sub_story/game/animation/animation_145d7c110.h"
#include "americas/src/sub_story/game/animation/animation_145d7c170.h"
#include "americas/src/sub_story/game/animation/animation_145d7c1d0.h"
#include "americas/src/sub_story/game/animation/animation_145d7c230.h"
#include "americas/src/sub_story/game/animation/animation_145d7c290.h"
#include "americas/src/sub_story/game/animation/animation_145d7c2f0.h"
#include "americas/src/sub_story/game/animation/animation_145d7c350.h"
#include "americas/src/sub_story/game/animation/animation_145d7c3b0.h"
#include "americas/src/sub_story/game/animation/animation_145d7c410.h"
#include "americas/src/sub_story/game/animation/animation_145d7c470.h"
#include "americas/src/sub_story/game/animation/animation_145d7c4d0.h"
#include "americas/src/sub_story/game/animation/animation_145d7c530.h"
#include "americas/src/sub_story/game/animation/animation_145d7c590.h"
#include "americas/src/sub_story/game/animation/animation_145d7c5f0.h"
#include "americas/src/sub_story/game/animation/animation_145d7c650.h"
#include "americas/src/sub_story/game/animation/animation_145d7c6b0.h"
#include "americas/src/sub_story/game/animation/animation_145d7c710.h"
#include "americas/src/sub_story/game/animation/animation_145d7c770.h"
#include "americas/src/sub_story/game/animation/animation_145d7c7d0.h"
#include "americas/src/sub_story/game/animation/animation_145d7c830.h"
#include "americas/src/sub_story/game/animation/animation_145d7c890.h"
#include "americas/src/sub_story/game/animation/animation_145d7c8f0.h"
#include "americas/src/sub_story/game/animation/animation_145d7c950.h"
#include "americas/src/sub_story/game/animation/animation_145d7c9b0.h"
#include "americas/src/sub_story/game/animation/animation_145d7ca10.h"
#include "americas/src/sub_story/game/animation/animation_145d7ca70.h"
#include "americas/src/sub_story/game/animation/animation_145d7cad0.h"
#include "americas/src/sub_story/game/animation/animation_145d7cb30.h"
#include "americas/src/sub_story/game/animation/animation_145d7cb90.h"
#include "americas/src/sub_story/game/animation/animation_145d7cbf0.h"
#include "americas/src/sub_story/game/animation/animation_145d7cc50.h"
#include "americas/src/sub_story/game/animation/animation_145d7ccb0.h"
#include "americas/src/sub_story/game/animation/animation_145d7cd10.h"
#include "americas/src/sub_story/game/animation/animation_145d7cd70.h"
#include "americas/src/sub_story/game/animation/animation_145d7cdd0.h"
#include "americas/src/sub_story/game/animation/animation_145d7ce30.h"
#include "americas/src/sub_story/game/animation/animation_145d7ce90.h"
#include "americas/src/sub_story/game/animation/animation_145d7cef0.h"
#include "americas/src/sub_story/game/animation/animation_145d7cf50.h"
#include "americas/src/sub_story/game/animation/animation_145d7cfb0.h"
#include "americas/src/sub_story/game/animation/animation_145d7d010.h"
#include "americas/src/sub_story/game/animation/animation_145d7d070.h"
#include "americas/src/sub_story/game/animation/animation_145d7d080.h"
#include "americas/src/sub_story/game/animation/animation_145d7d0e0.h"
#include "americas/src/sub_story/game/animation/animation_145d7d140.h"
#include "americas/src/sub_story/game/animation/animation_145d7d1a0.h"
#include "americas/src/sub_story/game/animation/animation_145d7d200.h"
#include "americas/src/sub_story/game/animation/animation_145d7d260.h"
#include "americas/src/sub_story/game/animation/animation_145d7d2c0.h"
#include "americas/src/sub_story/game/animation/animation_145d7d320.h"
#include "americas/src/sub_story/game/animation/animation_145d7d380.h"
#include "americas/src/sub_story/game/animation/animation_145d7d3e0.h"
#include "americas/src/sub_story/game/animation/animation_145d7d440.h"
#include "americas/src/sub_story/game/animation/animation_145d7d4a0.h"
#include "americas/src/sub_story/game/animation/animation_145d7d500.h"
#include "americas/src/sub_story/game/animation/animation_145d7d560.h"
#include "americas/src/sub_story/game/animation/animation_145d7d5c0.h"
#include "americas/src/sub_story/game/animation/animation_145d7d620.h"
#include "americas/src/sub_story/game/animation/animation_145d7d680.h"
#include "americas/src/sub_story/game/animation/animation_145d7d6e0.h"
#include "americas/src/sub_story/game/animation/animation_145d7d740.h"
#include "americas/src/sub_story/game/animation/animation_145d7d7a0.h"
#include "americas/src/sub_story/game/animation/animation_145d7d800.h"
#include "americas/src/sub_story/game/animation/animation_145d7d860.h"
#include "americas/src/sub_story/game/animation/animation_145d7d8c0.h"
#include "americas/src/sub_story/game/animation/animation_145d7d920.h"
#include "americas/src/sub_story/game/animation/animation_145d7d980.h"
#include "americas/src/sub_story/game/animation/animation_145d7d9e0.h"
#include "americas/src/sub_story/game/animation/animation_145d7da40.h"
#include "americas/src/sub_story/game/animation/animation_145d7daa0.h"
#include "americas/src/sub_story/game/animation/animation_145d7db00.h"
#include "americas/src/sub_story/game/animation/animation_145d7db60.h"
#include "americas/src/sub_story/game/animation/animation_145d7dbc0.h"
#include "americas/src/sub_story/game/animation/animation_145d7dc20.h"
#include "americas/src/sub_story/game/animation/animation_145d7dc80.h"
#include "americas/src/sub_story/game/animation/animation_145d7dce0.h"
#include "americas/src/sub_story/game/animation/animation_145d7dd40.h"
#include "americas/src/sub_story/game/animation/animation_145d7dda0.h"
#include "americas/src/sub_story/game/animation/animation_145d7de00.h"
#include "americas/src/sub_story/game/animation/animation_145d7de60.h"
#include "americas/src/sub_story/game/animation/animation_145d7dec0.h"
#include "americas/src/sub_story/game/animation/animation_145d7df20.h"
#include "americas/src/sub_story/game/animation/animation_145d7df80.h"
#include "americas/src/sub_story/game/animation/animation_145d7dfe0.h"
#include "americas/src/sub_story/game/animation/animation_145d7e040.h"
#include "americas/src/sub_story/game/animation/animation_145d7e0a0.h"
#include "americas/src/sub_story/game/animation/animation_145d7e100.h"
#include "americas/src/sub_story/game/animation/animation_145d7e160.h"
#include "americas/src/sub_story/game/animation/animation_145d7e1c0.h"
#include "americas/src/sub_story/game/animation/animation_145d7e220.h"
#include "americas/src/sub_story/game/animation/animation_145d7e280.h"
#include "americas/src/sub_story/game/animation/animation_145d7e2e0.h"
#include "americas/src/sub_story/game/animation/animation_145d7e340.h"
#include "americas/src/sub_story/game/animation/animation_145d7e3a0.h"
#include "americas/src/sub_story/game/animation/animation_145d7e400.h"
#include "americas/src/sub_story/game/animation/animation_145d7e460.h"
#include "americas/src/sub_story/game/animation/animation_145d7e4c0.h"
#include "americas/src/sub_story/game/animation/animation_145d7e520.h"
#include "americas/src/sub_story/game/animation/animation_145d7e580.h"
#include "americas/src/sub_story/game/animation/animation_145d7e5e0.h"
#include "americas/src/sub_story/game/animation/animation_145d7e640.h"
#include "americas/src/sub_story/game/animation/animation_145d7e6a0.h"
#include "americas/src/sub_story/game/animation/animation_145d7e700.h"
#include "americas/src/sub_story/game/animation/animation_145d7e760.h"
#include "americas/src/sub_story/game/animation/animation_145d7e7c0.h"
#include "americas/src/sub_story/game/animation/animation_145d7e820.h"
#include "americas/src/sub_story/game/animation/animation_145d7e880.h"
#include "americas/src/sub_story/game/animation/animation_145d7e8e0.h"
#include "americas/src/sub_story/game/animation/animation_145d7e940.h"
#include "americas/src/sub_story/game/animation/animation_145d7e9a0.h"
#include "americas/src/sub_story/game/animation/animation_145d7ea00.h"
#include "americas/src/sub_story/game/animation/animation_145d7ea60.h"
#include "americas/src/sub_story/game/animation/animation_145d7eac0.h"
#include "americas/src/sub_story/game/animation/animation_145d7eb20.h"
#include "americas/src/sub_story/game/animation/animation_145d7eb80.h"
#include "americas/src/sub_story/game/animation/animation_145d7ebe0.h"
#include "americas/src/sub_story/game/animation/animation_145d7ec40.h"
#include "americas/src/sub_story/game/animation/animation_145d7eca0.h"
#include "americas/src/sub_story/game/animation/animation_145d7ed00.h"
#include "americas/src/sub_story/game/animation/animation_145d7ed60.h"
#include "americas/src/sub_story/game/animation/animation_145d7edc0.h"
#include "americas/src/sub_story/game/animation/animation_145d7ee20.h"
#include "americas/src/sub_story/game/animation/animation_145d7ee80.h"
#include "americas/src/sub_story/game/animation/animation_145d7eee0.h"
#include "americas/src/sub_story/game/animation/animation_145d7ef40.h"
#include "americas/src/sub_story/game/animation/animation_145d7efa0.h"
#include "americas/src/sub_story/game/animation/animation_145d7f000.h"
#include "americas/src/sub_story/game/animation/animation_145d7f060.h"
#include "americas/src/sub_story/game/animation/animation_145d7f0c0.h"
#include "americas/src/sub_story/game/animation/animation_145d7f120.h"
#include "americas/src/sub_story/game/animation/animation_145d7f180.h"
#include "americas/src/sub_story/game/animation/animation_145d7f1e0.h"
#include "americas/src/sub_story/game/animation/animation_145d7f240.h"
#include "americas/src/sub_story/game/animation/animation_145d7f2a0.h"
#include "americas/src/sub_story/game/animation/animation_145d7f300.h"
#include "americas/src/sub_story/game/animation/animation_145d7f360.h"
#include "americas/src/sub_story/game/animation/animation_145d7f3c0.h"
#include "americas/src/sub_story/game/animation/animation_145d7f420.h"
#include "americas/src/sub_story/game/animation/animation_145d7f480.h"
#include "americas/src/sub_story/game/animation/animation_145d7f4e0.h"
#include "americas/src/sub_story/game/animation/animation_145d7f540.h"
#include "americas/src/sub_story/game/animation/animation_145d7f5a0.h"
#include "americas/src/sub_story/game/animation/animation_145d7f600.h"
#include "americas/src/sub_story/game/animation/animation_145d7f660.h"
#include "americas/src/sub_story/game/animation/animation_145d7f6c0.h"
#include "americas/src/sub_story/game/animation/animation_145d7f720.h"
#include "americas/src/sub_story/game/animation/animation_145d7f780.h"
#include "americas/src/sub_story/game/animation/animation_145d7f7e0.h"
#include "americas/src/sub_story/game/animation/animation_145d7f840.h"
#include "americas/src/sub_story/game/animation/animation_145d7f8a0.h"
#include "americas/src/sub_story/game/animation/animation_145d7f900.h"
#include "americas/src/sub_story/game/animation/animation_145d7f960.h"
#include "americas/src/sub_story/game/animation/animation_145d7f9c0.h"
#include "americas/src/sub_story/game/animation/animation_145d7fa20.h"
#include "americas/src/sub_story/game/animation/animation_145d7fa80.h"
#include "americas/src/sub_story/game/animation/animation_145d7fae0.h"
#include "americas/src/sub_story/game/animation/animation_145d7fb40.h"
#include "americas/src/sub_story/game/animation/animation_145d7fba0.h"
#include "americas/src/sub_story/game/animation/animation_145d7fc00.h"
#include "americas/src/sub_story/game/animation/animation_145d7fc60.h"
#include "americas/src/sub_story/game/animation/animation_145d7fcc0.h"
#include "americas/src/sub_story/game/animation/animation_145d7fd20.h"
#include "americas/src/sub_story/game/animation/animation_145d7fd80.h"
#include "americas/src/sub_story/game/animation/animation_145d7fde0.h"
#include "americas/src/sub_story/game/animation/animation_145d7fe40.h"
#include "americas/src/sub_story/game/animation/animation_145d7fea0.h"
#include "americas/src/sub_story/game/animation/animation_145d7ff00.h"
#include "americas/src/sub_story/game/animation/animation_145d7ff60.h"
#include "americas/src/sub_story/game/animation/animation_145d7ffc0.h"
#include "americas/src/sub_story/game/animation/animation_145d80020.h"
#include "americas/src/sub_story/game/animation/animation_145d80080.h"
#include "americas/src/sub_story/game/animation/animation_145d800e0.h"
#include "americas/src/sub_story/game/animation/animation_145d80140.h"
#include "americas/src/sub_story/game/animation/animation_145d801a0.h"
#include "americas/src/sub_story/game/animation/animation_145d80200.h"
#include "americas/src/sub_story/game/animation/animation_145d80260.h"
#include "americas/src/sub_story/game/animation/animation_145d802c0.h"
#include "americas/src/sub_story/game/animation/animation_145d80320.h"
#include "americas/src/sub_story/game/animation/animation_145d80380.h"
#include "americas/src/sub_story/game/animation/animation_145d803e0.h"
#include "americas/src/sub_story/game/animation/animation_145d80440.h"
#include "americas/src/sub_story/game/animation/animation_145d804a0.h"
#include "americas/src/sub_story/game/animation/animation_145d80500.h"
#include "americas/src/sub_story/game/animation/animation_145d80560.h"
#include "americas/src/sub_story/game/animation/animation_145d805c0.h"
#include "americas/src/sub_story/game/script/script_145d80620.h"
#include "americas/src/sub_story/game/script/script_145d80680.h"
#include "americas/src/sub_story/game/script/script_145d806e0.h"
#include "americas/src/sub_story/game/script/script_145d80740.h"
#include "americas/src/sub_story/game/script/script_145d807a0.h"
#include "americas/src/sub_story/game/script/script_145d80800.h"
#include "americas/src/sub_story/game/script/script_145d80860.h"
#include "americas/src/sub_story/game/script/script_145d808c0.h"
#include "americas/src/sub_story/game/script/script_145d80920.h"
#include "americas/src/sub_story/game/script/script_145d80980.h"
#include "americas/src/sub_story/game/script/script_145d809e0.h"
#include "americas/src/sub_story/game/script/script_145d80a40.h"
#include "americas/src/sub_story/game/script/script_145d80aa0.h"
#include "americas/src/sub_story/game/script/script_145d80b00.h"
#include "americas/src/sub_story/game/script/script_145d80b60.h"
#include "americas/src/sub_story/game/script/script_145d80bc0.h"
#include "americas/src/sub_story/game/script/script_145d80c20.h"
#include "americas/src/sub_story/game/script/script_145d80c80.h"
#include "americas/src/sub_story/game/script/script_145d80ce0.h"
#include "americas/src/sub_story/game/script/script_145d80d40.h"
#include "americas/src/sub_story/game/script/script_145d80da0.h"
#include "americas/src/sub_story/game/script/script_145d80e00.h"
#include "americas/src/sub_story/game/script/script_145d80e90.h"
#include "americas/src/sub_story/game/script/script_145d80ef0.h"
#include "americas/src/sub_story/game/script/script_145d80f50.h"
#include "americas/src/sub_story/game/script/script_145d80fb0.h"
#include "americas/src/sub_story/game/script/script_145d81010.h"
#include "americas/src/sub_story/game/script/script_145d81070.h"
#include "americas/src/sub_story/game/script/script_145d810d0.h"
#include "americas/src/sub_story/game/script/script_145d81130.h"
#include "americas/src/sub_story/game/script/script_145d81190.h"
#include "americas/src/sub_story/game/script/script_145d811f0.h"
#include "americas/src/sub_story/game/script/script_145d81250.h"
#include "americas/src/sub_story/game/script/script_145d81260.h"
#include "americas/src/sub_story/game/script/script_145d812c0.h"
#include "americas/src/sub_story/game/script/script_145d81320.h"
#include "americas/src/sub_story/game/script/script_145d81380.h"
#include "americas/src/sub_story/game/script/script_145d813e0.h"
#include "americas/src/sub_story/game/script/script_145d81440.h"
#include "americas/src/sub_story/game/script/script_145d814a0.h"
#include "americas/src/sub_story/game/script/script_145d81500.h"
#include "americas/src/sub_story/game/script/script_145d81560.h"
#include "americas/src/sub_story/game/script/script_145d815c0.h"
#include "americas/src/sub_story/game/script/script_145d81620.h"
#include "americas/src/sub_story/game/script/script_145d81680.h"
#include "americas/src/sub_story/game/script/script_145d816e0.h"
#include "americas/src/sub_story/game/script/script_145d81740.h"
#include "americas/src/sub_story/game/script/script_145d817a0.h"
#include "americas/src/sub_story/game/script/script_145d81800.h"
#include "americas/src/sub_story/game/script/script_145d81860.h"
#include "americas/src/sub_story/game/script/script_145d818c0.h"
#include "americas/src/sub_story/game/script/script_145d81920.h"
#include "americas/src/sub_story/game/script/script_145d81980.h"
#include "americas/src/sub_story/game/script/script_145d819e0.h"
#include "americas/src/sub_story/game/script/script_145d81a40.h"
#include "americas/src/sub_story/game/script/script_145d81aa0.h"
#include "americas/src/sub_story/game/script/script_145d81b00.h"
#include "americas/src/sub_story/game/script/script_145d81b60.h"
#include "americas/src/sub_story/game/script/script_145d81bc0.h"
#include "americas/src/sub_story/game/script/script_145d81c20.h"
#include "americas/src/sub_story/game/script/script_145d81c80.h"
#include "americas/src/sub_story/game/script/script_145d81ce0.h"
#include "americas/src/sub_story/game/script/script_145d81d40.h"
#include "americas/src/sub_story/game/script/script_145d81dd0.h"
#include "americas/src/sub_story/game/script/script_145d81e30.h"
#include "americas/src/sub_story/game/script/script_145d81e90.h"
#include "americas/src/sub_story/game/script/script_145d81ef0.h"
#include "americas/src/sub_story/game/script/script_145d81f50.h"
#include "americas/src/sub_story/game/script/script_145d81fb0.h"
#include "americas/src/sub_story/game/script/script_145d82010.h"
#include "americas/src/sub_story/game/script/script_145d82070.h"
#include "americas/src/sub_story/game/script/script_145d820d0.h"
#include "americas/src/sub_story/game/script/script_145d82130.h"
#include "americas/src/sub_story/game/script/script_145d82190.h"
#include "americas/src/sub_story/game/script/script_145d821f0.h"
#include "americas/src/sub_story/game/script/script_145d82250.h"
#include "americas/src/sub_story/game/script/script_145d822b0.h"
#include "americas/src/sub_story/game/script/script_145d82310.h"
#include "americas/src/sub_story/game/script/script_145d82370.h"
#include "americas/src/sub_story/game/script/script_145d823d0.h"
#include "americas/src/sub_story/game/script/script_145d82430.h"
#include "americas/src/sub_story/game/script/script_145d82490.h"
#include "americas/src/sub_story/game/script/script_145d824f0.h"
#include "americas/src/sub_story/game/script/script_145d82550.h"
#include "americas/src/sub_story/game/script/script_145d825b0.h"
#include "americas/src/sub_story/game/script/script_145d82610.h"
#include "americas/src/sub_story/game/script/script_145d82670.h"
#include "americas/src/sub_story/game/script/script_145d826d0.h"
#include "americas/src/sub_story/game/script/script_145d82730.h"
#include "americas/src/sub_story/game/script/script_145d82790.h"
#include "americas/src/sub_story/game/script/script_145d827f0.h"
#include "americas/src/sub_story/game/script/script_145d82850.h"
#include "americas/src/sub_story/game/script/script_145d828b0.h"
#include "americas/src/sub_story/game/script/script_145d82910.h"
#include "americas/src/sub_story/game/script/script_145d82970.h"
#include "americas/src/sub_story/game/script/script_145d829d0.h"
#include "americas/src/sub_story/game/script/script_145d82a30.h"
#include "americas/src/sub_story/game/script/script_145d82a90.h"
#include "americas/src/sub_story/game/script/script_145d82af0.h"
#include "americas/src/sub_story/game/script/script_145d82b50.h"
#include "americas/src/sub_story/game/script/script_145d82bb0.h"
#include "americas/src/sub_story/game/script/script_145d82c10.h"
#include "americas/src/sub_story/game/script/script_145d82c70.h"
#include "americas/src/sub_story/game/script/script_145d82cd0.h"
#include "americas/src/sub_story/game/script/script_145d82d30.h"
#include "americas/src/sub_story/game/script/script_145d82d90.h"
#include "americas/src/sub_story/game/script/script_145d82df0.h"
#include "americas/src/sub_story/game/script/script_145d82e50.h"
#include "americas/src/sub_story/game/script/script_145d82eb0.h"
#include "americas/src/sub_story/game/script/script_145d82f10.h"
#include "americas/src/sub_story/game/script/script_145d82f70.h"
#include "americas/src/sub_story/game/script/script_145d82fd0.h"
#include "americas/src/sub_story/game/script/script_145d83030.h"
#include "americas/src/sub_story/game/script/script_145d83090.h"
#include "americas/src/sub_story/game/script/script_145d830f0.h"
#include "americas/src/sub_story/game/script/script_145d83150.h"
#include "americas/src/sub_story/game/script/script_145d831b0.h"
#include "americas/src/sub_story/game/script/script_145d83210.h"
#include "americas/src/sub_story/game/script/script_145d83270.h"
#include "americas/src/sub_story/game/script/script_145d832d0.h"
#include "americas/src/sub_story/game/script/script_145d83330.h"
#include "americas/src/sub_story/game/script/script_145d83390.h"
#include "americas/src/sub_story/game/script/script_145d833f0.h"
#include "americas/src/sub_story/game/script/script_145d83450.h"
#include "americas/src/sub_story/game/script/script_145d834b0.h"
#include "americas/src/sub_story/game/script/script_145d83510.h"
#include "americas/src/sub_story/game/script/script_145d83570.h"
#include "americas/src/sub_story/game/script/script_145d835d0.h"
#include "americas/src/sub_story/game/script/script_145d83630.h"
#include "americas/src/sub_story/game/script/script_145d83690.h"
#include "americas/src/sub_story/game/script/script_145d836f0.h"
#include "americas/src/sub_story/game/script/script_145d83750.h"
#include "americas/src/sub_story/game/script/script_145d837b0.h"
#include "americas/src/sub_story/game/script/script_145d83810.h"
#include "americas/src/sub_story/game/script/script_145d83870.h"
#include "americas/src/sub_story/game/script/script_145d838d0.h"
#include "americas/src/sub_story/game/script/script_145d83930.h"
#include "americas/src/sub_story/game/script/script_145d83990.h"
#include "americas/src/sub_story/game/script/script_145d839f0.h"
#include "americas/src/sub_story/game/script/script_145d83a50.h"
#include "americas/src/sub_story/game/physics/physics_145d83ab0.h"
#include "americas/src/sub_story/game/script/script_145d83b20.h"
#include "americas/src/sub_story/game/script/script_145d83b80.h"
#include "americas/src/sub_story/game/script/script_145d83b90.h"
#include "americas/src/sub_story/game/script/script_145d83bf0.h"
#include "americas/src/sub_story/game/script/script_145d83c50.h"
#include "americas/src/sub_story/game/script/script_145d83cb0.h"
#include "americas/src/sub_story/game/script/script_145d83d10.h"
#include "americas/src/sub_story/game/script/script_145d83d70.h"
#include "americas/src/sub_story/game/script/script_145d83dd0.h"
#include "americas/src/sub_story/game/script/script_145d83e30.h"
#include "americas/src/sub_story/game/script/script_145d83e90.h"
#include "americas/src/sub_story/game/script/script_145d83ef0.h"
#include "americas/src/sub_story/game/script/script_145d83f50.h"
#include "americas/src/sub_story/game/script/script_145d83fb0.h"
#include "americas/src/sub_story/game/script/script_145d84010.h"
#include "americas/src/sub_story/game/script/script_145d84070.h"
#include "americas/src/sub_story/game/script/script_145d840d0.h"
#include "americas/src/sub_story/game/script/script_145d84130.h"
#include "americas/src/sub_story/game/script/script_145d84190.h"
#include "americas/src/sub_story/game/script/script_145d841f0.h"
#include "americas/src/sub_story/game/script/script_145d84250.h"
#include "americas/src/sub_story/game/script/script_145d842b0.h"
#include "americas/src/sub_story/game/script/script_145d84310.h"
#include "americas/src/sub_story/game/script/script_145d84370.h"
#include "americas/src/sub_story/game/script/script_145d843d0.h"
#include "americas/src/sub_story/game/script/script_145d84430.h"
#include "americas/src/sub_story/game/script/script_145d84490.h"
#include "americas/src/sub_story/game/script/script_145d844f0.h"
#include "americas/src/sub_story/game/script/script_145d84550.h"
#include "americas/src/sub_story/game/scene/scene_145d845b0.h"
#include "americas/src/sub_story/game/script/script_145d84610.h"
#include "americas/src/sub_story/game/script/script_145d84670.h"
#include "americas/src/sub_story/game/script/script_145d846d0.h"
#include "americas/src/sub_story/game/script/script_145d84730.h"
#include "americas/src/sub_story/game/script/script_145d84790.h"
#include "americas/src/sub_story/game/script/script_145d847f0.h"
#include "americas/src/sub_story/game/scene/scene_145d84850.h"
#include "americas/src/sub_story/game/script/script_145d848b0.h"
#include "americas/src/sub_story/game/script/script_145d84910.h"
#include "americas/src/sub_story/game/script/script_145d84970.h"
#include "americas/src/sub_story/game/script/script_145d849d0.h"
#include "americas/src/sub_story/game/script/script_145d84a30.h"
#include "americas/src/sub_story/game/scene/scene_145d84a90.h"
#include "americas/src/sub_story/game/scene/scene_145d84af0.h"
#include "americas/src/sub_story/game/script/script_145d84b50.h"
#include "americas/src/sub_story/game/script/script_145d84bb0.h"
#include "americas/src/sub_story/game/script/script_145d84c10.h"
#include "americas/src/sub_story/game/script/script_145d84c70.h"
#include "americas/src/sub_story/game/script/script_145d84cd0.h"
#include "americas/src/sub_story/game/script/script_145d84d30.h"
#include "americas/src/sub_story/game/scene/scene_145d84d90.h"
#include "americas/src/sub_story/game/script/script_145d84df0.h"
#include "americas/src/sub_story/game/script/script_145d84e50.h"
#include "americas/src/sub_story/game/script/script_145d84eb0.h"
#include "americas/src/sub_story/game/scene/scene_145d84f10.h"
#include "americas/src/sub_story/game/scene/scene_145d84f70.h"
#include "americas/src/sub_story/game/script/script_145d84fd0.h"
#include "americas/src/sub_story/game/scene/scene_145d85030.h"
#include "americas/src/sub_story/game/scene/scene_145d85090.h"
#include "americas/src/sub_story/game/scene/scene_145d850f0.h"
#include "americas/src/sub_story/game/script/script_145d85150.h"
#include "americas/src/sub_story/game/script/script_145d851b0.h"
#include "americas/src/sub_story/game/script/script_145d85210.h"
#include "americas/src/sub_story/game/script/script_145d85270.h"
#include "americas/src/sub_story/game/script/script_145d852d0.h"
#include "americas/src/sub_story/game/scene/scene_145d85330.h"
#include "americas/src/sub_story/game/script/script_145d85390.h"
#include "americas/src/sub_story/game/scene/scene_145d853f0.h"
#include "americas/src/sub_story/game/scene/scene_145d85450.h"
#include "americas/src/sub_story/game/scene/scene_145d854b0.h"
#include "americas/src/sub_story/game/scene/scene_145d85510.h"
#include "americas/src/sub_story/game/scene/scene_145d85570.h"
#include "americas/src/sub_story/game/scene/scene_145d855d0.h"
#include "americas/src/sub_story/game/scene/scene_145d85630.h"
#include "americas/src/sub_story/game/scene/scene_145d85690.h"
#include "americas/src/sub_story/game/scene/scene_145d856f0.h"
#include "americas/src/sub_story/game/scene/scene_145d85750.h"
#include "americas/src/sub_story/game/scene/scene_145d857b0.h"
#include "americas/src/sub_story/game/script/script_145d85810.h"
#include "americas/src/sub_story/game/script/script_145d85870.h"
#include "americas/src/sub_story/game/script/script_145d858d0.h"
#include "americas/src/sub_story/game/script/script_145d85930.h"
#include "americas/src/sub_story/game/scene/scene_145d85990.h"
#include "americas/src/sub_story/game/scene/scene_145d859f0.h"
#include "americas/src/sub_story/game/scene/scene_145d85a50.h"
#include "americas/src/sub_story/game/scene/scene_145d85ab0.h"
#include "americas/src/sub_story/game/scene/scene_145d85b10.h"
#include "americas/src/sub_story/game/scene/scene_145d85b70.h"
#include "americas/src/sub_story/game/script/script_145d85bd0.h"
#include "americas/src/sub_story/game/scene/scene_145d85c30.h"
#include "americas/src/sub_story/game/scene/scene_145d85c90.h"
#include "americas/src/sub_story/game/scene/scene_145d85cf0.h"
#include "americas/src/sub_story/game/scene/scene_145d85d50.h"
#include "americas/src/sub_story/game/script/script_145d85db0.h"
#include "americas/src/sub_story/game/scene/scene_145d85e10.h"
#include "americas/src/sub_story/game/script/script_145d85e70.h"
#include "americas/src/sub_story/game/script/script_145d85ed0.h"
#include "americas/src/sub_story/game/scene/scene_145d85f30.h"
#include "americas/src/sub_story/game/scene/scene_145d85f90.h"
#include "americas/src/sub_story/game/scene/scene_145d85ff0.h"
#include "americas/src/sub_story/game/script/script_145d86050.h"
#include "americas/src/sub_story/game/script/script_145d860b0.h"
#include "americas/src/sub_story/game/script/script_145d86110.h"
#include "americas/src/sub_story/game/script/script_145d86170.h"
#include "americas/src/sub_story/game/script/script_145d861d0.h"
#include "americas/src/sub_story/game/script/script_145d86230.h"
#include "americas/src/sub_story/game/scene/scene_145d86290.h"
#include "americas/src/sub_story/game/script/script_145d862f0.h"
#include "americas/src/sub_story/game/script/script_145d86350.h"
#include "americas/src/sub_story/game/script/script_145d863b0.h"
#include "americas/src/sub_story/game/script/script_145d86410.h"
#include "americas/src/sub_story/game/script/script_145d86470.h"
#include "americas/src/sub_story/game/script/script_145d864d0.h"
#include "americas/src/sub_story/game/script/script_145d86530.h"
#include "americas/src/sub_story/game/script/script_145d86590.h"
#include "americas/src/sub_story/game/script/script_145d865f0.h"
#include "americas/src/sub_story/game/script/script_145d86650.h"
#include "americas/src/sub_story/game/script/script_145d866b0.h"
#include "americas/src/sub_story/game/script/script_145d86710.h"
#include "americas/src/sub_story/game/script/script_145d86770.h"
#include "americas/src/sub_story/game/script/script_145d867d0.h"
#include "americas/src/sub_story/game/script/script_145d86830.h"
#include "americas/src/sub_story/game/script/script_145d86890.h"
#include "americas/src/sub_story/game/script/script_145d868f0.h"
#include "americas/src/sub_story/game/scene/scene_145d86950.h"
#include "americas/src/sub_story/game/script/script_145d869b0.h"
#include "americas/src/sub_story/game/script/script_145d86a10.h"
#include "americas/src/sub_story/game/script/script_145d86a70.h"
#include "americas/src/sub_story/game/script/script_145d86ad0.h"
#include "americas/src/sub_story/game/script/script_145d86b30.h"
#include "americas/src/sub_story/game/script/script_145d86b90.h"
#include "americas/src/sub_story/game/script/script_145d86bf0.h"
#include "americas/src/sub_story/game/script/script_145d86c50.h"
#include "americas/src/sub_story/game/script/script_145d86cb0.h"
#include "americas/src/sub_story/game/scene/scene_145d86d10.h"
#include "americas/src/sub_story/game/script/script_145d86d70.h"
#include "americas/src/sub_story/game/scene/scene_145d86dd0.h"
#include "americas/src/sub_story/game/script/script_145d86e30.h"
#include "americas/src/sub_story/game/script/script_145d86e90.h"
#include "americas/src/sub_story/game/script/script_145d86ef0.h"
#include "americas/src/sub_story/game/script/script_145d86f50.h"
#include "americas/src/sub_story/game/scene/scene_145d86fb0.h"
#include "americas/src/sub_story/game/scene/scene_145d87010.h"
#include "americas/src/sub_story/game/scene/scene_145d87070.h"
#include "americas/src/sub_story/game/scene/scene_145d870d0.h"
#include "americas/src/sub_story/game/script/script_145d87130.h"
#include "americas/src/sub_story/game/script/script_145d87190.h"
#include "americas/src/sub_story/game/script/script_145d871f0.h"
#include "americas/src/sub_story/game/script/script_145d87250.h"

uint64_t sub_145ee3850(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_148efeda8 = (void *)sub_141731de0;
    *(ptr_u *)&g_148efedb8 = (void *)sub_145d736e0;
    *(ptr_u *)&g_148efedd8 = (void *)sub_145d737a0;
    *(ptr_u *)&g_148eff598 = (void *)sub_145d75de0;
    *(ptr_u *)&g_148efedc0 = (void *)&g_148efeda8;
    *(ptr_u *)&g_148efedf8 = (void *)sub_145d73870;
    *(ptr_u *)&g_148efee18 = (void *)sub_145d73930;
    *(ptr_u *)&g_148eff5a8 = (void *)sub_145d75e40;
    *(ptr_u *)&g_148efedc8 = (void *)sub_145d73740;
    *(ptr_u *)&g_148efee38 = (void *)sub_145d739f0;
    *(ptr_u *)&g_148efee58 = (void *)sub_145d73ab0;
    *(ptr_u *)&g_148eff5d8 = (void *)sub_145d75f60;
    *(ptr_u *)&g_148efede0 = (void *)&g_148efedc8;
    *(ptr_u *)&g_148efee78 = (void *)sub_145d73b80;
    *(ptr_u *)&g_148efee98 = (void *)sub_145d73c40;
    *(ptr_u *)&g_148eff5e8 = (void *)sub_145d75fc0;
    *(uint64_u *)&g_148efedb0 = v1;
    *(ptr_u *)&g_148efede8 = (void *)sub_145d73800;
    *(ptr_u *)&g_148efeeb8 = (void *)sub_145d73d10;
    *(ptr_u *)&g_148efeed8 = (void *)sub_145d73dd0;
    *(ptr_u *)&g_148eff618 = (void *)sub_145d760e0;
    *(ptr_u *)&g_148efedd0 = (void *)&g_148efedb8;
    *(ptr_u *)&g_148efee00 = (void *)&g_148efede8;
    *(ptr_u *)&g_148eff628 = (void *)sub_145d76140;
    *(ptr_u *)&g_148efedf0 = (void *)&g_148efedd8;
    *(ptr_u *)&g_148efee08 = (void *)sub_145d738d0;
    *(ptr_u *)&g_148eff658 = (void *)sub_145d76260;
    *(ptr_u *)&g_148efee10 = (void *)&g_148efedf8;
    *(ptr_u *)&g_148efee20 = (void *)&g_148efee08;
    *(ptr_u *)&g_148eff668 = (void *)sub_145d762c0;
    *(ptr_u *)&g_148efee28 = (void *)sub_145d73990;
    *(ptr_u *)&g_148eff698 = (void *)sub_145d763e0;
    *(ptr_u *)&g_148efee30 = (void *)&g_148efee18;
    *(ptr_u *)&g_148efee40 = (void *)&g_148efee28;
    *(ptr_u *)&g_148eff6a8 = (void *)sub_145d76440;
    *(ptr_u *)&g_148efee48 = (void *)sub_145d73a50;
    *(ptr_u *)&g_148eff6d8 = (void *)sub_145d76560;
    *(ptr_u *)&g_148efee50 = (void *)&g_148efee38;
    *(ptr_u *)&g_148efee60 = (void *)&g_148efee48;
    *(ptr_u *)&g_148eff6e8 = (void *)sub_145d765c0;
    *(ptr_u *)&g_148efee68 = (void *)sub_145d73b10;
    *(ptr_u *)&g_148eff718 = (void *)sub_145d766e0;
    *(ptr_u *)&g_148efee70 = (void *)&g_148efee58;
    *(ptr_u *)&g_148efee80 = (void *)&g_148efee68;
    *(ptr_u *)&g_148eff728 = (void *)sub_145d76740;
    *(ptr_u *)&g_148efee88 = (void *)sub_145d73be0;
    *(ptr_u *)&g_148eff758 = (void *)sub_145d76800;
    *(ptr_u *)&g_148efee90 = (void *)&g_148efee78;
    *(ptr_u *)&g_148efeea0 = (void *)&g_148efee88;
    *(ptr_u *)&g_148eff768 = (void *)sub_145d76860;
    *(ptr_u *)&g_148efeea8 = (void *)sub_145d73cb0;
    *(ptr_u *)&g_148eff798 = (void *)sub_145d76920;
    *(ptr_u *)&g_148efeeb0 = (void *)&g_148efee98;
    *(ptr_u *)&g_148efeec0 = (void *)&g_148efeea8;
    *(ptr_u *)&g_148eff7a8 = (void *)sub_145d76980;
    *(ptr_u *)&g_148efeec8 = (void *)sub_145d73d70;
    *(ptr_u *)&g_148eff7d8 = (void *)sub_145d76aa0;
    *(ptr_u *)&g_148efeed0 = (void *)&g_148efeeb8;
    *(ptr_u *)&g_148efeee0 = (void *)&g_148efeec8;
    *(ptr_u *)&g_148eff7e8 = (void *)sub_145d76b00;
    *(ptr_u *)&g_148efeee8 = (void *)sub_145d73e30;
    *(ptr_u *)&g_148eff818 = (void *)sub_145d76c20;
    *(ptr_u *)&g_148efeef0 = (void *)&g_148efeed8;
    *(uint64_u *)&g_148efef20 = 0;
    *(ptr_u *)&g_148efef28 = (void *)sub_140004380;
    *(uint64_u *)&g_148efeef8 = 0;
    *(ptr_u *)&g_148efef00 = (void *)sub_140004380;
    *(ptr_u *)&g_148eff828 = (void *)sub_145d76c80;
    *(uint64_u *)&g_148effbb8 = 0;
    *(uint64_u *)&g_148eff558 = 0;
    *(uint64_u *)&g_148effc30 = 0;
    *(uint64_u *)&g_148effe08 = 0;
    *(uint64_u *)&g_148effe18 = 0;
    *(uint64_u *)&g_148f00200 = 0;
    *(uint64_u *)&g_148f00210 = 0;
    *(uint64_u *)&g_148effba8 = 0;
    *(uint64_u *)&g_148effbd8 = 0;
    *(uint64_u *)&g_148f00230 = 0;
    *(uint64_u *)&g_148f00308 = 0;
    *(uint64_u *)&g_148effbc8 = 0;
    *(uint64_u *)&g_148f00220 = 0;
    *(uint64_u *)&g_148f002f8 = 0;
    *(uint64_u *)&g_148eff370 = 0;
    *(uint64_u *)&g_148eff390 = 0;
    *(uint64_u *)&g_148eff580 = 0;
    *(ptr_u *)&g_148efef50 = (void *)sub_145b15d90;
    *(ptr_u *)&g_148efef40 = (void *)sub_1418a5560;
    *(ptr_u *)&g_148eff858 = (void *)sub_145d76da0;
    *(ptr_u *)&g_148efef48 = (void *)&g_148efeee8;
    *(ptr_u *)&g_148efef58 = (void *)&g_148efef40;
    *(ptr_u *)&g_148efef60 = (void *)sub_145b15d10;
    *(ptr_u *)&g_148efef70 = (void *)sub_14595eef0;
    *(ptr_u *)&g_148eff868 = (void *)sub_145d76e00;
    *(ptr_u *)&g_148efef68 = (void *)&g_148efef50;
    *(ptr_u *)&g_148efef78 = (void *)&g_148efef60;
    *(ptr_u *)&g_148efef90 = (void *)sub_145d73ef0;
    *(ptr_u *)&g_148efef80 = (void *)sub_145d73e90;
    *(ptr_u *)&g_148eff898 = (void *)sub_145d76f20;
    *(ptr_u *)&g_148efef88 = (void *)&g_148efef70;
    *(ptr_u *)&g_148efef98 = (void *)&g_148efef80;
    *(ptr_u *)&g_148efefa0 = (void *)sub_145d73f50;
    *(ptr_u *)&g_148efefb0 = (void *)sub_145d73fb0;
    *(ptr_u *)&g_148eff8a8 = (void *)sub_145d76f80;
    *(ptr_u *)&g_148efefa8 = (void *)&g_148efef90;
    *(ptr_u *)&g_148efefb8 = (void *)&g_148efefa0;
    *(ptr_u *)&g_148efefd0 = (void *)sub_145d74070;
    *(ptr_u *)&g_148efefc0 = (void *)sub_145d74010;
    *(ptr_u *)&g_148eff8d8 = (void *)sub_145d770a0;
    *(ptr_u *)&g_148efefc8 = (void *)&g_148efefb0;
    *(ptr_u *)&g_148efefd8 = (void *)&g_148efefc0;
    *(ptr_u *)&g_148efefe0 = (void *)sub_145d740d0;
    *(ptr_u *)&g_148efeff0 = (void *)sub_145d74130;
    *(ptr_u *)&g_148eff8e8 = (void *)sub_145d77100;
    *(ptr_u *)&g_148efefe8 = (void *)&g_148efefd0;
    *(ptr_u *)&g_148efeff8 = (void *)&g_148efefe0;
    *(ptr_u *)&g_148eff010 = (void *)sub_145d741f0;
    *(ptr_u *)&g_148eff000 = (void *)sub_145d74190;
    *(ptr_u *)&g_148eff918 = (void *)sub_145d771c0;
    *(ptr_u *)&g_148eff008 = (void *)&g_148efeff0;
    *(ptr_u *)&g_148eff018 = (void *)&g_148eff000;
    *(ptr_u *)&g_148eff020 = (void *)sub_145d74250;
    *(ptr_u *)&g_148eff030 = (void *)sub_145d742b0;
    *(ptr_u *)&g_148eff928 = (void *)sub_145d77220;
    *(ptr_u *)&g_148eff028 = (void *)&g_148eff010;
    *(ptr_u *)&g_148eff038 = (void *)&g_148eff020;
    *(ptr_u *)&g_148eff050 = (void *)sub_145d74380;
    *(ptr_u *)&g_148eff040 = (void *)sub_145d74320;
    *(ptr_u *)&g_148eff958 = (void *)sub_145d77340;
    *(ptr_u *)&g_148eff048 = (void *)&g_148eff030;
    *(ptr_u *)&g_148eff058 = (void *)&g_148eff040;
    *(ptr_u *)&g_148eff060 = (void *)sub_145d743e0;
    *(ptr_u *)&g_148eff070 = (void *)sub_145d74440;
    *(ptr_u *)&g_148eff968 = (void *)sub_145d773a0;
    *(ptr_u *)&g_148eff068 = (void *)&g_148eff050;
    *(ptr_u *)&g_148eff078 = (void *)&g_148eff060;
    *(ptr_u *)&g_148eff090 = (void *)sub_145d74500;
    *(ptr_u *)&g_148eff080 = (void *)sub_145d744a0;
    *(ptr_u *)&g_148eff998 = (void *)sub_145d774c0;
    *(ptr_u *)&g_148eff088 = (void *)&g_148eff070;
    *(ptr_u *)&g_148eff098 = (void *)&g_148eff080;
    *(ptr_u *)&g_148eff0a0 = (void *)sub_145d74560;
    *(ptr_u *)&g_148eff0b0 = (void *)sub_145d745d0;
    *(ptr_u *)&g_148eff9a8 = (void *)sub_145d77520;
    *(ptr_u *)&g_148eff0a8 = (void *)&g_148eff090;
    *(ptr_u *)&g_148eff0b8 = (void *)&g_148eff0a0;
    *(ptr_u *)&g_148eff0d0 = (void *)sub_145d74690;
    *(ptr_u *)&g_148eff0c0 = (void *)sub_145d74630;
    *(ptr_u *)&g_148eff9d8 = (void *)sub_145d77640;
    *(ptr_u *)&g_148eff0c8 = (void *)&g_148eff0b0;
    *(ptr_u *)&g_148eff0d8 = (void *)&g_148eff0c0;
    *(ptr_u *)&g_148eff0e0 = (void *)sub_145d746f0;
    *(ptr_u *)&g_148eff0f0 = (void *)sub_145d747a0;
    *(ptr_u *)&g_148eff9e8 = (void *)sub_145d776a0;
    *(ptr_u *)&g_148eff0e8 = (void *)&g_148eff0d0;
    *(ptr_u *)&g_148eff0f8 = (void *)&g_148eff0e0;
    *(ptr_u *)&g_148eff110 = (void *)sub_145ad4010;
    *(ptr_u *)&g_148eff100 = (void *)sub_145d74800;
    *(ptr_u *)&g_148effa18 = (void *)sub_145d777c0;
    *(ptr_u *)&g_148eff108 = (void *)&g_148eff0f0;
    *(ptr_u *)&g_148eff118 = (void *)&g_148eff100;
    *(ptr_u *)&g_148eff120 = (void *)sub_145ad3fa0;
    *(ptr_u *)&g_148eff130 = (void *)sub_145d74860;
    *(ptr_u *)&g_148effa28 = (void *)sub_145d77820;
    *(ptr_u *)&g_148eff128 = (void *)&g_148eff110;
    *(ptr_u *)&g_148eff138 = (void *)&g_148eff120;
    *(ptr_u *)&g_148eff150 = (void *)sub_145d74920;
    *(ptr_u *)&g_148eff140 = (void *)sub_145d748c0;
    *(ptr_u *)&g_148effa58 = (void *)sub_145d77940;
    *(ptr_u *)&g_148eff148 = (void *)&g_148eff130;
    *(ptr_u *)&g_148eff158 = (void *)&g_148eff140;
    *(ptr_u *)&g_148eff160 = (void *)sub_145d74980;
    *(ptr_u *)&g_148eff170 = (void *)sub_145d749e0;
    *(ptr_u *)&g_148effa68 = (void *)sub_145d779a0;
    *(ptr_u *)&g_148eff168 = (void *)&g_148eff150;
    *(ptr_u *)&g_148eff178 = (void *)&g_148eff160;
    *(ptr_u *)&g_148eff190 = (void *)sub_145d74ac0;
    *(ptr_u *)&g_148eff180 = (void *)sub_145d74a60;
    *(ptr_u *)&g_148effa98 = (void *)sub_145d77ac0;
    *(ptr_u *)&g_148eff188 = (void *)&g_148eff170;
    *(ptr_u *)&g_148eff198 = (void *)&g_148eff180;
    *(ptr_u *)&g_148eff1a0 = (void *)sub_145d74b20;
    *(ptr_u *)&g_148eff1b0 = (void *)sub_145d74b80;
    *(ptr_u *)&g_148effaa8 = (void *)sub_145d77b20;
    *(ptr_u *)&g_148eff1a8 = (void *)&g_148eff190;
    *(ptr_u *)&g_148eff1b8 = (void *)&g_148eff1a0;
    *(ptr_u *)&g_148eff1d0 = (void *)sub_145d74c40;
    *(ptr_u *)&g_148eff1c0 = (void *)sub_145d74be0;
    *(ptr_u *)&g_148effad8 = (void *)sub_145d77c40;
    *(ptr_u *)&g_148eff1c8 = (void *)&g_148eff1b0;
    *(ptr_u *)&g_148eff1d8 = (void *)&g_148eff1c0;
    *(ptr_u *)&g_148eff1e0 = (void *)sub_145d74ca0;
    *(ptr_u *)&g_148eff1f0 = (void *)sub_145d74d00;
    *(ptr_u *)&g_148effae8 = (void *)sub_145d77ca0;
    *(ptr_u *)&g_148eff1e8 = (void *)&g_148eff1d0;
    *(ptr_u *)&g_148eff1f8 = (void *)&g_148eff1e0;
    *(ptr_u *)&g_148eff210 = (void *)sub_145d74dc0;
    *(ptr_u *)&g_148eff200 = (void *)sub_145d74d60;
    *(ptr_u *)&g_148effb20 = (void *)sub_145d77dc0;
    *(ptr_u *)&g_148eff208 = (void *)&g_148eff1f0;
    *(ptr_u *)&g_148eff218 = (void *)&g_148eff200;
    *(ptr_u *)&g_148eff220 = (void *)sub_145d74e20;
    *(ptr_u *)&g_148eff230 = (void *)sub_145d74e90;
    *(ptr_u *)&g_148effb30 = (void *)sub_145d77e20;
    *(ptr_u *)&g_148eff228 = (void *)&g_148eff210;
    *(ptr_u *)&g_148eff238 = (void *)&g_148eff220;
    *(ptr_u *)&g_148eff250 = (void *)sub_145d74f60;
    *(ptr_u *)&g_148eff240 = (void *)sub_145d74f00;
    *(ptr_u *)&g_148effb60 = (void *)sub_145d77f40;
    *(ptr_u *)&g_148eff248 = (void *)&g_148eff230;
    *(ptr_u *)&g_148eff258 = (void *)&g_148eff240;
    *(ptr_u *)&g_148eff260 = (void *)sub_145d74fc0;
    *(ptr_u *)&g_148eff270 = (void *)sub_145d75030;
    *(ptr_u *)&g_148effb70 = (void *)sub_145d77fa0;
    *(ptr_u *)&g_148eff268 = (void *)&g_148eff250;
    *(ptr_u *)&g_148eff278 = (void *)&g_148eff260;
    *(ptr_u *)&g_148eff290 = (void *)sub_145d750a0;
    *(ptr_u *)&g_148eff280 = (void *)sub_1459235d0;
    *(ptr_u *)&g_148effbc0 = (void *)sub_140004380;
    *(ptr_u *)&g_148eff288 = (void *)&g_148eff270;
    *(ptr_u *)&g_148eff298 = (void *)&g_148eff280;
    *(ptr_u *)&g_148eff2a0 = (void *)sub_145d75130;
    *(ptr_u *)&g_148eff2b0 = (void *)sub_145d75190;
    *(ptr_u *)&g_148effbe8 = (void *)sub_1457cb380;
    *(ptr_u *)&g_148eff2a8 = (void *)&g_148eff290;
    *(ptr_u *)&g_148eff2b8 = (void *)&g_148eff2a0;
    *(ptr_u *)&g_148eff2d0 = (void *)sub_145d75250;
    *(ptr_u *)&g_148eff2c0 = (void *)sub_145d751f0;
    *(ptr_u *)&g_148eff2c8 = (void *)&g_148eff2b0;
    *(ptr_u *)&g_148eff2d8 = (void *)&g_148eff2c0;
    *(ptr_u *)&g_148eff2e0 = (void *)sub_145d752b0;
    *(ptr_u *)&g_148eff2f0 = (void *)sub_145d75310;
    *(ptr_u *)&g_148eff2e8 = (void *)&g_148eff2d0;
    *(ptr_u *)&g_148eff2f8 = (void *)&g_148eff2e0;
    *(ptr_u *)&g_148eff310 = (void *)sub_145d753d0;
    *(ptr_u *)&g_148eff300 = (void *)sub_145d75370;
    *(ptr_u *)&g_148eff308 = (void *)&g_148eff2f0;
    *(ptr_u *)&g_148eff318 = (void *)&g_148eff300;
    *(ptr_u *)&g_148eff320 = (void *)sub_145d75430;
    *(ptr_u *)&g_148eff330 = (void *)sub_145d75490;
    *(ptr_u *)&g_148eff328 = (void *)&g_148eff310;
    *(ptr_u *)&g_148eff338 = (void *)&g_148eff320;
    *(ptr_u *)&g_148eff350 = (void *)sub_145d75560;
    *(ptr_u *)&g_148eff340 = (void *)sub_145d754f0;
    *(ptr_u *)&g_148eff348 = (void *)&g_148eff330;
    *(ptr_u *)&g_148eff358 = (void *)&g_148eff340;
    *(ptr_u *)&g_148eff3a0 = (void *)sub_1457de7e0;
    *(ptr_u *)&g_148eff3a8 = (void *)&g_148eff350;
    *(ptr_u *)&g_148eff3b0 = (void *)sub_1457de780;
    *(ptr_u *)&g_148eff378 = (void *)sub_140004380;
    *(ptr_u *)&g_148eff3d0 = (void *)sub_145d755c0;
    *(ptr_u *)&g_148eff3c0 = (void *)sub_145b7a630;
    *(ptr_u *)&g_148eff3b8 = (void *)&g_148eff3a0;
    *(ptr_u *)&g_148eff3c8 = (void *)&g_148eff3b0;
    *(ptr_u *)&g_148eff398 = (void *)sub_140004380;
    *(ptr_u *)&g_148eff588 = (void *)sub_140004380;
    *(ptr_u *)&g_148eff3e0 = (void *)sub_145d75610;
    *(ptr_u *)&g_148eff3f0 = (void *)sub_145d75680;
    *(ptr_u *)&g_148eff3d8 = (void *)&g_148eff3c0;
    *(ptr_u *)&g_148eff3e8 = (void *)&g_148eff3d0;
    *(ptr_u *)&g_148eff410 = (void *)sub_145d75760;
    *(ptr_u *)&g_148eff400 = (void *)sub_145d756f0;
    *(ptr_u *)&g_148eff3f8 = (void *)&g_148eff3e0;
    *(ptr_u *)&g_148eff408 = (void *)&g_148eff3f0;
    *(ptr_u *)&g_148eff420 = (void *)sub_145d757c0;
    *(ptr_u *)&g_148eff430 = (void *)sub_145d75820;
    *(ptr_u *)&g_148eff418 = (void *)&g_148eff400;
    *(ptr_u *)&g_148eff428 = (void *)&g_148eff410;
    *(ptr_u *)&g_148eff450 = (void *)sub_145d758e0;
    *(ptr_u *)&g_148eff440 = (void *)sub_145d75880;
    *(ptr_u *)&g_148eff438 = (void *)&g_148eff420;
    *(ptr_u *)&g_148eff448 = (void *)&g_148eff430;
    *(ptr_u *)&g_148eff460 = (void *)sub_145d75940;
    *(ptr_u *)&g_148eff470 = (void *)sub_145d759a0;
    *(ptr_u *)&g_148eff458 = (void *)&g_148eff440;
    *(ptr_u *)&g_148eff468 = (void *)&g_148eff450;
    *(ptr_u *)&g_148eff490 = (void *)sub_145d75a60;
    *(ptr_u *)&g_148eff480 = (void *)sub_145d75a00;
    *(ptr_u *)&g_148eff478 = (void *)&g_148eff460;
    *(ptr_u *)&g_148eff488 = (void *)&g_148eff470;
    *(ptr_u *)&g_148eff4a0 = (void *)sub_145d75ac0;
    *(ptr_u *)&g_148eff4b0 = (void *)sub_1458bef60;
    *(ptr_u *)&g_148eff498 = (void *)&g_148eff480;
    *(ptr_u *)&g_148eff4a8 = (void *)&g_148eff490;
    *(ptr_u *)&g_148eff4d0 = (void *)sub_145d75ad0;
    *(ptr_u *)&g_148eff4c0 = (void *)sub_1458beef0;
    *(ptr_u *)&g_148eff4b8 = (void *)&g_148eff4a0;
    *(ptr_u *)&g_148eff4c8 = (void *)&g_148eff4b0;
    *(ptr_u *)&g_148eff4e0 = (void *)sub_145d75b30;
    *(ptr_u *)&g_148eff4f0 = (void *)sub_145d75b90;
    *(ptr_u *)&g_148eff4d8 = (void *)&g_148eff4c0;
    *(ptr_u *)&g_148eff4e8 = (void *)&g_148eff4d0;
    *(ptr_u *)&g_148eff510 = (void *)sub_145d75c50;
    *(ptr_u *)&g_148eff500 = (void *)sub_145d75bf0;
    *(ptr_u *)&g_148eff4f8 = (void *)&g_148eff4e0;
    *(ptr_u *)&g_148eff508 = (void *)&g_148eff4f0;
    *(ptr_u *)&g_148eff520 = (void *)sub_145d75cb0;
    *(ptr_u *)&g_148eff530 = (void *)sub_145d75d20;
    *(ptr_u *)&g_148eff518 = (void *)&g_148eff500;
    *(ptr_u *)&g_148eff528 = (void *)&g_148eff510;
    *(ptr_u *)&g_148eff5b8 = (void *)sub_145d75ea0;
    *(ptr_u *)&g_148eff540 = (void *)sub_145d75d80;
    *(ptr_u *)&g_148eff538 = (void *)&g_148eff520;
    *(ptr_u *)&g_148eff548 = (void *)&g_148eff530;
    *(ptr_u *)&g_148eff5c8 = (void *)sub_145d75f00;
    *(ptr_u *)&g_148eff560 = (void *)sub_140004380;
    *(ptr_u *)&g_148effc38 = (void *)sub_140004380;
    *(ptr_u *)&g_148eff5a0 = (void *)&g_148eff540;
    *(ptr_u *)&g_148eff5b0 = (void *)&g_148eff598;
    *(ptr_u *)&g_148eff5f8 = (void *)sub_145d76020;
    *(ptr_u *)&g_148effc40 = (void *)sub_14167de10;
    *(ptr_u *)&g_148eff5c0 = (void *)&g_148eff5a8;
    *(ptr_u *)&g_148eff5d0 = (void *)&g_148eff5b8;
    *(ptr_u *)&g_148eff608 = (void *)sub_145d76080;
    *(ptr_u *)&g_148eff5e0 = (void *)&g_148eff5c8;
    *(ptr_u *)&g_148eff5f0 = (void *)&g_148eff5d8;
    *(ptr_u *)&g_148eff638 = (void *)sub_145d761a0;
    *(ptr_u *)&g_148eff600 = (void *)&g_148eff5e8;
    *(ptr_u *)&g_148eff610 = (void *)&g_148eff5f8;
    *(ptr_u *)&g_148eff648 = (void *)sub_145d76200;
    *(ptr_u *)&g_148eff620 = (void *)&g_148eff608;
    *(ptr_u *)&g_148eff630 = (void *)&g_148eff618;
    *(ptr_u *)&g_148eff678 = (void *)sub_145d76320;
    *(ptr_u *)&g_148eff640 = (void *)&g_148eff628;
    *(ptr_u *)&g_148eff650 = (void *)&g_148eff638;
    *(ptr_u *)&g_148eff688 = (void *)sub_145d76380;
    *(ptr_u *)&g_148eff660 = (void *)&g_148eff648;
    *(ptr_u *)&g_148eff670 = (void *)&g_148eff658;
    *(ptr_u *)&g_148eff6b8 = (void *)sub_145d764a0;
    *(ptr_u *)&g_148eff680 = (void *)&g_148eff668;
    *(ptr_u *)&g_148eff690 = (void *)&g_148eff678;
    *(ptr_u *)&g_148eff6c8 = (void *)sub_145d76500;
    *(ptr_u *)&g_148eff6a0 = (void *)&g_148eff688;
    *(ptr_u *)&g_148eff6b0 = (void *)&g_148eff698;
    *(ptr_u *)&g_148eff6f8 = (void *)sub_145d76620;
    *(ptr_u *)&g_148eff6c0 = (void *)&g_148eff6a8;
    *(ptr_u *)&g_148eff6d0 = (void *)&g_148eff6b8;
    *(ptr_u *)&g_148eff708 = (void *)sub_145d76680;
    *(ptr_u *)&g_148eff6e0 = (void *)&g_148eff6c8;
    *(ptr_u *)&g_148eff6f0 = (void *)&g_148eff6d8;
    *(ptr_u *)&g_148eff738 = (void *)sub_1458d1170;
    *(ptr_u *)&g_148eff700 = (void *)&g_148eff6e8;
    *(ptr_u *)&g_148eff710 = (void *)&g_148eff6f8;
    *(ptr_u *)&g_148eff748 = (void *)sub_145d767a0;
    *(ptr_u *)&g_148eff720 = (void *)&g_148eff708;
    *(ptr_u *)&g_148eff730 = (void *)&g_148eff718;
    *(ptr_u *)&g_148eff778 = (void *)sub_1458d11e0;
    *(ptr_u *)&g_148eff740 = (void *)&g_148eff728;
    *(ptr_u *)&g_148eff750 = (void *)&g_148eff738;
    *(ptr_u *)&g_148eff788 = (void *)sub_145d768c0;
    *(ptr_u *)&g_148eff760 = (void *)&g_148eff748;
    *(ptr_u *)&g_148eff770 = (void *)&g_148eff758;
    *(ptr_u *)&g_148eff7b8 = (void *)sub_145d769e0;
    *(ptr_u *)&g_148eff780 = (void *)&g_148eff768;
    *(ptr_u *)&g_148eff790 = (void *)&g_148eff778;
    *(ptr_u *)&g_148eff7c8 = (void *)sub_145d76a40;
    *(ptr_u *)&g_148eff7a0 = (void *)&g_148eff788;
    *(ptr_u *)&g_148eff7b0 = (void *)&g_148eff798;
    *(ptr_u *)&g_148eff7f8 = (void *)sub_145d76b60;
    *(ptr_u *)&g_148eff7c0 = (void *)&g_148eff7a8;
    *(ptr_u *)&g_148eff7d0 = (void *)&g_148eff7b8;
    *(ptr_u *)&g_148eff808 = (void *)sub_145d76bc0;
    *(ptr_u *)&g_148eff7e0 = (void *)&g_148eff7c8;
    *(ptr_u *)&g_148eff7f0 = (void *)&g_148eff7d8;
    *(ptr_u *)&g_148eff838 = (void *)sub_145d76ce0;
    *(ptr_u *)&g_148eff800 = (void *)&g_148eff7e8;
    *(ptr_u *)&g_148eff810 = (void *)&g_148eff7f8;
    *(ptr_u *)&g_148eff848 = (void *)sub_145d76d40;
    *(ptr_u *)&g_148eff820 = (void *)&g_148eff808;
    *(ptr_u *)&g_148eff830 = (void *)&g_148eff818;
    *(ptr_u *)&g_148eff878 = (void *)sub_145d76e60;
    *(ptr_u *)&g_148eff840 = (void *)&g_148eff828;
    *(ptr_u *)&g_148eff850 = (void *)&g_148eff838;
    *(ptr_u *)&g_148eff888 = (void *)sub_145d76ec0;
    *(ptr_u *)&g_148eff860 = (void *)&g_148eff848;
    *(ptr_u *)&g_148eff870 = (void *)&g_148eff858;
    *(ptr_u *)&g_148eff8b8 = (void *)sub_145d76fe0;
    *(ptr_u *)&g_148eff880 = (void *)&g_148eff868;
    *(ptr_u *)&g_148eff890 = (void *)&g_148eff878;
    *(ptr_u *)&g_148eff8c8 = (void *)sub_145d77040;
    *(ptr_u *)&g_148eff8a0 = (void *)&g_148eff888;
    *(ptr_u *)&g_148eff8b0 = (void *)&g_148eff898;
    *(ptr_u *)&g_148eff8f8 = (void *)sub_1458eb3e0;
    *(ptr_u *)&g_148eff8c0 = (void *)&g_148eff8a8;
    *(ptr_u *)&g_148eff8d0 = (void *)&g_148eff8b8;
    *(ptr_u *)&g_148eff908 = (void *)sub_145d77160;
    *(ptr_u *)&g_148eff8e0 = (void *)&g_148eff8c8;
    *(ptr_u *)&g_148eff8f0 = (void *)&g_148eff8d8;
    *(ptr_u *)&g_148eff938 = (void *)sub_145d77280;
    *(ptr_u *)&g_148eff900 = (void *)&g_148eff8e8;
    *(ptr_u *)&g_148eff910 = (void *)&g_148eff8f8;
    *(ptr_u *)&g_148eff948 = (void *)sub_145d772e0;
    *(ptr_u *)&g_148eff920 = (void *)&g_148eff908;
    *(ptr_u *)&g_148eff930 = (void *)&g_148eff918;
    *(ptr_u *)&g_148eff978 = (void *)sub_145d77400;
    *(ptr_u *)&g_148eff940 = (void *)&g_148eff928;
    *(ptr_u *)&g_148eff950 = (void *)&g_148eff938;
    *(ptr_u *)&g_148eff988 = (void *)sub_145d77460;
    *(ptr_u *)&g_148eff960 = (void *)&g_148eff948;
    *(ptr_u *)&g_148eff970 = (void *)&g_148eff958;
    *(ptr_u *)&g_148eff9b8 = (void *)sub_145d77580;
    *(ptr_u *)&g_148eff980 = (void *)&g_148eff968;
    *(ptr_u *)&g_148eff990 = (void *)&g_148eff978;
    *(ptr_u *)&g_148eff9c8 = (void *)sub_145d775e0;
    *(ptr_u *)&g_148eff9a0 = (void *)&g_148eff988;
    *(ptr_u *)&g_148eff9b0 = (void *)&g_148eff998;
    *(ptr_u *)&g_148eff9f8 = (void *)sub_145d77700;
    *(ptr_u *)&g_148eff9c0 = (void *)&g_148eff9a8;
    *(ptr_u *)&g_148eff9d0 = (void *)&g_148eff9b8;
    *(ptr_u *)&g_148effa08 = (void *)sub_145d77760;
    *(ptr_u *)&g_148eff9e0 = (void *)&g_148eff9c8;
    *(ptr_u *)&g_148eff9f0 = (void *)&g_148eff9d8;
    *(ptr_u *)&g_148effa38 = (void *)sub_145d77880;
    *(ptr_u *)&g_148effa00 = (void *)&g_148eff9e8;
    *(ptr_u *)&g_148effa10 = (void *)&g_148eff9f8;
    *(ptr_u *)&g_148effa48 = (void *)sub_145d778e0;
    *(ptr_u *)&g_148effa20 = (void *)&g_148effa08;
    *(ptr_u *)&g_148effa30 = (void *)&g_148effa18;
    *(ptr_u *)&g_148effa78 = (void *)sub_145d77a00;
    *(ptr_u *)&g_148effa40 = (void *)&g_148effa28;
    *(ptr_u *)&g_148effa50 = (void *)&g_148effa38;
    *(ptr_u *)&g_148effa88 = (void *)sub_145d77a60;
    *(ptr_u *)&g_148effa60 = (void *)&g_148effa48;
    *(ptr_u *)&g_148effa70 = (void *)&g_148effa58;
    *(ptr_u *)&g_148effab8 = (void *)sub_145d77b80;
    *(ptr_u *)&g_148effa80 = (void *)&g_148effa68;
    *(ptr_u *)&g_148effa90 = (void *)&g_148effa78;
    *(ptr_u *)&g_148effac8 = (void *)sub_145d77be0;
    *(ptr_u *)&g_148effaa0 = (void *)&g_148effa88;
    *(ptr_u *)&g_148effab0 = (void *)&g_148effa98;
    *(ptr_u *)&g_148effaf8 = (void *)sub_145d77d00;
    *(ptr_u *)&g_148effac0 = (void *)&g_148effaa8;
    *(ptr_u *)&g_148effad0 = (void *)&g_148effab8;
    *(ptr_u *)&g_148effb10 = (void *)sub_145d77d60;
    *(ptr_u *)&g_148effae0 = (void *)&g_148effac8;
    *(ptr_u *)&g_148effaf0 = (void *)&g_148effad8;
    *(ptr_u *)&g_148effb40 = (void *)sub_145d77e80;
    *(ptr_u *)&g_148effb00 = (void *)&g_148effae8;
    *(ptr_u *)&g_148effb18 = (void *)&g_148effaf8;
    *(ptr_u *)&g_148effb50 = (void *)sub_145d77ee0;
    *(ptr_u *)&g_148effb28 = (void *)&g_148effb10;
    *(ptr_u *)&g_148effb38 = (void *)&g_148effb20;
    *(ptr_u *)&g_148effb80 = (void *)sub_145d78000;
    *(ptr_u *)&g_148effb48 = (void *)&g_148effb30;
    *(ptr_u *)&g_148effb58 = (void *)&g_148effb40;
    *(ptr_u *)&g_148effb90 = (void *)sub_145d78060;
    *(ptr_u *)&g_148effb68 = (void *)&g_148effb50;
    *(ptr_u *)&g_148effb78 = (void *)&g_148effb60;
    *(ptr_u *)&g_148effbf0 = (void *)&g_148effb90;
    *(ptr_u *)&g_148effb88 = (void *)&g_148effb70;
    *(ptr_u *)&g_148effb98 = (void *)&g_148effb80;
    *(ptr_u *)&g_148effbf8 = (void *)sub_145af68c0;
    *(ptr_u *)&g_148effc00 = (void *)&g_148effbe8;
    *(ptr_u *)&g_148effbb0 = (void *)sub_140004380;
    *(ptr_u *)&g_148effbd0 = (void *)sub_144083f70;
    *(ptr_u *)&g_148f00228 = (void *)sub_144083f70;
    *(ptr_u *)&g_148f00300 = (void *)sub_144083f70;
    *(ptr_u *)&g_148effc08 = (void *)sub_145af6850;
    *(ptr_u *)&g_148effc10 = (void *)&g_148effbf8;
    *(ptr_u *)&g_148effbe0 = (void *)sub_144083f30;
    *(ptr_u *)&g_148f00238 = (void *)sub_144083f30;
    *(ptr_u *)&g_148f00310 = (void *)sub_144083f30;
    *(ptr_u *)&g_148effc18 = (void *)&g_1461f7390;
    *(ptr_u *)&g_148f00318 = (void *)sub_145d7a1c0;
    *(ptr_u *)&g_14abce390 = (void *)&g_148effc08;
    *(ptr_u *)&g_148effc48 = (void *)&g_148effc08;
    *(ptr_u *)&g_148effc50 = (void *)sub_145d780c0;
    *(ptr_u *)&g_148effc58 = (void *)&g_148effc40;
    *(ptr_u *)&g_148f00328 = (void *)sub_145d7a220;
    *(ptr_u *)&g_148effc60 = (void *)sub_145d78120;
    *(ptr_u *)&g_148effc68 = (void *)&g_148effc50;
    *(ptr_u *)&g_148effc70 = (void *)sub_145d78180;
    *(ptr_u *)&g_148effc78 = (void *)&g_148effc60;
    *(ptr_u *)&g_148effc80 = (void *)sub_145d781e0;
    *(ptr_u *)&g_148effc88 = (void *)&g_148effc70;
    *(ptr_u *)&g_148effc90 = (void *)sub_145d78240;
    *(ptr_u *)&g_148effc98 = (void *)&g_148effc80;
    *(ptr_u *)&g_148effca0 = (void *)sub_145d782a0;
    *(ptr_u *)&g_148effca8 = (void *)&g_148effc90;
    *(ptr_u *)&g_148effcb0 = (void *)sub_145d78300;
    *(ptr_u *)&g_148effcb8 = (void *)&g_148effca0;
    *(ptr_u *)&g_148effcc0 = (void *)sub_145d78360;
    *(ptr_u *)&g_148effcc8 = (void *)&g_148effcb0;
    *(ptr_u *)&g_148effcd0 = (void *)sub_145d783d0;
    *(ptr_u *)&g_148effcd8 = (void *)&g_148effcc0;
    *(ptr_u *)&g_148effce0 = (void *)sub_145d78430;
    *(ptr_u *)&g_148effce8 = (void *)&g_148effcd0;
    *(ptr_u *)&g_148effcf0 = (void *)sub_145d78490;
    *(ptr_u *)&g_148effcf8 = (void *)&g_148effce0;
    *(ptr_u *)&g_148effd00 = (void *)sub_145d784f0;
    *(ptr_u *)&g_148effd08 = (void *)&g_148effcf0;
    *(ptr_u *)&g_148effd10 = (void *)sub_145d78550;
    *(ptr_u *)&g_148effd18 = (void *)&g_148effd00;
    *(ptr_u *)&g_148effd20 = (void *)sub_145d785b0;
    *(ptr_u *)&g_148effd28 = (void *)&g_148effd10;
    *(ptr_u *)&g_148effd30 = (void *)sub_145d78610;
    *(ptr_u *)&g_148effd38 = (void *)&g_148effd20;
    *(ptr_u *)&g_148effd40 = (void *)sub_145d78670;
    *(ptr_u *)&g_148effd48 = (void *)&g_148effd30;
    *(ptr_u *)&g_148effd50 = (void *)sub_145d786d0;
    *(ptr_u *)&g_148effd58 = (void *)&g_148effd40;
    *(ptr_u *)&g_148effd60 = (void *)sub_145d78730;
    *(ptr_u *)&g_148effd68 = (void *)&g_148effd50;
    *(ptr_u *)&g_148effd70 = (void *)sub_145d78790;
    *(ptr_u *)&g_148effd78 = (void *)&g_148effd60;
    *(ptr_u *)&g_148effd80 = (void *)sub_145d787f0;
    *(ptr_u *)&g_148effd88 = (void *)&g_148effd70;
    *(ptr_u *)&g_148effd90 = (void *)sub_145d78850;
    *(ptr_u *)&g_148effd98 = (void *)&g_148effd80;
    *(ptr_u *)&g_148effda0 = (void *)sub_145d788c0;
    *(ptr_u *)&g_148effda8 = (void *)&g_148effd90;
    *(ptr_u *)&g_148effdb0 = (void *)sub_145d78920;
    *(ptr_u *)&g_148effdb8 = (void *)&g_148effda0;
    *(ptr_u *)&g_148effdc0 = (void *)sub_145d78980;
    *(ptr_u *)&g_148effdc8 = (void *)&g_148effdb0;
    *(ptr_u *)&g_148effdd0 = (void *)sub_145d789e0;
    *(ptr_u *)&g_148effdd8 = (void *)&g_148effdc0;
    *(ptr_u *)&g_148effde0 = (void *)sub_145d78a40;
    *(ptr_u *)&g_148effde8 = (void *)&g_148effdd0;
    *(ptr_u *)&g_148effdf0 = (void *)sub_145d78ab0;
    *(ptr_u *)&g_148effdf8 = (void *)&g_148effde0;
    *(ptr_u *)&g_148effe10 = (void *)sub_140004380;
    *(ptr_u *)&g_148effe20 = (void *)sub_140004380;
    *(ptr_u *)&g_148effe28 = (void *)sub_145752090;
    *(ptr_u *)&g_148effe30 = (void *)&g_148effdf0;
    *(ptr_u *)&g_148effe38 = (void *)sub_1458dbf40;
    *(ptr_u *)&g_148effe40 = (void *)&g_148effe28;
    *(ptr_u *)&g_148effe48 = (void *)sub_1458dbeb0;
    *(ptr_u *)&g_148effe50 = (void *)&g_148effe38;
    *(ptr_u *)&g_148effe58 = (void *)sub_145d78b10;
    *(ptr_u *)&g_148effe60 = (void *)&g_148effe48;
    *(ptr_u *)&g_148effe90 = (void *)sub_145d78b80;
    *(ptr_u *)&g_148effe98 = (void *)&g_148effe58;
    *(ptr_u *)&g_148effea0 = (void *)sub_141556a50;
    *(ptr_u *)&g_148effea8 = (void *)&g_148effe90;
    *(ptr_u *)&g_148effeb0 = (void *)sub_145d78b90;
    *(ptr_u *)&g_148effeb8 = (void *)&g_148effea0;
    *(ptr_u *)&g_148effec0 = (void *)sub_145d78bf0;
    *(ptr_u *)&g_148effec8 = (void *)&g_148effeb0;
    *(ptr_u *)&g_148effed0 = (void *)sub_145d78c50;
    *(ptr_u *)&g_148effed8 = (void *)&g_148effec0;
    *(ptr_u *)&g_148effee0 = (void *)sub_145d78cb0;
    *(ptr_u *)&g_148effee8 = (void *)&g_148effed0;
    *(ptr_u *)&g_148effef0 = (void *)sub_145d78d10;
    *(ptr_u *)&g_148effef8 = (void *)&g_148effee0;
    *(ptr_u *)&g_148efff00 = (void *)sub_145d78d70;
    *(ptr_u *)&g_148efff08 = (void *)&g_148effef0;
    *(ptr_u *)&g_148efff10 = (void *)sub_145d78dd0;
    *(ptr_u *)&g_148efff18 = (void *)&g_148efff00;
    *(ptr_u *)&g_148efff20 = (void *)sub_145d78e30;
    *(ptr_u *)&g_148efff28 = (void *)&g_148efff10;
    *(ptr_u *)&g_148efff30 = (void *)sub_145d78e90;
    *(ptr_u *)&g_148efff38 = (void *)&g_148efff20;
    *(ptr_u *)&g_148efff40 = (void *)sub_145d78ef0;
    *(ptr_u *)&g_148efff48 = (void *)&g_148efff30;
    *(ptr_u *)&g_148efff50 = (void *)sub_145d78f50;
    *(ptr_u *)&g_148efff58 = (void *)&g_148efff40;
    *(ptr_u *)&g_148efff60 = (void *)sub_145d78fb0;
    *(ptr_u *)&g_148efff68 = (void *)&g_148efff50;
    *(ptr_u *)&g_148efff70 = (void *)sub_145d79010;
    *(ptr_u *)&g_148efff78 = (void *)&g_148efff60;
    *(ptr_u *)&g_148efff80 = (void *)sub_145d79070;
    *(ptr_u *)&g_148efff88 = (void *)&g_148efff70;
    *(ptr_u *)&g_148efff90 = (void *)sub_145d790d0;
    *(ptr_u *)&g_148efff98 = (void *)&g_148efff80;
    *(ptr_u *)&g_148efffa0 = (void *)sub_145d79130;
    *(ptr_u *)&g_148efffa8 = (void *)&g_148efff90;
    *(ptr_u *)&g_148efffb0 = (void *)sub_145d79190;
    *(ptr_u *)&g_148efffb8 = (void *)&g_148efffa0;
    *(ptr_u *)&g_148efffc0 = (void *)sub_145d791f0;
    *(ptr_u *)&g_148efffc8 = (void *)&g_148efffb0;
    *(ptr_u *)&g_148efffd0 = (void *)sub_145d79250;
    *(ptr_u *)&g_148efffd8 = (void *)&g_148efffc0;
    *(ptr_u *)&g_148efffe0 = (void *)sub_145d792b0;
    *(ptr_u *)&g_148efffe8 = (void *)&g_148efffd0;
    *(ptr_u *)&g_148effff0 = (void *)sub_145d79310;
    *(ptr_u *)&g_148effff8 = (void *)&g_148efffe0;
    *(ptr_u *)&g_148f00000 = (void *)sub_145d79370;
    *(ptr_u *)&g_148f00008 = (void *)&g_148effff0;
    *(ptr_u *)&g_148f00010 = (void *)sub_145d793d0;
    *(ptr_u *)&g_148f00018 = (void *)&g_148f00000;
    *(ptr_u *)&g_148f00020 = (void *)sub_145d79430;
    *(ptr_u *)&g_148f00028 = (void *)&g_148f00010;
    *(ptr_u *)&g_148f00030 = (void *)sub_145d79490;
    *(ptr_u *)&g_148f00038 = (void *)&g_148f00020;
    *(ptr_u *)&g_148f00040 = (void *)sub_145d794f0;
    *(ptr_u *)&g_148f00048 = (void *)&g_148f00030;
    *(ptr_u *)&g_148f00050 = (void *)sub_145d79550;
    *(ptr_u *)&g_148f00058 = (void *)&g_148f00040;
    *(ptr_u *)&g_148f00060 = (void *)sub_145d795b0;
    *(ptr_u *)&g_148f00068 = (void *)&g_148f00050;
    *(ptr_u *)&g_148f00070 = (void *)sub_145d79610;
    *(ptr_u *)&g_148f00078 = (void *)&g_148f00060;
    *(ptr_u *)&g_148f00080 = (void *)sub_145d79670;
    *(ptr_u *)&g_148f00088 = (void *)&g_148f00070;
    *(ptr_u *)&g_148f00090 = (void *)sub_145d796d0;
    *(ptr_u *)&g_148f00098 = (void *)&g_148f00080;
    *(ptr_u *)&g_148f000a0 = (void *)sub_145d79730;
    *(ptr_u *)&g_148f000a8 = (void *)&g_148f00090;
    *(ptr_u *)&g_148f000b0 = (void *)sub_145d79790;
    *(ptr_u *)&g_148f000b8 = (void *)&g_148f000a0;
    *(ptr_u *)&g_148f000c0 = (void *)sub_145d797f0;
    *(ptr_u *)&g_148f000c8 = (void *)&g_148f000b0;
    *(ptr_u *)&g_148f000d0 = (void *)sub_145d79850;
    *(ptr_u *)&g_148f000d8 = (void *)&g_148f000c0;
    *(ptr_u *)&g_148f000e0 = (void *)sub_145d798b0;
    *(ptr_u *)&g_148f000e8 = (void *)&g_148f000d0;
    *(ptr_u *)&g_148f000f0 = (void *)sub_145d79910;
    *(ptr_u *)&g_148f000f8 = (void *)&g_148f000e0;
    *(ptr_u *)&g_148f00100 = (void *)sub_145d79970;
    *(ptr_u *)&g_148f00108 = (void *)&g_148f000f0;
    *(ptr_u *)&g_148f00110 = (void *)sub_145d799d0;
    *(ptr_u *)&g_148f00118 = (void *)&g_148f00100;
    *(ptr_u *)&g_148f00120 = (void *)sub_145d79a30;
    *(ptr_u *)&g_148f00128 = (void *)&g_148f00110;
    *(ptr_u *)&g_148f00130 = (void *)sub_145d79a90;
    *(ptr_u *)&g_148f00138 = (void *)&g_148f00120;
    *(ptr_u *)&g_148f00140 = (void *)sub_145d79af0;
    *(ptr_u *)&g_148f00148 = (void *)&g_148f00130;
    *(ptr_u *)&g_148f00150 = (void *)sub_145d79b50;
    *(ptr_u *)&g_148f00158 = (void *)&g_148f00140;
    *(ptr_u *)&g_148f00160 = (void *)sub_145d79bb0;
    *(ptr_u *)&g_148f00168 = (void *)&g_148f00150;
    *(ptr_u *)&g_148f00170 = (void *)sub_145d79c10;
    *(ptr_u *)&g_148f00178 = (void *)&g_148f00160;
    *(ptr_u *)&g_148f00180 = (void *)sub_145d79c70;
    *(ptr_u *)&g_148f00188 = (void *)&g_148f00170;
    *(ptr_u *)&g_148f00190 = (void *)sub_145d79cd0;
    *(ptr_u *)&g_148f00198 = (void *)&g_148f00180;
    *(ptr_u *)&g_148f001a0 = (void *)sub_145d79d30;
    *(ptr_u *)&g_148f001a8 = (void *)&g_148f00190;
    *(ptr_u *)&g_148f001b0 = (void *)sub_145d79d90;
    *(ptr_u *)&g_148f001b8 = (void *)&g_148f001a0;
    *(ptr_u *)&g_148f001c0 = (void *)sub_145d79df0;
    *(ptr_u *)&g_148f001c8 = (void *)&g_148f001b0;
    *(ptr_u *)&g_148f001d0 = (void *)sub_145d79e50;
    *(ptr_u *)&g_148f001d8 = (void *)&g_148f001c0;
    *(ptr_u *)&g_148f001e0 = (void *)sub_145d79eb0;
    *(ptr_u *)&g_148f001e8 = (void *)&g_148f001d0;
    *(ptr_u *)&g_148f001f0 = (void *)sub_145d79f10;
    *(ptr_u *)&g_148f001f8 = (void *)&g_148f001e0;
    *(ptr_u *)&g_148f00208 = (void *)sub_140004380;
    *(ptr_u *)&g_148f00218 = (void *)sub_140004380;
    *(ptr_u *)&g_148f00240 = (void *)sub_145d79f70;
    *(ptr_u *)&g_148f00248 = (void *)&g_148f001f0;
    *(ptr_u *)&g_148f00250 = (void *)sub_1459e23b0;
    *(ptr_u *)&g_148f00258 = (void *)&g_148f00240;
    *(ptr_u *)&g_148f00260 = (void *)sub_1459e2330;
    *(ptr_u *)&g_148f00268 = (void *)&g_148f00250;
    *(ptr_u *)&g_148f00270 = (void *)sub_1459e22c0;
    *(ptr_u *)&g_148f00278 = (void *)&g_148f00260;
    *(ptr_u *)&g_148f00288 = (void *)sub_145d79f80;
    *(ptr_u *)&g_148f00290 = (void *)&g_148f00270;
    *(ptr_u *)&g_148f002a8 = (void *)sub_145d79fe0;
    *(ptr_u *)&g_148f002b0 = (void *)&g_148f00288;
    *(ptr_u *)&g_148f002b8 = (void *)sub_145d7a040;
    *(ptr_u *)&g_148f002c0 = (void *)&g_148f002a8;
    *(ptr_u *)&g_148f002c8 = (void *)sub_145d7a0a0;
    *(ptr_u *)&g_148f002d0 = (void *)&g_148f002b8;
    *(ptr_u *)&g_148f002d8 = (void *)sub_145d7a100;
    *(ptr_u *)&g_148f002e0 = (void *)&g_148f002c8;
    *(ptr_u *)&g_148f002e8 = (void *)sub_145d7a160;
    *(ptr_u *)&g_148f002f0 = (void *)&g_148f002d8;
    *(ptr_u *)&g_148f00320 = (void *)&g_148f002e8;
    *(ptr_u *)&g_148f00330 = (void *)&g_148f00318;
    *(ptr_u *)&g_148f00360 = (void *)sub_145d7a280;
    *(ptr_u *)&g_148f00368 = (void *)&g_148f00328;
    *(ptr_u *)&g_148f00380 = (void *)sub_145d7a340;
    *(ptr_u *)&g_148f00370 = (void *)sub_145d7a2e0;
    *(ptr_u *)&g_148f00378 = (void *)&g_148f00360;
    *(ptr_u *)&g_148f00390 = (void *)sub_145d7a3a0;
    *(ptr_u *)&g_148f00388 = (void *)&g_148f00370;
    *(ptr_u *)&g_148f003a0 = (void *)sub_145d7a400;
    *(ptr_u *)&g_148f00398 = (void *)&g_148f00380;
    *(ptr_u *)&g_148f003a8 = (void *)&g_148f00390;
    *(ptr_u *)&g_148f003c0 = (void *)sub_145d7a4c0;
    *(ptr_u *)&g_148f003b0 = (void *)sub_145d7a460;
    *(ptr_u *)&g_148f003b8 = (void *)&g_148f003a0;
    *(ptr_u *)&g_148f003d0 = (void *)sub_145d7a520;
    *(ptr_u *)&g_148f003c8 = (void *)&g_148f003b0;
    *(ptr_u *)&g_148f003e0 = (void *)sub_145d7a580;
    *(ptr_u *)&g_148f003d8 = (void *)&g_148f003c0;
    *(ptr_u *)&g_148f003e8 = (void *)&g_148f003d0;
    *(ptr_u *)&g_148f00400 = (void *)sub_145d7a5f0;
    *(ptr_u *)&g_148f003f0 = (void *)sub_145d7a590;
    *(ptr_u *)&g_148f003f8 = (void *)&g_148f003e0;
    *(ptr_u *)&g_148f00410 = (void *)sub_145d7a650;
    *(ptr_u *)&g_148f00408 = (void *)&g_148f003f0;
    *(ptr_u *)&g_148f00420 = (void *)sub_145d7a6b0;
    *(ptr_u *)&g_148f00418 = (void *)&g_148f00400;
    *(ptr_u *)&g_148f00428 = (void *)&g_148f00410;
    *(ptr_u *)&g_148f00440 = (void *)sub_145d7a770;
    *(ptr_u *)&g_148f00430 = (void *)sub_145d7a710;
    *(ptr_u *)&g_148f00438 = (void *)&g_148f00420;
    *(ptr_u *)&g_148f00450 = (void *)sub_145d7a7d0;
    *(ptr_u *)&g_148f00448 = (void *)&g_148f00430;
    *(ptr_u *)&g_148f00460 = (void *)sub_145d7a830;
    *(ptr_u *)&g_148f00458 = (void *)&g_148f00440;
    *(ptr_u *)&g_148f00468 = (void *)&g_148f00450;
    *(ptr_u *)&g_148f00480 = (void *)sub_145d7a8f0;
    *(ptr_u *)&g_148f00470 = (void *)sub_145d7a890;
    *(ptr_u *)&g_148f00478 = (void *)&g_148f00460;
    *(ptr_u *)&g_148f00490 = (void *)sub_145d7a950;
    *(ptr_u *)&g_148f00488 = (void *)&g_148f00470;
    *(ptr_u *)&g_148f004a0 = (void *)sub_145d7a9b0;
    *(ptr_u *)&g_148f00498 = (void *)&g_148f00480;
    *(ptr_u *)&g_148f004a8 = (void *)&g_148f00490;
    *(ptr_u *)&g_148f004c0 = (void *)sub_145d7aa70;
    *(ptr_u *)&g_148f004b0 = (void *)sub_145d7aa10;
    *(ptr_u *)&g_148f004b8 = (void *)&g_148f004a0;
    *(ptr_u *)&g_148f004d0 = (void *)sub_145d7aad0;
    *(ptr_u *)&g_148f004c8 = (void *)&g_148f004b0;
    *(ptr_u *)&g_148f004e0 = (void *)sub_145d7ab30;
    *(ptr_u *)&g_148f004d8 = (void *)&g_148f004c0;
    *(ptr_u *)&g_148f004e8 = (void *)&g_148f004d0;
    *(ptr_u *)&g_148f00500 = (void *)sub_145d7abf0;
    *(ptr_u *)&g_148f004f0 = (void *)sub_145d7ab90;
    *(ptr_u *)&g_148f004f8 = (void *)&g_148f004e0;
    *(ptr_u *)&g_148f00510 = (void *)sub_145d7ac50;
    *(ptr_u *)&g_148f00508 = (void *)&g_148f004f0;
    *(ptr_u *)&g_148f00520 = (void *)sub_145d7acb0;
    *(ptr_u *)&g_148f00518 = (void *)&g_148f00500;
    *(ptr_u *)&g_148f00528 = (void *)&g_148f00510;
    *(ptr_u *)&g_148f00540 = (void *)sub_145d7ad70;
    *(ptr_u *)&g_148f00530 = (void *)sub_145d7ad10;
    *(ptr_u *)&g_148f00538 = (void *)&g_148f00520;
    *(ptr_u *)&g_148f00550 = (void *)sub_145d7add0;
    *(ptr_u *)&g_148f00548 = (void *)&g_148f00530;
    *(ptr_u *)&g_148f00560 = (void *)sub_145d7ae30;
    *(ptr_u *)&g_148f00558 = (void *)&g_148f00540;
    *(ptr_u *)&g_148f00568 = (void *)&g_148f00550;
    *(ptr_u *)&g_148f00580 = (void *)sub_145d7aef0;
    *(ptr_u *)&g_148f00570 = (void *)sub_145d7ae90;
    *(ptr_u *)&g_148f00578 = (void *)&g_148f00560;
    *(ptr_u *)&g_148f00590 = (void *)sub_145d7af50;
    *(ptr_u *)&g_148f00588 = (void *)&g_148f00570;
    *(ptr_u *)&g_148f005a0 = (void *)sub_145d7afb0;
    *(ptr_u *)&g_148f00598 = (void *)&g_148f00580;
    *(ptr_u *)&g_148f005a8 = (void *)&g_148f00590;
    *(ptr_u *)&g_148f005c0 = (void *)sub_145d7b070;
    *(ptr_u *)&g_148f005b0 = (void *)sub_145d7b010;
    *(ptr_u *)&g_148f005b8 = (void *)&g_148f005a0;
    *(ptr_u *)&g_148f005d0 = (void *)sub_145d7b0d0;
    *(ptr_u *)&g_148f005c8 = (void *)&g_148f005b0;
    *(ptr_u *)&g_148f005e0 = (void *)sub_145d7b130;
    *(ptr_u *)&g_148f005d8 = (void *)&g_148f005c0;
    *(ptr_u *)&g_148f005e8 = (void *)&g_148f005d0;
    *(ptr_u *)&g_148f00600 = (void *)sub_145d7b1f0;
    *(ptr_u *)&g_148f005f0 = (void *)sub_145d7b190;
    *(ptr_u *)&g_148f005f8 = (void *)&g_148f005e0;
    *(ptr_u *)&g_148f00610 = (void *)sub_145d7b250;
    *(ptr_u *)&g_148f00608 = (void *)&g_148f005f0;
    *(ptr_u *)&g_148f00620 = (void *)sub_145d7b2b0;
    *(ptr_u *)&g_148f00618 = (void *)&g_148f00600;
    *(ptr_u *)&g_148f00628 = (void *)&g_148f00610;
    *(ptr_u *)&g_148f00640 = (void *)sub_145d7b370;
    *(ptr_u *)&g_148f00630 = (void *)sub_145d7b310;
    *(ptr_u *)&g_148f00638 = (void *)&g_148f00620;
    *(ptr_u *)&g_148f00650 = (void *)sub_145d7b3d0;
    *(ptr_u *)&g_148f00648 = (void *)&g_148f00630;
    *(ptr_u *)&g_148f00660 = (void *)sub_145d7b430;
    *(ptr_u *)&g_148f00658 = (void *)&g_148f00640;
    *(ptr_u *)&g_148f00668 = (void *)&g_148f00650;
    *(ptr_u *)&g_148f00680 = (void *)sub_145d7b4f0;
    *(ptr_u *)&g_148f00670 = (void *)sub_145d7b490;
    *(ptr_u *)&g_148f00678 = (void *)&g_148f00660;
    *(ptr_u *)&g_148f00690 = (void *)sub_145d7b550;
    *(ptr_u *)&g_148f00688 = (void *)&g_148f00670;
    *(ptr_u *)&g_148f006a0 = (void *)sub_145d7b5b0;
    *(ptr_u *)&g_148f00698 = (void *)&g_148f00680;
    *(ptr_u *)&g_148f006a8 = (void *)&g_148f00690;
    *(ptr_u *)&g_148f006c0 = (void *)sub_145d7b680;
    *(ptr_u *)&g_148f006b0 = (void *)sub_145d7b610;
    *(ptr_u *)&g_148f006b8 = (void *)&g_148f006a0;
    *(ptr_u *)&g_148f006d0 = (void *)sub_145d7b6f0;
    *(ptr_u *)&g_148f006c8 = (void *)&g_148f006b0;
    *(ptr_u *)&g_148f006e0 = (void *)sub_145d7b750;
    *(ptr_u *)&g_148f006d8 = (void *)&g_148f006c0;
    *(ptr_u *)&g_148f006e8 = (void *)&g_148f006d0;
    *(ptr_u *)&g_148f00700 = (void *)sub_145d7b810;
    *(ptr_u *)&g_148f006f0 = (void *)sub_145d7b7b0;
    *(ptr_u *)&g_148f006f8 = (void *)&g_148f006e0;
    *(ptr_u *)&g_148f00710 = (void *)sub_145d7b870;
    *(ptr_u *)&g_148f00708 = (void *)&g_148f006f0;
    *(ptr_u *)&g_148f00720 = (void *)sub_145d7b8d0;
    *(ptr_u *)&g_148f00718 = (void *)&g_148f00700;
    *(ptr_u *)&g_148f00728 = (void *)&g_148f00710;
    *(ptr_u *)&g_148f00740 = (void *)sub_145d7b990;
    *(uint64_u *)&g_148f00b10 = 0;
    *(ptr_u *)&g_148f00b18 = (void *)sub_140004380;
    *(ptr_u *)&g_148f00730 = (void *)sub_145d7b930;
    *(ptr_u *)&g_148f00738 = (void *)&g_148f00720;
    *(ptr_u *)&g_148f00750 = (void *)sub_145d7b9f0;
    *(ptr_u *)&g_148f00748 = (void *)&g_148f00730;
    *(ptr_u *)&g_148f00760 = (void *)sub_145d7ba50;
    *(ptr_u *)&g_148f00758 = (void *)&g_148f00740;
    *(ptr_u *)&g_148f00768 = (void *)&g_148f00750;
    *(ptr_u *)&g_148f00780 = (void *)sub_145d7bb10;
    *(ptr_u *)&g_148f00770 = (void *)sub_145d7bab0;
    *(ptr_u *)&g_148f00778 = (void *)&g_148f00760;
    *(ptr_u *)&g_148f00790 = (void *)sub_145d7bb70;
    *(ptr_u *)&g_148f00788 = (void *)&g_148f00770;
    *(ptr_u *)&g_148f007a0 = (void *)sub_145d7bbd0;
    *(ptr_u *)&g_148f00798 = (void *)&g_148f00780;
    *(ptr_u *)&g_148f007a8 = (void *)&g_148f00790;
    *(ptr_u *)&g_148f007c0 = (void *)sub_145d7bc90;
    *(ptr_u *)&g_148f007b0 = (void *)sub_145d7bc30;
    *(ptr_u *)&g_148f007b8 = (void *)&g_148f007a0;
    *(ptr_u *)&g_148f007d0 = (void *)sub_145d7bcf0;
    *(ptr_u *)&g_148f007c8 = (void *)&g_148f007b0;
    *(ptr_u *)&g_148f007e0 = (void *)sub_145d7bd50;
    *(ptr_u *)&g_148f007d8 = (void *)&g_148f007c0;
    *(ptr_u *)&g_148f007e8 = (void *)&g_148f007d0;
    *(ptr_u *)&g_148f00800 = (void *)sub_145d7be10;
    *(ptr_u *)&g_148f007f0 = (void *)sub_145d7bdb0;
    *(ptr_u *)&g_148f007f8 = (void *)&g_148f007e0;
    *(ptr_u *)&g_148f00810 = (void *)sub_145d7be70;
    *(ptr_u *)&g_148f00808 = (void *)&g_148f007f0;
    *(ptr_u *)&g_148f00820 = (void *)sub_145d7bed0;
    *(ptr_u *)&g_148f00818 = (void *)&g_148f00800;
    *(ptr_u *)&g_148f00828 = (void *)&g_148f00810;
    *(ptr_u *)&g_148f00840 = (void *)sub_145d7bf90;
    *(ptr_u *)&g_148f00830 = (void *)sub_145d7bf30;
    *(ptr_u *)&g_148f00838 = (void *)&g_148f00820;
    *(ptr_u *)&g_148f00850 = (void *)sub_145d7bff0;
    *(ptr_u *)&g_148f00848 = (void *)&g_148f00830;
    *(ptr_u *)&g_148f00860 = (void *)sub_145d7c050;
    *(ptr_u *)&g_148f00858 = (void *)&g_148f00840;
    *(ptr_u *)&g_148f00868 = (void *)&g_148f00850;
    *(ptr_u *)&g_148f00880 = (void *)sub_145d7c110;
    *(ptr_u *)&g_148f00870 = (void *)sub_145d7c0b0;
    *(ptr_u *)&g_148f00878 = (void *)&g_148f00860;
    *(ptr_u *)&g_148f00890 = (void *)sub_145d7c170;
    *(ptr_u *)&g_148f00888 = (void *)&g_148f00870;
    *(ptr_u *)&g_148f008a0 = (void *)sub_145d7c1d0;
    *(ptr_u *)&g_148f00898 = (void *)&g_148f00880;
    *(ptr_u *)&g_148f008a8 = (void *)&g_148f00890;
    *(ptr_u *)&g_148f008c0 = (void *)sub_145d7c290;
    *(ptr_u *)&g_148f008b0 = (void *)sub_145d7c230;
    *(ptr_u *)&g_148f008b8 = (void *)&g_148f008a0;
    *(ptr_u *)&g_148f008d0 = (void *)sub_145d7c2f0;
    *(ptr_u *)&g_148f008c8 = (void *)&g_148f008b0;
    *(ptr_u *)&g_148f008e0 = (void *)sub_145d7c350;
    *(ptr_u *)&g_148f008d8 = (void *)&g_148f008c0;
    *(ptr_u *)&g_148f008e8 = (void *)&g_148f008d0;
    *(ptr_u *)&g_148f00900 = (void *)sub_145d7c410;
    *(ptr_u *)&g_148f008f0 = (void *)sub_145d7c3b0;
    *(ptr_u *)&g_148f008f8 = (void *)&g_148f008e0;
    *(ptr_u *)&g_148f00910 = (void *)sub_145d7c470;
    *(ptr_u *)&g_148f00908 = (void *)&g_148f008f0;
    *(ptr_u *)&g_148f00920 = (void *)sub_145d7c4d0;
    *(ptr_u *)&g_148f00918 = (void *)&g_148f00900;
    *(ptr_u *)&g_148f00928 = (void *)&g_148f00910;
    *(ptr_u *)&g_148f00940 = (void *)sub_145d7c590;
    *(ptr_u *)&g_148f00930 = (void *)sub_145d7c530;
    *(ptr_u *)&g_148f00938 = (void *)&g_148f00920;
    *(ptr_u *)&g_148f00950 = (void *)sub_145d7c5f0;
    *(ptr_u *)&g_148f00948 = (void *)&g_148f00930;
    *(ptr_u *)&g_148f00960 = (void *)sub_145d7c650;
    *(ptr_u *)&g_148f00958 = (void *)&g_148f00940;
    *(ptr_u *)&g_148f00968 = (void *)&g_148f00950;
    *(ptr_u *)&g_148f00980 = (void *)sub_145d7c710;
    *(ptr_u *)&g_148f00970 = (void *)sub_145d7c6b0;
    *(ptr_u *)&g_148f00978 = (void *)&g_148f00960;
    *(ptr_u *)&g_148f00990 = (void *)sub_145d7c770;
    *(ptr_u *)&g_148f00988 = (void *)&g_148f00970;
    *(ptr_u *)&g_148f009a0 = (void *)sub_145d7c7d0;
    *(ptr_u *)&g_148f00998 = (void *)&g_148f00980;
    *(ptr_u *)&g_148f009a8 = (void *)&g_148f00990;
    *(ptr_u *)&g_148f009c0 = (void *)sub_145d7c890;
    *(ptr_u *)&g_148f009b0 = (void *)sub_145d7c830;
    *(ptr_u *)&g_148f009b8 = (void *)&g_148f009a0;
    *(ptr_u *)&g_148f009d0 = (void *)sub_145d7c8f0;
    *(ptr_u *)&g_148f009c8 = (void *)&g_148f009b0;
    *(ptr_u *)&g_148f009e0 = (void *)sub_145d7c950;
    *(ptr_u *)&g_148f009d8 = (void *)&g_148f009c0;
    *(ptr_u *)&g_148f009e8 = (void *)&g_148f009d0;
    *(ptr_u *)&g_148f00a00 = (void *)sub_145d7ca10;
    *(ptr_u *)&g_148f009f0 = (void *)sub_145d7c9b0;
    *(ptr_u *)&g_148f009f8 = (void *)&g_148f009e0;
    *(ptr_u *)&g_148f00a10 = (void *)sub_145d7ca70;
    *(ptr_u *)&g_148f00a08 = (void *)&g_148f009f0;
    *(ptr_u *)&g_148f00a20 = (void *)sub_145d7cad0;
    *(ptr_u *)&g_148f00a18 = (void *)&g_148f00a00;
    *(ptr_u *)&g_148f00a28 = (void *)&g_148f00a10;
    *(ptr_u *)&g_148f00a40 = (void *)sub_145d7cb90;
    *(ptr_u *)&g_148f00a30 = (void *)sub_145d7cb30;
    *(ptr_u *)&g_148f00a38 = (void *)&g_148f00a20;
    *(ptr_u *)&g_148f00a50 = (void *)sub_145d7cbf0;
    *(ptr_u *)&g_148f00a48 = (void *)&g_148f00a30;
    *(ptr_u *)&g_148f00a60 = (void *)sub_145d7cc50;
    *(ptr_u *)&g_148f00a58 = (void *)&g_148f00a40;
    *(ptr_u *)&g_148f00a68 = (void *)&g_148f00a50;
    *(ptr_u *)&g_148f00a80 = (void *)sub_145d7cd10;
    *(ptr_u *)&g_148f00a70 = (void *)sub_145d7ccb0;
    *(ptr_u *)&g_148f00a78 = (void *)&g_148f00a60;
    *(ptr_u *)&g_148f00a90 = (void *)sub_145d7cd70;
    *(ptr_u *)&g_148f00a88 = (void *)&g_148f00a70;
    *(ptr_u *)&g_148f00aa0 = (void *)sub_145d7cdd0;
    *(ptr_u *)&g_148f00a98 = (void *)&g_148f00a80;
    *(ptr_u *)&g_148f00aa8 = (void *)&g_148f00a90;
    *(ptr_u *)&g_148f00ac0 = (void *)sub_145d7ce90;
    *(ptr_u *)&g_148f00ab0 = (void *)sub_145d7ce30;
    *(ptr_u *)&g_148f00ab8 = (void *)&g_148f00aa0;
    *(ptr_u *)&g_148f00ad0 = (void *)sub_145d7cef0;
    *(ptr_u *)&g_148f00ac8 = (void *)&g_148f00ab0;
    *(ptr_u *)&g_148f00ae0 = (void *)sub_145d7cf50;
    *(ptr_u *)&g_148f00ad8 = (void *)&g_148f00ac0;
    *(ptr_u *)&g_148f00ae8 = (void *)&g_148f00ad0;
    *(ptr_u *)&g_148f00b00 = (void *)sub_145d7d010;
    *(ptr_u *)&g_148f00af0 = (void *)sub_145d7cfb0;
    *(ptr_u *)&g_148f00af8 = (void *)&g_148f00ae0;
    *(ptr_u *)&g_148f00b30 = (void *)sub_145d7d070;
    *(ptr_u *)&g_148f00b08 = (void *)&g_148f00af0;
    *(ptr_u *)&g_148f00b40 = (void *)sub_145d7d080;
    *(ptr_u *)&g_148f00b38 = (void *)&g_148f00b00;
    *(ptr_u *)&g_148f00b48 = (void *)&g_148f00b30;
    *(ptr_u *)&g_148f00b60 = (void *)sub_145d7d140;
    *(ptr_u *)&g_148f00b50 = (void *)sub_145d7d0e0;
    *(ptr_u *)&g_148f00b58 = (void *)&g_148f00b40;
    *(ptr_u *)&g_148f00b70 = (void *)sub_145d7d1a0;
    *(ptr_u *)&g_148f00b68 = (void *)&g_148f00b50;
    *(ptr_u *)&g_148f00b80 = (void *)sub_145d7d200;
    *(ptr_u *)&g_148f00b78 = (void *)&g_148f00b60;
    *(ptr_u *)&g_148f00b88 = (void *)&g_148f00b70;
    *(ptr_u *)&g_148f00ba0 = (void *)sub_145d7d2c0;
    *(ptr_u *)&g_148f00b90 = (void *)sub_145d7d260;
    *(ptr_u *)&g_148f00b98 = (void *)&g_148f00b80;
    *(ptr_u *)&g_148f00bb0 = (void *)sub_145d7d320;
    *(ptr_u *)&g_148f00ba8 = (void *)&g_148f00b90;
    *(ptr_u *)&g_148f00bc0 = (void *)sub_145d7d380;
    *(ptr_u *)&g_148f00bb8 = (void *)&g_148f00ba0;
    *(ptr_u *)&g_148f00bc8 = (void *)&g_148f00bb0;
    *(ptr_u *)&g_148f00be0 = (void *)sub_145d7d440;
    *(ptr_u *)&g_148f00bd0 = (void *)sub_145d7d3e0;
    *(ptr_u *)&g_148f00bd8 = (void *)&g_148f00bc0;
    *(ptr_u *)&g_148f00bf0 = (void *)sub_145d7d4a0;
    *(ptr_u *)&g_148f00be8 = (void *)&g_148f00bd0;
    *(ptr_u *)&g_148f00c00 = (void *)sub_145d7d500;
    *(ptr_u *)&g_148f00bf8 = (void *)&g_148f00be0;
    *(ptr_u *)&g_148f00c08 = (void *)&g_148f00bf0;
    *(ptr_u *)&g_148f00c20 = (void *)sub_145d7d5c0;
    *(ptr_u *)&g_148f00c10 = (void *)sub_145d7d560;
    *(ptr_u *)&g_148f00c18 = (void *)&g_148f00c00;
    *(ptr_u *)&g_148f00c30 = (void *)sub_145d7d620;
    *(ptr_u *)&g_148f00c28 = (void *)&g_148f00c10;
    *(ptr_u *)&g_148f00c40 = (void *)sub_145d7d680;
    *(ptr_u *)&g_148f00c38 = (void *)&g_148f00c20;
    *(ptr_u *)&g_148f00c48 = (void *)&g_148f00c30;
    *(ptr_u *)&g_148f00c60 = (void *)sub_145d7d740;
    *(ptr_u *)&g_148f00c50 = (void *)sub_145d7d6e0;
    *(ptr_u *)&g_148f00c58 = (void *)&g_148f00c40;
    *(ptr_u *)&g_148f00c70 = (void *)sub_145d7d7a0;
    *(ptr_u *)&g_148f00c68 = (void *)&g_148f00c50;
    *(ptr_u *)&g_148f00c80 = (void *)sub_145d7d800;
    *(ptr_u *)&g_148f00c78 = (void *)&g_148f00c60;
    *(ptr_u *)&g_148f00c88 = (void *)&g_148f00c70;
    *(ptr_u *)&g_148f00ca0 = (void *)sub_145d7d8c0;
    *(ptr_u *)&g_148f00c90 = (void *)sub_145d7d860;
    *(ptr_u *)&g_148f00c98 = (void *)&g_148f00c80;
    *(ptr_u *)&g_148f00cb0 = (void *)sub_145d7d920;
    *(ptr_u *)&g_148f00ca8 = (void *)&g_148f00c90;
    *(ptr_u *)&g_148f00cc0 = (void *)sub_145d7d980;
    *(ptr_u *)&g_148f00cb8 = (void *)&g_148f00ca0;
    *(ptr_u *)&g_148f00cc8 = (void *)&g_148f00cb0;
    *(ptr_u *)&g_148f00ce0 = (void *)sub_145d7da40;
    *(ptr_u *)&g_148f00cd0 = (void *)sub_145d7d9e0;
    *(ptr_u *)&g_148f00cd8 = (void *)&g_148f00cc0;
    *(ptr_u *)&g_148f00cf0 = (void *)sub_145d7daa0;
    *(ptr_u *)&g_148f00ce8 = (void *)&g_148f00cd0;
    *(ptr_u *)&g_148f00d00 = (void *)sub_145d7db00;
    *(ptr_u *)&g_148f00cf8 = (void *)&g_148f00ce0;
    *(ptr_u *)&g_148f00d08 = (void *)&g_148f00cf0;
    *(ptr_u *)&g_148f00d20 = (void *)sub_145d7dbc0;
    *(ptr_u *)&g_148f00d10 = (void *)sub_145d7db60;
    *(ptr_u *)&g_148f00d18 = (void *)&g_148f00d00;
    *(ptr_u *)&g_148f00d30 = (void *)sub_145d7dc20;
    *(ptr_u *)&g_148f00d28 = (void *)&g_148f00d10;
    *(ptr_u *)&g_148f00d40 = (void *)sub_145d7dc80;
    *(ptr_u *)&g_148f00d38 = (void *)&g_148f00d20;
    *(ptr_u *)&g_148f00d48 = (void *)&g_148f00d30;
    *(ptr_u *)&g_148f00d60 = (void *)sub_145d7dd40;
    *(ptr_u *)&g_148f00d50 = (void *)sub_145d7dce0;
    *(ptr_u *)&g_148f00d58 = (void *)&g_148f00d40;
    *(ptr_u *)&g_148f00d70 = (void *)sub_145d7dda0;
    *(ptr_u *)&g_148f00d68 = (void *)&g_148f00d50;
    *(ptr_u *)&g_148f00d80 = (void *)sub_145d7de00;
    *(ptr_u *)&g_148f00d78 = (void *)&g_148f00d60;
    *(ptr_u *)&g_148f00d88 = (void *)&g_148f00d70;
    *(ptr_u *)&g_148f00da0 = (void *)sub_145d7dec0;
    *(ptr_u *)&g_148f00d90 = (void *)sub_145d7de60;
    *(ptr_u *)&g_148f00d98 = (void *)&g_148f00d80;
    *(ptr_u *)&g_148f00db0 = (void *)sub_145d7df20;
    *(ptr_u *)&g_148f00da8 = (void *)&g_148f00d90;
    *(ptr_u *)&g_148f00dc0 = (void *)sub_145d7df80;
    *(ptr_u *)&g_148f00db8 = (void *)&g_148f00da0;
    *(ptr_u *)&g_148f00dc8 = (void *)&g_148f00db0;
    *(ptr_u *)&g_148f00de0 = (void *)sub_145d7e040;
    *(ptr_u *)&g_148f00dd0 = (void *)sub_145d7dfe0;
    *(ptr_u *)&g_148f00dd8 = (void *)&g_148f00dc0;
    *(ptr_u *)&g_148f00df0 = (void *)sub_145d7e0a0;
    *(ptr_u *)&g_148f00de8 = (void *)&g_148f00dd0;
    *(ptr_u *)&g_148f00e00 = (void *)sub_145d7e100;
    *(ptr_u *)&g_148f00df8 = (void *)&g_148f00de0;
    *(ptr_u *)&g_148f00e08 = (void *)&g_148f00df0;
    *(ptr_u *)&g_148f00e20 = (void *)sub_145d7e1c0;
    *(ptr_u *)&g_148f00e10 = (void *)sub_145d7e160;
    *(ptr_u *)&g_148f00e18 = (void *)&g_148f00e00;
    *(ptr_u *)&g_148f00e30 = (void *)sub_145d7e220;
    *(ptr_u *)&g_148f00e28 = (void *)&g_148f00e10;
    *(ptr_u *)&g_148f00e40 = (void *)sub_145d7e280;
    *(ptr_u *)&g_148f00e38 = (void *)&g_148f00e20;
    *(ptr_u *)&g_148f00e48 = (void *)&g_148f00e30;
    *(ptr_u *)&g_148f00e60 = (void *)sub_145d7e340;
    *(ptr_u *)&g_148f00e50 = (void *)sub_145d7e2e0;
    *(ptr_u *)&g_148f00e58 = (void *)&g_148f00e40;
    *(ptr_u *)&g_148f00e70 = (void *)sub_145d7e3a0;
    *(ptr_u *)&g_148f00e68 = (void *)&g_148f00e50;
    *(ptr_u *)&g_148f00e80 = (void *)sub_145d7e400;
    *(ptr_u *)&g_148f00e78 = (void *)&g_148f00e60;
    *(ptr_u *)&g_148f00e88 = (void *)&g_148f00e70;
    *(ptr_u *)&g_148f00ea0 = (void *)sub_145d7e4c0;
    *(ptr_u *)&g_148f00e90 = (void *)sub_145d7e460;
    *(ptr_u *)&g_148f00e98 = (void *)&g_148f00e80;
    *(ptr_u *)&g_148f00eb0 = (void *)sub_145d7e520;
    *(ptr_u *)&g_148f00ea8 = (void *)&g_148f00e90;
    *(ptr_u *)&g_148f00ec0 = (void *)sub_145d7e580;
    *(ptr_u *)&g_148f00eb8 = (void *)&g_148f00ea0;
    *(ptr_u *)&g_148f00ec8 = (void *)&g_148f00eb0;
    *(ptr_u *)&g_148f00ee0 = (void *)sub_145d7e640;
    *(ptr_u *)&g_148f00ed0 = (void *)sub_145d7e5e0;
    *(ptr_u *)&g_148f00ed8 = (void *)&g_148f00ec0;
    *(ptr_u *)&g_148f00ef0 = (void *)sub_145d7e6a0;
    *(ptr_u *)&g_148f00ee8 = (void *)&g_148f00ed0;
    *(ptr_u *)&g_148f00f00 = (void *)sub_145d7e700;
    *(ptr_u *)&g_148f00ef8 = (void *)&g_148f00ee0;
    *(ptr_u *)&g_148f00f08 = (void *)&g_148f00ef0;
    *(ptr_u *)&g_148f00f20 = (void *)sub_145d7e7c0;
    *(ptr_u *)&g_148f00f10 = (void *)sub_145d7e760;
    *(ptr_u *)&g_148f00f18 = (void *)&g_148f00f00;
    *(ptr_u *)&g_148f00f30 = (void *)sub_145d7e820;
    *(ptr_u *)&g_148f00f28 = (void *)&g_148f00f10;
    *(ptr_u *)&g_148f00f40 = (void *)sub_145d7e880;
    *(ptr_u *)&g_148f00f38 = (void *)&g_148f00f20;
    *(ptr_u *)&g_148f00f48 = (void *)&g_148f00f30;
    *(ptr_u *)&g_148f00f60 = (void *)sub_145d7e940;
    *(ptr_u *)&g_148f00f50 = (void *)sub_145d7e8e0;
    *(ptr_u *)&g_148f00f58 = (void *)&g_148f00f40;
    *(ptr_u *)&g_148f00f70 = (void *)sub_145d7e9a0;
    *(ptr_u *)&g_148f00f68 = (void *)&g_148f00f50;
    *(ptr_u *)&g_148f00f80 = (void *)sub_145d7ea00;
    *(ptr_u *)&g_148f00f78 = (void *)&g_148f00f60;
    *(ptr_u *)&g_148f00f88 = (void *)&g_148f00f70;
    *(ptr_u *)&g_148f00fa0 = (void *)sub_145d7eac0;
    *(ptr_u *)&g_148f00f90 = (void *)sub_145d7ea60;
    *(ptr_u *)&g_148f00f98 = (void *)&g_148f00f80;
    *(ptr_u *)&g_148f00fb0 = (void *)sub_145d7eb20;
    *(ptr_u *)&g_148f00fa8 = (void *)&g_148f00f90;
    *(ptr_u *)&g_148f00fc0 = (void *)sub_145d7eb80;
    *(ptr_u *)&g_148f00fb8 = (void *)&g_148f00fa0;
    *(ptr_u *)&g_148f00fc8 = (void *)&g_148f00fb0;
    *(ptr_u *)&g_148f00fe0 = (void *)sub_145d7ec40;
    *(ptr_u *)&g_148f00fd0 = (void *)sub_145d7ebe0;
    *(ptr_u *)&g_148f00fd8 = (void *)&g_148f00fc0;
    *(ptr_u *)&g_148f00ff0 = (void *)sub_145d7eca0;
    *(ptr_u *)&g_148f00fe8 = (void *)&g_148f00fd0;
    *(ptr_u *)&g_148f01000 = (void *)sub_145d7ed00;
    *(ptr_u *)&g_148f00ff8 = (void *)&g_148f00fe0;
    *(ptr_u *)&g_148f01008 = (void *)&g_148f00ff0;
    *(ptr_u *)&g_148f01020 = (void *)sub_145d7edc0;
    *(ptr_u *)&g_148f01010 = (void *)sub_145d7ed60;
    *(ptr_u *)&g_148f01018 = (void *)&g_148f01000;
    *(ptr_u *)&g_148f01030 = (void *)sub_145d7ee20;
    *(ptr_u *)&g_148f01028 = (void *)&g_148f01010;
    *(ptr_u *)&g_148f01040 = (void *)sub_145d7ee80;
    *(ptr_u *)&g_148f01038 = (void *)&g_148f01020;
    *(ptr_u *)&g_148f01048 = (void *)&g_148f01030;
    *(ptr_u *)&g_148f01060 = (void *)sub_145d7ef40;
    *(ptr_u *)&g_148f01050 = (void *)sub_145d7eee0;
    *(ptr_u *)&g_148f01058 = (void *)&g_148f01040;
    *(ptr_u *)&g_148f01070 = (void *)sub_145d7efa0;
    *(ptr_u *)&g_148f01068 = (void *)&g_148f01050;
    *(ptr_u *)&g_148f01080 = (void *)sub_145d7f000;
    *(ptr_u *)&g_148f01078 = (void *)&g_148f01060;
    *(ptr_u *)&g_148f01088 = (void *)&g_148f01070;
    *(ptr_u *)&g_148f010a0 = (void *)sub_145d7f0c0;
    *(ptr_u *)&g_148f01090 = (void *)sub_145d7f060;
    *(ptr_u *)&g_148f01098 = (void *)&g_148f01080;
    *(ptr_u *)&g_148f010b0 = (void *)sub_145d7f120;
    *(ptr_u *)&g_148f010a8 = (void *)&g_148f01090;
    *(ptr_u *)&g_148f010c0 = (void *)sub_145d7f180;
    *(ptr_u *)&g_148f010b8 = (void *)&g_148f010a0;
    *(ptr_u *)&g_148f010c8 = (void *)&g_148f010b0;
    *(ptr_u *)&g_148f010e0 = (void *)sub_145d7f240;
    *(ptr_u *)&g_148f010d0 = (void *)sub_145d7f1e0;
    *(ptr_u *)&g_148f010d8 = (void *)&g_148f010c0;
    *(ptr_u *)&g_148f010f0 = (void *)sub_145d7f2a0;
    *(ptr_u *)&g_148f010e8 = (void *)&g_148f010d0;
    *(ptr_u *)&g_148f01100 = (void *)sub_145d7f300;
    *(ptr_u *)&g_148f010f8 = (void *)&g_148f010e0;
    *(ptr_u *)&g_148f01108 = (void *)&g_148f010f0;
    *(ptr_u *)&g_148f01120 = (void *)sub_145d7f3c0;
    *(ptr_u *)&g_148f01110 = (void *)sub_145d7f360;
    *(ptr_u *)&g_148f01118 = (void *)&g_148f01100;
    *(ptr_u *)&g_148f01130 = (void *)sub_145d7f420;
    *(ptr_u *)&g_148f01128 = (void *)&g_148f01110;
    *(ptr_u *)&g_148f01140 = (void *)sub_145d7f480;
    *(ptr_u *)&g_148f01138 = (void *)&g_148f01120;
    *(ptr_u *)&g_148f01148 = (void *)&g_148f01130;
    *(ptr_u *)&g_148f01160 = (void *)sub_145d7f540;
    *(ptr_u *)&g_148f01150 = (void *)sub_145d7f4e0;
    *(ptr_u *)&g_148f01158 = (void *)&g_148f01140;
    *(ptr_u *)&g_148f01170 = (void *)sub_145d7f5a0;
    *(ptr_u *)&g_148f01168 = (void *)&g_148f01150;
    *(ptr_u *)&g_148f01180 = (void *)sub_145d7f600;
    *(ptr_u *)&g_148f01178 = (void *)&g_148f01160;
    *(ptr_u *)&g_148f01188 = (void *)&g_148f01170;
    *(ptr_u *)&g_148f011a0 = (void *)sub_145d7f6c0;
    *(ptr_u *)&g_148f01190 = (void *)sub_145d7f660;
    *(ptr_u *)&g_148f01198 = (void *)&g_148f01180;
    *(ptr_u *)&g_148f011b0 = (void *)sub_145d7f720;
    *(ptr_u *)&g_148f011a8 = (void *)&g_148f01190;
    *(ptr_u *)&g_148f011c0 = (void *)sub_145d7f780;
    *(ptr_u *)&g_148f011b8 = (void *)&g_148f011a0;
    *(ptr_u *)&g_148f011c8 = (void *)&g_148f011b0;
    *(ptr_u *)&g_148f011e0 = (void *)sub_145d7f840;
    *(ptr_u *)&g_148f011d0 = (void *)sub_145d7f7e0;
    *(ptr_u *)&g_148f011d8 = (void *)&g_148f011c0;
    *(ptr_u *)&g_148f011f0 = (void *)sub_145d7f8a0;
    *(ptr_u *)&g_148f011e8 = (void *)&g_148f011d0;
    *(ptr_u *)&g_148f01200 = (void *)sub_145d7f900;
    *(ptr_u *)&g_148f011f8 = (void *)&g_148f011e0;
    *(ptr_u *)&g_148f01208 = (void *)&g_148f011f0;
    *(ptr_u *)&g_148f01220 = (void *)sub_145d7f9c0;
    *(ptr_u *)&g_148f01210 = (void *)sub_145d7f960;
    *(ptr_u *)&g_148f01218 = (void *)&g_148f01200;
    *(ptr_u *)&g_148f01230 = (void *)sub_145d7fa20;
    *(ptr_u *)&g_148f01228 = (void *)&g_148f01210;
    *(ptr_u *)&g_148f01240 = (void *)sub_145d7fa80;
    *(ptr_u *)&g_148f01238 = (void *)&g_148f01220;
    *(ptr_u *)&g_148f01248 = (void *)&g_148f01230;
    *(ptr_u *)&g_148f01260 = (void *)sub_145d7fb40;
    *(ptr_u *)&g_148f01250 = (void *)sub_145d7fae0;
    *(ptr_u *)&g_148f01258 = (void *)&g_148f01240;
    *(ptr_u *)&g_148f01270 = (void *)sub_145d7fba0;
    *(ptr_u *)&g_148f01268 = (void *)&g_148f01250;
    *(ptr_u *)&g_148f01280 = (void *)sub_145d7fc00;
    *(ptr_u *)&g_148f01278 = (void *)&g_148f01260;
    *(ptr_u *)&g_148f01288 = (void *)&g_148f01270;
    *(ptr_u *)&g_148f012a0 = (void *)sub_145d7fcc0;
    *(ptr_u *)&g_148f01290 = (void *)sub_145d7fc60;
    *(ptr_u *)&g_148f01298 = (void *)&g_148f01280;
    *(ptr_u *)&g_148f012b0 = (void *)sub_145d7fd20;
    *(ptr_u *)&g_148f012a8 = (void *)&g_148f01290;
    *(ptr_u *)&g_148f012c0 = (void *)sub_145d7fd80;
    *(ptr_u *)&g_148f012b8 = (void *)&g_148f012a0;
    *(ptr_u *)&g_148f012c8 = (void *)&g_148f012b0;
    *(ptr_u *)&g_148f012e0 = (void *)sub_145d7fe40;
    *(ptr_u *)&g_148f012d0 = (void *)sub_145d7fde0;
    *(ptr_u *)&g_148f012d8 = (void *)&g_148f012c0;
    *(ptr_u *)&g_148f012f0 = (void *)sub_145d7fea0;
    *(ptr_u *)&g_148f012e8 = (void *)&g_148f012d0;
    *(ptr_u *)&g_148f01300 = (void *)sub_145d7ff00;
    *(ptr_u *)&g_148f012f8 = (void *)&g_148f012e0;
    *(ptr_u *)&g_148f01308 = (void *)&g_148f012f0;
    *(ptr_u *)&g_148f01320 = (void *)sub_145d7ffc0;
    *(ptr_u *)&g_148f01310 = (void *)sub_145d7ff60;
    *(ptr_u *)&g_148f01318 = (void *)&g_148f01300;
    *(ptr_u *)&g_148f01330 = (void *)sub_145d80020;
    *(ptr_u *)&g_148f01328 = (void *)&g_148f01310;
    *(ptr_u *)&g_148f01340 = (void *)sub_145d80080;
    *(ptr_u *)&g_148f01338 = (void *)&g_148f01320;
    *(ptr_u *)&g_148f01348 = (void *)&g_148f01330;
    *(ptr_u *)&g_148f01360 = (void *)sub_145d80140;
    *(ptr_u *)&g_148f01350 = (void *)sub_145d800e0;
    *(ptr_u *)&g_148f01358 = (void *)&g_148f01340;
    *(ptr_u *)&g_148f01370 = (void *)sub_145d801a0;
    *(ptr_u *)&g_148f01368 = (void *)&g_148f01350;
    *(ptr_u *)&g_148f01380 = (void *)sub_145d80200;
    *(ptr_u *)&g_148f01378 = (void *)&g_148f01360;
    *(ptr_u *)&g_148f01388 = (void *)&g_148f01370;
    *(ptr_u *)&g_148f013a0 = (void *)sub_145d802c0;
    *(ptr_u *)&g_148f01390 = (void *)sub_145d80260;
    *(ptr_u *)&g_148f01398 = (void *)&g_148f01380;
    *(ptr_u *)&g_148f013b0 = (void *)sub_145d80320;
    *(ptr_u *)&g_148f013a8 = (void *)&g_148f01390;
    *(ptr_u *)&g_148f013c0 = (void *)sub_145d80380;
    *(ptr_u *)&g_148f013b8 = (void *)&g_148f013a0;
    *(ptr_u *)&g_148f013c8 = (void *)&g_148f013b0;
    *(ptr_u *)&g_148f013e0 = (void *)sub_145d80440;
    *(ptr_u *)&g_148f013d0 = (void *)sub_145d803e0;
    *(ptr_u *)&g_148f013d8 = (void *)&g_148f013c0;
    *(ptr_u *)&g_148f013f0 = (void *)sub_145d804a0;
    *(ptr_u *)&g_148f013e8 = (void *)&g_148f013d0;
    *(ptr_u *)&g_148f01400 = (void *)sub_145d80500;
    *(ptr_u *)&g_148f013f8 = (void *)&g_148f013e0;
    *(ptr_u *)&g_148f01408 = (void *)&g_148f013f0;
    *(ptr_u *)&g_148f01420 = (void *)sub_145d805c0;
    *(ptr_u *)&g_148f01410 = (void *)sub_145d80560;
    *(ptr_u *)&g_148f01418 = (void *)&g_148f01400;
    *(ptr_u *)&g_148f01430 = (void *)sub_145d80620;
    *(ptr_u *)&g_148f01428 = (void *)&g_148f01410;
    *(ptr_u *)&g_148f01440 = (void *)sub_145d80680;
    *(ptr_u *)&g_148f01438 = (void *)&g_148f01420;
    *(ptr_u *)&g_148f01448 = (void *)&g_148f01430;
    *(ptr_u *)&g_148f01460 = (void *)sub_145d80740;
    *(ptr_u *)&g_148f01450 = (void *)sub_145d806e0;
    *(ptr_u *)&g_148f01458 = (void *)&g_148f01440;
    *(ptr_u *)&g_148f01470 = (void *)sub_145d807a0;
    *(ptr_u *)&g_148f01468 = (void *)&g_148f01450;
    *(ptr_u *)&g_148f01480 = (void *)sub_145d80800;
    *(ptr_u *)&g_148f01478 = (void *)&g_148f01460;
    *(ptr_u *)&g_148f01488 = (void *)&g_148f01470;
    *(ptr_u *)&g_148f014a0 = (void *)sub_145d808c0;
    *(ptr_u *)&g_148f01490 = (void *)sub_145d80860;
    *(ptr_u *)&g_148f01498 = (void *)&g_148f01480;
    *(ptr_u *)&g_148f014b0 = (void *)sub_145d80920;
    *(ptr_u *)&g_148f014a8 = (void *)&g_148f01490;
    *(ptr_u *)&g_148f014c0 = (void *)sub_145d80980;
    *(ptr_u *)&g_148f014b8 = (void *)&g_148f014a0;
    *(ptr_u *)&g_148f014c8 = (void *)&g_148f014b0;
    *(ptr_u *)&g_148f014e0 = (void *)sub_145d80a40;
    *(ptr_u *)&g_148f014d0 = (void *)sub_145d809e0;
    *(ptr_u *)&g_148f014d8 = (void *)&g_148f014c0;
    *(ptr_u *)&g_148f014f0 = (void *)sub_145d80aa0;
    *(ptr_u *)&g_148f014e8 = (void *)&g_148f014d0;
    *(ptr_u *)&g_148f01500 = (void *)sub_145d80b00;
    *(ptr_u *)&g_148f014f8 = (void *)&g_148f014e0;
    *(ptr_u *)&g_148f01508 = (void *)&g_148f014f0;
    *(ptr_u *)&g_148f01520 = (void *)sub_145d80bc0;
    *(ptr_u *)&g_148f01510 = (void *)sub_145d80b60;
    *(ptr_u *)&g_148f01518 = (void *)&g_148f01500;
    *(ptr_u *)&g_148f01530 = (void *)sub_145d80c20;
    *(ptr_u *)&g_148f01528 = (void *)&g_148f01510;
    *(ptr_u *)&g_148f01540 = (void *)sub_145d80c80;
    *(ptr_u *)&g_148f01538 = (void *)&g_148f01520;
    *(ptr_u *)&g_148f01548 = (void *)&g_148f01530;
    *(ptr_u *)&g_148f01560 = (void *)sub_145d80d40;
    *(ptr_u *)&g_148f01550 = (void *)sub_145d80ce0;
    *(ptr_u *)&g_148f01558 = (void *)&g_148f01540;
    *(ptr_u *)&g_148f01570 = (void *)sub_145d80da0;
    *(ptr_u *)&g_148f01568 = (void *)&g_148f01550;
    *(ptr_u *)&g_148f01580 = (void *)sub_145d80e00;
    *(ptr_u *)&g_148f01578 = (void *)&g_148f01560;
    *(ptr_u *)&g_148f01588 = (void *)&g_148f01570;
    *(ptr_u *)&g_148f015a0 = (void *)sub_145d80ef0;
    *(ptr_u *)&g_148f01590 = (void *)sub_145d80e90;
    *(ptr_u *)&g_148f01598 = (void *)&g_148f01580;
    *(ptr_u *)&g_148f015b0 = (void *)sub_145d80f50;
    *(ptr_u *)&g_148f015a8 = (void *)&g_148f01590;
    *(ptr_u *)&g_148f015c0 = (void *)sub_145d80fb0;
    *(ptr_u *)&g_148f015b8 = (void *)&g_148f015a0;
    *(ptr_u *)&g_148f015c8 = (void *)&g_148f015b0;
    *(ptr_u *)&g_148f015e0 = (void *)sub_145d81070;
    *(ptr_u *)&g_148f015d0 = (void *)sub_145d81010;
    *(ptr_u *)&g_148f015d8 = (void *)&g_148f015c0;
    *(ptr_u *)&g_148f015f0 = (void *)sub_145d810d0;
    *(ptr_u *)&g_148f015e8 = (void *)&g_148f015d0;
    *(ptr_u *)&g_148f01600 = (void *)sub_145d81130;
    *(ptr_u *)&g_148f015f8 = (void *)&g_148f015e0;
    *(ptr_u *)&g_148f01608 = (void *)&g_148f015f0;
    *(ptr_u *)&g_148f01620 = (void *)sub_145d811f0;
    *(ptr_u *)&g_148f01610 = (void *)sub_145d81190;
    *(ptr_u *)&g_148f01618 = (void *)&g_148f01600;
    *(ptr_u *)&g_148f01630 = (void *)sub_145d81250;
    *(ptr_u *)&g_148f01628 = (void *)&g_148f01610;
    *(ptr_u *)&g_148f01640 = (void *)sub_145d81260;
    *(ptr_u *)&g_148f01638 = (void *)&g_148f01620;
    *(ptr_u *)&g_148f01648 = (void *)&g_148f01630;
    *(ptr_u *)&g_148f01660 = (void *)sub_145d81320;
    *(ptr_u *)&g_148f01650 = (void *)sub_145d812c0;
    *(ptr_u *)&g_148f01658 = (void *)&g_148f01640;
    *(ptr_u *)&g_148f01670 = (void *)sub_145d81380;
    *(ptr_u *)&g_148f01668 = (void *)&g_148f01650;
    *(ptr_u *)&g_148f01680 = (void *)sub_145d813e0;
    *(ptr_u *)&g_148f01678 = (void *)&g_148f01660;
    *(ptr_u *)&g_148f01688 = (void *)&g_148f01670;
    *(ptr_u *)&g_148f016a0 = (void *)sub_145d814a0;
    *(ptr_u *)&g_148f01690 = (void *)sub_145d81440;
    *(ptr_u *)&g_148f01698 = (void *)&g_148f01680;
    *(ptr_u *)&g_148f016a8 = (void *)&g_148f01690;
    *(ptr_u *)&g_148f016b0 = (void *)sub_145d81500;
    *(ptr_u *)&g_148f016c0 = (void *)sub_145d81560;
    *(ptr_u *)&g_148f016b8 = (void *)&g_148f016a0;
    *(ptr_u *)&g_148f016c8 = (void *)&g_148f016b0;
    *(ptr_u *)&g_148f016d0 = (void *)sub_145d815c0;
    *(ptr_u *)&g_148f016d8 = (void *)&g_148f016c0;
    *(uint64_u *)&g_148f01e30 = 0;
    *(ptr_u *)&g_148f01e38 = (void *)sub_140004380;
    *(ptr_u *)&g_148f016e0 = (void *)sub_145d81620;
    *(ptr_u *)&g_148f016e8 = (void *)&g_148f016d0;
    *(ptr_u *)&g_148f01e40 = (void *)sub_145d83fb0;
    *(ptr_u *)&g_148f016f0 = (void *)sub_145d81680;
    *(ptr_u *)&g_148f016f8 = (void *)&g_148f016e0;
    *(ptr_u *)&g_148f01e50 = (void *)sub_145d84010;
    *(ptr_u *)&g_148f01700 = (void *)sub_145d816e0;
    *(ptr_u *)&g_148f01708 = (void *)&g_148f016f0;
    *(ptr_u *)&g_148f01710 = (void *)sub_145d81740;
    *(ptr_u *)&g_148f01718 = (void *)&g_148f01700;
    *(ptr_u *)&g_148f01720 = (void *)sub_145d817a0;
    *(ptr_u *)&g_148f01728 = (void *)&g_148f01710;
    *(ptr_u *)&g_148f01730 = (void *)sub_145d81800;
    *(ptr_u *)&g_148f01738 = (void *)&g_148f01720;
    *(ptr_u *)&g_148f01740 = (void *)sub_145d81860;
    *(ptr_u *)&g_148f01748 = (void *)&g_148f01730;
    *(ptr_u *)&g_148f01750 = (void *)sub_145d818c0;
    *(ptr_u *)&g_148f01758 = (void *)&g_148f01740;
    *(ptr_u *)&g_148f01760 = (void *)sub_145d81920;
    *(ptr_u *)&g_148f01768 = (void *)&g_148f01750;
    *(ptr_u *)&g_148f01770 = (void *)sub_145d81980;
    *(ptr_u *)&g_148f01778 = (void *)&g_148f01760;
    *(ptr_u *)&g_148f01780 = (void *)sub_145d819e0;
    *(ptr_u *)&g_148f01788 = (void *)&g_148f01770;
    *(ptr_u *)&g_148f01790 = (void *)sub_145d81a40;
    *(ptr_u *)&g_148f01798 = (void *)&g_148f01780;
    *(ptr_u *)&g_148f017a0 = (void *)sub_145d81aa0;
    *(ptr_u *)&g_148f017a8 = (void *)&g_148f01790;
    *(ptr_u *)&g_148f017b0 = (void *)sub_145d81b00;
    *(ptr_u *)&g_148f017b8 = (void *)&g_148f017a0;
    *(ptr_u *)&g_148f017c0 = (void *)sub_145d81b60;
    *(ptr_u *)&g_148f017c8 = (void *)&g_148f017b0;
    *(ptr_u *)&g_148f017d0 = (void *)sub_145d81bc0;
    *(ptr_u *)&g_148f017d8 = (void *)&g_148f017c0;
    *(ptr_u *)&g_148f017e0 = (void *)sub_145d81c20;
    *(ptr_u *)&g_148f017e8 = (void *)&g_148f017d0;
    *(ptr_u *)&g_148f017f0 = (void *)sub_145d81c80;
    *(ptr_u *)&g_148f017f8 = (void *)&g_148f017e0;
    *(ptr_u *)&g_148f01800 = (void *)sub_145d81ce0;
    *(ptr_u *)&g_148f01808 = (void *)&g_148f017f0;
    *(ptr_u *)&g_148f01810 = (void *)sub_145d81d40;
    *(ptr_u *)&g_148f01818 = (void *)&g_148f01800;
    *(ptr_u *)&g_148f01820 = (void *)sub_145d81dd0;
    *(ptr_u *)&g_148f01828 = (void *)&g_148f01810;
    *(ptr_u *)&g_148f01830 = (void *)sub_145d81e30;
    *(ptr_u *)&g_148f01838 = (void *)&g_148f01820;
    *(ptr_u *)&g_148f01840 = (void *)sub_145d81e90;
    *(ptr_u *)&g_148f01848 = (void *)&g_148f01830;
    *(ptr_u *)&g_148f01850 = (void *)sub_145d81ef0;
    *(ptr_u *)&g_148f01858 = (void *)&g_148f01840;
    *(ptr_u *)&g_148f01860 = (void *)sub_145d81f50;
    *(ptr_u *)&g_148f01868 = (void *)&g_148f01850;
    *(ptr_u *)&g_148f01870 = (void *)sub_145d81fb0;
    *(ptr_u *)&g_148f01878 = (void *)&g_148f01860;
    *(ptr_u *)&g_148f01880 = (void *)sub_145d82010;
    *(ptr_u *)&g_148f01888 = (void *)&g_148f01870;
    *(ptr_u *)&g_148f01890 = (void *)sub_145d82070;
    *(ptr_u *)&g_148f01898 = (void *)&g_148f01880;
    *(ptr_u *)&g_148f018a0 = (void *)sub_145d820d0;
    *(ptr_u *)&g_148f018a8 = (void *)&g_148f01890;
    *(ptr_u *)&g_148f018b0 = (void *)sub_145d82130;
    *(ptr_u *)&g_148f018b8 = (void *)&g_148f018a0;
    *(ptr_u *)&g_148f018c0 = (void *)sub_145d82190;
    *(ptr_u *)&g_148f018c8 = (void *)&g_148f018b0;
    *(ptr_u *)&g_148f018d0 = (void *)sub_145d821f0;
    *(ptr_u *)&g_148f018d8 = (void *)&g_148f018c0;
    *(ptr_u *)&g_148f018e0 = (void *)sub_145d82250;
    *(ptr_u *)&g_148f018e8 = (void *)&g_148f018d0;
    *(ptr_u *)&g_148f018f0 = (void *)sub_145d822b0;
    *(ptr_u *)&g_148f018f8 = (void *)&g_148f018e0;
    *(ptr_u *)&g_148f01900 = (void *)sub_145d82310;
    *(ptr_u *)&g_148f01908 = (void *)&g_148f018f0;
    *(ptr_u *)&g_148f01910 = (void *)sub_145d82370;
    *(ptr_u *)&g_148f01918 = (void *)&g_148f01900;
    *(ptr_u *)&g_148f01920 = (void *)sub_145d823d0;
    *(ptr_u *)&g_148f01928 = (void *)&g_148f01910;
    *(ptr_u *)&g_148f01930 = (void *)sub_145d82430;
    *(ptr_u *)&g_148f01938 = (void *)&g_148f01920;
    *(ptr_u *)&g_148f01940 = (void *)sub_145d82490;
    *(ptr_u *)&g_148f01948 = (void *)&g_148f01930;
    *(ptr_u *)&g_148f01950 = (void *)sub_145d824f0;
    *(ptr_u *)&g_148f01958 = (void *)&g_148f01940;
    *(ptr_u *)&g_148f01960 = (void *)sub_145d82550;
    *(ptr_u *)&g_148f01968 = (void *)&g_148f01950;
    *(ptr_u *)&g_148f01970 = (void *)sub_145d825b0;
    *(ptr_u *)&g_148f01978 = (void *)&g_148f01960;
    *(ptr_u *)&g_148f01980 = (void *)sub_145d82610;
    *(ptr_u *)&g_148f01988 = (void *)&g_148f01970;
    *(ptr_u *)&g_148f01990 = (void *)sub_145d82670;
    *(ptr_u *)&g_148f01998 = (void *)&g_148f01980;
    *(ptr_u *)&g_148f019a0 = (void *)sub_145d826d0;
    *(ptr_u *)&g_148f019a8 = (void *)&g_148f01990;
    *(ptr_u *)&g_148f019b0 = (void *)sub_145d82730;
    *(ptr_u *)&g_148f019b8 = (void *)&g_148f019a0;
    *(ptr_u *)&g_148f019c0 = (void *)sub_145d82790;
    *(ptr_u *)&g_148f019c8 = (void *)&g_148f019b0;
    *(ptr_u *)&g_148f019d0 = (void *)sub_145d827f0;
    *(ptr_u *)&g_148f019d8 = (void *)&g_148f019c0;
    *(ptr_u *)&g_148f019e0 = (void *)sub_145d82850;
    *(ptr_u *)&g_148f019e8 = (void *)&g_148f019d0;
    *(ptr_u *)&g_148f019f0 = (void *)sub_145d828b0;
    *(ptr_u *)&g_148f019f8 = (void *)&g_148f019e0;
    *(ptr_u *)&g_148f01a00 = (void *)sub_145d82910;
    *(ptr_u *)&g_148f01a08 = (void *)&g_148f019f0;
    *(ptr_u *)&g_148f01a10 = (void *)sub_145d82970;
    *(ptr_u *)&g_148f01a18 = (void *)&g_148f01a00;
    *(ptr_u *)&g_148f01a20 = (void *)sub_145d829d0;
    *(ptr_u *)&g_148f01a28 = (void *)&g_148f01a10;
    *(ptr_u *)&g_148f01a30 = (void *)sub_145d82a30;
    *(ptr_u *)&g_148f01a38 = (void *)&g_148f01a20;
    *(ptr_u *)&g_148f01a40 = (void *)sub_145d82a90;
    *(ptr_u *)&g_148f01a48 = (void *)&g_148f01a30;
    *(ptr_u *)&g_148f01a50 = (void *)sub_145d82af0;
    *(ptr_u *)&g_148f01a58 = (void *)&g_148f01a40;
    *(ptr_u *)&g_148f01a60 = (void *)sub_145d82b50;
    *(ptr_u *)&g_148f01a68 = (void *)&g_148f01a50;
    *(ptr_u *)&g_148f01a70 = (void *)sub_145d82bb0;
    *(ptr_u *)&g_148f01a78 = (void *)&g_148f01a60;
    *(ptr_u *)&g_148f01a80 = (void *)sub_145d82c10;
    *(ptr_u *)&g_148f01a88 = (void *)&g_148f01a70;
    *(ptr_u *)&g_148f01a90 = (void *)sub_145d82c70;
    *(ptr_u *)&g_148f01a98 = (void *)&g_148f01a80;
    *(ptr_u *)&g_148f01aa0 = (void *)sub_145d82cd0;
    *(ptr_u *)&g_148f01aa8 = (void *)&g_148f01a90;
    *(ptr_u *)&g_148f01ab0 = (void *)sub_145d82d30;
    *(ptr_u *)&g_148f01ab8 = (void *)&g_148f01aa0;
    *(ptr_u *)&g_148f01ac0 = (void *)sub_145d82d90;
    *(ptr_u *)&g_148f01ac8 = (void *)&g_148f01ab0;
    *(ptr_u *)&g_148f01ad0 = (void *)sub_145d82df0;
    *(ptr_u *)&g_148f01ad8 = (void *)&g_148f01ac0;
    *(ptr_u *)&g_148f01ae0 = (void *)sub_145d82e50;
    *(ptr_u *)&g_148f01ae8 = (void *)&g_148f01ad0;
    *(ptr_u *)&g_148f01af0 = (void *)sub_145d82eb0;
    *(ptr_u *)&g_148f01af8 = (void *)&g_148f01ae0;
    *(ptr_u *)&g_148f01b00 = (void *)sub_145d82f10;
    *(ptr_u *)&g_148f01b08 = (void *)&g_148f01af0;
    *(ptr_u *)&g_148f01b10 = (void *)sub_145d82f70;
    *(ptr_u *)&g_148f01b18 = (void *)&g_148f01b00;
    *(ptr_u *)&g_148f01b20 = (void *)sub_145d82fd0;
    *(ptr_u *)&g_148f01b28 = (void *)&g_148f01b10;
    *(ptr_u *)&g_148f01b30 = (void *)sub_145d83030;
    *(ptr_u *)&g_148f01b38 = (void *)&g_148f01b20;
    *(ptr_u *)&g_148f01b40 = (void *)sub_145d83090;
    *(ptr_u *)&g_148f01b48 = (void *)&g_148f01b30;
    *(ptr_u *)&g_148f01b50 = (void *)sub_145d830f0;
    *(ptr_u *)&g_148f01b58 = (void *)&g_148f01b40;
    *(ptr_u *)&g_148f01b60 = (void *)sub_145d83150;
    *(ptr_u *)&g_148f01b68 = (void *)&g_148f01b50;
    *(ptr_u *)&g_148f01b70 = (void *)sub_145d831b0;
    *(ptr_u *)&g_148f01b78 = (void *)&g_148f01b60;
    *(ptr_u *)&g_148f01b80 = (void *)sub_145d83210;
    *(ptr_u *)&g_148f01b88 = (void *)&g_148f01b70;
    *(ptr_u *)&g_148f01b90 = (void *)sub_145d83270;
    *(ptr_u *)&g_148f01b98 = (void *)&g_148f01b80;
    *(ptr_u *)&g_148f01ba0 = (void *)sub_145d832d0;
    *(ptr_u *)&g_148f01ba8 = (void *)&g_148f01b90;
    *(ptr_u *)&g_148f01bb0 = (void *)sub_145d83330;
    *(ptr_u *)&g_148f01bb8 = (void *)&g_148f01ba0;
    *(ptr_u *)&g_148f01bc0 = (void *)sub_145d83390;
    *(ptr_u *)&g_148f01bc8 = (void *)&g_148f01bb0;
    *(ptr_u *)&g_148f01bd0 = (void *)sub_145d833f0;
    *(ptr_u *)&g_148f01bd8 = (void *)&g_148f01bc0;
    *(ptr_u *)&g_148f01be0 = (void *)sub_145d83450;
    *(ptr_u *)&g_148f01be8 = (void *)&g_148f01bd0;
    *(ptr_u *)&g_148f01bf0 = (void *)sub_145d834b0;
    *(ptr_u *)&g_148f01bf8 = (void *)&g_148f01be0;
    *(ptr_u *)&g_148f01c00 = (void *)sub_145d83510;
    *(ptr_u *)&g_148f01c08 = (void *)&g_148f01bf0;
    *(ptr_u *)&g_148f01c10 = (void *)sub_145d83570;
    *(ptr_u *)&g_148f01c18 = (void *)&g_148f01c00;
    *(ptr_u *)&g_148f01c20 = (void *)sub_145d835d0;
    *(ptr_u *)&g_148f01c28 = (void *)&g_148f01c10;
    *(ptr_u *)&g_148f01c30 = (void *)sub_145d83630;
    *(ptr_u *)&g_148f01c38 = (void *)&g_148f01c20;
    *(ptr_u *)&g_148f01c40 = (void *)sub_145d83690;
    *(ptr_u *)&g_148f01c48 = (void *)&g_148f01c30;
    *(ptr_u *)&g_148f01c50 = (void *)sub_145d836f0;
    *(ptr_u *)&g_148f01c58 = (void *)&g_148f01c40;
    *(ptr_u *)&g_148f01c60 = (void *)sub_145d83750;
    *(ptr_u *)&g_148f01c68 = (void *)&g_148f01c50;
    *(ptr_u *)&g_148f01c70 = (void *)sub_145d837b0;
    *(ptr_u *)&g_148f01c78 = (void *)&g_148f01c60;
    *(ptr_u *)&g_148f01c80 = (void *)sub_145d83810;
    *(ptr_u *)&g_148f01c88 = (void *)&g_148f01c70;
    *(ptr_u *)&g_148f01c90 = (void *)sub_145d83870;
    *(ptr_u *)&g_148f01c98 = (void *)&g_148f01c80;
    *(ptr_u *)&g_148f01ca0 = (void *)sub_145d838d0;
    *(ptr_u *)&g_148f01ca8 = (void *)&g_148f01c90;
    *(ptr_u *)&g_148f01cb0 = (void *)sub_145d83930;
    *(ptr_u *)&g_148f01cb8 = (void *)&g_148f01ca0;
    *(ptr_u *)&g_148f01cc0 = (void *)sub_145d83990;
    *(ptr_u *)&g_148f01cc8 = (void *)&g_148f01cb0;
    *(ptr_u *)&g_148f01cd0 = (void *)sub_145d839f0;
    *(ptr_u *)&g_148f01cd8 = (void *)&g_148f01cc0;
    *(ptr_u *)&g_148f01ce0 = (void *)sub_145d83a50;
    *(ptr_u *)&g_148f01ce8 = (void *)&g_148f01cd0;
    *(ptr_u *)&g_148f01cf0 = (void *)sub_145d83ab0;
    *(ptr_u *)&g_148f01cf8 = (void *)&g_148f01ce0;
    *(ptr_u *)&g_148f01d00 = (void *)sub_145d83b20;
    *(ptr_u *)&g_148f01d08 = (void *)&g_148f01cf0;
    *(ptr_u *)&g_148f01d10 = (void *)sub_145d83b80;
    *(ptr_u *)&g_148f01d18 = (void *)&g_148f01d00;
    *(ptr_u *)&g_148f01d20 = (void *)sub_145d83b90;
    *(ptr_u *)&g_148f01d28 = (void *)&g_148f01d10;
    *(ptr_u *)&g_148f01d30 = (void *)sub_145d83bf0;
    *(ptr_u *)&g_148f01d38 = (void *)&g_148f01d20;
    *(ptr_u *)&g_148f01d40 = (void *)sub_145d83c50;
    *(ptr_u *)&g_148f01d48 = (void *)&g_148f01d30;
    *(ptr_u *)&g_148f01d50 = (void *)sub_145d83cb0;
    *(ptr_u *)&g_148f01d58 = (void *)&g_148f01d40;
    *(ptr_u *)&g_148f01d60 = (void *)sub_145d83d10;
    *(ptr_u *)&g_148f01d68 = (void *)&g_148f01d50;
    *(ptr_u *)&g_148f01d70 = (void *)sub_145d83d70;
    *(ptr_u *)&g_148f01d78 = (void *)&g_148f01d60;
    *(ptr_u *)&g_148f01d80 = (void *)sub_145d83dd0;
    *(ptr_u *)&g_148f01d88 = (void *)&g_148f01d70;
    *(ptr_u *)&g_148f01d90 = (void *)sub_145d83e30;
    *(ptr_u *)&g_148f01d98 = (void *)&g_148f01d80;
    *(ptr_u *)&g_148f01da0 = (void *)sub_145d83e90;
    *(ptr_u *)&g_148f01da8 = (void *)&g_148f01d90;
    *(ptr_u *)&g_148f01db0 = (void *)sub_145d83ef0;
    *(ptr_u *)&g_148f01db8 = (void *)&g_148f01da0;
    *(ptr_u *)&g_148f01dc0 = (void *)sub_145d83f50;
    *(ptr_u *)&g_148f01dc8 = (void *)&g_148f01db0;
    *(ptr_u *)&g_148f01e48 = (void *)&g_148f01dc0;
    *(ptr_u *)&g_148f01e58 = (void *)&g_148f01e40;
    *(ptr_u *)&g_148f01e60 = (void *)sub_145d84070;
    *(ptr_u *)&g_148f01e70 = (void *)sub_145d840d0;
    *(ptr_u *)&g_148f01e68 = (void *)&g_148f01e50;
    *(ptr_u *)&g_148f01e78 = (void *)&g_148f01e60;
    *(ptr_u *)&g_148f01e90 = (void *)sub_145d84190;
    *(ptr_u *)&g_148f01e80 = (void *)sub_145d84130;
    *(ptr_u *)&g_148f01e88 = (void *)&g_148f01e70;
    *(ptr_u *)&g_148f01e98 = (void *)&g_148f01e80;
    *(ptr_u *)&g_148f01ea0 = (void *)sub_145d841f0;
    *(ptr_u *)&g_148f01eb0 = (void *)sub_145d84250;
    *(ptr_u *)&g_148f01ea8 = (void *)&g_148f01e90;
    *(ptr_u *)&g_148f01eb8 = (void *)&g_148f01ea0;
    *(ptr_u *)&g_148f01ed0 = (void *)sub_145d84310;
    *(ptr_u *)&g_148f01ec0 = (void *)sub_145d842b0;
    *(ptr_u *)&g_148f01ec8 = (void *)&g_148f01eb0;
    *(ptr_u *)&g_148f01ed8 = (void *)&g_148f01ec0;
    *(ptr_u *)&g_148f01ee0 = (void *)sub_145d84370;
    *(ptr_u *)&g_148f01ef0 = (void *)sub_145d843d0;
    *(ptr_u *)&g_148f01ee8 = (void *)&g_148f01ed0;
    *(ptr_u *)&g_148f01ef8 = (void *)&g_148f01ee0;
    *(ptr_u *)&g_148f01f10 = (void *)sub_145d84490;
    *(ptr_u *)&g_148f01f00 = (void *)sub_145d84430;
    *(ptr_u *)&g_148f01f08 = (void *)&g_148f01ef0;
    *(ptr_u *)&g_148f01f18 = (void *)&g_148f01f00;
    *(ptr_u *)&g_148f01f20 = (void *)sub_145d844f0;
    *(ptr_u *)&g_148f01f30 = (void *)sub_145d84550;
    *(ptr_u *)&g_148f01f28 = (void *)&g_148f01f10;
    *(ptr_u *)&g_148f01f38 = (void *)&g_148f01f20;
    *(ptr_u *)&g_148f01f50 = (void *)sub_145d84610;
    *(ptr_u *)&g_148f01f40 = (void *)sub_145d845b0;
    *(ptr_u *)&g_148f01f48 = (void *)&g_148f01f30;
    *(ptr_u *)&g_148f01f58 = (void *)&g_148f01f40;
    *(ptr_u *)&g_148f01f60 = (void *)sub_145d84670;
    *(ptr_u *)&g_148f01f70 = (void *)sub_145d846d0;
    *(ptr_u *)&g_148f01f68 = (void *)&g_148f01f50;
    *(ptr_u *)&g_148f01f78 = (void *)&g_148f01f60;
    *(ptr_u *)&g_148f01f90 = (void *)sub_145d84790;
    *(ptr_u *)&g_148f01f80 = (void *)sub_145d84730;
    *(ptr_u *)&g_148f01f88 = (void *)&g_148f01f70;
    *(ptr_u *)&g_148f01f98 = (void *)&g_148f01f80;
    *(ptr_u *)&g_148f01fa0 = (void *)sub_145d847f0;
    *(ptr_u *)&g_148f01fb0 = (void *)sub_145d84850;
    *(ptr_u *)&g_148f01fa8 = (void *)&g_148f01f90;
    *(ptr_u *)&g_148f01fb8 = (void *)&g_148f01fa0;
    *(ptr_u *)&g_148f01fd0 = (void *)sub_145d84910;
    *(ptr_u *)&g_148f01fc0 = (void *)sub_145d848b0;
    *(ptr_u *)&g_148f01fc8 = (void *)&g_148f01fb0;
    *(ptr_u *)&g_148f01fd8 = (void *)&g_148f01fc0;
    *(ptr_u *)&g_148f01fe0 = (void *)sub_145d84970;
    *(ptr_u *)&g_148f01ff0 = (void *)sub_145d849d0;
    *(ptr_u *)&g_148f01fe8 = (void *)&g_148f01fd0;
    *(ptr_u *)&g_148f01ff8 = (void *)&g_148f01fe0;
    *(ptr_u *)&g_148f02010 = (void *)sub_145d84a90;
    *(ptr_u *)&g_148f02000 = (void *)sub_145d84a30;
    *(ptr_u *)&g_148f02008 = (void *)&g_148f01ff0;
    *(ptr_u *)&g_148f02018 = (void *)&g_148f02000;
    *(ptr_u *)&g_148f02020 = (void *)sub_145d84af0;
    *(ptr_u *)&g_148f02030 = (void *)sub_145d84b50;
    *(ptr_u *)&g_148f02028 = (void *)&g_148f02010;
    *(ptr_u *)&g_148f02038 = (void *)&g_148f02020;
    *(ptr_u *)&g_148f02050 = (void *)sub_145d84c10;
    *(ptr_u *)&g_148f02040 = (void *)sub_145d84bb0;
    *(ptr_u *)&g_148f02048 = (void *)&g_148f02030;
    *(ptr_u *)&g_148f02058 = (void *)&g_148f02040;
    *(ptr_u *)&g_148f02060 = (void *)sub_145d84c70;
    *(ptr_u *)&g_148f02070 = (void *)sub_145d84cd0;
    *(ptr_u *)&g_148f02068 = (void *)&g_148f02050;
    *(ptr_u *)&g_148f02078 = (void *)&g_148f02060;
    *(ptr_u *)&g_148f02090 = (void *)sub_145d84d90;
    *(ptr_u *)&g_148f02080 = (void *)sub_145d84d30;
    *(ptr_u *)&g_148f02088 = (void *)&g_148f02070;
    *(ptr_u *)&g_148f02098 = (void *)&g_148f02080;
    *(ptr_u *)&g_148f020a0 = (void *)sub_145d84df0;
    *(ptr_u *)&g_148f020b0 = (void *)sub_145d84e50;
    *(ptr_u *)&g_148f020a8 = (void *)&g_148f02090;
    *(ptr_u *)&g_148f020b8 = (void *)&g_148f020a0;
    *(ptr_u *)&g_148f020d0 = (void *)sub_145d84f10;
    *(ptr_u *)&g_148f020c0 = (void *)sub_145d84eb0;
    *(ptr_u *)&g_148f020c8 = (void *)&g_148f020b0;
    *(ptr_u *)&g_148f020d8 = (void *)&g_148f020c0;
    *(ptr_u *)&g_148f020e0 = (void *)sub_145d84f70;
    *(ptr_u *)&g_148f020f0 = (void *)sub_145d84fd0;
    *(ptr_u *)&g_148f020e8 = (void *)&g_148f020d0;
    *(ptr_u *)&g_148f020f8 = (void *)&g_148f020e0;
    *(ptr_u *)&g_148f02110 = (void *)sub_145d85090;
    *(ptr_u *)&g_148f02100 = (void *)sub_145d85030;
    *(ptr_u *)&g_148f02108 = (void *)&g_148f020f0;
    *(ptr_u *)&g_148f02118 = (void *)&g_148f02100;
    *(ptr_u *)&g_148f02120 = (void *)sub_145d850f0;
    *(ptr_u *)&g_148f02130 = (void *)sub_145d85150;
    *(ptr_u *)&g_148f02128 = (void *)&g_148f02110;
    *(ptr_u *)&g_148f02138 = (void *)&g_148f02120;
    *(ptr_u *)&g_148f02150 = (void *)sub_145d85210;
    *(ptr_u *)&g_148f02140 = (void *)sub_145d851b0;
    *(ptr_u *)&g_148f02148 = (void *)&g_148f02130;
    *(ptr_u *)&g_148f02158 = (void *)&g_148f02140;
    *(ptr_u *)&g_148f02160 = (void *)sub_145d85270;
    *(ptr_u *)&g_148f02170 = (void *)sub_145d852d0;
    *(ptr_u *)&g_148f02168 = (void *)&g_148f02150;
    *(ptr_u *)&g_148f02178 = (void *)&g_148f02160;
    *(ptr_u *)&g_148f02190 = (void *)sub_145d85390;
    *(ptr_u *)&g_148f02180 = (void *)sub_145d85330;
    *(ptr_u *)&g_148f02188 = (void *)&g_148f02170;
    *(ptr_u *)&g_148f02198 = (void *)&g_148f02180;
    *(ptr_u *)&g_148f021a0 = (void *)sub_145d853f0;
    *(ptr_u *)&g_148f021b0 = (void *)sub_145d85450;
    *(ptr_u *)&g_148f021a8 = (void *)&g_148f02190;
    *(ptr_u *)&g_148f021b8 = (void *)&g_148f021a0;
    *(ptr_u *)&g_148f021d0 = (void *)sub_145d85510;
    *(ptr_u *)&g_148f021c0 = (void *)sub_145d854b0;
    *(ptr_u *)&g_148f021c8 = (void *)&g_148f021b0;
    *(ptr_u *)&g_148f021d8 = (void *)&g_148f021c0;
    *(ptr_u *)&g_148f021e0 = (void *)sub_145d85570;
    *(ptr_u *)&g_148f021f0 = (void *)sub_145d855d0;
    *(ptr_u *)&g_148f021e8 = (void *)&g_148f021d0;
    *(ptr_u *)&g_148f021f8 = (void *)&g_148f021e0;
    *(ptr_u *)&g_148f02210 = (void *)sub_145d85690;
    *(ptr_u *)&g_148f02200 = (void *)sub_145d85630;
    *(ptr_u *)&g_148f02208 = (void *)&g_148f021f0;
    *(ptr_u *)&g_148f02218 = (void *)&g_148f02200;
    *(ptr_u *)&g_148f02220 = (void *)sub_145d856f0;
    *(ptr_u *)&g_148f02230 = (void *)sub_145d85750;
    *(ptr_u *)&g_148f02228 = (void *)&g_148f02210;
    *(ptr_u *)&g_148f02238 = (void *)&g_148f02220;
    *(ptr_u *)&g_148f02250 = (void *)sub_145d85810;
    *(ptr_u *)&g_148f02240 = (void *)sub_145d857b0;
    *(ptr_u *)&g_148f02248 = (void *)&g_148f02230;
    *(ptr_u *)&g_148f02258 = (void *)&g_148f02240;
    *(ptr_u *)&g_148f02260 = (void *)sub_145d85870;
    *(ptr_u *)&g_148f02270 = (void *)sub_145d858d0;
    *(ptr_u *)&g_148f02268 = (void *)&g_148f02250;
    *(ptr_u *)&g_148f02278 = (void *)&g_148f02260;
    *(ptr_u *)&g_148f02290 = (void *)sub_145d85990;
    *(ptr_u *)&g_148f02280 = (void *)sub_145d85930;
    *(ptr_u *)&g_148f02288 = (void *)&g_148f02270;
    *(ptr_u *)&g_148f02298 = (void *)&g_148f02280;
    *(ptr_u *)&g_148f022a0 = (void *)sub_145d859f0;
    *(ptr_u *)&g_148f022b0 = (void *)sub_145d85a50;
    *(ptr_u *)&g_148f022a8 = (void *)&g_148f02290;
    *(ptr_u *)&g_148f022b8 = (void *)&g_148f022a0;
    *(ptr_u *)&g_148f022d0 = (void *)sub_145d85b10;
    *(ptr_u *)&g_148f022c0 = (void *)sub_145d85ab0;
    *(ptr_u *)&g_148f022c8 = (void *)&g_148f022b0;
    *(ptr_u *)&g_148f022d8 = (void *)&g_148f022c0;
    *(ptr_u *)&g_148f022e0 = (void *)sub_145d85b70;
    *(ptr_u *)&g_148f022f0 = (void *)sub_145d85bd0;
    *(ptr_u *)&g_148f022e8 = (void *)&g_148f022d0;
    *(ptr_u *)&g_148f022f8 = (void *)&g_148f022e0;
    *(ptr_u *)&g_148f02310 = (void *)sub_145d85c90;
    *(ptr_u *)&g_148f02300 = (void *)sub_145d85c30;
    *(ptr_u *)&g_148f02308 = (void *)&g_148f022f0;
    *(ptr_u *)&g_148f02318 = (void *)&g_148f02300;
    *(ptr_u *)&g_148f02320 = (void *)sub_145d85cf0;
    *(ptr_u *)&g_148f02330 = (void *)sub_145d85d50;
    *(ptr_u *)&g_148f02328 = (void *)&g_148f02310;
    *(ptr_u *)&g_148f02338 = (void *)&g_148f02320;
    *(ptr_u *)&g_148f02350 = (void *)sub_145d85e10;
    *(ptr_u *)&g_148f02340 = (void *)sub_145d85db0;
    *(ptr_u *)&g_148f02348 = (void *)&g_148f02330;
    *(ptr_u *)&g_148f02358 = (void *)&g_148f02340;
    *(ptr_u *)&g_148f02360 = (void *)sub_145d85e70;
    *(ptr_u *)&g_148f02370 = (void *)sub_145d85ed0;
    *(ptr_u *)&g_148f02368 = (void *)&g_148f02350;
    *(ptr_u *)&g_148f02378 = (void *)&g_148f02360;
    *(ptr_u *)&g_148f02390 = (void *)sub_145d85f90;
    *(ptr_u *)&g_148f02380 = (void *)sub_145d85f30;
    *(ptr_u *)&g_148f02388 = (void *)&g_148f02370;
    *(ptr_u *)&g_148f02398 = (void *)&g_148f02380;
    *(ptr_u *)&g_148f023a0 = (void *)sub_145d85ff0;
    *(ptr_u *)&g_148f023b0 = (void *)sub_145d86050;
    *(ptr_u *)&g_148f023a8 = (void *)&g_148f02390;
    *(ptr_u *)&g_148f023b8 = (void *)&g_148f023a0;
    *(ptr_u *)&g_148f023d0 = (void *)sub_145d86110;
    *(ptr_u *)&g_148f023c0 = (void *)sub_145d860b0;
    *(ptr_u *)&g_148f023c8 = (void *)&g_148f023b0;
    *(ptr_u *)&g_148f023d8 = (void *)&g_148f023c0;
    *(ptr_u *)&g_148f023e0 = (void *)sub_145d86170;
    *(ptr_u *)&g_148f023f0 = (void *)sub_145d861d0;
    *(ptr_u *)&g_148f023e8 = (void *)&g_148f023d0;
    *(ptr_u *)&g_148f023f8 = (void *)&g_148f023e0;
    *(ptr_u *)&g_148f02410 = (void *)sub_145d86290;
    *(ptr_u *)&g_148f02400 = (void *)sub_145d86230;
    *(ptr_u *)&g_148f02408 = (void *)&g_148f023f0;
    *(ptr_u *)&g_148f02418 = (void *)&g_148f02400;
    *(ptr_u *)&g_148f02420 = (void *)sub_145d862f0;
    *(ptr_u *)&g_148f02430 = (void *)sub_145d86350;
    *(ptr_u *)&g_148f02428 = (void *)&g_148f02410;
    *(ptr_u *)&g_148f02438 = (void *)&g_148f02420;
    *(ptr_u *)&g_148f02450 = (void *)sub_145d86410;
    *(ptr_u *)&g_148f02440 = (void *)sub_145d863b0;
    *(ptr_u *)&g_148f02448 = (void *)&g_148f02430;
    *(ptr_u *)&g_148f02458 = (void *)&g_148f02440;
    *(ptr_u *)&g_148f02460 = (void *)sub_145d86470;
    *(ptr_u *)&g_148f02470 = (void *)sub_145d864d0;
    *(ptr_u *)&g_148f02468 = (void *)&g_148f02450;
    *(ptr_u *)&g_148f02478 = (void *)&g_148f02460;
    *(ptr_u *)&g_148f02490 = (void *)sub_145d86590;
    *(ptr_u *)&g_148f02480 = (void *)sub_145d86530;
    *(ptr_u *)&g_148f02488 = (void *)&g_148f02470;
    *(ptr_u *)&g_148f02498 = (void *)&g_148f02480;
    *(ptr_u *)&g_148f024a0 = (void *)sub_145d865f0;
    *(ptr_u *)&g_148f024b0 = (void *)sub_145d86650;
    *(ptr_u *)&g_148f024a8 = (void *)&g_148f02490;
    *(ptr_u *)&g_148f024b8 = (void *)&g_148f024a0;
    *(ptr_u *)&g_148f024d0 = (void *)sub_145d86710;
    *(ptr_u *)&g_148f024c0 = (void *)sub_145d866b0;
    *(ptr_u *)&g_148f024c8 = (void *)&g_148f024b0;
    *(ptr_u *)&g_148f024d8 = (void *)&g_148f024c0;
    *(ptr_u *)&g_148f024e0 = (void *)sub_145d86770;
    *(ptr_u *)&g_148f024f0 = (void *)sub_145d867d0;
    *(ptr_u *)&g_148f024e8 = (void *)&g_148f024d0;
    *(ptr_u *)&g_148f024f8 = (void *)&g_148f024e0;
    *(ptr_u *)&g_148f02510 = (void *)sub_145d86890;
    *(ptr_u *)&g_148f02500 = (void *)sub_145d86830;
    *(ptr_u *)&g_148f02508 = (void *)&g_148f024f0;
    *(ptr_u *)&g_148f02518 = (void *)&g_148f02500;
    *(ptr_u *)&g_148f02520 = (void *)sub_145d868f0;
    *(ptr_u *)&g_148f02530 = (void *)sub_145d86950;
    *(ptr_u *)&g_148f02528 = (void *)&g_148f02510;
    *(ptr_u *)&g_148f02538 = (void *)&g_148f02520;
    *(ptr_u *)&g_148f02550 = (void *)sub_145d86a10;
    *(ptr_u *)&g_148f02540 = (void *)sub_145d869b0;
    *(ptr_u *)&g_148f02548 = (void *)&g_148f02530;
    *(ptr_u *)&g_148f02558 = (void *)&g_148f02540;
    *(ptr_u *)&g_148f02560 = (void *)sub_145d86a70;
    *(ptr_u *)&g_148f02570 = (void *)sub_145d86ad0;
    *(ptr_u *)&g_148f02568 = (void *)&g_148f02550;
    *(ptr_u *)&g_148f02578 = (void *)&g_148f02560;
    *(ptr_u *)&g_148f02590 = (void *)sub_145d86b90;
    *(ptr_u *)&g_148f02580 = (void *)sub_145d86b30;
    *(ptr_u *)&g_148f02588 = (void *)&g_148f02570;
    *(ptr_u *)&g_148f02598 = (void *)&g_148f02580;
    *(ptr_u *)&g_148f025a0 = (void *)sub_145d86bf0;
    *(ptr_u *)&g_148f025b0 = (void *)sub_145d86c50;
    *(ptr_u *)&g_148f025a8 = (void *)&g_148f02590;
    *(ptr_u *)&g_148f025b8 = (void *)&g_148f025a0;
    *(ptr_u *)&g_148f025d0 = (void *)sub_145d86d10;
    *(ptr_u *)&g_148f025c0 = (void *)sub_145d86cb0;
    *(ptr_u *)&g_148f025c8 = (void *)&g_148f025b0;
    *(ptr_u *)&g_148f025d8 = (void *)&g_148f025c0;
    *(ptr_u *)&g_148f025e0 = (void *)sub_145d86d70;
    *(ptr_u *)&g_148f025f0 = (void *)sub_145d86dd0;
    *(ptr_u *)&g_148f025e8 = (void *)&g_148f025d0;
    *(ptr_u *)&g_148f025f8 = (void *)&g_148f025e0;
    *(ptr_u *)&g_148f02610 = (void *)sub_145d86e90;
    *(ptr_u *)&g_148f02600 = (void *)sub_145d86e30;
    *(ptr_u *)&g_148f02608 = (void *)&g_148f025f0;
    *(ptr_u *)&g_148f02618 = (void *)&g_148f02600;
    *(ptr_u *)&g_148f02620 = (void *)sub_145d86ef0;
    *(ptr_u *)&g_148f02630 = (void *)sub_145d86f50;
    *(ptr_u *)&g_148f02628 = (void *)&g_148f02610;
    *(ptr_u *)&g_148f02638 = (void *)&g_148f02620;
    *(ptr_u *)&g_148f02650 = (void *)sub_145d87010;
    *(ptr_u *)&g_148f02640 = (void *)sub_145d86fb0;
    *(ptr_u *)&g_148f02648 = (void *)&g_148f02630;
    *(ptr_u *)&g_148f02658 = (void *)&g_148f02640;
    *(ptr_u *)&g_148f02660 = (void *)sub_145d87070;
    *(ptr_u *)&g_148f02670 = (void *)sub_145d870d0;
    *(ptr_u *)&g_148f02668 = (void *)&g_148f02650;
    *(ptr_u *)&g_148f02678 = (void *)&g_148f02660;
    *(ptr_u *)&g_148f02690 = (void *)sub_145d87190;
    *(ptr_u *)&g_148f02680 = (void *)sub_145d87130;
    *(ptr_u *)&g_148f02688 = (void *)&g_148f02670;
    *(ptr_u *)&g_148f02698 = (void *)&g_148f02680;
    *(ptr_u *)&g_148f026a0 = (void *)sub_145d871f0;
    *(ptr_u *)&g_148f026a8 = (void *)&g_148f02690;
    *(ptr_u *)&g_148f026c0 = (void *)sub_143708920;
    *(ptr_u *)&g_148f026b0 = (void *)sub_145d87250;
    *(ptr_u *)&g_148f026b8 = (void *)&g_148f026a0;
    *(ptr_u *)&g_148f026c8 = (void *)&g_148f026b0;
    *(ptr_u *)&g_14abce390 = (void *)&g_148f026c0;
    return (uint64_t)&g_148f02680;
}
