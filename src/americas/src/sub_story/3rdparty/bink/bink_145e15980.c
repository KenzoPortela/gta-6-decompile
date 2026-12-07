#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/bink/bink_145e15980.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4e900.h"
#include "americas/src/sub_story/game/network/network_1417fcc70.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/peds/peds_141923e80.h"
#include "americas/src/sub_story/game/network/network_141a2c540.h"
#include "americas/src/sub_story/game/network/network_141bfde90.h"
#include "americas/src/sub_story/game/audio/audio_1443e2720.h"
#include "americas/src/sub_story/game/audio/audio_1443e2780.h"
#include "americas/src/sub_story/game/audio/audio_1443e27e0.h"
#include "americas/src/sub_story/game/network/network_145538d80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dcf80.h"
#include "americas/src/sub_story/game/stats/stats_1457e1b90.h"
#include "americas/src/sub_story/game/network/network_1457e4cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457ef020.h"
#include "americas/src/sub_story/game/network/network_145811050.h"
#include "americas/src/sub_story/game/network/network_1458110b0.h"
#include "americas/src/sub_story/game/audio/audio_145822200.h"
#include "americas/src/sub_story/game/audio/audio_145822280.h"
#include "americas/src/sub_story/game/text/text_14582dd90.h"
#include "americas/src/sub_story/game/control/control_145869110.h"
#include "americas/src/sub_story/game/network/network_145869170.h"
#include "americas/src/sub_story/game/network/network_1458a9db0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a9e10.h"
#include "americas/src/sub_story/game/audio/audio_1458bce50.h"
#include "americas/src/sub_story/game/audio/audio_1458bceb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458e5550.h"
#include "americas/src/sub_story/game/streaming/streaming_1458eb440.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ebce0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ebd40.h"
#include "americas/src/sub_story/game/peds/peds_145983690.h"
#include "americas/src/sub_story/game/network/network_1459a1070.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ac970.h"
#include "americas/src/sub_story/game/network/network_1459ba8e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ce7f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1459cf0e0.h"
#include "americas/src/sub_story/game/peds/peds_1459dcee0.h"
#include "americas/src/sub_story/game/streaming/streaming_145a84a90.h"
#include "americas/src/sub_story/game/renderer/renderer_145a995e0.h"
#include "americas/src/sub_story/game/stats/stats_145aac570.h"
#include "americas/src/sub_story/game/task/ai_145aac630.h"
#include "americas/src/sub_story/game/renderer/renderer_145acb090.h"
#include "americas/src/sub_story/game/renderer/renderer_145acb160.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad43b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7aab0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7ab70.h"
#include "americas/src/sub_story/game/renderer/renderer_145b87060.h"
#include "americas/src/sub_story/3rdparty/bink/bink_145e214a0.h"
#include "americas/src/sub_story/3rdparty/bink/bink_145e21500.h"
#include "americas/src/sub_story/game/frontend/frontend_145e21560.h"
#include "americas/src/sub_story/game/frontend/frontend_145e215d0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e21660.h"
#include "americas/src/sub_story/game/frontend/frontend_145e216e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e21740.h"
#include "americas/src/sub_story/game/frontend/frontend_145e217a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e21800.h"
#include "americas/src/sub_story/game/frontend/frontend_145e21860.h"
#include "americas/src/sub_story/game/frontend/frontend_145e218c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e21920.h"
#include "americas/src/sub_story/game/frontend/frontend_145e21980.h"
#include "americas/src/sub_story/game/frontend/frontend_145e219e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e21a40.h"
#include "americas/src/sub_story/game/frontend/frontend_145e21aa0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e21b00.h"
#include "americas/src/sub_story/game/streaming/streaming_145e21b60.h"
#include "americas/src/sub_story/game/frontend/frontend_145e21bc0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e21c20.h"
#include "americas/src/sub_story/game/frontend/frontend_145e21c80.h"
#include "americas/src/sub_story/game/frontend/frontend_145e21ce0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e21d40.h"
#include "americas/src/sub_story/game/frontend/frontend_145e21da0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e21e00.h"
#include "americas/src/sub_story/game/frontend/frontend_145e21e60.h"
#include "americas/src/sub_story/game/frontend/frontend_145e21ec0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e21f20.h"
#include "americas/src/sub_story/game/frontend/frontend_145e21f80.h"
#include "americas/src/sub_story/game/frontend/frontend_145e21fe0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e22040.h"
#include "americas/src/sub_story/game/frontend/frontend_145e220a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e22100.h"
#include "americas/src/sub_story/game/frontend/frontend_145e22160.h"
#include "americas/src/sub_story/game/frontend/frontend_145e221c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e22220.h"
#include "americas/src/sub_story/game/frontend/frontend_145e22280.h"
#include "americas/src/sub_story/game/frontend/frontend_145e222e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e22340.h"
#include "americas/src/sub_story/game/frontend/frontend_145e223a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e22400.h"
#include "americas/src/sub_story/game/frontend/frontend_145e22460.h"
#include "americas/src/sub_story/game/frontend/frontend_145e224c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e22520.h"
#include "americas/src/sub_story/game/frontend/frontend_145e22580.h"
#include "americas/src/sub_story/game/frontend/frontend_145e225e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e22650.h"
#include "americas/src/sub_story/game/frontend/frontend_145e226b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e22710.h"
#include "americas/src/sub_story/game/frontend/frontend_145e22770.h"
#include "americas/src/sub_story/game/frontend/frontend_145e227d0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e22830.h"
#include "americas/src/sub_story/game/frontend/frontend_145e22890.h"
#include "americas/src/sub_story/game/frontend/frontend_145e228f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e22950.h"
#include "americas/src/sub_story/game/frontend/frontend_145e229b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e22a10.h"
#include "americas/src/sub_story/game/frontend/frontend_145e22a70.h"
#include "americas/src/sub_story/game/frontend/frontend_145e22ad0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e22b30.h"
#include "americas/src/sub_story/game/frontend/frontend_145e22b90.h"
#include "americas/src/sub_story/game/frontend/frontend_145e22bf0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e22c50.h"
#include "americas/src/sub_story/game/frontend/frontend_145e22cb0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e22d10.h"
#include "americas/src/sub_story/game/frontend/frontend_145e22d70.h"
#include "americas/src/sub_story/game/frontend/frontend_145e22dd0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e22e30.h"
#include "americas/src/sub_story/game/frontend/frontend_145e22e90.h"
#include "americas/src/sub_story/game/frontend/frontend_145e22ef0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e22f50.h"
#include "americas/src/sub_story/game/frontend/frontend_145e22fb0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e23010.h"
#include "americas/src/sub_story/game/frontend/frontend_145e23070.h"
#include "americas/src/sub_story/game/frontend/frontend_145e230d0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e23130.h"
#include "americas/src/sub_story/game/frontend/frontend_145e23190.h"
#include "americas/src/sub_story/game/frontend/frontend_145e231f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e23250.h"
#include "americas/src/sub_story/game/frontend/frontend_145e232b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e23310.h"
#include "americas/src/sub_story/game/frontend/frontend_145e23370.h"
#include "americas/src/sub_story/game/frontend/frontend_145e233d0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e23430.h"
#include "americas/src/sub_story/game/frontend/frontend_145e23490.h"
#include "americas/src/sub_story/game/frontend/frontend_145e234f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e23550.h"
#include "americas/src/sub_story/game/frontend/frontend_145e235b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e23610.h"
#include "americas/src/sub_story/game/frontend/frontend_145e23670.h"
#include "americas/src/sub_story/game/frontend/frontend_145e236d0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e23730.h"
#include "americas/src/sub_story/game/frontend/frontend_145e23790.h"
#include "americas/src/sub_story/game/frontend/frontend_145e237f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e23800.h"
#include "americas/src/sub_story/game/frontend/frontend_145e23860.h"
#include "americas/src/sub_story/game/frontend/frontend_145e238c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e23920.h"
#include "americas/src/sub_story/game/frontend/frontend_145e23980.h"
#include "americas/src/sub_story/game/frontend/frontend_145e239e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e23a40.h"
#include "americas/src/sub_story/game/frontend/frontend_145e23aa0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e23ab0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e23b10.h"
#include "americas/src/sub_story/game/frontend/frontend_145e23b70.h"
#include "americas/src/sub_story/game/frontend/frontend_145e23bd0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e23c30.h"
#include "americas/src/sub_story/game/frontend/frontend_145e23c90.h"
#include "americas/src/sub_story/game/frontend/frontend_145e23cf0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e23d50.h"
#include "americas/src/sub_story/game/frontend/frontend_145e23db0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e23e10.h"
#include "americas/src/sub_story/game/frontend/frontend_145e23e70.h"
#include "americas/src/sub_story/game/frontend/frontend_145e23ed0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e23f30.h"
#include "americas/src/sub_story/game/frontend/frontend_145e23f90.h"
#include "americas/src/sub_story/game/frontend/frontend_145e23ff0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e24050.h"
#include "americas/src/sub_story/game/frontend/frontend_145e240b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e24110.h"
#include "americas/src/sub_story/game/frontend/frontend_145e24170.h"
#include "americas/src/sub_story/game/frontend/frontend_145e241d0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e24230.h"
#include "americas/src/sub_story/game/frontend/frontend_145e24290.h"
#include "americas/src/sub_story/game/frontend/frontend_145e242f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e24350.h"
#include "americas/src/sub_story/game/frontend/frontend_145e243b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e24410.h"
#include "americas/src/sub_story/game/frontend/frontend_145e24470.h"
#include "americas/src/sub_story/game/frontend/frontend_145e244d0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e24530.h"
#include "americas/src/sub_story/game/frontend/frontend_145e24590.h"
#include "americas/src/sub_story/game/frontend/frontend_145e245f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e24650.h"
#include "americas/src/sub_story/game/frontend/frontend_145e246b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e24710.h"
#include "americas/src/sub_story/game/frontend/frontend_145e24770.h"
#include "americas/src/sub_story/game/frontend/frontend_145e247d0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e24830.h"
#include "americas/src/sub_story/game/frontend/frontend_145e24890.h"
#include "americas/src/sub_story/game/frontend/frontend_145e248f0.h"
#include "americas/src/sub_story/game/frontend/frontend_145e24950.h"
#include "americas/src/sub_story/game/task/ai_145e249b0.h"
#include "americas/src/sub_story/game/task/ai_145e24a10.h"
#include "americas/src/sub_story/game/task/ai_145e24a70.h"
#include "americas/src/sub_story/game/task/ai_145e24ad0.h"
#include "americas/src/sub_story/game/task/ai_145e24b30.h"
#include "americas/src/sub_story/game/task/ai_145e24b90.h"
#include "americas/src/sub_story/game/task/ai_145e24bf0.h"
#include "americas/src/sub_story/game/task/ai_145e24c50.h"
#include "americas/src/sub_story/game/task/ai_145e24cb0.h"
#include "americas/src/sub_story/game/task/ai_145e24d10.h"
#include "americas/src/sub_story/game/task/ai_145e24d70.h"
#include "americas/src/sub_story/game/task/ai_145e24dd0.h"
#include "americas/src/sub_story/game/task/ai_145e24e30.h"
#include "americas/src/sub_story/game/task/ai_145e24e90.h"
#include "americas/src/sub_story/game/task/ai_145e24ef0.h"
#include "americas/src/sub_story/game/task/ai_145e24f50.h"
#include "americas/src/sub_story/game/stats/stats_145e24fb0.h"
#include "americas/src/sub_story/game/task/ai_145e25060.h"
#include "americas/src/sub_story/game/task/ai_145e250c0.h"
#include "americas/src/sub_story/game/task/ai_145e25120.h"
#include "americas/src/sub_story/game/task/ai_145e25180.h"
#include "americas/src/sub_story/game/task/ai_145e251e0.h"
#include "americas/src/sub_story/game/task/ai_145e25240.h"
#include "americas/src/sub_story/game/task/ai_145e252a0.h"
#include "americas/src/sub_story/game/task/ai_145e25300.h"
#include "americas/src/sub_story/game/task/ai_145e25360.h"
#include "americas/src/sub_story/game/task/ai_145e253c0.h"
#include "americas/src/sub_story/game/task/ai_145e25420.h"
#include "americas/src/sub_story/game/task/ai_145e25480.h"
#include "americas/src/sub_story/game/task/ai_145e254e0.h"
#include "americas/src/sub_story/game/task/ai_145e25540.h"
#include "americas/src/sub_story/game/task/ai_145e255a0.h"
#include "americas/src/sub_story/game/task/ai_145e25600.h"
#include "americas/src/sub_story/game/task/ai_145e25660.h"
#include "americas/src/sub_story/game/task/ai_145e256c0.h"
#include "americas/src/sub_story/game/task/ai_145e25720.h"
#include "americas/src/sub_story/game/task/ai_145e25780.h"
#include "americas/src/sub_story/game/task/ai_145e257e0.h"
#include "americas/src/sub_story/game/task/ai_145e25840.h"
#include "americas/src/sub_story/game/task/ai_145e258a0.h"
#include "americas/src/sub_story/game/task/ai_145e25900.h"
#include "americas/src/sub_story/game/task/ai_145e25960.h"
#include "americas/src/sub_story/game/task/ai_145e259c0.h"
#include "americas/src/sub_story/game/task/ai_145e25a20.h"
#include "americas/src/sub_story/game/task/ai_145e25a80.h"
#include "americas/src/sub_story/game/task/ai_145e25ae0.h"
#include "americas/src/sub_story/game/task/ai_145e25b40.h"
#include "americas/src/sub_story/game/task/ai_145e25ba0.h"
#include "americas/src/sub_story/game/task/ai_145e25c00.h"
#include "americas/src/sub_story/game/task/ai_145e25c60.h"
#include "americas/src/sub_story/game/task/ai_145e25cc0.h"
#include "americas/src/sub_story/game/task/ai_145e25d20.h"
#include "americas/src/sub_story/game/task/ai_145e25d80.h"
#include "americas/src/sub_story/game/task/ai_145e25de0.h"
#include "americas/src/sub_story/game/task/ai_145e25e40.h"
#include "americas/src/sub_story/game/task/ai_145e25ea0.h"
#include "americas/src/sub_story/game/task/ai_145e25f00.h"
#include "americas/src/sub_story/game/task/ai_145e25f60.h"
#include "americas/src/sub_story/game/task/ai_145e25fc0.h"
#include "americas/src/sub_story/game/task/ai_145e26020.h"
#include "americas/src/sub_story/game/task/ai_145e26080.h"
#include "americas/src/sub_story/game/task/ai_145e260e0.h"
#include "americas/src/sub_story/game/task/ai_145e26140.h"
#include "americas/src/sub_story/game/task/ai_145e261a0.h"
#include "americas/src/sub_story/game/task/ai_145e26200.h"
#include "americas/src/sub_story/game/task/ai_145e26260.h"
#include "americas/src/sub_story/game/task/ai_145e262c0.h"
#include "americas/src/sub_story/game/task/ai_145e26320.h"
#include "americas/src/sub_story/game/task/ai_145e26380.h"
#include "americas/src/sub_story/game/task/ai_145e263e0.h"
#include "americas/src/sub_story/game/task/ai_145e26440.h"
#include "americas/src/sub_story/game/task/ai_145e264a0.h"
#include "americas/src/sub_story/game/task/ai_145e26500.h"
#include "americas/src/sub_story/game/task/ai_145e26510.h"
#include "americas/src/sub_story/game/task/ai_145e26570.h"
#include "americas/src/sub_story/game/task/ai_145e265d0.h"
#include "americas/src/sub_story/game/task/ai_145e26630.h"
#include "americas/src/sub_story/game/task/ai_145e26690.h"
#include "americas/src/sub_story/game/task/ai_145e266f0.h"
#include "americas/src/sub_story/game/task/ai_145e26750.h"
#include "americas/src/sub_story/game/task/ai_145e267b0.h"
#include "americas/src/sub_story/game/system/system_145e26810.h"
#include "americas/src/sub_story/game/task/ai_145e26880.h"
#include "americas/src/sub_story/game/task/ai_145e268e0.h"
#include "americas/src/sub_story/game/task/ai_145e26940.h"
#include "americas/src/sub_story/game/task/ai_145e269a0.h"
#include "americas/src/sub_story/game/task/ai_145e26a00.h"
#include "americas/src/sub_story/game/task/ai_145e26a60.h"
#include "americas/src/sub_story/game/task/ai_145e26ac0.h"
#include "americas/src/sub_story/game/task/ai_145e26b20.h"
#include "americas/src/sub_story/game/task/ai_145e26b80.h"
#include "americas/src/sub_story/game/task/ai_145e26be0.h"
#include "americas/src/sub_story/game/task/ai_145e26c40.h"
#include "americas/src/sub_story/game/task/ai_145e26ca0.h"
#include "americas/src/sub_story/game/task/ai_145e26d00.h"
#include "americas/src/sub_story/game/task/ai_145e26d60.h"
#include "americas/src/sub_story/game/task/ai_145e26dc0.h"
#include "americas/src/sub_story/game/task/ai_145e26e20.h"
#include "americas/src/sub_story/game/task/ai_145e26e80.h"
#include "americas/src/sub_story/game/task/ai_145e26ee0.h"
#include "americas/src/sub_story/game/task/ai_145e26f40.h"
#include "americas/src/sub_story/game/task/ai_145e26fa0.h"
#include "americas/src/sub_story/game/task/ai_145e27000.h"
#include "americas/src/sub_story/game/task/ai_145e27060.h"
#include "americas/src/sub_story/game/task/ai_145e270c0.h"
#include "americas/src/sub_story/game/task/ai_145e27120.h"
#include "americas/src/sub_story/game/task/ai_145e27180.h"
#include "americas/src/sub_story/game/task/ai_145e271e0.h"
#include "americas/src/sub_story/game/task/ai_145e27240.h"
#include "americas/src/sub_story/game/task/ai_145e272a0.h"
#include "americas/src/sub_story/game/task/ai_145e27300.h"
#include "americas/src/sub_story/game/task/ai_145e27360.h"
#include "americas/src/sub_story/game/task/ai_145e273c0.h"
#include "americas/src/sub_story/game/task/ai_145e27420.h"
#include "americas/src/sub_story/game/task/ai_145e27480.h"
#include "americas/src/sub_story/game/task/ai_145e274e0.h"
#include "americas/src/sub_story/game/task/ai_145e27540.h"
#include "americas/src/sub_story/game/task/ai_145e275a0.h"
#include "americas/src/sub_story/game/task/ai_145e27600.h"
#include "americas/src/sub_story/game/task/ai_145e27660.h"
#include "americas/src/sub_story/game/task/ai_145e276c0.h"
#include "americas/src/sub_story/game/task/ai_145e27720.h"
#include "americas/src/sub_story/game/task/ai_145e27780.h"
#include "americas/src/sub_story/game/task/ai_145e277e0.h"
#include "americas/src/sub_story/game/task/ai_145e27840.h"
#include "americas/src/sub_story/game/task/ai_145e278a0.h"
#include "americas/src/sub_story/game/task/ai_145e27900.h"
#include "americas/src/sub_story/game/task/ai_145e27960.h"
#include "americas/src/sub_story/game/task/ai_145e279c0.h"
#include "americas/src/sub_story/game/task/ai_145e27a20.h"
#include "americas/src/sub_story/game/task/ai_145e27a80.h"
#include "americas/src/sub_story/game/task/ai_145e27ae0.h"
#include "americas/src/sub_story/game/task/ai_145e27b40.h"
#include "americas/src/sub_story/game/task/ai_145e27ba0.h"
#include "americas/src/sub_story/game/task/ai_145e27c00.h"
#include "americas/src/sub_story/game/task/ai_145e27c60.h"
#include "americas/src/sub_story/game/task/ai_145e27cc0.h"
#include "americas/src/sub_story/game/task/ai_145e27d30.h"
#include "americas/src/sub_story/game/task/ai_145e27da0.h"
#include "americas/src/sub_story/game/task/ai_145e27e10.h"
#include "americas/src/sub_story/game/task/ai_145e27e70.h"
#include "americas/src/sub_story/game/task/ai_145e27ed0.h"
#include "americas/src/sub_story/game/task/ai_145e27f30.h"
#include "americas/src/sub_story/game/task/ai_145e27f90.h"
#include "americas/src/sub_story/game/task/ai_145e27ff0.h"
#include "americas/src/sub_story/game/task/ai_145e28050.h"
#include "americas/src/sub_story/game/task/ai_145e280b0.h"
#include "americas/src/sub_story/game/task/ai_145e28110.h"
#include "americas/src/sub_story/game/task/ai_145e28170.h"
#include "americas/src/sub_story/game/task/ai_145e281d0.h"
#include "americas/src/sub_story/game/task/ai_145e28230.h"
#include "americas/src/sub_story/game/task/ai_145e28290.h"
#include "americas/src/sub_story/game/task/ai_145e282f0.h"
#include "americas/src/sub_story/game/task/ai_145e28350.h"
#include "americas/src/sub_story/game/task/ai_145e283b0.h"
#include "americas/src/sub_story/game/task/ai_145e28410.h"
#include "americas/src/sub_story/game/task/ai_145e28470.h"
#include "americas/src/sub_story/game/task/ai_145e284d0.h"
#include "americas/src/sub_story/game/task/ai_145e28530.h"
#include "americas/src/sub_story/game/task/ai_145e28590.h"
#include "americas/src/sub_story/game/task/ai_145e285f0.h"
#include "americas/src/sub_story/game/task/ai_145e28650.h"
#include "americas/src/sub_story/game/task/ai_145e286b0.h"
#include "americas/src/sub_story/game/task/ai_145e28710.h"
#include "americas/src/sub_story/game/task/ai_145e28770.h"
#include "americas/src/sub_story/game/task/ai_145e287d0.h"
#include "americas/src/sub_story/game/task/ai_145e287f0.h"
#include "americas/src/sub_story/game/task/ai_145e28850.h"
#include "americas/src/sub_story/game/task/ai_145e288b0.h"
#include "americas/src/sub_story/game/task/ai_145e28910.h"
#include "americas/src/sub_story/game/task/ai_145e28970.h"
#include "americas/src/sub_story/game/task/ai_145e289d0.h"
#include "americas/src/sub_story/game/task/ai_145e28a30.h"
#include "americas/src/sub_story/game/task/ai_145e28a90.h"
#include "americas/src/sub_story/game/task/ai_145e28af0.h"
#include "americas/src/sub_story/game/task/ai_145e28b50.h"
#include "americas/src/sub_story/game/task/ai_145e28bb0.h"
#include "americas/src/sub_story/game/task/ai_145e28c10.h"
#include "americas/src/sub_story/game/task/ai_145e28c70.h"
#include "americas/src/sub_story/game/task/ai_145e28cd0.h"
#include "americas/src/sub_story/game/task/ai_145e28d30.h"
#include "americas/src/sub_story/game/task/ai_145e28d90.h"
#include "americas/src/sub_story/game/task/ai_145e28df0.h"
#include "americas/src/sub_story/game/task/ai_145e28e50.h"
#include "americas/src/sub_story/game/task/ai_145e28eb0.h"
#include "americas/src/sub_story/game/task/ai_145e28f10.h"
#include "americas/src/sub_story/game/task/ai_145e28f70.h"
#include "americas/src/sub_story/game/task/ai_145e28fd0.h"
#include "americas/src/sub_story/game/task/ai_145e29030.h"
#include "americas/src/sub_story/game/task/ai_145e29090.h"
#include "americas/src/sub_story/game/task/ai_145e290f0.h"
#include "americas/src/sub_story/game/task/ai_145e29150.h"
#include "americas/src/sub_story/game/task/ai_145e291b0.h"
#include "americas/src/sub_story/game/task/ai_145e29210.h"
#include "americas/src/sub_story/game/task/ai_145e29270.h"
#include "americas/src/sub_story/game/task/ai_145e292d0.h"
#include "americas/src/sub_story/game/task/ai_145e29330.h"
#include "americas/src/sub_story/game/task/ai_145e29390.h"
#include "americas/src/sub_story/game/task/ai_145e293f0.h"
#include "americas/src/sub_story/game/task/ai_145e29450.h"
#include "americas/src/sub_story/game/task/ai_145e294b0.h"
#include "americas/src/sub_story/game/task/ai_145e29510.h"
#include "americas/src/sub_story/game/task/ai_145e29570.h"
#include "americas/src/sub_story/game/task/ai_145e295d0.h"
#include "americas/src/sub_story/game/task/ai_145e29630.h"
#include "americas/src/sub_story/game/task/ai_145e29690.h"
#include "americas/src/sub_story/game/task/ai_145e296f0.h"
#include "americas/src/sub_story/game/task/ai_145e29750.h"
#include "americas/src/sub_story/game/task/ai_145e297b0.h"
#include "americas/src/sub_story/game/task/ai_145e29810.h"
#include "americas/src/sub_story/game/task/ai_145e29870.h"
#include "americas/src/sub_story/game/task/ai_145e298d0.h"
#include "americas/src/sub_story/game/task/ai_145e29930.h"
#include "americas/src/sub_story/game/task/ai_145e29990.h"
#include "americas/src/sub_story/game/task/ai_145e299f0.h"
#include "americas/src/sub_story/game/task/ai_145e29a50.h"
#include "americas/src/sub_story/game/task/ai_145e29ab0.h"
#include "americas/src/sub_story/game/task/ai_145e29b10.h"
#include "americas/src/sub_story/game/task/ai_145e29b70.h"
#include "americas/src/sub_story/game/task/ai_145e29b80.h"
#include "americas/src/sub_story/game/task/ai_145e29be0.h"
#include "americas/src/sub_story/game/task/ai_145e29c40.h"
#include "americas/src/sub_story/game/task/ai_145e29ca0.h"
#include "americas/src/sub_story/game/task/ai_145e29d00.h"
#include "americas/src/sub_story/game/task/ai_145e29d60.h"
#include "americas/src/sub_story/game/task/ai_145e29dc0.h"
#include "americas/src/sub_story/game/task/ai_145e29e20.h"
#include "americas/src/sub_story/game/task/ai_145e29e80.h"
#include "americas/src/sub_story/game/task/ai_145e29ee0.h"
#include "americas/src/sub_story/game/task/ai_145e29f40.h"
#include "americas/src/sub_story/game/task/ai_145e29fa0.h"
#include "americas/src/sub_story/game/task/ai_145e2a000.h"
#include "americas/src/sub_story/game/task/ai_145e2a060.h"
#include "americas/src/sub_story/game/task/ai_145e2a0c0.h"
#include "americas/src/sub_story/game/task/ai_145e2a120.h"
#include "americas/src/sub_story/game/task/ai_145e2a180.h"
#include "americas/src/sub_story/game/task/ai_145e2a1e0.h"
#include "americas/src/sub_story/game/task/ai_145e2a240.h"
#include "americas/src/sub_story/game/task/ai_145e2a2a0.h"
#include "americas/src/sub_story/game/task/ai_145e2a300.h"
#include "americas/src/sub_story/game/task/ai_145e2a360.h"
#include "americas/src/sub_story/game/task/ai_145e2a3c0.h"
#include "americas/src/sub_story/game/task/ai_145e2a420.h"
#include "americas/src/sub_story/game/task/ai_145e2a480.h"
#include "americas/src/sub_story/game/task/ai_145e2a4e0.h"
#include "americas/src/sub_story/game/task/ai_145e2a540.h"
#include "americas/src/sub_story/game/task/ai_145e2a5a0.h"
#include "americas/src/sub_story/game/task/ai_145e2a600.h"
#include "americas/src/sub_story/game/task/ai_145e2a660.h"
#include "americas/src/sub_story/game/task/ai_145e2a6c0.h"
#include "americas/src/sub_story/game/task/ai_145e2a720.h"
#include "americas/src/sub_story/game/task/ai_145e2a780.h"
#include "americas/src/sub_story/game/task/ai_145e2a7e0.h"
#include "americas/src/sub_story/game/task/ai_145e2a850.h"
#include "americas/src/sub_story/game/task/ai_145e2a8b0.h"
#include "americas/src/sub_story/game/task/ai_145e2a910.h"
#include "americas/src/sub_story/game/task/ai_145e2a970.h"
#include "americas/src/sub_story/game/task/ai_145e2a9d0.h"
#include "americas/src/sub_story/game/task/ai_145e2aa30.h"
#include "americas/src/sub_story/game/task/ai_145e2aa90.h"
#include "americas/src/sub_story/game/task/ai_145e2aaf0.h"
#include "americas/src/sub_story/game/task/ai_145e2ab50.h"
#include "americas/src/sub_story/game/task/ai_145e2abb0.h"
#include "americas/src/sub_story/game/task/ai_145e2ac10.h"
#include "americas/src/sub_story/game/task/ai_145e2ac70.h"
#include "americas/src/sub_story/game/task/ai_145e2acd0.h"
#include "americas/src/sub_story/game/task/ai_145e2ad30.h"
#include "americas/src/sub_story/game/task/ai_145e2ad40.h"
#include "americas/src/sub_story/game/task/ai_145e2ada0.h"
#include "americas/src/sub_story/game/task/ai_145e2adb0.h"
#include "americas/src/sub_story/game/task/ai_145e2ae10.h"
#include "americas/src/sub_story/game/task/ai_145e2ae70.h"
#include "americas/src/sub_story/game/task/ai_145e2aed0.h"
#include "americas/src/sub_story/game/task/ai_145e2af30.h"
#include "americas/src/sub_story/game/task/ai_145e2af90.h"
#include "americas/src/sub_story/game/task/ai_145e2aff0.h"
#include "americas/src/sub_story/game/task/ai_145e2b050.h"
#include "americas/src/sub_story/game/task/ai_145e2b0b0.h"
#include "americas/src/sub_story/game/task/ai_145e2b110.h"
#include "americas/src/sub_story/game/task/ai_145e2b170.h"
#include "americas/src/sub_story/game/task/ai_145e2b1d0.h"
#include "americas/src/sub_story/game/task/ai_145e2b230.h"
#include "americas/src/sub_story/game/task/ai_145e2b290.h"
#include "americas/src/sub_story/game/task/ai_145e2b2f0.h"
#include "americas/src/sub_story/game/task/ai_145e2b350.h"
#include "americas/src/sub_story/game/task/ai_145e2b3b0.h"
#include "americas/src/sub_story/game/task/ai_145e2b410.h"
#include "americas/src/sub_story/game/task/ai_145e2b470.h"
#include "americas/src/sub_story/game/task/ai_145e2b4d0.h"
#include "americas/src/sub_story/game/task/ai_145e2b530.h"
#include "americas/src/sub_story/game/task/ai_145e2b590.h"
#include "americas/src/sub_story/game/task/ai_145e2b5f0.h"
#include "americas/src/sub_story/game/task/ai_145e2b650.h"
#include "americas/src/sub_story/game/task/ai_145e2b6b0.h"
#include "americas/src/sub_story/game/task/ai_145e2b710.h"
#include "americas/src/sub_story/game/task/ai_145e2b770.h"
#include "americas/src/sub_story/game/task/ai_145e2b7d0.h"
#include "americas/src/sub_story/game/task/ai_145e2b830.h"
#include "americas/src/sub_story/game/task/ai_145e2b890.h"
#include "americas/src/sub_story/game/task/ai_145e2b8f0.h"
#include "americas/src/sub_story/game/task/ai_145e2b950.h"
#include "americas/src/sub_story/game/task/ai_145e2b9b0.h"
#include "americas/src/sub_story/game/task/ai_145e2ba10.h"
#include "americas/src/sub_story/game/task/ai_145e2ba70.h"
#include "americas/src/sub_story/game/task/ai_145e2bad0.h"
#include "americas/src/sub_story/game/task/ai_145e2bb30.h"
#include "americas/src/sub_story/game/task/ai_145e2bb90.h"
#include "americas/src/sub_story/game/task/ai_145e2bbf0.h"
#include "americas/src/sub_story/game/task/ai_145e2bc50.h"
#include "americas/src/sub_story/game/task/ai_145e2bcb0.h"
#include "americas/src/sub_story/game/task/ai_145e2bd10.h"
#include "americas/src/sub_story/game/task/ai_145e2bd70.h"
#include "americas/src/sub_story/game/task/ai_145e2bdd0.h"
#include "americas/src/sub_story/game/task/ai_145e2be30.h"
#include "americas/src/sub_story/game/task/ai_145e2be90.h"
#include "americas/src/sub_story/game/task/ai_145e2bef0.h"
#include "americas/src/sub_story/game/task/ai_145e2bf50.h"
#include "americas/src/sub_story/game/task/ai_145e2bfb0.h"
#include "americas/src/sub_story/game/task/ai_145e2c010.h"
#include "americas/src/sub_story/game/task/ai_145e2c020.h"
#include "americas/src/sub_story/game/task/ai_145e2c080.h"
#include "americas/src/sub_story/game/task/ai_145e2c0e0.h"
#include "americas/src/sub_story/game/task/ai_145e2c140.h"
#include "americas/src/sub_story/game/task/ai_145e2c1a0.h"
#include "americas/src/sub_story/game/task/ai_145e2c200.h"
#include "americas/src/sub_story/game/task/ai_145e2c260.h"
#include "americas/src/sub_story/game/task/ai_145e2c2c0.h"
#include "americas/src/sub_story/game/task/ai_145e2c320.h"
#include "americas/src/sub_story/game/task/ai_145e2c380.h"
#include "americas/src/sub_story/game/task/ai_145e2c3e0.h"
#include "americas/src/sub_story/game/task/ai_145e2c440.h"
#include "americas/src/sub_story/game/task/ai_145e2c4a0.h"
#include "americas/src/sub_story/game/task/ai_145e2c500.h"
#include "americas/src/sub_story/game/task/ai_145e2c560.h"
#include "americas/src/sub_story/game/task/ai_145e2c5c0.h"
#include "americas/src/sub_story/game/task/ai_145e2c620.h"
#include "americas/src/sub_story/game/task/ai_145e2c680.h"
#include "americas/src/sub_story/game/task/ai_145e2c6e0.h"
#include "americas/src/sub_story/game/task/ai_145e2c740.h"
#include "americas/src/sub_story/game/task/ai_145e2c7a0.h"
#include "americas/src/sub_story/game/task/ai_145e2c800.h"
#include "americas/src/sub_story/game/task/ai_145e2c860.h"
#include "americas/src/sub_story/game/task/ai_145e2c8c0.h"
#include "americas/src/sub_story/game/task/ai_145e2c920.h"
#include "americas/src/sub_story/game/task/ai_145e2c980.h"
#include "americas/src/sub_story/game/task/ai_145e2c9e0.h"
#include "americas/src/sub_story/game/task/ai_145e2ca40.h"
#include "americas/src/sub_story/game/task/ai_145e2caa0.h"
#include "americas/src/sub_story/game/task/ai_145e2cb00.h"
#include "americas/src/sub_story/game/task/ai_145e2cb60.h"
#include "americas/src/sub_story/game/task/ai_145e2cbc0.h"
#include "americas/src/sub_story/game/task/ai_145e2cc20.h"
#include "americas/src/sub_story/game/task/ai_145e2cc80.h"
#include "americas/src/sub_story/game/task/ai_145e2cce0.h"
#include "americas/src/sub_story/game/task/ai_145e2cd40.h"
#include "americas/src/sub_story/game/task/ai_145e2cda0.h"
#include "americas/src/sub_story/game/task/ai_145e2ce00.h"
#include "americas/src/sub_story/game/task/ai_145e2ce60.h"
#include "americas/src/sub_story/game/task/ai_145e2cec0.h"
#include "americas/src/sub_story/game/task/ai_145e2cf20.h"
#include "americas/src/sub_story/game/task/ai_145e2cf80.h"
#include "americas/src/sub_story/game/task/ai_145e2cfe0.h"
#include "americas/src/sub_story/game/task/ai_145e2d040.h"
#include "americas/src/sub_story/game/task/ai_145e2d0a0.h"
#include "americas/src/sub_story/game/task/ai_145e2d100.h"
#include "americas/src/sub_story/game/task/ai_145e2d160.h"
#include "americas/src/sub_story/game/task/ai_145e2d1c0.h"
#include "americas/src/sub_story/game/task/ai_145e2d220.h"
#include "americas/src/sub_story/game/task/ai_145e2d280.h"
#include "americas/src/sub_story/game/task/ai_145e2d2e0.h"
#include "americas/src/sub_story/game/task/ai_145e2d340.h"
#include "americas/src/sub_story/game/task/ai_145e2d3a0.h"
#include "americas/src/sub_story/game/task/ai_145e2d400.h"
#include "americas/src/sub_story/game/task/ai_145e2d460.h"
#include "americas/src/sub_story/game/task/ai_145e2d4c0.h"
#include "americas/src/sub_story/game/task/ai_145e2d520.h"
#include "americas/src/sub_story/game/task/ai_145e2d580.h"
#include "americas/src/sub_story/game/task/ai_145e2d5e0.h"
#include "americas/src/sub_story/game/task/ai_145e2d640.h"
#include "americas/src/sub_story/game/task/ai_145e2d6a0.h"
#include "americas/src/sub_story/game/task/ai_145e2d700.h"
#include "americas/src/sub_story/game/task/ai_145e2d760.h"
#include "americas/src/sub_story/game/task/ai_145e2d7c0.h"
#include "americas/src/sub_story/game/task/ai_145e2d820.h"
#include "americas/src/sub_story/game/task/ai_145e2d880.h"
#include "americas/src/sub_story/game/task/ai_145e2d8e0.h"
#include "americas/src/sub_story/game/task/ai_145e2d940.h"
#include "americas/src/sub_story/game/task/ai_145e2d9a0.h"
#include "americas/src/sub_story/game/task/ai_145e2da00.h"
#include "americas/src/sub_story/game/task/ai_145e2da60.h"
#include "americas/src/sub_story/game/task/ai_145e2dac0.h"
#include "americas/src/sub_story/game/task/ai_145e2db20.h"
#include "americas/src/sub_story/game/task/ai_145e2db80.h"
#include "americas/src/sub_story/game/task/ai_145e2dbe0.h"
#include "americas/src/sub_story/game/task/ai_145e2dc40.h"
#include "americas/src/sub_story/game/task/ai_145e2dca0.h"
#include "americas/src/sub_story/game/task/ai_145e2dd00.h"
#include "americas/src/sub_story/game/task/ai_145e2dd60.h"
#include "americas/src/sub_story/game/task/ai_145e2ddc0.h"
#include "americas/src/sub_story/game/task/ai_145e2de20.h"
#include "americas/src/sub_story/game/task/ai_145e2de80.h"
#include "americas/src/sub_story/game/task/ai_145e2dee0.h"
#include "americas/src/sub_story/game/task/ai_145e2df40.h"
#include "americas/src/sub_story/game/task/ai_145e2dfa0.h"
#include "americas/src/sub_story/game/task/ai_145e2e000.h"
#include "americas/src/sub_story/game/task/ai_145e2e060.h"
#include "americas/src/sub_story/game/task/ai_145e2e0c0.h"
#include "americas/src/sub_story/game/task/ai_145e2e120.h"
#include "americas/src/sub_story/game/task/ai_145e2e180.h"
#include "americas/src/sub_story/game/task/ai_145e2e1e0.h"
#include "americas/src/sub_story/game/task/ai_145e2e240.h"
#include "americas/src/sub_story/game/task/ai_145e2e2a0.h"
#include "americas/src/sub_story/game/task/ai_145e2e300.h"
#include "americas/src/sub_story/game/task/ai_145e2e360.h"
#include "americas/src/sub_story/game/task/ai_145e2e3c0.h"
#include "americas/src/sub_story/game/task/ai_145e2e420.h"
#include "americas/src/sub_story/game/task/ai_145e2e480.h"
#include "americas/src/sub_story/game/task/ai_145e2e4e0.h"
#include "americas/src/sub_story/game/task/ai_145e2e540.h"
#include "americas/src/sub_story/game/task/ai_145e2e5b0.h"
#include "americas/src/sub_story/game/task/ai_145e2e620.h"
#include "americas/src/sub_story/game/task/ai_145e2e680.h"
#include "americas/src/sub_story/game/task/ai_145e2e6f0.h"
#include "americas/src/sub_story/game/task/ai_145e2e750.h"
#include "americas/src/sub_story/game/task/ai_145e2e7b0.h"
#include "americas/src/sub_story/game/task/ai_145e2e810.h"
#include "americas/src/sub_story/game/task/ai_145e2e870.h"
#include "americas/src/sub_story/game/task/ai_145e2e8d0.h"
#include "americas/src/sub_story/game/task/ai_145e2e930.h"
#include "americas/src/sub_story/game/task/ai_145e2e990.h"
#include "americas/src/sub_story/game/task/ai_145e2e9f0.h"
#include "americas/src/sub_story/game/task/ai_145e2ea50.h"
#include "americas/src/sub_story/game/task/ai_145e2eab0.h"
#include "americas/src/sub_story/game/task/ai_145e2eb10.h"
#include "americas/src/sub_story/game/task/ai_145e2eb70.h"
#include "americas/src/sub_story/game/task/ai_145e2ebd0.h"
#include "americas/src/sub_story/game/task/ai_145e2ec30.h"
#include "americas/src/sub_story/game/task/ai_145e2ec40.h"
#include "americas/src/sub_story/game/task/ai_145e2ecc0.h"
#include "americas/src/sub_story/game/task/ai_145e2ed20.h"
#include "americas/src/sub_story/game/task/ai_145e2ed80.h"
#include "americas/src/sub_story/game/task/ai_145e2ee00.h"
#include "americas/src/sub_story/game/task/ai_145e2ee60.h"
#include "americas/src/sub_story/game/task/ai_145e2eec0.h"
#include "americas/src/sub_story/game/task/ai_145e2ef20.h"
#include "americas/src/sub_story/game/task/ai_145e2ef80.h"
#include "americas/src/sub_story/game/task/ai_145e2efe0.h"
#include "americas/src/sub_story/game/task/ai_145e2f040.h"
#include "americas/src/sub_story/game/task/ai_145e2f0a0.h"
#include "americas/src/sub_story/game/task/ai_145e2f100.h"
#include "americas/src/sub_story/game/task/ai_145e2f160.h"
#include "americas/src/sub_story/game/task/ai_145e2f1d0.h"
#include "americas/src/sub_story/game/task/ai_145e2f230.h"
#include "americas/src/sub_story/game/task/ai_145e2f290.h"
#include "americas/src/sub_story/game/task/ai_145e2f2a0.h"
#include "americas/src/sub_story/game/task/ai_145e2f300.h"
#include "americas/src/sub_story/game/task/ai_145e2f360.h"
#include "americas/src/sub_story/game/task/ai_145e2f3c0.h"
#include "americas/src/sub_story/game/task/ai_145e2f3d0.h"
#include "americas/src/sub_story/game/task/ai_145e2f430.h"
#include "americas/src/sub_story/game/task/ai_145e2f490.h"
#include "americas/src/sub_story/game/task/ai_145e2f4f0.h"
#include "americas/src/sub_story/game/task/ai_145e2f550.h"
#include "americas/src/sub_story/game/task/ai_145e2f5b0.h"
#include "americas/src/sub_story/game/task/ai_145e2f610.h"
#include "americas/src/sub_story/game/task/ai_145e2f670.h"
#include "americas/src/sub_story/game/task/ai_145e2f6d0.h"
#include "americas/src/sub_story/game/task/ai_145e2f6e0.h"
#include "americas/src/sub_story/game/task/ai_145e2f740.h"
#include "americas/src/sub_story/game/task/ai_145e2f7a0.h"
#include "americas/src/sub_story/game/task/ai_145e2f800.h"
#include "americas/src/sub_story/game/task/ai_145e2f860.h"
#include "americas/src/sub_story/game/task/ai_145e2f8c0.h"
#include "americas/src/sub_story/game/task/ai_145e2f950.h"
#include "americas/src/sub_story/game/task/ai_145e2f9b0.h"
#include "americas/src/sub_story/game/task/ai_145e2f9d0.h"
#include "americas/src/sub_story/game/task/ai_145e2faa0.h"
#include "americas/src/sub_story/game/task/ai_145e2fb20.h"
#include "americas/src/sub_story/game/task/ai_145e2fb90.h"
#include "americas/src/sub_story/game/task/ai_145e2fbf0.h"
#include "americas/src/sub_story/game/task/ai_145e2fc50.h"
#include "americas/src/sub_story/game/task/ai_145e2fc60.h"
#include "americas/src/sub_story/game/task/ai_145e2fcc0.h"
#include "americas/src/sub_story/game/task/ai_145e2fd20.h"
#include "americas/src/sub_story/game/task/ai_145e2fda0.h"
#include "americas/src/sub_story/game/task/ai_145e2fe20.h"
#include "americas/src/sub_story/game/task/ai_145e2fe80.h"
#include "americas/src/sub_story/game/task/ai_145e2fee0.h"
#include "americas/src/sub_story/game/task/ai_145e2ff40.h"
#include "americas/src/sub_story/game/task/ai_145e2ffa0.h"
#include "americas/src/sub_story/game/task/ai_145e30000.h"
#include "americas/src/sub_story/game/task/ai_145e30060.h"
#include "americas/src/sub_story/game/task/ai_145e300c0.h"
#include "americas/src/sub_story/game/task/ai_145e30120.h"
#include "americas/src/sub_story/game/task/ai_145e30180.h"
#include "americas/src/sub_story/game/task/ai_145e301e0.h"
#include "americas/src/sub_story/game/task/ai_145e30240.h"
#include "americas/src/sub_story/game/task/ai_145e302a0.h"
#include "americas/src/sub_story/game/task/ai_145e30300.h"
#include "americas/src/sub_story/game/task/ai_145e30360.h"
#include "americas/src/sub_story/game/task/ai_145e303c0.h"
#include "americas/src/sub_story/game/task/ai_145e30420.h"
#include "americas/src/sub_story/game/task/ai_145e30480.h"
#include "americas/src/sub_story/game/task/ai_145e304e0.h"
#include "americas/src/sub_story/game/task/ai_145e30540.h"
#include "americas/src/sub_story/game/task/ai_145e305a0.h"
#include "americas/src/sub_story/game/task/ai_145e30600.h"
#include "americas/src/sub_story/game/task/ai_145e30660.h"
#include "americas/src/sub_story/game/task/ai_145e306c0.h"
#include "americas/src/sub_story/game/task/ai_145e30720.h"
#include "americas/src/sub_story/game/task/ai_145e30780.h"
#include "americas/src/sub_story/game/task/ai_145e307e0.h"
#include "americas/src/sub_story/game/task/ai_145e30840.h"
#include "americas/src/sub_story/game/task/ai_145e308a0.h"
#include "americas/src/sub_story/game/task/ai_145e30900.h"
#include "americas/src/sub_story/game/task/ai_145e30960.h"
#include "americas/src/sub_story/game/task/ai_145e309c0.h"
#include "americas/src/sub_story/game/task/ai_145e30a20.h"
#include "americas/src/sub_story/game/task/ai_145e30a80.h"
#include "americas/src/sub_story/game/task/ai_145e30ae0.h"
#include "americas/src/sub_story/game/task/ai_145e30b40.h"
#include "americas/src/sub_story/game/task/ai_145e30ba0.h"
#include "americas/src/sub_story/game/task/ai_145e30c00.h"
#include "americas/src/sub_story/game/task/ai_145e30c60.h"
#include "americas/src/sub_story/game/task/ai_145e30cc0.h"
#include "americas/src/sub_story/game/task/ai_145e30d20.h"
#include "americas/src/sub_story/game/task/ai_145e30d80.h"
#include "americas/src/sub_story/game/task/ai_145e30de0.h"
#include "americas/src/sub_story/game/task/ai_145e30e40.h"
#include "americas/src/sub_story/game/task/ai_145e30ea0.h"
#include "americas/src/sub_story/game/task/ai_145e30f00.h"
#include "americas/src/sub_story/game/task/ai_145e30f60.h"
#include "americas/src/sub_story/game/task/ai_145e30fc0.h"
#include "americas/src/sub_story/game/task/ai_145e31020.h"
#include "americas/src/sub_story/game/task/ai_145e31080.h"
#include "americas/src/sub_story/game/task/ai_145e310e0.h"
#include "americas/src/sub_story/game/task/ai_145e31140.h"
#include "americas/src/sub_story/game/task/ai_145e311a0.h"
#include "americas/src/sub_story/game/task/ai_145e31200.h"
#include "americas/src/sub_story/game/task/ai_145e31260.h"
#include "americas/src/sub_story/game/task/ai_145e312c0.h"
#include "americas/src/sub_story/game/task/ai_145e31320.h"
#include "americas/src/sub_story/game/task/ai_145e31380.h"
#include "americas/src/sub_story/game/task/ai_145e313e0.h"
#include "americas/src/sub_story/game/task/ai_145e31440.h"
#include "americas/src/sub_story/game/task/ai_145e314a0.h"
#include "americas/src/sub_story/game/task/ai_145e31500.h"
#include "americas/src/sub_story/game/task/ai_145e31560.h"
#include "americas/src/sub_story/game/task/ai_145e315c0.h"
#include "americas/src/sub_story/game/task/ai_145e31620.h"
#include "americas/src/sub_story/game/task/ai_145e31680.h"
#include "americas/src/sub_story/game/task/ai_145e31690.h"
#include "americas/src/sub_story/game/task/ai_145e316f0.h"
#include "americas/src/sub_story/game/task/ai_145e31750.h"
#include "americas/src/sub_story/game/task/ai_145e317b0.h"
#include "americas/src/sub_story/game/task/ai_145e31810.h"
#include "americas/src/sub_story/game/task/ai_145e31880.h"
#include "americas/src/sub_story/game/task/ai_145e318e0.h"
#include "americas/src/sub_story/game/task/ai_145e31940.h"
#include "americas/src/sub_story/game/task/ai_145e31950.h"
#include "americas/src/sub_story/game/task/ai_145e319b0.h"
#include "americas/src/sub_story/game/task/ai_145e31a10.h"
#include "americas/src/sub_story/game/task/ai_145e31a70.h"
#include "americas/src/sub_story/game/task/ai_145e31ad0.h"
#include "americas/src/sub_story/game/task/ai_145e31b30.h"
#include "americas/src/sub_story/game/task/ai_145e31b90.h"
#include "americas/src/sub_story/game/task/ai_145e31bf0.h"
#include "americas/src/sub_story/game/task/ai_145e31c50.h"
#include "americas/src/sub_story/game/task/ai_145e31cb0.h"
#include "americas/src/sub_story/game/task/ai_145e31d10.h"
#include "americas/src/sub_story/game/task/ai_145e31d70.h"
#include "americas/src/sub_story/game/task/ai_145e31dd0.h"
#include "americas/src/sub_story/game/task/ai_145e31e30.h"
#include "americas/src/sub_story/game/task/ai_145e31e90.h"
#include "americas/src/sub_story/game/task/ai_145e31ef0.h"
#include "americas/src/sub_story/game/task/ai_145e31f50.h"
#include "americas/src/sub_story/game/task/ai_145e31fb0.h"
#include "americas/src/sub_story/game/task/ai_145e32010.h"
#include "americas/src/sub_story/game/task/ai_145e32070.h"
#include "americas/src/sub_story/game/task/ai_145e320d0.h"
#include "americas/src/sub_story/game/task/ai_145e32130.h"
#include "americas/src/sub_story/game/task/ai_145e32190.h"
#include "americas/src/sub_story/game/task/ai_145e32200.h"
#include "americas/src/sub_story/game/task/ai_145e32270.h"
#include "americas/src/sub_story/game/task/ai_145e322d0.h"
#include "americas/src/sub_story/game/task/ai_145e32330.h"
#include "americas/src/sub_story/game/task/ai_145e32390.h"
#include "americas/src/sub_story/game/task/ai_145e323f0.h"
#include "americas/src/sub_story/game/task/ai_145e32450.h"
#include "americas/src/sub_story/game/task/ai_145e324b0.h"
#include "americas/src/sub_story/game/task/ai_145e32510.h"
#include "americas/src/sub_story/game/task/ai_145e32570.h"
#include "americas/src/sub_story/game/task/ai_145e32580.h"
#include "americas/src/sub_story/game/task/ai_145e325e0.h"
#include "americas/src/sub_story/game/task/ai_145e32640.h"
#include "americas/src/sub_story/game/task/ai_145e326a0.h"
#include "americas/src/sub_story/game/task/ai_145e32700.h"
#include "americas/src/sub_story/game/task/ai_145e32760.h"
#include "americas/src/sub_story/game/task/ai_145e327c0.h"
#include "americas/src/sub_story/game/task/ai_145e32820.h"
#include "americas/src/sub_story/game/task/ai_145e32880.h"
#include "americas/src/sub_story/game/task/ai_145e328e0.h"
#include "americas/src/sub_story/game/task/ai_145e32940.h"
#include "americas/src/sub_story/game/task/ai_145e329a0.h"
#include "americas/src/sub_story/game/task/ai_145e32a00.h"
#include "americas/src/sub_story/game/task/ai_145e32a60.h"
#include "americas/src/sub_story/game/task/ai_145e32ac0.h"
#include "americas/src/sub_story/game/task/ai_145e32b20.h"
#include "americas/src/sub_story/game/task/ai_145e32b80.h"
#include "americas/src/sub_story/game/task/ai_145e32be0.h"
#include "americas/src/sub_story/game/task/ai_145e32c40.h"
#include "americas/src/sub_story/game/task/ai_145e32ca0.h"
#include "americas/src/sub_story/game/task/ai_145e32d00.h"
#include "americas/src/sub_story/game/task/ai_145e32d60.h"
#include "americas/src/sub_story/game/task/ai_145e32dc0.h"
#include "americas/src/sub_story/game/task/ai_145e32e20.h"
#include "americas/src/sub_story/game/task/ai_145e32e80.h"
#include "americas/src/sub_story/game/task/ai_145e32ee0.h"
#include "americas/src/sub_story/game/task/ai_145e32f40.h"
#include "americas/src/sub_story/game/task/ai_145e32fa0.h"
#include "americas/src/sub_story/game/task/ai_145e33000.h"
#include "americas/src/sub_story/game/task/ai_145e33060.h"
#include "americas/src/sub_story/game/task/ai_145e330c0.h"
#include "americas/src/sub_story/game/task/ai_145e33120.h"
#include "americas/src/sub_story/game/task/ai_145e33180.h"
#include "americas/src/sub_story/game/task/ai_145e331e0.h"
#include "americas/src/sub_story/game/task/ai_145e33240.h"
#include "americas/src/sub_story/game/task/ai_145e332a0.h"
#include "americas/src/sub_story/game/task/ai_145e33300.h"
#include "americas/src/sub_story/game/task/ai_145e33360.h"
#include "americas/src/sub_story/game/task/ai_145e333c0.h"
#include "americas/src/sub_story/game/task/ai_145e33420.h"
#include "americas/src/sub_story/game/task/ai_145e33490.h"
#include "americas/src/sub_story/game/task/ai_145e334f0.h"
#include "americas/src/sub_story/game/task/ai_145e33550.h"
#include "americas/src/sub_story/game/task/ai_145e33560.h"
#include "americas/src/sub_story/game/task/ai_145e335c0.h"
#include "americas/src/sub_story/game/task/ai_145e335d0.h"
#include "americas/src/sub_story/game/task/ai_145e33630.h"
#include "americas/src/sub_story/game/task/ai_145e33690.h"
#include "americas/src/sub_story/game/task/ai_145e336f0.h"
#include "americas/src/sub_story/game/task/ai_145e33750.h"
#include "americas/src/sub_story/game/task/ai_145e337b0.h"
#include "americas/src/sub_story/game/task/ai_145e33810.h"
#include "americas/src/sub_story/game/task/ai_145e33870.h"
#include "americas/src/sub_story/game/task/ai_145e338d0.h"
#include "americas/src/sub_story/game/task/ai_145e33930.h"
#include "americas/src/sub_story/game/task/ai_145e33990.h"
#include "americas/src/sub_story/game/task/ai_145e339a0.h"
#include "americas/src/sub_story/game/task/ai_145e33a00.h"
#include "americas/src/sub_story/game/task/ai_145e33a60.h"
#include "americas/src/sub_story/game/task/ai_145e33ac0.h"
#include "americas/src/sub_story/game/task/ai_145e33b20.h"
#include "americas/src/sub_story/game/task/ai_145e33b80.h"
#include "americas/src/sub_story/game/task/ai_145e33be0.h"
#include "americas/src/sub_story/game/task/ai_145e33c40.h"
#include "americas/src/sub_story/game/task/ai_145e33ca0.h"
#include "americas/src/sub_story/game/task/ai_145e33d00.h"
#include "americas/src/sub_story/game/task/ai_145e33d60.h"
#include "americas/src/sub_story/game/task/ai_145e33dc0.h"
#include "americas/src/sub_story/game/task/ai_145e33e20.h"
#include "americas/src/sub_story/game/task/ai_145e33e80.h"
#include "americas/src/sub_story/game/task/ai_145e33e90.h"
#include "americas/src/sub_story/game/task/ai_145e33ef0.h"
#include "americas/src/sub_story/game/task/ai_145e33f50.h"
#include "americas/src/sub_story/game/task/ai_145e33fb0.h"
#include "americas/src/sub_story/game/task/ai_145e34010.h"
#include "americas/src/sub_story/game/task/ai_145e34070.h"
#include "americas/src/sub_story/game/task/ai_145e340d0.h"
#include "americas/src/sub_story/game/task/ai_145e34130.h"
#include "americas/src/sub_story/game/task/ai_145e34190.h"
#include "americas/src/sub_story/game/task/ai_145e341f0.h"
#include "americas/src/sub_story/game/task/ai_145e34250.h"
#include "americas/src/sub_story/game/task/ai_145e342b0.h"
#include "americas/src/sub_story/game/task/ai_145e34310.h"
#include "americas/src/sub_story/game/task/ai_145e34370.h"
#include "americas/src/sub_story/game/task/ai_145e343d0.h"
#include "americas/src/sub_story/game/task/ai_145e34430.h"
#include "americas/src/sub_story/game/task/ai_145e34490.h"
#include "americas/src/sub_story/game/task/ai_145e344f0.h"
#include "americas/src/sub_story/game/task/ai_145e34550.h"
#include "americas/src/sub_story/game/task/ai_145e345b0.h"
#include "americas/src/sub_story/game/task/ai_145e34610.h"
#include "americas/src/sub_story/game/task/ai_145e34670.h"
#include "americas/src/sub_story/game/task/ai_145e346d0.h"
#include "americas/src/sub_story/game/task/ai_145e34730.h"
#include "americas/src/sub_story/game/task/ai_145e34790.h"
#include "americas/src/sub_story/game/task/ai_145e347f0.h"
#include "americas/src/sub_story/game/task/ai_145e34850.h"
#include "americas/src/sub_story/game/task/ai_145e348b0.h"
#include "americas/src/sub_story/game/task/ai_145e34910.h"
#include "americas/src/sub_story/game/task/ai_145e34970.h"
#include "americas/src/sub_story/game/task/ai_145e349d0.h"
#include "americas/src/sub_story/game/task/ai_145e34a30.h"
#include "americas/src/sub_story/game/task/ai_145e34a90.h"
#include "americas/src/sub_story/game/task/ai_145e34af0.h"
#include "americas/src/sub_story/game/task/ai_145e34b50.h"
#include "americas/src/sub_story/game/task/ai_145e34bb0.h"
#include "americas/src/sub_story/game/task/ai_145e34c10.h"
#include "americas/src/sub_story/game/task/ai_145e34c70.h"
#include "americas/src/sub_story/game/task/ai_145e34cd0.h"
#include "americas/src/sub_story/game/task/ai_145e34d30.h"
#include "americas/src/sub_story/game/task/ai_145e34d90.h"
#include "americas/src/sub_story/game/task/ai_145e34df0.h"
#include "americas/src/sub_story/game/task/ai_145e34e50.h"
#include "americas/src/sub_story/game/task/ai_145e34eb0.h"
#include "americas/src/sub_story/game/task/ai_145e34f10.h"
#include "americas/src/sub_story/game/task/ai_145e34f70.h"
#include "americas/src/sub_story/game/task/ai_145e34fd0.h"
#include "americas/src/sub_story/game/task/ai_145e35030.h"
#include "americas/src/sub_story/game/task/ai_145e35090.h"
#include "americas/src/sub_story/game/task/ai_145e350f0.h"
#include "americas/src/sub_story/game/task/ai_145e35150.h"
#include "americas/src/sub_story/game/task/ai_145e351b0.h"
#include "americas/src/sub_story/game/task/ai_145e35210.h"
#include "americas/src/sub_story/game/task/ai_145e35270.h"
#include "americas/src/sub_story/game/task/ai_145e352d0.h"
#include "americas/src/sub_story/game/task/ai_145e35330.h"
#include "americas/src/sub_story/game/task/ai_145e35390.h"
#include "americas/src/sub_story/game/task/ai_145e353f0.h"
#include "americas/src/sub_story/game/task/ai_145e35450.h"
#include "americas/src/sub_story/game/task/ai_145e354b0.h"
#include "americas/src/sub_story/game/task/ai_145e35510.h"
#include "americas/src/sub_story/game/task/ai_145e35570.h"
#include "americas/src/sub_story/game/task/ai_145e355d0.h"
#include "americas/src/sub_story/game/task/ai_145e35630.h"
#include "americas/src/sub_story/game/task/ai_145e35690.h"
#include "americas/src/sub_story/game/task/ai_145e356f0.h"
#include "americas/src/sub_story/game/task/ai_145e35750.h"
#include "americas/src/sub_story/game/task/ai_145e357b0.h"
#include "americas/src/sub_story/game/task/ai_145e35810.h"
#include "americas/src/sub_story/game/task/ai_145e35870.h"
#include "americas/src/sub_story/game/task/ai_145e358d0.h"
#include "americas/src/sub_story/game/task/ai_145e35930.h"
#include "americas/src/sub_story/game/task/ai_145e35990.h"
#include "americas/src/sub_story/game/task/ai_145e359f0.h"
#include "americas/src/sub_story/game/task/ai_145e35a50.h"
#include "americas/src/sub_story/game/task/ai_145e35ab0.h"
#include "americas/src/sub_story/game/task/ai_145e35b10.h"
#include "americas/src/sub_story/game/task/ai_145e35b70.h"
#include "americas/src/sub_story/game/task/ai_145e35bd0.h"
#include "americas/src/sub_story/game/task/ai_145e35c30.h"
#include "americas/src/sub_story/game/task/ai_145e35c40.h"
#include "americas/src/sub_story/game/task/ai_145e35ca0.h"
#include "americas/src/sub_story/game/task/ai_145e35d00.h"
#include "americas/src/sub_story/game/task/ai_145e35d60.h"
#include "americas/src/sub_story/game/task/ai_145e35d70.h"
#include "americas/src/sub_story/game/task/ai_145e35dd0.h"
#include "americas/src/sub_story/game/task/ai_145e35e30.h"
#include "americas/src/sub_story/game/task/ai_145e35e90.h"
#include "americas/src/sub_story/game/task/ai_145e35ef0.h"
#include "americas/src/sub_story/game/task/ai_145e35f50.h"
#include "americas/src/sub_story/game/task/ai_145e35f60.h"
#include "americas/src/sub_story/game/task/ai_145e35fc0.h"
#include "americas/src/sub_story/game/task/ai_145e36020.h"
#include "americas/src/sub_story/game/task/ai_145e36030.h"
#include "americas/src/sub_story/game/task/ai_145e36090.h"
#include "americas/src/sub_story/game/task/ai_145e360f0.h"
#include "americas/src/sub_story/game/task/ai_145e36150.h"
#include "americas/src/sub_story/game/task/ai_145e361b0.h"
#include "americas/src/sub_story/game/task/ai_145e36210.h"
#include "americas/src/sub_story/game/task/ai_145e36270.h"
#include "americas/src/sub_story/game/task/ai_145e362d0.h"
#include "americas/src/sub_story/game/task/ai_145e36330.h"
#include "americas/src/sub_story/game/task/ai_145e36390.h"
#include "americas/src/sub_story/game/task/ai_145e363f0.h"
#include "americas/src/sub_story/game/task/ai_145e36450.h"
#include "americas/src/sub_story/game/task/ai_145e364b0.h"
#include "americas/src/sub_story/game/task/ai_145e36510.h"
#include "americas/src/sub_story/game/task/ai_145e36570.h"
#include "americas/src/sub_story/game/task/ai_145e365d0.h"
#include "americas/src/sub_story/game/task/ai_145e36630.h"
#include "americas/src/sub_story/game/task/ai_145e36690.h"
#include "americas/src/sub_story/game/task/ai_145e366f0.h"
#include "americas/src/sub_story/game/task/ai_145e36750.h"
#include "americas/src/sub_story/game/task/ai_145e367b0.h"
#include "americas/src/sub_story/game/task/ai_145e36810.h"
#include "americas/src/sub_story/game/task/ai_145e36870.h"
#include "americas/src/sub_story/game/task/ai_145e368d0.h"
#include "americas/src/sub_story/game/task/ai_145e36930.h"
#include "americas/src/sub_story/game/task/ai_145e36990.h"
#include "americas/src/sub_story/game/task/ai_145e369f0.h"
#include "americas/src/sub_story/game/task/ai_145e36a50.h"
#include "americas/src/sub_story/game/task/ai_145e36ab0.h"
#include "americas/src/sub_story/game/task/ai_145e36b10.h"
#include "americas/src/sub_story/game/task/ai_145e36b70.h"
#include "americas/src/sub_story/game/task/ai_145e36bd0.h"
#include "americas/src/sub_story/game/task/ai_145e36c30.h"
#include "americas/src/sub_story/game/task/ai_145e36c90.h"
#include "americas/src/sub_story/game/task/ai_145e36cf0.h"
#include "americas/src/sub_story/game/task/ai_145e36d50.h"
#include "americas/src/sub_story/game/task/ai_145e36db0.h"
#include "americas/src/sub_story/game/task/ai_145e36e10.h"
#include "americas/src/sub_story/game/task/ai_145e36e70.h"
#include "americas/src/sub_story/game/task/ai_145e36ed0.h"
#include "americas/src/sub_story/game/task/ai_145e36f30.h"
#include "americas/src/sub_story/game/task/ai_145e36f90.h"
#include "americas/src/sub_story/game/task/ai_145e36ff0.h"
#include "americas/src/sub_story/game/task/ai_145e37050.h"
#include "americas/src/sub_story/game/task/ai_145e370b0.h"
#include "americas/src/sub_story/game/task/ai_145e37110.h"
#include "americas/src/sub_story/game/task/ai_145e37170.h"
#include "americas/src/sub_story/game/task/ai_145e371d0.h"
#include "americas/src/sub_story/game/task/ai_145e37230.h"
#include "americas/src/sub_story/game/task/ai_145e37240.h"
#include "americas/src/sub_story/game/task/ai_145e372a0.h"
#include "americas/src/sub_story/game/task/ai_145e37300.h"
#include "americas/src/sub_story/game/task/ai_145e37360.h"
#include "americas/src/sub_story/game/task/ai_145e373c0.h"
#include "americas/src/sub_story/game/task/ai_145e37420.h"
#include "americas/src/sub_story/game/task/ai_145e37480.h"
#include "americas/src/sub_story/game/task/ai_145e374e0.h"
#include "americas/src/sub_story/game/task/ai_145e37540.h"
#include "americas/src/sub_story/game/task/ai_145e375a0.h"
#include "americas/src/sub_story/game/task/ai_145e37600.h"
#include "americas/src/sub_story/game/task/ai_145e37660.h"
#include "americas/src/sub_story/game/task/ai_145e376c0.h"
#include "americas/src/sub_story/game/task/ai_145e37720.h"
#include "americas/src/sub_story/game/task/ai_145e37780.h"
#include "americas/src/sub_story/game/task/ai_145e377e0.h"
#include "americas/src/sub_story/game/task/ai_145e37840.h"
#include "americas/src/sub_story/game/task/ai_145e378a0.h"
#include "americas/src/sub_story/game/task/ai_145e37900.h"
#include "americas/src/sub_story/game/task/ai_145e37960.h"
#include "americas/src/sub_story/game/task/ai_145e379c0.h"
#include "americas/src/sub_story/game/task/ai_145e37a20.h"
#include "americas/src/sub_story/game/task/ai_145e37a80.h"
#include "americas/src/sub_story/game/task/ai_145e37ae0.h"
#include "americas/src/sub_story/game/task/ai_145e37b40.h"
#include "americas/src/sub_story/game/task/ai_145e37ba0.h"
#include "americas/src/sub_story/game/task/ai_145e37c00.h"
#include "americas/src/sub_story/game/task/ai_145e37c60.h"
#include "americas/src/sub_story/game/task/ai_145e37cc0.h"
#include "americas/src/sub_story/game/task/ai_145e37d20.h"
#include "americas/src/sub_story/game/task/ai_145e37d80.h"
#include "americas/src/sub_story/game/task/ai_145e37de0.h"
#include "americas/src/sub_story/game/task/ai_145e37e40.h"
#include "americas/src/sub_story/game/task/ai_145e37ea0.h"
#include "americas/src/sub_story/game/task/ai_145e37f00.h"
#include "americas/src/sub_story/game/task/ai_145e37f60.h"
#include "americas/src/sub_story/game/task/ai_145e37fc0.h"
#include "americas/src/sub_story/game/task/ai_145e38020.h"
#include "americas/src/sub_story/game/task/ai_145e38080.h"
#include "americas/src/sub_story/game/task/ai_145e380e0.h"
#include "americas/src/sub_story/game/task/ai_145e38140.h"
#include "americas/src/sub_story/game/task/ai_145e381a0.h"
#include "americas/src/sub_story/game/task/ai_145e38200.h"
#include "americas/src/sub_story/game/task/ai_145e38270.h"
#include "americas/src/sub_story/game/task/ai_145e382d0.h"
#include "americas/src/sub_story/game/task/ai_145e38330.h"
#include "americas/src/sub_story/game/task/ai_145e383a0.h"
#include "americas/src/sub_story/game/task/ai_145e38400.h"
#include "americas/src/sub_story/game/task/ai_145e38460.h"
#include "americas/src/sub_story/game/task/ai_145e384c0.h"
#include "americas/src/sub_story/game/task/ai_145e38520.h"
#include "americas/src/sub_story/game/task/ai_145e38580.h"
#include "americas/src/sub_story/game/task/ai_145e385e0.h"
#include "americas/src/sub_story/game/task/ai_145e38640.h"
#include "americas/src/sub_story/game/task/ai_145e386a0.h"
#include "americas/src/sub_story/game/task/ai_145e38700.h"
#include "americas/src/sub_story/game/task/ai_145e38760.h"
#include "americas/src/sub_story/game/task/ai_145e387c0.h"
#include "americas/src/sub_story/game/task/ai_145e38820.h"
#include "americas/src/sub_story/game/task/ai_145e38880.h"
#include "americas/src/sub_story/game/task/ai_145e388e0.h"
#include "americas/src/sub_story/game/task/ai_145e38940.h"
#include "americas/src/sub_story/game/task/ai_145e389a0.h"
#include "americas/src/sub_story/game/task/ai_145e38a00.h"
#include "americas/src/sub_story/game/task/ai_145e38a70.h"
#include "americas/src/sub_story/game/task/ai_145e38ad0.h"
#include "americas/src/sub_story/game/task/ai_145e38b30.h"
#include "americas/src/sub_story/game/task/ai_145e38b90.h"
#include "americas/src/sub_story/game/task/ai_145e38c00.h"
#include "americas/src/sub_story/game/task/ai_145e38c60.h"
#include "americas/src/sub_story/game/task/ai_145e38cc0.h"
#include "americas/src/sub_story/game/task/ai_145e38d20.h"
#include "americas/src/sub_story/game/task/ai_145e38d80.h"
#include "americas/src/sub_story/game/task/ai_145e38df0.h"
#include "americas/src/sub_story/game/task/ai_145e38e50.h"
#include "americas/src/sub_story/game/task/ai_145e38eb0.h"
#include "americas/src/sub_story/game/task/ai_145e38f10.h"
#include "americas/src/sub_story/game/task/ai_145e38f70.h"
#include "americas/src/sub_story/game/task/ai_145e38fd0.h"
#include "americas/src/sub_story/game/task/ai_145e39030.h"
#include "americas/src/sub_story/game/task/ai_145e39090.h"
#include "americas/src/sub_story/game/task/ai_145e390f0.h"
#include "americas/src/sub_story/game/task/ai_145e39120.h"
#include "americas/src/sub_story/game/task/ai_145e39130.h"
#include "americas/src/sub_story/game/task/ai_145e39190.h"
#include "americas/src/sub_story/game/task/ai_145e391f0.h"
#include "americas/src/sub_story/game/task/ai_145e39240.h"
#include "americas/src/sub_story/game/task/ai_145e392a0.h"
#include "americas/src/sub_story/game/task/ai_145e39300.h"
#include "americas/src/sub_story/game/task/ai_145e39360.h"
#include "americas/src/sub_story/game/task/ai_145e393c0.h"
#include "americas/src/sub_story/game/task/ai_145e39420.h"
#include "americas/src/sub_story/game/task/ai_145e39480.h"
#include "americas/src/sub_story/game/task/ai_145e394e0.h"
#include "americas/src/sub_story/game/task/ai_145e39540.h"
#include "americas/src/sub_story/game/task/ai_145e395a0.h"
#include "americas/src/sub_story/game/task/ai_145e39600.h"
#include "americas/src/sub_story/game/task/ai_145e39660.h"
#include "americas/src/sub_story/game/task/ai_145e396c0.h"
#include "americas/src/sub_story/game/task/ai_145e39720.h"
#include "americas/src/sub_story/game/task/ai_145e39790.h"
#include "americas/src/sub_story/game/network/network_145e397f0.h"
#include "americas/src/sub_story/game/network/network_145e39850.h"
#include "americas/src/sub_story/game/network/network_145e39860.h"
#include "americas/src/sub_story/game/network/network_145e398c0.h"
#include "americas/src/sub_story/game/network/network_145e39920.h"
#include "americas/src/sub_story/game/network/network_145e39980.h"
#include "americas/src/sub_story/game/network/network_145e399e0.h"
#include "americas/src/sub_story/game/network/network_145e39a40.h"
#include "americas/src/sub_story/game/network/network_145e39aa0.h"
#include "americas/src/sub_story/game/network/network_145e39b00.h"
#include "americas/src/sub_story/game/network/network_145e39b60.h"
#include "americas/src/sub_story/game/network/network_145e39bc0.h"
#include "americas/src/sub_story/game/network/network_145e39c20.h"
#include "americas/src/sub_story/game/network/network_145e39c80.h"
#include "americas/src/sub_story/game/network/network_145e39ce0.h"
#include "americas/src/sub_story/game/network/network_145e39d40.h"
#include "americas/src/sub_story/game/network/network_145e39da0.h"
#include "americas/src/sub_story/game/network/network_145e39e00.h"
#include "americas/src/sub_story/game/network/network_145e39e60.h"
#include "americas/src/sub_story/game/network/network_145e39ec0.h"
#include "americas/src/sub_story/game/network/network_145e39f20.h"
#include "americas/src/sub_story/game/network/network_145e39f80.h"
#include "americas/src/sub_story/game/network/network_145e39fe0.h"
#include "americas/src/sub_story/game/network/network_145e3a040.h"
#include "americas/src/sub_story/game/network/network_145e3a0a0.h"
#include "americas/src/sub_story/game/network/network_145e3a100.h"
#include "americas/src/sub_story/game/network/network_145e3a160.h"
#include "americas/src/sub_story/game/network/network_145e3a1c0.h"
#include "americas/src/sub_story/game/network/network_145e3a220.h"
#include "americas/src/sub_story/game/network/network_145e3a280.h"
#include "americas/src/sub_story/game/network/network_145e3a2e0.h"
#include "americas/src/sub_story/game/network/network_145e3a340.h"
#include "americas/src/sub_story/game/network/network_145e3a3a0.h"
#include "americas/src/sub_story/game/network/network_145e3a400.h"
#include "americas/src/sub_story/game/network/network_145e3a460.h"
#include "americas/src/sub_story/game/network/network_145e3a4c0.h"
#include "americas/src/sub_story/game/network/network_145e3a520.h"
#include "americas/src/sub_story/game/network/network_145e3a580.h"
#include "americas/src/sub_story/game/network/network_145e3a5e0.h"
#include "americas/src/sub_story/game/network/network_145e3a640.h"
#include "americas/src/sub_story/game/network/network_145e3a6a0.h"
#include "americas/src/sub_story/game/network/network_145e3a700.h"
#include "americas/src/sub_story/game/network/network_145e3a760.h"
#include "americas/src/sub_story/game/network/network_145e3a7c0.h"
#include "americas/src/sub_story/game/network/network_145e3a820.h"
#include "americas/src/sub_story/game/network/network_145e3a880.h"
#include "americas/src/sub_story/game/network/network_145e3a8e0.h"
#include "americas/src/sub_story/game/network/network_145e3a940.h"
#include "americas/src/sub_story/game/network/network_145e3a9a0.h"
#include "americas/src/sub_story/game/network/network_145e3a9b0.h"
#include "americas/src/sub_story/game/network/network_145e3aa10.h"
#include "americas/src/sub_story/game/network/network_145e3aa70.h"
#include "americas/src/sub_story/game/network/network_145e3aad0.h"
#include "americas/src/sub_story/game/network/network_145e3ab30.h"
#include "americas/src/sub_story/game/network/network_145e3ab90.h"
#include "americas/src/sub_story/game/network/network_145e3abf0.h"
#include "americas/src/sub_story/game/network/network_145e3ac50.h"
#include "americas/src/sub_story/game/network/network_145e3acb0.h"
#include "americas/src/sub_story/game/network/network_145e3ad10.h"
#include "americas/src/sub_story/game/network/network_145e3ad70.h"
#include "americas/src/sub_story/game/streaming/streaming_145e3add0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e3ae30.h"
#include "americas/src/sub_story/game/streaming/streaming_145e3ae90.h"
#include "americas/src/sub_story/game/streaming/streaming_145e3aef0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e3af50.h"
#include "americas/src/sub_story/game/streaming/streaming_145e3afb0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e3b010.h"
#include "americas/src/sub_story/game/streaming/streaming_145e3b070.h"
#include "americas/src/sub_story/game/streaming/streaming_145e3b0d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e3b130.h"
#include "americas/src/sub_story/game/streaming/streaming_145e3b190.h"
#include "americas/src/sub_story/game/streaming/streaming_145e3b1f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e3b250.h"
#include "americas/src/sub_story/game/streaming/streaming_145e3b2b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e3b310.h"
#include "americas/src/sub_story/game/streaming/streaming_145e3b370.h"
#include "americas/src/sub_story/game/streaming/streaming_145e3b3d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e3b430.h"
#include "americas/src/sub_story/game/streaming/streaming_145e3b490.h"
#include "americas/src/sub_story/game/streaming/streaming_145e3b4f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e3b550.h"
#include "americas/src/sub_story/game/streaming/streaming_145e3b5b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e3b610.h"
#include "americas/src/sub_story/game/streaming/streaming_145e3b670.h"
#include "americas/src/sub_story/game/streaming/streaming_145e3b6d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e3b730.h"
#include "americas/src/sub_story/game/streaming/streaming_145e3b790.h"
#include "americas/src/sub_story/game/streaming/streaming_145e3b7f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e3b850.h"
#include "americas/src/sub_story/game/streaming/streaming_145e3b8b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e3b910.h"
#include "americas/src/sub_story/game/streaming/streaming_145e3b970.h"
#include "americas/src/sub_story/game/streaming/streaming_145e3b9d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e3ba30.h"
#include "americas/src/sub_story/game/streaming/streaming_145e3ba90.h"
#include "americas/src/sub_story/game/streaming/streaming_145e3baf0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e3bb50.h"
#include "americas/src/sub_story/game/streaming/streaming_145e3bbb0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e3bbc0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e3bc20.h"
#include "americas/src/sub_story/game/streaming/streaming_145e3bc80.h"
#include "americas/src/sub_story/game/streaming/streaming_145e3bce0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e3bd40.h"
#include "americas/src/sub_story/game/streaming/streaming_145e3bda0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e3bdb0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e3be10.h"
#include "americas/src/sub_story/game/streaming/streaming_145e3be70.h"
#include "americas/src/sub_story/game/streaming/streaming_145e3bed0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e3bf30.h"
#include "americas/src/sub_story/game/streaming/streaming_145e3bf90.h"
#include "americas/src/sub_story/game/streaming/streaming_145e3bff0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e3c050.h"
#include "americas/src/sub_story/game/streaming/streaming_145e3c0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e3c110.h"
#include "americas/src/sub_story/game/streaming/streaming_145e3c170.h"
#include "americas/src/sub_story/game/audio/audio_145e3c1d0.h"
#include "americas/src/sub_story/game/audio/audio_145e3c230.h"
#include "americas/src/sub_story/game/audio/audio_145e3c290.h"
#include "americas/src/sub_story/game/audio/audio_145e3c2f0.h"
#include "americas/src/sub_story/game/audio/audio_145e3c350.h"
#include "americas/src/sub_story/game/audio/audio_145e3c3b0.h"
#include "americas/src/sub_story/game/audio/audio_145e3c410.h"
#include "americas/src/sub_story/game/audio/audio_145e3c470.h"
#include "americas/src/sub_story/game/audio/audio_145e3c480.h"
#include "americas/src/sub_story/game/audio/audio_145e3c4e0.h"
#include "americas/src/sub_story/game/audio/audio_145e3c540.h"
#include "americas/src/sub_story/game/audio/audio_145e3c5a0.h"
#include "americas/src/sub_story/game/audio/audio_145e3c600.h"
#include "americas/src/sub_story/game/audio/audio_145e3c660.h"
#include "americas/src/sub_story/game/audio/audio_145e3c6c0.h"
#include "americas/src/sub_story/game/audio/audio_145e3c720.h"
#include "americas/src/sub_story/game/audio/audio_145e3c780.h"
#include "americas/src/sub_story/game/audio/audio_145e3c7e0.h"
#include "americas/src/sub_story/game/audio/audio_145e3c840.h"
#include "americas/src/sub_story/game/audio/audio_145e3c8a0.h"
#include "americas/src/sub_story/game/audio/audio_145e3c900.h"
#include "americas/src/sub_story/game/audio/audio_145e3c960.h"
#include "americas/src/sub_story/game/audio/audio_145e3c9c0.h"
#include "americas/src/sub_story/game/audio/audio_145e3ca20.h"
#include "americas/src/sub_story/game/audio/audio_145e3ca80.h"
#include "americas/src/sub_story/game/audio/audio_145e3cae0.h"
#include "americas/src/sub_story/game/audio/audio_145e3cb40.h"
#include "americas/src/sub_story/game/audio/audio_145e3cba0.h"
#include "americas/src/sub_story/game/audio/audio_145e3cc00.h"
#include "americas/src/sub_story/game/audio/audio_145e3cc60.h"
#include "americas/src/sub_story/game/audio/audio_145e3ccc0.h"
#include "americas/src/sub_story/game/audio/audio_145e3cd20.h"
#include "americas/src/sub_story/game/audio/audio_145e3cd80.h"
#include "americas/src/sub_story/game/audio/audio_145e3cde0.h"
#include "americas/src/sub_story/game/audio/audio_145e3ce40.h"
#include "americas/src/sub_story/game/audio/audio_145e3cea0.h"
#include "americas/src/sub_story/game/audio/audio_145e3cf00.h"
#include "americas/src/sub_story/game/audio/audio_145e3cf60.h"
#include "americas/src/sub_story/game/audio/audio_145e3cfd0.h"
#include "americas/src/sub_story/game/audio/audio_145e3d030.h"
#include "americas/src/sub_story/game/audio/audio_145e3d090.h"
#include "americas/src/sub_story/game/audio/audio_145e3d0f0.h"
#include "americas/src/sub_story/game/audio/audio_145e3d150.h"
#include "americas/src/sub_story/game/audio/audio_145e3d1b0.h"
#include "americas/src/sub_story/game/audio/audio_145e3d210.h"
#include "americas/src/sub_story/game/audio/audio_145e3d270.h"
#include "americas/src/sub_story/game/audio/audio_145e3d2d0.h"
#include "americas/src/sub_story/game/audio/audio_145e3d330.h"
#include "americas/src/sub_story/game/audio/audio_145e3d390.h"
#include "americas/src/sub_story/game/audio/audio_145e3d3f0.h"
#include "americas/src/sub_story/game/audio/audio_145e3d450.h"
#include "americas/src/sub_story/game/audio/audio_145e3d4b0.h"
#include "americas/src/sub_story/game/audio/audio_145e3d510.h"
#include "americas/src/sub_story/game/audio/audio_145e3d570.h"
#include "americas/src/sub_story/game/audio/audio_145e3d5d0.h"
#include "americas/src/sub_story/game/audio/audio_145e3d630.h"
#include "americas/src/sub_story/game/audio/audio_145e3d690.h"
#include "americas/src/sub_story/game/audio/audio_145e3d6f0.h"
#include "americas/src/sub_story/game/audio/audio_145e3d750.h"
#include "americas/src/sub_story/game/audio/audio_145e3d7b0.h"
#include "americas/src/sub_story/game/audio/audio_145e3d810.h"
#include "americas/src/sub_story/game/audio/audio_145e3d870.h"
#include "americas/src/sub_story/game/audio/audio_145e3d8d0.h"
#include "americas/src/sub_story/game/audio/audio_145e3d930.h"
#include "americas/src/sub_story/game/audio/audio_145e3d990.h"
#include "americas/src/sub_story/game/audio/audio_145e3d9f0.h"
#include "americas/src/sub_story/game/audio/audio_145e3da50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e3dab0.h"
#include "americas/src/sub_story/game/peds/peds_145e3db10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e3db80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e3dbe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e3dc40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e3dca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e3dd00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e3dd60.h"
#include "americas/src/sub_story/game/audio/audio_145e3ddc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e3ddd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e3de30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e3de90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e3def0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e3df50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e3dfb0.h"
#include "americas/src/sub_story/game/stats/stats_145e3e010.h"
#include "americas/src/sub_story/game/stats/stats_145e3e080.h"
#include "americas/src/sub_story/game/stats/stats_145e3e0f0.h"
#include "americas/src/sub_story/game/stats/stats_145e3e160.h"
#include "americas/src/sub_story/game/stats/stats_145e3e1d0.h"
#include "americas/src/sub_story/game/stats/stats_145e3e240.h"
#include "americas/src/sub_story/game/stats/stats_145e3e2b0.h"
#include "americas/src/sub_story/game/stats/stats_145e3e320.h"
#include "americas/src/sub_story/game/stats/stats_145e3e390.h"
#include "americas/src/sub_story/game/stats/stats_145e3e400.h"
#include "americas/src/sub_story/game/stats/stats_145e3e470.h"
#include "americas/src/sub_story/game/stats/stats_145e3e4e0.h"
#include "americas/src/sub_story/game/stats/stats_145e3e550.h"
#include "americas/src/sub_story/game/stats/stats_145e3e5c0.h"
#include "americas/src/sub_story/game/stats/stats_145e3e630.h"
#include "americas/src/sub_story/game/stats/stats_145e3e6a0.h"
#include "americas/src/sub_story/game/stats/stats_145e3e720.h"
#include "americas/src/sub_story/game/stats/stats_145e3e790.h"
#include "americas/src/sub_story/game/stats/stats_145e3e7f0.h"
#include "americas/src/sub_story/game/stats/stats_145e3e860.h"
#include "americas/src/sub_story/game/stats/stats_145e3e8d0.h"
#include "americas/src/sub_story/game/stats/stats_145e3e940.h"
#include "americas/src/sub_story/game/stats/stats_145e3e9b0.h"
#include "americas/src/sub_story/game/stats/stats_145e3ea20.h"
#include "americas/src/sub_story/game/task/ai_145e3ea90.h"
#include "americas/src/sub_story/game/task/ai_145e3eaf0.h"
#include "americas/src/sub_story/game/streaming/streaming_145e3eb50.h"
#include "americas/src/sub_story/game/streaming/streaming_145e3ebb0.h"
#include "americas/src/sub_story/game/task/ai_145e3ec10.h"
#include "americas/src/sub_story/game/streaming/streaming_145e3ec20.h"
#include "americas/src/sub_story/game/task/ai_145e3ec90.h"
#include "americas/src/sub_story/game/task/ai_145e3eca0.h"
#include "americas/src/sub_story/game/task/ai_145e3ed00.h"
#include "americas/src/sub_story/game/task/ai_145e3ed60.h"
#include "americas/src/sub_story/game/task/ai_145e3edc0.h"
#include "americas/src/sub_story/game/task/ai_145e3ee20.h"
#include "americas/src/sub_story/game/task/ai_145e3ee80.h"
#include "americas/src/sub_story/game/task/ai_145e3eee0.h"
#include "americas/src/sub_story/game/task/ai_145e3ef40.h"
#include "americas/src/sub_story/game/task/ai_145e3efa0.h"
#include "americas/src/sub_story/game/task/ai_145e3f000.h"
#include "americas/src/sub_story/game/task/ai_145e3f060.h"
#include "americas/src/sub_story/game/task/ai_145e3f0c0.h"
#include "americas/src/sub_story/game/task/ai_145e3f120.h"
#include "americas/src/sub_story/game/task/ai_145e3f180.h"
#include "americas/src/sub_story/game/task/ai_145e3f1e0.h"
#include "americas/src/sub_story/game/task/ai_145e3f240.h"
#include "americas/src/sub_story/game/task/ai_145e3f2a0.h"
#include "americas/src/sub_story/game/task/ai_145e3f300.h"
#include "americas/src/sub_story/game/task/ai_145e3f360.h"
#include "americas/src/sub_story/game/task/ai_145e3f3c0.h"
#include "americas/src/sub_story/game/task/ai_145e3f420.h"
#include "americas/src/sub_story/game/task/ai_145e3f480.h"
#include "americas/src/sub_story/game/task/ai_145e3f4e0.h"
#include "americas/src/sub_story/game/task/ai_145e3f540.h"
#include "americas/src/sub_story/game/task/ai_145e3f5a0.h"
#include "americas/src/sub_story/game/task/ai_145e3f600.h"
#include "americas/src/sub_story/game/task/ai_145e3f660.h"
#include "americas/src/sub_story/game/task/ai_145e3f6c0.h"
#include "americas/src/sub_story/game/task/ai_145e3f720.h"
#include "americas/src/sub_story/game/task/ai_145e3f780.h"
#include "americas/src/sub_story/game/task/ai_145e3f7e0.h"
#include "americas/src/sub_story/game/task/ai_145e3f840.h"
#include "americas/src/sub_story/game/task/ai_145e3f8a0.h"
#include "americas/src/sub_story/game/task/ai_145e3f900.h"
#include "americas/src/sub_story/game/task/ai_145e3f960.h"
#include "americas/src/sub_story/game/task/ai_145e3f9c0.h"
#include "americas/src/sub_story/game/task/ai_145e3fa20.h"
#include "americas/src/sub_story/game/task/ai_145e3fa80.h"
#include "americas/src/sub_story/game/task/ai_145e3fae0.h"
#include "americas/src/sub_story/game/task/ai_145e3fb40.h"
#include "americas/src/sub_story/game/task/ai_145e3fba0.h"
#include "americas/src/sub_story/game/task/ai_145e3fc00.h"
#include "americas/src/sub_story/game/task/ai_145e3fc60.h"
#include "americas/src/sub_story/game/task/ai_145e3fcc0.h"
#include "americas/src/sub_story/game/task/ai_145e3fd20.h"
#include "americas/src/sub_story/game/task/ai_145e3fd80.h"
#include "americas/src/sub_story/game/task/ai_145e3fde0.h"
#include "americas/src/sub_story/game/task/ai_145e3fe40.h"
#include "americas/src/sub_story/game/task/ai_145e3fea0.h"
#include "americas/src/sub_story/game/task/ai_145e3feb0.h"
#include "americas/src/sub_story/game/task/ai_145e3ff10.h"
#include "americas/src/sub_story/game/task/ai_145e3ff70.h"
#include "americas/src/sub_story/game/task/ai_145e3ffd0.h"
#include "americas/src/sub_story/game/task/ai_145e40030.h"
#include "americas/src/sub_story/game/task/ai_145e40090.h"
#include "americas/src/sub_story/game/task/ai_145e400f0.h"
#include "americas/src/sub_story/game/task/ai_145e40150.h"
#include "americas/src/sub_story/game/task/ai_145e401b0.h"
#include "americas/src/sub_story/game/task/ai_145e40210.h"
#include "americas/src/sub_story/game/task/ai_145e40270.h"
#include "americas/src/sub_story/game/task/ai_145e402d0.h"
#include "americas/src/sub_story/game/task/ai_145e40330.h"
#include "americas/src/sub_story/game/task/ai_145e40390.h"
#include "americas/src/sub_story/game/task/ai_145e403f0.h"
#include "americas/src/sub_story/game/task/ai_145e40450.h"
#include "americas/src/sub_story/game/task/ai_145e404b0.h"
#include "americas/src/sub_story/game/task/ai_145e40510.h"
#include "americas/src/sub_story/game/task/ai_145e40570.h"
#include "americas/src/sub_story/game/task/ai_145e405d0.h"
#include "americas/src/sub_story/game/task/ai_145e40630.h"
#include "americas/src/sub_story/game/task/ai_145e40690.h"
#include "americas/src/sub_story/game/task/ai_145e406f0.h"
#include "americas/src/sub_story/game/task/ai_145e40750.h"
#include "americas/src/sub_story/game/task/ai_145e407b0.h"
#include "americas/src/sub_story/game/task/ai_145e40810.h"
#include "americas/src/sub_story/game/task/ai_145e40870.h"
#include "americas/src/sub_story/game/task/ai_145e408d0.h"
#include "americas/src/sub_story/game/task/ai_145e40930.h"
#include "americas/src/sub_story/game/task/ai_145e40990.h"
#include "americas/src/sub_story/game/task/ai_145e409f0.h"
#include "americas/src/sub_story/game/task/ai_145e40a50.h"
#include "americas/src/sub_story/game/task/ai_145e40ab0.h"
#include "americas/src/sub_story/game/task/ai_145e40b10.h"
#include "americas/src/sub_story/game/task/ai_145e40b70.h"
#include "americas/src/sub_story/game/task/ai_145e40bd0.h"
#include "americas/src/sub_story/game/task/ai_145e40c30.h"
#include "americas/src/sub_story/game/task/ai_145e40c90.h"
#include "americas/src/sub_story/game/task/ai_145e40cf0.h"
#include "americas/src/sub_story/game/task/ai_145e40d50.h"
#include "americas/src/sub_story/game/task/ai_145e40dc0.h"
#include "americas/src/sub_story/game/task/ai_145e40e20.h"
#include "americas/src/sub_story/game/task/ai_145e40e80.h"
#include "americas/src/sub_story/game/task/ai_145e40ee0.h"
#include "americas/src/sub_story/game/task/ai_145e40f40.h"
#include "americas/src/sub_story/game/task/ai_145e40fa0.h"
#include "americas/src/sub_story/game/task/ai_145e41000.h"
#include "americas/src/sub_story/game/task/ai_145e41060.h"
#include "americas/src/sub_story/game/task/ai_145e410c0.h"
#include "americas/src/sub_story/game/task/ai_145e41120.h"
#include "americas/src/sub_story/game/task/ai_145e41180.h"
#include "americas/src/sub_story/game/task/ai_145e411e0.h"
#include "americas/src/sub_story/game/task/ai_145e41240.h"
#include "americas/src/sub_story/game/task/ai_145e412a0.h"
#include "americas/src/sub_story/game/task/ai_145e41300.h"
#include "americas/src/sub_story/game/task/ai_145e41360.h"
#include "americas/src/sub_story/game/task/ai_145e413c0.h"
#include "americas/src/sub_story/game/task/ai_145e41420.h"
#include "americas/src/sub_story/game/task/ai_145e41480.h"
#include "americas/src/sub_story/game/task/ai_145e414e0.h"
#include "americas/src/sub_story/game/task/ai_145e41540.h"
#include "americas/src/sub_story/game/task/ai_145e415a0.h"
#include "americas/src/sub_story/game/task/ai_145e41600.h"
#include "americas/src/sub_story/game/task/ai_145e41660.h"
#include "americas/src/sub_story/game/task/ai_145e416c0.h"
#include "americas/src/sub_story/game/task/ai_145e41720.h"
#include "americas/src/sub_story/game/task/ai_145e41780.h"
#include "americas/src/sub_story/game/task/ai_145e417e0.h"
#include "americas/src/sub_story/game/task/ai_145e41840.h"
#include "americas/src/sub_story/game/task/ai_145e418a0.h"
#include "americas/src/sub_story/game/task/ai_145e41900.h"
#include "americas/src/sub_story/game/task/ai_145e41960.h"
#include "americas/src/sub_story/game/task/ai_145e419c0.h"
#include "americas/src/sub_story/game/task/ai_145e41a20.h"
#include "americas/src/sub_story/game/task/ai_145e41a80.h"
#include "americas/src/sub_story/game/task/ai_145e41ae0.h"
#include "americas/src/sub_story/game/task/ai_145e41b40.h"
#include "americas/src/sub_story/game/task/ai_145e41ba0.h"
#include "americas/src/sub_story/game/task/ai_145e41c00.h"
#include "americas/src/sub_story/game/task/ai_145e41c60.h"
#include "americas/src/sub_story/game/task/ai_145e41cc0.h"
#include "americas/src/sub_story/game/task/ai_145e41d20.h"
#include "americas/src/sub_story/game/task/ai_145e41d80.h"
#include "americas/src/sub_story/game/task/ai_145e41de0.h"
#include "americas/src/sub_story/game/task/ai_145e41e40.h"
#include "americas/src/sub_story/game/task/ai_145e41ea0.h"
#include "americas/src/sub_story/game/task/ai_145e41f00.h"
#include "americas/src/sub_story/game/task/ai_145e41f60.h"
#include "americas/src/sub_story/game/task/ai_145e41fc0.h"
#include "americas/src/sub_story/game/task/ai_145e42020.h"
#include "americas/src/sub_story/game/task/ai_145e42080.h"
#include "americas/src/sub_story/game/task/ai_145e420e0.h"
#include "americas/src/sub_story/game/task/ai_145e42140.h"
#include "americas/src/sub_story/game/task/ai_145e421a0.h"
#include "americas/src/sub_story/game/task/ai_145e42200.h"
#include "americas/src/sub_story/game/task/ai_145e42260.h"
#include "americas/src/sub_story/game/task/ai_145e422c0.h"
#include "americas/src/sub_story/game/task/ai_145e42320.h"
#include "americas/src/sub_story/game/task/ai_145e42380.h"
#include "americas/src/sub_story/game/task/ai_145e423e0.h"
#include "americas/src/sub_story/game/task/ai_145e42440.h"
#include "americas/src/sub_story/game/task/ai_145e424a0.h"
#include "americas/src/sub_story/game/task/ai_145e42500.h"
#include "americas/src/sub_story/game/task/ai_145e42560.h"
#include "americas/src/sub_story/game/task/ai_145e425c0.h"
#include "americas/src/sub_story/game/task/ai_145e42620.h"
#include "americas/src/sub_story/game/task/ai_145e42630.h"
#include "americas/src/sub_story/game/task/ai_145e42690.h"
#include "americas/src/sub_story/game/task/ai_145e426f0.h"
#include "americas/src/sub_story/game/audio/audio_145e42700.h"
#include "americas/src/sub_story/game/audio/audio_145e42760.h"
#include "americas/src/sub_story/game/task/ai_145e427d0.h"
#include "americas/src/sub_story/game/task/ai_145e42830.h"
#include "americas/src/sub_story/game/task/ai_145e42850.h"
#include "americas/src/sub_story/game/renderer/renderer_145e42890.h"
#include "americas/src/sub_story/game/renderer/renderer_145e428f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e42950.h"
#include "americas/src/sub_story/game/renderer/renderer_145e429b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e42a10.h"
#include "americas/src/sub_story/game/renderer/renderer_145e42a70.h"
#include "americas/src/sub_story/game/renderer/renderer_145e42ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e42b30.h"
#include "americas/src/sub_story/game/renderer/renderer_145e42b90.h"
#include "americas/src/sub_story/game/task/ai_145e42bf0.h"
#include "americas/src/sub_story/game/task/ai_145e42c50.h"
#include "americas/src/sub_story/game/task/ai_145e42cb0.h"
#include "americas/src/sub_story/game/task/ai_145e42d10.h"
#include "americas/src/sub_story/game/task/ai_145e42d70.h"
#include "americas/src/sub_story/game/task/ai_145e42dd0.h"
#include "americas/src/sub_story/game/task/ai_145e42de0.h"
#include "americas/src/sub_story/game/task/ai_145e42e40.h"
#include "americas/src/sub_story/game/task/ai_145e42ea0.h"
#include "americas/src/sub_story/game/task/ai_145e42f00.h"
#include "americas/src/sub_story/game/task/ai_145e42f60.h"
#include "americas/src/sub_story/game/task/ai_145e42fc0.h"
#include "americas/src/sub_story/game/task/ai_145e43020.h"
#include "americas/src/sub_story/game/task/ai_145e43080.h"
#include "americas/src/sub_story/game/task/ai_145e430e0.h"
#include "americas/src/sub_story/game/network/network_145e430f0.h"
#include "americas/src/sub_story/game/network/network_145e43150.h"
#include "americas/src/sub_story/game/network/network_145e431b0.h"
#include "americas/src/sub_story/game/network/network_145e43210.h"
#include "americas/src/sub_story/game/network/network_145e43270.h"
#include "americas/src/sub_story/game/network/network_145e432d0.h"
#include "americas/src/sub_story/game/network/network_145e43330.h"
#include "americas/src/sub_story/game/task/ai_145e43390.h"
#include "americas/src/sub_story/game/task/ai_145e433f0.h"
#include "americas/src/sub_story/game/task/ai_145e43450.h"
#include "americas/src/sub_story/game/network/network_145e434b0.h"
#include "americas/src/sub_story/game/network/network_145e43510.h"
#include "americas/src/sub_story/game/network/network_145e43570.h"
#include "americas/src/sub_story/game/network/network_145e435d0.h"
#include "americas/src/sub_story/game/task/ai_145e43630.h"
#include "americas/src/sub_story/game/task/ai_145e43690.h"
#include "americas/src/sub_story/game/task/ai_145e436f0.h"
#include "americas/src/sub_story/game/task/ai_145e43750.h"
#include "americas/src/sub_story/game/task/ai_145e437b0.h"
#include "americas/src/sub_story/game/task/ai_145e43810.h"
#include "americas/src/sub_story/game/task/ai_145e43870.h"
#include "americas/src/sub_story/game/task/ai_145e438d0.h"
#include "americas/src/sub_story/game/task/ai_145e43930.h"
#include "americas/src/sub_story/game/task/ai_145e43990.h"
#include "americas/src/sub_story/game/task/ai_145e439f0.h"
#include "americas/src/sub_story/game/task/ai_145e43a50.h"
#include "americas/src/sub_story/game/task/ai_145e43ab0.h"
#include "americas/src/sub_story/game/peds/peds_145e43b10.h"
#include "americas/src/sub_story/game/peds/peds_145e43b70.h"
#include "americas/src/sub_story/game/peds/peds_145e43bd0.h"
#include "americas/src/sub_story/game/peds/peds_145e43c30.h"
#include "americas/src/sub_story/game/peds/peds_145e43c90.h"
#include "americas/src/sub_story/game/peds/peds_145e43cf0.h"
#include "americas/src/sub_story/game/peds/peds_145e43d50.h"
#include "americas/src/sub_story/game/peds/peds_145e43db0.h"
#include "americas/src/sub_story/game/peds/peds_145e43e10.h"
#include "americas/src/sub_story/game/peds/peds_145e43e70.h"
#include "americas/src/sub_story/game/peds/peds_145e43ed0.h"
#include "americas/src/sub_story/game/peds/peds_145e43f30.h"
#include "americas/src/sub_story/game/peds/peds_145e43f90.h"
#include "americas/src/sub_story/game/peds/peds_145e43ff0.h"
#include "americas/src/sub_story/game/peds/peds_145e44050.h"
#include "americas/src/sub_story/game/peds/peds_145e440b0.h"
#include "americas/src/sub_story/game/peds/peds_145e44110.h"
#include "americas/src/sub_story/game/peds/peds_145e44170.h"
#include "americas/src/sub_story/game/peds/peds_145e441d0.h"
#include "americas/src/sub_story/game/peds/peds_145e44230.h"
#include "americas/src/sub_story/game/peds/peds_145e44290.h"
#include "americas/src/sub_story/game/peds/peds_145e442f0.h"
#include "americas/src/sub_story/game/peds/peds_145e44350.h"
#include "americas/src/sub_story/game/peds/peds_145e443b0.h"
#include "americas/src/sub_story/game/peds/peds_145e44410.h"
#include "americas/src/sub_story/game/peds/peds_145e44470.h"
#include "americas/src/sub_story/game/peds/peds_145e444d0.h"
#include "americas/src/sub_story/game/peds/peds_145e44530.h"
#include "americas/src/sub_story/game/peds/peds_145e44590.h"
#include "americas/src/sub_story/game/peds/peds_145e445f0.h"
#include "americas/src/sub_story/game/peds/peds_145e44650.h"
#include "americas/src/sub_story/game/peds/peds_145e446b0.h"
#include "americas/src/sub_story/game/peds/peds_145e44710.h"
#include "americas/src/sub_story/game/peds/peds_145e44770.h"
#include "americas/src/sub_story/game/peds/peds_145e447d0.h"
#include "americas/src/sub_story/game/peds/peds_145e44830.h"
#include "americas/src/sub_story/game/peds/peds_145e44890.h"
#include "americas/src/sub_story/game/peds/peds_145e448f0.h"
#include "americas/src/sub_story/game/peds/peds_145e44950.h"
#include "americas/src/sub_story/game/peds/peds_145e449b0.h"
#include "americas/src/sub_story/game/peds/peds_145e44a10.h"
#include "americas/src/sub_story/game/peds/peds_145e44a70.h"
#include "americas/src/sub_story/game/peds/peds_145e44ad0.h"
#include "americas/src/sub_story/game/peds/peds_145e44b30.h"
#include "americas/src/sub_story/game/peds/peds_145e44b90.h"
#include "americas/src/sub_story/game/peds/peds_145e44bf0.h"
#include "americas/src/sub_story/game/peds/peds_145e44c50.h"
#include "americas/src/sub_story/game/physics/physics_145e44cb0.h"
#include "americas/src/sub_story/game/peds/peds_145e44d20.h"
#include "americas/src/sub_story/game/peds/peds_145e44d80.h"
#include "americas/src/sub_story/game/peds/peds_145e44de0.h"
#include "americas/src/sub_story/game/peds/peds_145e44e40.h"
#include "americas/src/sub_story/game/peds/peds_145e44ea0.h"
#include "americas/src/sub_story/game/peds/peds_145e44f00.h"
#include "americas/src/sub_story/game/peds/peds_145e44f60.h"
#include "americas/src/sub_story/game/peds/peds_145e44fc0.h"
#include "americas/src/sub_story/game/peds/peds_145e45020.h"
#include "americas/src/sub_story/game/peds/peds_145e45080.h"
#include "americas/src/sub_story/game/peds/peds_145e450e0.h"
#include "americas/src/sub_story/game/peds/peds_145e45140.h"
#include "americas/src/sub_story/game/peds/peds_145e451a0.h"
#include "americas/src/sub_story/game/peds/peds_145e45200.h"
#include "americas/src/sub_story/game/peds/peds_145e45260.h"
#include "americas/src/sub_story/game/peds/peds_145e452c0.h"
#include "americas/src/sub_story/game/peds/peds_145e45320.h"
#include "americas/src/sub_story/game/peds/peds_145e45380.h"
#include "americas/src/sub_story/game/peds/peds_145e453e0.h"
#include "americas/src/sub_story/game/peds/peds_145e45440.h"
#include "americas/src/sub_story/game/peds/peds_145e454a0.h"
#include "americas/src/sub_story/game/peds/peds_145e45500.h"
#include "americas/src/sub_story/game/peds/peds_145e45560.h"
#include "americas/src/sub_story/game/peds/peds_145e455c0.h"
#include "americas/src/sub_story/game/peds/peds_145e45620.h"
#include "americas/src/sub_story/game/peds/peds_145e45680.h"
#include "americas/src/sub_story/game/network/network_145e456e0.h"
#include "americas/src/sub_story/game/network/network_145e45740.h"
#include "americas/src/sub_story/game/network/network_145e457a0.h"
#include "americas/src/sub_story/game/network/network_145e45800.h"
#include "americas/src/sub_story/game/network/network_145e45860.h"
#include "americas/src/sub_story/game/network/network_145e458c0.h"
#include "americas/src/sub_story/game/network/network_145e45920.h"
#include "americas/src/sub_story/game/network/network_145e45980.h"
#include "americas/src/sub_story/game/network/network_145e459e0.h"
#include "americas/src/sub_story/game/network/network_145e45a40.h"
#include "americas/src/sub_story/game/network/network_145e45aa0.h"
#include "americas/src/sub_story/game/network/network_145e45b00.h"
#include "americas/src/sub_story/game/network/network_145e45b60.h"
#include "americas/src/sub_story/game/network/network_145e45bc0.h"
#include "americas/src/sub_story/game/network/network_145e45c20.h"
#include "americas/src/sub_story/game/network/network_145e45c80.h"
#include "americas/src/sub_story/game/network/network_145e45ce0.h"
#include "americas/src/sub_story/game/network/network_145e45d40.h"
#include "americas/src/sub_story/game/network/network_145e45da0.h"
#include "americas/src/sub_story/game/network/network_145e45e00.h"
#include "americas/src/sub_story/game/network/network_145e45e60.h"
#include "americas/src/sub_story/game/stats/stats_145e45ec0.h"
#include "americas/src/sub_story/game/stats/stats_145e45f20.h"
#include "americas/src/sub_story/game/stats/stats_145e45f80.h"
#include "americas/src/sub_story/game/stats/stats_145e45fe0.h"
#include "americas/src/sub_story/game/stats/stats_145e46040.h"
#include "americas/src/sub_story/game/stats/stats_145e460a0.h"
#include "americas/src/sub_story/game/stats/stats_145e46100.h"
#include "americas/src/sub_story/game/stats/stats_145e46160.h"
#include "americas/src/sub_story/game/stats/stats_145e461c0.h"
#include "americas/src/sub_story/game/stats/stats_145e46220.h"
#include "americas/src/sub_story/game/stats/stats_145e46280.h"
#include "americas/src/sub_story/game/stats/stats_145e462e0.h"
#include "americas/src/sub_story/game/network/network_145e46340.h"
#include "americas/src/sub_story/game/network/network_145e463a0.h"
#include "americas/src/sub_story/game/network/network_145e46400.h"
#include "americas/src/sub_story/game/network/network_145e46460.h"
#include "americas/src/sub_story/game/network/network_145e464c0.h"

uint64_t sub_145e15980(void)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_149dbe5a8 = 0;
    *(ptr_u *)&g_149dbe5b0 = (void *)sub_140004380;
    *(uint64_u *)&g_149dbe640 = 0;
    *(ptr_u *)&g_149dbe648 = (void *)sub_140004380;
    *(uint64_u *)&g_149dbe660 = 0;
    *(uint64_u *)&g_149dbe670 = 0;
    *(uint64_u *)&g_149dbe718 = 0;
    *(uint64_u *)&g_149dbe828 = 0;
    *(uint64_u *)&g_149dbe858 = 0;
    *(ptr_u *)&g_149dbe598 = (void *)sub_140e4e900;
    *(uint64_u *)&g_149dbe870 = 0;
    *(uint64_u *)&g_149dbe880 = 0;
    *(uint64_u *)&g_149dbe5c8 = 0;
    *(uint64_u *)&g_149dbe5d8 = 0;
    *(uint64_u *)&g_149dbe5e8 = 0;
    *(uint64_u *)&g_149dbe5f8 = 0;
    *(uint64_u *)&g_149dbe608 = 0;
    *(uint64_u *)&g_149dbe620 = 0;
    *(uint64_u *)&g_149dbe630 = 0;
    *(uint64_u *)&g_149dbe650 = 0;
    *(uint64_u *)&g_149dbe680 = 0;
    *(uint64_u *)&g_149dbe690 = 0;
    *(uint64_u *)&g_149dbe6a0 = 0;
    *(uint64_u *)&g_149dbe6b0 = 0;
    *(uint64_u *)&g_149dbe6c0 = 0;
    *(uint64_u *)&g_149dbe6d8 = 0;
    *(uint64_u *)&g_149dbe6e8 = 0;
    *(uint64_u *)&g_149dbe6f8 = 0;
    *(uint64_u *)&g_149dbe708 = 0;
    *(uint64_u *)&g_149dbe728 = 0;
    *(uint64_u *)&g_149dbe738 = 0;
    *(uint64_u *)&g_149dbe748 = 0;
    *(uint64_u *)&g_149dbe758 = 0;
    *(uint64_u *)&g_149dbe770 = 0;
    *(uint64_u *)&g_149dbe790 = 0;
    *(uint64_u *)&g_149dbe7a0 = 0;
    *(uint64_u *)&g_149dbe7b0 = 0;
    *(uint64_u *)&g_149dbe7c0 = 0;
    *(uint64_u *)&g_149dbe7d0 = 0;
    *(uint64_u *)&g_149dbe810 = 0;
    *(uint64_u *)&g_149dbe840 = 0;
    *(uint64_u *)&g_149dbe8a0 = 0;
    *(uint64_u *)&g_149dbe8b0 = 0;
    *(ptr_u *)&g_149dbe5d0 = (void *)sub_140004380;
    *(ptr_u *)&g_149dbe5e0 = (void *)sub_140004380;
    *(ptr_u *)&g_149dbe5f0 = (void *)sub_140004380;
    *(ptr_u *)&g_149dbe600 = (void *)sub_140004380;
    *(ptr_u *)&g_149dbe610 = (void *)sub_140004380;
    *(ptr_u *)&g_149dbe628 = (void *)sub_140004380;
    *(ptr_u *)&g_149dbe638 = (void *)sub_140004380;
    *(ptr_u *)&g_149dbe658 = (void *)sub_140004380;
    *(ptr_u *)&g_149dbe688 = (void *)sub_140004380;
    *(ptr_u *)&g_149dbe698 = (void *)sub_140004380;
    *(ptr_u *)&g_149dbe6a8 = (void *)sub_140004380;
    *(ptr_u *)&g_149dbe6b8 = (void *)sub_140004380;
    *(ptr_u *)&g_149dbe6c8 = (void *)sub_140004380;
    *(ptr_u *)&g_149dbe6e0 = (void *)sub_140004380;
    *(ptr_u *)&g_149dbe6f0 = (void *)sub_140004380;
    *(ptr_u *)&g_149dbe700 = (void *)sub_140004380;
    *(ptr_u *)&g_149dbe710 = (void *)sub_140004380;
    *(ptr_u *)&g_149dbe730 = (void *)sub_140004380;
    *(ptr_u *)&g_149dbe740 = (void *)sub_140004380;
    *(ptr_u *)&g_149dbe750 = (void *)sub_140004380;
    *(ptr_u *)&g_149dbe760 = (void *)sub_140004380;
    *(ptr_u *)&g_149dbe778 = (void *)sub_140004380;
    *(ptr_u *)&g_149dbe798 = (void *)sub_140004380;
    *(ptr_u *)&g_149dbe7a8 = (void *)sub_140004380;
    *(ptr_u *)&g_149dbe7b8 = (void *)sub_140004380;
    *(ptr_u *)&g_149dbe7c8 = (void *)sub_140004380;
    *(ptr_u *)&g_149dbe7d8 = (void *)sub_140004380;
    *(ptr_u *)&g_149dbe818 = (void *)sub_140004380;
    *(ptr_u *)&g_149dbe848 = (void *)sub_140004380;
    *(ptr_u *)&g_149dbe8a8 = (void *)sub_140004380;
    *(ptr_u *)&g_149dbe8b8 = (void *)sub_140004380;
    *(ptr_u *)&g_149dbe668 = (void *)sub_140004380;
    *(ptr_u *)&g_149dbe678 = (void *)sub_140004380;
    *(ptr_u *)&g_149dbe720 = (void *)sub_140004380;
    *(ptr_u *)&g_149dbe830 = (void *)sub_140004380;
    *(ptr_u *)&g_14abce390 = (void *)&g_149dbe598;
    *(ptr_u *)&g_149dbe860 = (void *)sub_140004380;
    *(ptr_u *)&g_149dbe878 = (void *)sub_140004380;
    *(ptr_u *)&g_149dbe888 = (void *)sub_140004380;
    *(ptr_u *)&g_149dbe8d8 = (void *)sub_1459ba8f0;
    *(uint64_u *)&g_149dbe5a0 = v1;
    *(ptr_u *)&g_149dbe8e0 = (void *)&g_149dbe598;
    *(ptr_u *)&g_149dbe8f8 = (void *)sub_145e21500;
    *(ptr_u *)&g_149dbe8e8 = (void *)sub_145e214a0;
    *(ptr_u *)&g_149dbe8f0 = (void *)&g_149dbe8d8;
    *(ptr_u *)&g_149dbe908 = (void *)sub_145e21560;
    *(ptr_u *)&g_149dbe900 = (void *)&g_149dbe8e8;
    *(ptr_u *)&g_149dbe918 = (void *)sub_145e215d0;
    *(ptr_u *)&g_149dbe910 = (void *)&g_149dbe8f8;
    *(ptr_u *)&g_149dbe920 = (void *)&g_149dbe908;
    *(ptr_u *)&g_149dbe938 = (void *)sub_145e216e0;
    *(ptr_u *)&g_149dbe928 = (void *)sub_145e21660;
    *(ptr_u *)&g_149dbe930 = (void *)&g_149dbe918;
    *(ptr_u *)&g_149dbe948 = (void *)sub_145e21740;
    *(ptr_u *)&g_149dbe940 = (void *)&g_149dbe928;
    *(ptr_u *)&g_149dbe958 = (void *)sub_145e217a0;
    *(ptr_u *)&g_149dbe950 = (void *)&g_149dbe938;
    *(ptr_u *)&g_149dbe960 = (void *)&g_149dbe948;
    *(ptr_u *)&g_149dbe978 = (void *)sub_145e21860;
    *(ptr_u *)&g_149dbe968 = (void *)sub_145e21800;
    *(ptr_u *)&g_149dbe970 = (void *)&g_149dbe958;
    *(ptr_u *)&g_149dbe988 = (void *)sub_145e218c0;
    *(ptr_u *)&g_149dbe980 = (void *)&g_149dbe968;
    *(ptr_u *)&g_149dbe998 = (void *)sub_145e21920;
    *(ptr_u *)&g_149dbe990 = (void *)&g_149dbe978;
    *(ptr_u *)&g_149dbe9a0 = (void *)&g_149dbe988;
    *(ptr_u *)&g_149dbe9b8 = (void *)sub_145e219e0;
    *(ptr_u *)&g_149dbe9a8 = (void *)sub_145e21980;
    *(ptr_u *)&g_149dbe9b0 = (void *)&g_149dbe998;
    *(ptr_u *)&g_149dbe9c8 = (void *)sub_145e21a40;
    *(ptr_u *)&g_149dbe9c0 = (void *)&g_149dbe9a8;
    *(ptr_u *)&g_149dbe9d8 = (void *)sub_145e21aa0;
    *(ptr_u *)&g_149dbe9d0 = (void *)&g_149dbe9b8;
    *(ptr_u *)&g_149dbe9e0 = (void *)&g_149dbe9c8;
    *(ptr_u *)&g_149dbe9f8 = (void *)sub_1459ce860;
    *(ptr_u *)&g_149dbe9e8 = (void *)sub_145e21b00;
    *(ptr_u *)&g_149dbe9f0 = (void *)&g_149dbe9d8;
    *(ptr_u *)&g_149dbea08 = (void *)sub_1459ce7f0;
    *(ptr_u *)&g_149dbea00 = (void *)&g_149dbe9e8;
    *(ptr_u *)&g_149dbea18 = (void *)sub_145e21b60;
    *(ptr_u *)&g_149dbea10 = (void *)&g_149dbe9f8;
    *(ptr_u *)&g_149dbea20 = (void *)&g_149dbea08;
    *(ptr_u *)&g_149dbea38 = (void *)sub_145e21c20;
    *(ptr_u *)&g_149dbea28 = (void *)sub_145e21bc0;
    *(ptr_u *)&g_149dbea30 = (void *)&g_149dbea18;
    *(ptr_u *)&g_149dbea48 = (void *)sub_145e21c80;
    *(ptr_u *)&g_149dbea40 = (void *)&g_149dbea28;
    *(ptr_u *)&g_149dbea58 = (void *)sub_145e21ce0;
    *(ptr_u *)&g_149dbea50 = (void *)&g_149dbea38;
    *(ptr_u *)&g_149dbea60 = (void *)&g_149dbea48;
    *(ptr_u *)&g_149dbea78 = (void *)sub_145e21da0;
    *(ptr_u *)&g_149dbea68 = (void *)sub_145e21d40;
    *(ptr_u *)&g_149dbea70 = (void *)&g_149dbea58;
    *(ptr_u *)&g_149dbea88 = (void *)sub_145e21e00;
    *(ptr_u *)&g_149dbea80 = (void *)&g_149dbea68;
    *(ptr_u *)&g_149dbea98 = (void *)sub_145e21e60;
    *(ptr_u *)&g_149dbea90 = (void *)&g_149dbea78;
    *(ptr_u *)&g_149dbeaa0 = (void *)&g_149dbea88;
    *(ptr_u *)&g_149dbeab8 = (void *)sub_145e21f20;
    *(ptr_u *)&g_149dbeaa8 = (void *)sub_145e21ec0;
    *(ptr_u *)&g_149dbeab0 = (void *)&g_149dbea98;
    *(ptr_u *)&g_149dbeac8 = (void *)sub_145e21f80;
    *(ptr_u *)&g_149dbeac0 = (void *)&g_149dbeaa8;
    *(ptr_u *)&g_149dbead8 = (void *)sub_145e21fe0;
    *(ptr_u *)&g_149dbead0 = (void *)&g_149dbeab8;
    *(ptr_u *)&g_149dbeae0 = (void *)&g_149dbeac8;
    *(ptr_u *)&g_149dbeaf8 = (void *)sub_145e220a0;
    *(ptr_u *)&g_149dbeae8 = (void *)sub_145e22040;
    *(ptr_u *)&g_149dbeaf0 = (void *)&g_149dbead8;
    *(ptr_u *)&g_149dbeb08 = (void *)sub_145e22100;
    *(ptr_u *)&g_149dbeb00 = (void *)&g_149dbeae8;
    *(ptr_u *)&g_149dbeb18 = (void *)sub_145e22160;
    *(ptr_u *)&g_149dbeb10 = (void *)&g_149dbeaf8;
    *(ptr_u *)&g_149dbeb20 = (void *)&g_149dbeb08;
    *(ptr_u *)&g_149dbeb38 = (void *)sub_145e22220;
    *(ptr_u *)&g_149dbeb28 = (void *)sub_145e221c0;
    *(ptr_u *)&g_149dbeb30 = (void *)&g_149dbeb18;
    *(ptr_u *)&g_149dbeb48 = (void *)sub_145e22280;
    *(ptr_u *)&g_149dbeb40 = (void *)&g_149dbeb28;
    *(ptr_u *)&g_149dbeb58 = (void *)sub_145e222e0;
    *(ptr_u *)&g_149dbeb50 = (void *)&g_149dbeb38;
    *(ptr_u *)&g_149dbeb60 = (void *)&g_149dbeb48;
    *(ptr_u *)&g_149dbeb78 = (void *)sub_145e223a0;
    *(ptr_u *)&g_149dbeb68 = (void *)sub_145e22340;
    *(ptr_u *)&g_149dbeb70 = (void *)&g_149dbeb58;
    *(ptr_u *)&g_149dbeb88 = (void *)sub_145e22400;
    *(ptr_u *)&g_149dbeb80 = (void *)&g_149dbeb68;
    *(ptr_u *)&g_149dbeb98 = (void *)sub_145e22460;
    *(ptr_u *)&g_149dbeb90 = (void *)&g_149dbeb78;
    *(ptr_u *)&g_149dbeba0 = (void *)&g_149dbeb88;
    *(ptr_u *)&g_149dbebb8 = (void *)sub_145e22520;
    *(ptr_u *)&g_149dbeba8 = (void *)sub_145e224c0;
    *(ptr_u *)&g_149dbebb0 = (void *)&g_149dbeb98;
    *(ptr_u *)&g_149dbebc8 = (void *)sub_145e22580;
    *(ptr_u *)&g_149dbebc0 = (void *)&g_149dbeba8;
    *(ptr_u *)&g_149dbebd8 = (void *)sub_145e225e0;
    *(ptr_u *)&g_149dbebd0 = (void *)&g_149dbebb8;
    *(ptr_u *)&g_149dbebe0 = (void *)&g_149dbebc8;
    *(ptr_u *)&g_149dbebf8 = (void *)sub_145e226b0;
    *(ptr_u *)&g_149dbebe8 = (void *)sub_145e22650;
    *(ptr_u *)&g_149dbebf0 = (void *)&g_149dbebd8;
    *(ptr_u *)&g_149dbec08 = (void *)sub_145e22710;
    *(ptr_u *)&g_149dbec00 = (void *)&g_149dbebe8;
    *(ptr_u *)&g_149dbec18 = (void *)sub_145e22770;
    *(ptr_u *)&g_149dbec10 = (void *)&g_149dbebf8;
    *(ptr_u *)&g_149dbec20 = (void *)&g_149dbec08;
    *(ptr_u *)&g_149dbec38 = (void *)sub_145e22830;
    *(ptr_u *)&g_149dbec28 = (void *)sub_145e227d0;
    *(ptr_u *)&g_149dbec30 = (void *)&g_149dbec18;
    *(ptr_u *)&g_149dbec48 = (void *)sub_145e22890;
    *(ptr_u *)&g_149dbec40 = (void *)&g_149dbec28;
    *(ptr_u *)&g_149dbec58 = (void *)sub_145e228f0;
    *(ptr_u *)&g_149dbec50 = (void *)&g_149dbec38;
    *(ptr_u *)&g_149dbec60 = (void *)&g_149dbec48;
    *(ptr_u *)&g_149dbec78 = (void *)sub_145e229b0;
    *(ptr_u *)&g_149dbec68 = (void *)sub_145e22950;
    *(ptr_u *)&g_149dbec70 = (void *)&g_149dbec58;
    *(ptr_u *)&g_149dbec88 = (void *)sub_145e22a10;
    *(ptr_u *)&g_149dbec80 = (void *)&g_149dbec68;
    *(ptr_u *)&g_149dbec98 = (void *)sub_145e22a70;
    *(ptr_u *)&g_149dbec90 = (void *)&g_149dbec78;
    *(ptr_u *)&g_149dbeca0 = (void *)&g_149dbec88;
    *(ptr_u *)&g_149dbecb8 = (void *)sub_145e22b30;
    *(ptr_u *)&g_149dbeca8 = (void *)sub_145e22ad0;
    *(ptr_u *)&g_149dbecb0 = (void *)&g_149dbec98;
    *(ptr_u *)&g_149dbecc8 = (void *)sub_145e22b90;
    *(ptr_u *)&g_149dbecc0 = (void *)&g_149dbeca8;
    *(ptr_u *)&g_149dbecd8 = (void *)sub_145e22bf0;
    *(ptr_u *)&g_149dbecd0 = (void *)&g_149dbecb8;
    *(ptr_u *)&g_149dbece0 = (void *)&g_149dbecc8;
    *(ptr_u *)&g_149dbecf8 = (void *)sub_145e22cb0;
    *(ptr_u *)&g_149dbece8 = (void *)sub_145e22c50;
    *(ptr_u *)&g_149dbecf0 = (void *)&g_149dbecd8;
    *(ptr_u *)&g_149dbed08 = (void *)sub_145e22d10;
    *(ptr_u *)&g_149dbed00 = (void *)&g_149dbece8;
    *(ptr_u *)&g_149dbed18 = (void *)sub_145e22d70;
    *(ptr_u *)&g_149dbed10 = (void *)&g_149dbecf8;
    *(ptr_u *)&g_149dbed20 = (void *)&g_149dbed08;
    *(ptr_u *)&g_149dbed38 = (void *)sub_145e22e30;
    *(ptr_u *)&g_149dbed28 = (void *)sub_145e22dd0;
    *(ptr_u *)&g_149dbed30 = (void *)&g_149dbed18;
    *(ptr_u *)&g_149dbed48 = (void *)sub_145e22e90;
    *(ptr_u *)&g_149dbed40 = (void *)&g_149dbed28;
    *(ptr_u *)&g_149dbed58 = (void *)sub_145e22ef0;
    *(ptr_u *)&g_149dbed50 = (void *)&g_149dbed38;
    *(ptr_u *)&g_149dbed60 = (void *)&g_149dbed48;
    *(ptr_u *)&g_149dbed78 = (void *)sub_145e22fb0;
    *(ptr_u *)&g_149dbed68 = (void *)sub_145e22f50;
    *(ptr_u *)&g_149dbed70 = (void *)&g_149dbed58;
    *(ptr_u *)&g_149dbed88 = (void *)sub_145e23010;
    *(ptr_u *)&g_149dbed80 = (void *)&g_149dbed68;
    *(ptr_u *)&g_149dbed98 = (void *)sub_145e23070;
    *(ptr_u *)&g_149dbed90 = (void *)&g_149dbed78;
    *(ptr_u *)&g_149dbeda0 = (void *)&g_149dbed88;
    *(ptr_u *)&g_149dbedb8 = (void *)sub_145e23130;
    *(ptr_u *)&g_149dbeda8 = (void *)sub_145e230d0;
    *(ptr_u *)&g_149dbedb0 = (void *)&g_149dbed98;
    *(ptr_u *)&g_149dbedc8 = (void *)sub_145e23190;
    *(ptr_u *)&g_149dbedc0 = (void *)&g_149dbeda8;
    *(ptr_u *)&g_149dbedd8 = (void *)sub_145e231f0;
    *(ptr_u *)&g_149dbedd0 = (void *)&g_149dbedb8;
    *(ptr_u *)&g_149dbede0 = (void *)&g_149dbedc8;
    *(ptr_u *)&g_149dbedf8 = (void *)sub_145e232b0;
    *(ptr_u *)&g_149dbede8 = (void *)sub_145e23250;
    *(ptr_u *)&g_149dbedf0 = (void *)&g_149dbedd8;
    *(ptr_u *)&g_149dbee08 = (void *)sub_145e23310;
    *(ptr_u *)&g_149dbee00 = (void *)&g_149dbede8;
    *(ptr_u *)&g_149dbee18 = (void *)sub_145e23370;
    *(ptr_u *)&g_149dbee10 = (void *)&g_149dbedf8;
    *(ptr_u *)&g_149dbee20 = (void *)&g_149dbee08;
    *(ptr_u *)&g_149dbee38 = (void *)sub_145e23430;
    *(ptr_u *)&g_149dbee28 = (void *)sub_145e233d0;
    *(ptr_u *)&g_149dbee30 = (void *)&g_149dbee18;
    *(ptr_u *)&g_149dbee48 = (void *)sub_145e23490;
    *(ptr_u *)&g_149dbee40 = (void *)&g_149dbee28;
    *(ptr_u *)&g_149dbee58 = (void *)sub_145e234f0;
    *(ptr_u *)&g_149dbee50 = (void *)&g_149dbee38;
    *(ptr_u *)&g_149dbee60 = (void *)&g_149dbee48;
    *(ptr_u *)&g_149dbee78 = (void *)sub_145e235b0;
    *(ptr_u *)&g_149dbee68 = (void *)sub_145e23550;
    *(ptr_u *)&g_149dbee70 = (void *)&g_149dbee58;
    *(ptr_u *)&g_149dbee88 = (void *)sub_145e23610;
    *(ptr_u *)&g_149dbee80 = (void *)&g_149dbee68;
    *(ptr_u *)&g_149dbee98 = (void *)sub_145e23670;
    *(ptr_u *)&g_149dbee90 = (void *)&g_149dbee78;
    *(ptr_u *)&g_149dbeea0 = (void *)&g_149dbee88;
    *(ptr_u *)&g_149dbeeb8 = (void *)sub_145e23730;
    *(ptr_u *)&g_149dbeea8 = (void *)sub_145e236d0;
    *(ptr_u *)&g_149dbeeb0 = (void *)&g_149dbee98;
    *(ptr_u *)&g_149dbeec8 = (void *)sub_145e23790;
    *(ptr_u *)&g_149dbeec0 = (void *)&g_149dbeea8;
    *(ptr_u *)&g_149dbeed8 = (void *)sub_145e237f0;
    *(ptr_u *)&g_149dbeed0 = (void *)&g_149dbeeb8;
    *(ptr_u *)&g_149dbeee0 = (void *)&g_149dbeec8;
    *(ptr_u *)&g_149dbeef8 = (void *)sub_145e23860;
    *(ptr_u *)&g_149dbeee8 = (void *)sub_145e23800;
    *(ptr_u *)&g_149dbeef0 = (void *)&g_149dbeed8;
    *(ptr_u *)&g_149dbef08 = (void *)sub_145e238c0;
    *(ptr_u *)&g_149dbef00 = (void *)&g_149dbeee8;
    *(ptr_u *)&g_149dbef18 = (void *)sub_145e23920;
    *(ptr_u *)&g_149dbef10 = (void *)&g_149dbeef8;
    *(ptr_u *)&g_149dbef20 = (void *)&g_149dbef08;
    *(ptr_u *)&g_149dbef38 = (void *)sub_145e239e0;
    *(ptr_u *)&g_149dbef28 = (void *)sub_145e23980;
    *(ptr_u *)&g_149dbef30 = (void *)&g_149dbef18;
    *(ptr_u *)&g_149dbef48 = (void *)sub_145e23a40;
    *(ptr_u *)&g_149dbef40 = (void *)&g_149dbef28;
    *(ptr_u *)&g_149dbef58 = (void *)sub_145e23aa0;
    *(ptr_u *)&g_149dbef50 = (void *)&g_149dbef38;
    *(ptr_u *)&g_149dbef60 = (void *)&g_149dbef48;
    *(ptr_u *)&g_149dbef78 = (void *)sub_145e23b10;
    *(ptr_u *)&g_149dbef68 = (void *)sub_145e23ab0;
    *(ptr_u *)&g_149dbef70 = (void *)&g_149dbef58;
    *(ptr_u *)&g_149dbef88 = (void *)sub_145e23b70;
    *(ptr_u *)&g_149dbef80 = (void *)&g_149dbef68;
    *(ptr_u *)&g_149dbef98 = (void *)sub_145e23bd0;
    *(ptr_u *)&g_149dbef90 = (void *)&g_149dbef78;
    *(ptr_u *)&g_149dbefa0 = (void *)&g_149dbef88;
    *(ptr_u *)&g_149dbefb8 = (void *)sub_145e23c90;
    *(ptr_u *)&g_149dbefa8 = (void *)sub_145e23c30;
    *(ptr_u *)&g_149dbefb0 = (void *)&g_149dbef98;
    *(ptr_u *)&g_149dbefc8 = (void *)sub_145e23cf0;
    *(ptr_u *)&g_149dbefc0 = (void *)&g_149dbefa8;
    *(ptr_u *)&g_149dbefd8 = (void *)sub_145e23d50;
    *(ptr_u *)&g_149dbefd0 = (void *)&g_149dbefb8;
    *(ptr_u *)&g_149dbefe0 = (void *)&g_149dbefc8;
    *(ptr_u *)&g_149dbeff8 = (void *)sub_145e23e10;
    *(ptr_u *)&g_149dbefe8 = (void *)sub_145e23db0;
    *(ptr_u *)&g_149dbeff0 = (void *)&g_149dbefd8;
    *(ptr_u *)&g_149dbf008 = (void *)sub_145e23e70;
    *(ptr_u *)&g_149dbf000 = (void *)&g_149dbefe8;
    *(ptr_u *)&g_149dbf018 = (void *)sub_145e23ed0;
    *(ptr_u *)&g_149dbf010 = (void *)&g_149dbeff8;
    *(ptr_u *)&g_149dbf020 = (void *)&g_149dbf008;
    *(ptr_u *)&g_149dbf038 = (void *)sub_145e23f90;
    *(ptr_u *)&g_149dbf028 = (void *)sub_145e23f30;
    *(ptr_u *)&g_149dbf030 = (void *)&g_149dbf018;
    *(ptr_u *)&g_149dbf048 = (void *)sub_145e23ff0;
    *(ptr_u *)&g_149dbf040 = (void *)&g_149dbf028;
    *(ptr_u *)&g_149dbf058 = (void *)sub_145e24050;
    *(ptr_u *)&g_149dbf050 = (void *)&g_149dbf038;
    *(ptr_u *)&g_149dbf060 = (void *)&g_149dbf048;
    *(ptr_u *)&g_149dbf078 = (void *)sub_145e24110;
    *(ptr_u *)&g_149dbf068 = (void *)sub_145e240b0;
    *(ptr_u *)&g_149dbf070 = (void *)&g_149dbf058;
    *(ptr_u *)&g_149dbf088 = (void *)sub_145e24170;
    *(ptr_u *)&g_149dbf080 = (void *)&g_149dbf068;
    *(ptr_u *)&g_149dbf098 = (void *)sub_145e241d0;
    *(ptr_u *)&g_149dbf090 = (void *)&g_149dbf078;
    *(ptr_u *)&g_149dbf0a0 = (void *)&g_149dbf088;
    *(ptr_u *)&g_149dbf0b8 = (void *)sub_145e24290;
    *(ptr_u *)&g_149dbf0a8 = (void *)sub_145e24230;
    *(ptr_u *)&g_149dbf0b0 = (void *)&g_149dbf098;
    *(ptr_u *)&g_149dbf0c8 = (void *)sub_145e242f0;
    *(ptr_u *)&g_149dbf0c0 = (void *)&g_149dbf0a8;
    *(ptr_u *)&g_149dbf0d8 = (void *)sub_145e24350;
    *(ptr_u *)&g_149dbf0d0 = (void *)&g_149dbf0b8;
    *(ptr_u *)&g_149dbf0e0 = (void *)&g_149dbf0c8;
    *(ptr_u *)&g_149dbf0f8 = (void *)sub_145e24410;
    *(ptr_u *)&g_149dbf0e8 = (void *)sub_145e243b0;
    *(ptr_u *)&g_149dbf0f0 = (void *)&g_149dbf0d8;
    *(ptr_u *)&g_149dbf108 = (void *)sub_145e24470;
    *(ptr_u *)&g_149dbf100 = (void *)&g_149dbf0e8;
    *(ptr_u *)&g_149dbf118 = (void *)sub_145e244d0;
    *(ptr_u *)&g_149dbf110 = (void *)&g_149dbf0f8;
    *(ptr_u *)&g_149dbf120 = (void *)&g_149dbf108;
    *(ptr_u *)&g_149dbf138 = (void *)sub_145e24590;
    *(ptr_u *)&g_149dbf128 = (void *)sub_145e24530;
    *(ptr_u *)&g_149dbf130 = (void *)&g_149dbf118;
    *(ptr_u *)&g_149dbf148 = (void *)sub_145e245f0;
    *(ptr_u *)&g_149dbf140 = (void *)&g_149dbf128;
    *(ptr_u *)&g_149dbf158 = (void *)sub_145e24650;
    *(ptr_u *)&g_149dbf150 = (void *)&g_149dbf138;
    *(ptr_u *)&g_149dbf160 = (void *)&g_149dbf148;
    *(ptr_u *)&g_149dbf178 = (void *)sub_145e24710;
    *(ptr_u *)&g_149dbf168 = (void *)sub_145e246b0;
    *(ptr_u *)&g_149dbf170 = (void *)&g_149dbf158;
    *(ptr_u *)&g_149dbf188 = (void *)sub_145e24770;
    *(ptr_u *)&g_149dbf180 = (void *)&g_149dbf168;
    *(ptr_u *)&g_149dbf198 = (void *)sub_145e247d0;
    *(ptr_u *)&g_149dbf190 = (void *)&g_149dbf178;
    *(ptr_u *)&g_149dbf1a0 = (void *)&g_149dbf188;
    *(ptr_u *)&g_149dbf1b8 = (void *)sub_145e24890;
    *(ptr_u *)&g_149dbf1a8 = (void *)sub_145e24830;
    *(ptr_u *)&g_149dbf1b0 = (void *)&g_149dbf198;
    *(ptr_u *)&g_149dbf1c8 = (void *)sub_145e248f0;
    *(ptr_u *)&g_149dbf1c0 = (void *)&g_149dbf1a8;
    *(ptr_u *)&g_149dbf1d8 = (void *)sub_145e24950;
    *(ptr_u *)&g_149dbf1d0 = (void *)&g_149dbf1b8;
    *(ptr_u *)&g_149dbf1e0 = (void *)&g_149dbf1c8;
    *(ptr_u *)&g_149dbf1f8 = (void *)sub_145e24a10;
    *(ptr_u *)&g_149dbf1e8 = (void *)sub_145e249b0;
    *(ptr_u *)&g_149dbf1f0 = (void *)&g_149dbf1d8;
    *(ptr_u *)&g_149dbf208 = (void *)sub_145e24a70;
    *(ptr_u *)&g_149dbf200 = (void *)&g_149dbf1e8;
    *(ptr_u *)&g_149dbf218 = (void *)sub_145e24ad0;
    *(ptr_u *)&g_149dbf210 = (void *)&g_149dbf1f8;
    *(ptr_u *)&g_149dbf220 = (void *)&g_149dbf208;
    *(ptr_u *)&g_149dbf238 = (void *)sub_145e24b90;
    *(ptr_u *)&g_149dbf228 = (void *)sub_145e24b30;
    *(ptr_u *)&g_149dbf230 = (void *)&g_149dbf218;
    *(ptr_u *)&g_149dbf248 = (void *)sub_145e24bf0;
    *(ptr_u *)&g_149dbf240 = (void *)&g_149dbf228;
    *(ptr_u *)&g_149dbf258 = (void *)sub_145e24c50;
    *(ptr_u *)&g_149dbf250 = (void *)&g_149dbf238;
    *(ptr_u *)&g_149dbf260 = (void *)&g_149dbf248;
    *(ptr_u *)&g_149dbf278 = (void *)sub_145e24d10;
    *(ptr_u *)&g_149dbf268 = (void *)sub_145e24cb0;
    *(ptr_u *)&g_149dbf270 = (void *)&g_149dbf258;
    *(ptr_u *)&g_149dbf288 = (void *)sub_145e24d70;
    *(ptr_u *)&g_149dbf280 = (void *)&g_149dbf268;
    *(ptr_u *)&g_149dbf298 = (void *)sub_145e24dd0;
    *(ptr_u *)&g_149dbf290 = (void *)&g_149dbf278;
    *(ptr_u *)&g_149dbf2a0 = (void *)&g_149dbf288;
    *(ptr_u *)&g_149dbf2b8 = (void *)sub_145e24e90;
    *(ptr_u *)&g_149dbf2a8 = (void *)sub_145e24e30;
    *(ptr_u *)&g_149dbf2b0 = (void *)&g_149dbf298;
    *(ptr_u *)&g_149dbf2c8 = (void *)sub_145e24ef0;
    *(ptr_u *)&g_149dbf2c0 = (void *)&g_149dbf2a8;
    *(ptr_u *)&g_149dbf2d8 = (void *)sub_145e24f50;
    *(ptr_u *)&g_149dbf2d0 = (void *)&g_149dbf2b8;
    *(ptr_u *)&g_149dbf2e0 = (void *)&g_149dbf2c8;
    *(ptr_u *)&g_149dbf2f8 = (void *)sub_145aac570;
    *(ptr_u *)&g_149dbf2e8 = (void *)sub_145b7aab0;
    *(ptr_u *)&g_149dbf2f0 = (void *)&g_149dbf2d8;
    *(ptr_u *)&g_149dbf308 = (void *)sub_145e24fb0;
    *(ptr_u *)&g_149dbf300 = (void *)&g_149dbf2e8;
    *(ptr_u *)&g_149dbf318 = (void *)sub_145e25060;
    *(ptr_u *)&g_149dbf310 = (void *)&g_149dbf2f8;
    *(ptr_u *)&g_149dbf320 = (void *)&g_149dbf308;
    *(ptr_u *)&g_149dbf338 = (void *)sub_145e25120;
    *(ptr_u *)&g_149dbf328 = (void *)sub_145e250c0;
    *(ptr_u *)&g_149dbf330 = (void *)&g_149dbf318;
    *(ptr_u *)&g_149dbf348 = (void *)sub_145e25180;
    *(ptr_u *)&g_149dbf340 = (void *)&g_149dbf328;
    *(ptr_u *)&g_149dbf358 = (void *)sub_145e251e0;
    *(ptr_u *)&g_149dbf350 = (void *)&g_149dbf338;
    *(ptr_u *)&g_149dbf360 = (void *)&g_149dbf348;
    *(ptr_u *)&g_149dbf378 = (void *)sub_145e252a0;
    *(ptr_u *)&g_149dbf368 = (void *)sub_145e25240;
    *(ptr_u *)&g_149dbf370 = (void *)&g_149dbf358;
    *(ptr_u *)&g_149dbf388 = (void *)sub_145e25300;
    *(ptr_u *)&g_149dbf380 = (void *)&g_149dbf368;
    *(ptr_u *)&g_149dbf398 = (void *)sub_145e25360;
    *(ptr_u *)&g_149dbf390 = (void *)&g_149dbf378;
    *(ptr_u *)&g_149dbf3a0 = (void *)&g_149dbf388;
    *(ptr_u *)&g_149dbf3b8 = (void *)sub_145e25420;
    *(ptr_u *)&g_149dbf3a8 = (void *)sub_145e253c0;
    *(ptr_u *)&g_149dbf3b0 = (void *)&g_149dbf398;
    *(ptr_u *)&g_149dbf3c8 = (void *)sub_145e25480;
    *(ptr_u *)&g_149dbf3c0 = (void *)&g_149dbf3a8;
    *(ptr_u *)&g_149dbf3d8 = (void *)sub_145e254e0;
    *(ptr_u *)&g_149dbf3d0 = (void *)&g_149dbf3b8;
    *(ptr_u *)&g_149dbf3e0 = (void *)&g_149dbf3c8;
    *(ptr_u *)&g_149dbf3f8 = (void *)sub_145e255a0;
    *(ptr_u *)&g_149dbf3e8 = (void *)sub_145e25540;
    *(ptr_u *)&g_149dbf3f0 = (void *)&g_149dbf3d8;
    *(ptr_u *)&g_149dbf408 = (void *)sub_145e25600;
    *(ptr_u *)&g_149dbf400 = (void *)&g_149dbf3e8;
    *(ptr_u *)&g_149dbf418 = (void *)sub_145e25660;
    *(ptr_u *)&g_149dbf410 = (void *)&g_149dbf3f8;
    *(ptr_u *)&g_149dbf420 = (void *)&g_149dbf408;
    *(ptr_u *)&g_149dbf438 = (void *)sub_145e25720;
    *(ptr_u *)&g_149dbf428 = (void *)sub_145e256c0;
    *(ptr_u *)&g_149dbf430 = (void *)&g_149dbf418;
    *(ptr_u *)&g_149dbf448 = (void *)sub_145e25780;
    *(ptr_u *)&g_149dbf440 = (void *)&g_149dbf428;
    *(ptr_u *)&g_149dbf458 = (void *)sub_145e257e0;
    *(ptr_u *)&g_149dbf450 = (void *)&g_149dbf438;
    *(ptr_u *)&g_149dbf460 = (void *)&g_149dbf448;
    *(ptr_u *)&g_149dbf478 = (void *)sub_145e258a0;
    *(ptr_u *)&g_149dbf468 = (void *)sub_145e25840;
    *(ptr_u *)&g_149dbf470 = (void *)&g_149dbf458;
    *(ptr_u *)&g_149dbf488 = (void *)sub_145e25900;
    *(ptr_u *)&g_149dbf480 = (void *)&g_149dbf468;
    *(ptr_u *)&g_149dbf498 = (void *)sub_145e25960;
    *(ptr_u *)&g_149dbf490 = (void *)&g_149dbf478;
    *(ptr_u *)&g_149dbf4a0 = (void *)&g_149dbf488;
    *(ptr_u *)&g_149dbf4b8 = (void *)sub_145e25a20;
    *(ptr_u *)&g_149dbf4a8 = (void *)sub_145e259c0;
    *(ptr_u *)&g_149dbf4b0 = (void *)&g_149dbf498;
    *(ptr_u *)&g_149dbf4c8 = (void *)sub_145e25a80;
    *(ptr_u *)&g_149dbf4c0 = (void *)&g_149dbf4a8;
    *(ptr_u *)&g_149dbf4d8 = (void *)sub_145e25ae0;
    *(ptr_u *)&g_149dbf4d0 = (void *)&g_149dbf4b8;
    *(ptr_u *)&g_149dbf4e0 = (void *)&g_149dbf4c8;
    *(ptr_u *)&g_149dbf4f8 = (void *)sub_145e25ba0;
    *(ptr_u *)&g_149dbf4e8 = (void *)sub_145e25b40;
    *(ptr_u *)&g_149dbf4f0 = (void *)&g_149dbf4d8;
    *(ptr_u *)&g_149dbf508 = (void *)sub_145e25c00;
    *(ptr_u *)&g_149dbf500 = (void *)&g_149dbf4e8;
    *(ptr_u *)&g_149dbf518 = (void *)sub_145e25c60;
    *(ptr_u *)&g_149dbf510 = (void *)&g_149dbf4f8;
    *(ptr_u *)&g_149dbf520 = (void *)&g_149dbf508;
    *(ptr_u *)&g_149dbf538 = (void *)sub_145e25d20;
    *(ptr_u *)&g_149dbf528 = (void *)sub_145e25cc0;
    *(ptr_u *)&g_149dbf530 = (void *)&g_149dbf518;
    *(ptr_u *)&g_149dbf548 = (void *)sub_145e25d80;
    *(ptr_u *)&g_149dbf540 = (void *)&g_149dbf528;
    *(ptr_u *)&g_149dbf558 = (void *)sub_145e25de0;
    *(ptr_u *)&g_149dbf550 = (void *)&g_149dbf538;
    *(ptr_u *)&g_149dbf560 = (void *)&g_149dbf548;
    *(ptr_u *)&g_149dbf578 = (void *)sub_145e25ea0;
    *(ptr_u *)&g_149dbf568 = (void *)sub_145e25e40;
    *(ptr_u *)&g_149dbf570 = (void *)&g_149dbf558;
    *(ptr_u *)&g_149dbf588 = (void *)sub_145e25f00;
    *(ptr_u *)&g_149dbf580 = (void *)&g_149dbf568;
    *(ptr_u *)&g_149dbf598 = (void *)sub_145e25f60;
    *(ptr_u *)&g_149dbf590 = (void *)&g_149dbf578;
    *(ptr_u *)&g_149dbf5a0 = (void *)&g_149dbf588;
    *(ptr_u *)&g_149dbf5b8 = (void *)sub_145e26020;
    *(ptr_u *)&g_149dbf5a8 = (void *)sub_145e25fc0;
    *(ptr_u *)&g_149dbf5b0 = (void *)&g_149dbf598;
    *(ptr_u *)&g_149dbf5c8 = (void *)sub_145e26080;
    *(ptr_u *)&g_149dbf5c0 = (void *)&g_149dbf5a8;
    *(ptr_u *)&g_149dbf5d8 = (void *)sub_145e260e0;
    *(ptr_u *)&g_149dbf5d0 = (void *)&g_149dbf5b8;
    *(ptr_u *)&g_149dbf5e0 = (void *)&g_149dbf5c8;
    *(ptr_u *)&g_149dbf5f8 = (void *)sub_145e261a0;
    *(ptr_u *)&g_149dbf5e8 = (void *)sub_145e26140;
    *(ptr_u *)&g_149dbf5f0 = (void *)&g_149dbf5d8;
    *(ptr_u *)&g_149dbf608 = (void *)sub_145b7ab70;
    *(ptr_u *)&g_149dbf600 = (void *)&g_149dbf5e8;
    *(ptr_u *)&g_149dbf618 = (void *)sub_145e26200;
    *(ptr_u *)&g_149dbf610 = (void *)&g_149dbf5f8;
    *(ptr_u *)&g_149dbf620 = (void *)&g_149dbf608;
    *(ptr_u *)&g_149dbf638 = (void *)sub_145e262c0;
    *(ptr_u *)&g_149dbf628 = (void *)sub_145e26260;
    *(ptr_u *)&g_149dbf630 = (void *)&g_149dbf618;
    *(ptr_u *)&g_149dbf648 = (void *)sub_145e26320;
    *(ptr_u *)&g_149dbf640 = (void *)&g_149dbf628;
    *(ptr_u *)&g_149dbf658 = (void *)sub_145e26380;
    *(ptr_u *)&g_149dbf650 = (void *)&g_149dbf638;
    *(ptr_u *)&g_149dbf660 = (void *)&g_149dbf648;
    *(ptr_u *)&g_149dbf678 = (void *)sub_145e26440;
    *(ptr_u *)&g_149dbf668 = (void *)sub_145e263e0;
    *(ptr_u *)&g_149dbf670 = (void *)&g_149dbf658;
    *(ptr_u *)&g_149dbf688 = (void *)sub_145e264a0;
    *(ptr_u *)&g_149dbf680 = (void *)&g_149dbf668;
    *(ptr_u *)&g_149dbf698 = (void *)sub_145acb110;
    *(ptr_u *)&g_149dbf690 = (void *)&g_149dbf678;
    *(ptr_u *)&g_149dbf6a0 = (void *)&g_149dbf688;
    *(ptr_u *)&g_149dbf6b8 = (void *)sub_145acb090;
    *(ptr_u *)&g_149dbf6a8 = (void *)sub_145e26500;
    *(ptr_u *)&g_149dbf6b0 = (void *)&g_149dbf698;
    *(ptr_u *)&g_149dbf6c8 = (void *)sub_145e26510;
    *(ptr_u *)&g_149dbf6c0 = (void *)&g_149dbf6a8;
    *(ptr_u *)&g_149dbf6d8 = (void *)sub_145e26570;
    *(ptr_u *)&g_149dbf6d0 = (void *)&g_149dbf6b8;
    *(ptr_u *)&g_149dbf6e0 = (void *)&g_149dbf6c8;
    *(ptr_u *)&g_149dbf6f8 = (void *)sub_145e26630;
    *(ptr_u *)&g_149dbf6e8 = (void *)sub_145e265d0;
    *(ptr_u *)&g_149dbf6f0 = (void *)&g_149dbf6d8;
    *(ptr_u *)&g_149dbf708 = (void *)sub_145e26690;
    *(ptr_u *)&g_149dbf700 = (void *)&g_149dbf6e8;
    *(ptr_u *)&g_149dbf718 = (void *)sub_145e266f0;
    *(ptr_u *)&g_149dbf710 = (void *)&g_149dbf6f8;
    *(ptr_u *)&g_149dbf720 = (void *)&g_149dbf708;
    *(ptr_u *)&g_149dbf738 = (void *)sub_145e267b0;
    *(ptr_u *)&g_149dbf728 = (void *)sub_145e26750;
    *(ptr_u *)&g_149dbf730 = (void *)&g_149dbf718;
    *(ptr_u *)&g_149dbf748 = (void *)sub_145e26810;
    *(ptr_u *)&g_149dbf740 = (void *)&g_149dbf728;
    *(ptr_u *)&g_149dbf758 = (void *)sub_145e26880;
    *(ptr_u *)&g_149dbf750 = (void *)&g_149dbf738;
    *(ptr_u *)&g_149dbf760 = (void *)&g_149dbf748;
    *(ptr_u *)&g_149dbf778 = (void *)sub_145e26940;
    *(ptr_u *)&g_149dbf768 = (void *)sub_145e268e0;
    *(ptr_u *)&g_149dbf770 = (void *)&g_149dbf758;
    *(ptr_u *)&g_149dbf788 = (void *)sub_145e269a0;
    *(ptr_u *)&g_149dbf780 = (void *)&g_149dbf768;
    *(ptr_u *)&g_149dbf798 = (void *)sub_145e26a00;
    *(ptr_u *)&g_149dbf790 = (void *)&g_149dbf778;
    *(ptr_u *)&g_149dbf7a0 = (void *)&g_149dbf788;
    *(ptr_u *)&g_149dbf7b8 = (void *)sub_145e26ac0;
    *(ptr_u *)&g_149dbf7a8 = (void *)sub_145e26a60;
    *(ptr_u *)&g_149dbf7b0 = (void *)&g_149dbf798;
    *(ptr_u *)&g_149dbf7c8 = (void *)sub_145e26b20;
    *(ptr_u *)&g_149dbf7c0 = (void *)&g_149dbf7a8;
    *(ptr_u *)&g_149dbf7d8 = (void *)sub_145e26b80;
    *(ptr_u *)&g_149dbf7d0 = (void *)&g_149dbf7b8;
    *(ptr_u *)&g_149dbf7e0 = (void *)&g_149dbf7c8;
    *(ptr_u *)&g_149dbf7f8 = (void *)sub_145e26c40;
    *(ptr_u *)&g_149dbf7e8 = (void *)sub_145e26be0;
    *(ptr_u *)&g_149dbf7f0 = (void *)&g_149dbf7d8;
    *(ptr_u *)&g_149dbf808 = (void *)sub_145e26ca0;
    *(ptr_u *)&g_149dbf800 = (void *)&g_149dbf7e8;
    *(ptr_u *)&g_149dbf818 = (void *)sub_145e26d00;
    *(ptr_u *)&g_149dbf810 = (void *)&g_149dbf7f8;
    *(ptr_u *)&g_149dbf820 = (void *)&g_149dbf808;
    *(ptr_u *)&g_149dbf838 = (void *)sub_145e26dc0;
    *(ptr_u *)&g_149dbf828 = (void *)sub_145e26d60;
    *(ptr_u *)&g_149dbf830 = (void *)&g_149dbf818;
    *(ptr_u *)&g_149dbf848 = (void *)sub_145e26e20;
    *(ptr_u *)&g_149dbf840 = (void *)&g_149dbf828;
    *(ptr_u *)&g_149dbf858 = (void *)sub_145e26e80;
    *(ptr_u *)&g_149dbf850 = (void *)&g_149dbf838;
    *(ptr_u *)&g_149dbf860 = (void *)&g_149dbf848;
    *(ptr_u *)&g_149dbf878 = (void *)sub_145e26f40;
    *(ptr_u *)&g_149dbf868 = (void *)sub_145e26ee0;
    *(ptr_u *)&g_149dbf870 = (void *)&g_149dbf858;
    *(ptr_u *)&g_149dbf888 = (void *)sub_145e26fa0;
    *(ptr_u *)&g_149dbf880 = (void *)&g_149dbf868;
    *(ptr_u *)&g_149dbf898 = (void *)sub_145e27000;
    *(ptr_u *)&g_149dbf890 = (void *)&g_149dbf878;
    *(ptr_u *)&g_149dbf8a0 = (void *)&g_149dbf888;
    *(ptr_u *)&g_149dbf8b8 = (void *)sub_145e270c0;
    *(ptr_u *)&g_149dbf8a8 = (void *)sub_145e27060;
    *(ptr_u *)&g_149dbf8b0 = (void *)&g_149dbf898;
    *(ptr_u *)&g_149dbf8c8 = (void *)sub_145e27120;
    *(ptr_u *)&g_149dbf8c0 = (void *)&g_149dbf8a8;
    *(ptr_u *)&g_149dbf8d8 = (void *)sub_145e27180;
    *(ptr_u *)&g_149dbf8d0 = (void *)&g_149dbf8b8;
    *(ptr_u *)&g_149dbf8e0 = (void *)&g_149dbf8c8;
    *(ptr_u *)&g_149dbf8f8 = (void *)sub_145e27240;
    *(ptr_u *)&g_149dbf8e8 = (void *)sub_145e271e0;
    *(ptr_u *)&g_149dbf8f0 = (void *)&g_149dbf8d8;
    *(ptr_u *)&g_149dbf908 = (void *)sub_145e272a0;
    *(ptr_u *)&g_149dbf900 = (void *)&g_149dbf8e8;
    *(ptr_u *)&g_149dbf918 = (void *)sub_145e27300;
    *(ptr_u *)&g_149dbf910 = (void *)&g_149dbf8f8;
    *(ptr_u *)&g_149dbf920 = (void *)&g_149dbf908;
    *(ptr_u *)&g_149dbf938 = (void *)sub_145e273c0;
    *(ptr_u *)&g_149dbf928 = (void *)sub_145e27360;
    *(ptr_u *)&g_149dbf930 = (void *)&g_149dbf918;
    *(ptr_u *)&g_149dbf948 = (void *)sub_145e27420;
    *(ptr_u *)&g_149dbf940 = (void *)&g_149dbf928;
    *(ptr_u *)&g_149dbf958 = (void *)sub_145e27480;
    *(ptr_u *)&g_149dbf950 = (void *)&g_149dbf938;
    *(ptr_u *)&g_149dbf960 = (void *)&g_149dbf948;
    *(ptr_u *)&g_149dbf978 = (void *)sub_145e27540;
    *(ptr_u *)&g_149dbf968 = (void *)sub_145e274e0;
    *(ptr_u *)&g_149dbf970 = (void *)&g_149dbf958;
    *(ptr_u *)&g_149dbf988 = (void *)sub_145e275a0;
    *(ptr_u *)&g_149dbf980 = (void *)&g_149dbf968;
    *(ptr_u *)&g_149dbf998 = (void *)sub_145e27600;
    *(ptr_u *)&g_149dbf990 = (void *)&g_149dbf978;
    *(ptr_u *)&g_149dbf9a0 = (void *)&g_149dbf988;
    *(ptr_u *)&g_149dbf9b8 = (void *)sub_145e276c0;
    *(ptr_u *)&g_149dbf9a8 = (void *)sub_145e27660;
    *(ptr_u *)&g_149dbf9b0 = (void *)&g_149dbf998;
    *(ptr_u *)&g_149dbf9c8 = (void *)sub_145e27720;
    *(ptr_u *)&g_149dbf9c0 = (void *)&g_149dbf9a8;
    *(ptr_u *)&g_149dbf9d8 = (void *)sub_145e27780;
    *(ptr_u *)&g_149dbf9d0 = (void *)&g_149dbf9b8;
    *(ptr_u *)&g_149dbf9e0 = (void *)&g_149dbf9c8;
    *(ptr_u *)&g_149dbf9f8 = (void *)sub_145e27840;
    *(ptr_u *)&g_149dbf9e8 = (void *)sub_145e277e0;
    *(ptr_u *)&g_149dbf9f0 = (void *)&g_149dbf9d8;
    *(ptr_u *)&g_149dbfa08 = (void *)sub_145e278a0;
    *(ptr_u *)&g_149dbfa00 = (void *)&g_149dbf9e8;
    *(ptr_u *)&g_149dbfa18 = (void *)sub_145e27900;
    *(ptr_u *)&g_149dbfa10 = (void *)&g_149dbf9f8;
    *(ptr_u *)&g_149dbfa20 = (void *)&g_149dbfa08;
    *(ptr_u *)&g_149dbfa38 = (void *)sub_145e279c0;
    *(ptr_u *)&g_149dbfa28 = (void *)sub_145e27960;
    *(ptr_u *)&g_149dbfa30 = (void *)&g_149dbfa18;
    *(ptr_u *)&g_149dbfa48 = (void *)sub_145e27a20;
    *(ptr_u *)&g_149dbfa40 = (void *)&g_149dbfa28;
    *(ptr_u *)&g_149dbfa58 = (void *)sub_145e27a80;
    *(ptr_u *)&g_149dbfa50 = (void *)&g_149dbfa38;
    *(ptr_u *)&g_149dbfa60 = (void *)&g_149dbfa48;
    *(ptr_u *)&g_149dbfa78 = (void *)sub_145e27b40;
    *(ptr_u *)&g_149dbfa68 = (void *)sub_145e27ae0;
    *(ptr_u *)&g_149dbfa70 = (void *)&g_149dbfa58;
    *(ptr_u *)&g_149dbfa88 = (void *)sub_145e27ba0;
    *(ptr_u *)&g_149dbfa80 = (void *)&g_149dbfa68;
    *(ptr_u *)&g_149dbfa98 = (void *)sub_145e27c00;
    *(ptr_u *)&g_149dbfa90 = (void *)&g_149dbfa78;
    *(ptr_u *)&g_149dbfaa0 = (void *)&g_149dbfa88;
    *(ptr_u *)&g_149dbfab8 = (void *)sub_145e27cc0;
    *(ptr_u *)&g_149dbfaa8 = (void *)sub_145e27c60;
    *(ptr_u *)&g_149dbfab0 = (void *)&g_149dbfa98;
    *(ptr_u *)&g_149dbfac8 = (void *)sub_145e27d30;
    *(ptr_u *)&g_149dbfac0 = (void *)&g_149dbfaa8;
    *(ptr_u *)&g_149dbfad8 = (void *)sub_145e27da0;
    *(ptr_u *)&g_149dbfad0 = (void *)&g_149dbfab8;
    *(ptr_u *)&g_149dbfae0 = (void *)&g_149dbfac8;
    *(ptr_u *)&g_149dbfaf8 = (void *)sub_145e27e70;
    *(ptr_u *)&g_149dbfae8 = (void *)sub_145e27e10;
    *(ptr_u *)&g_149dbfaf0 = (void *)&g_149dbfad8;
    *(ptr_u *)&g_149dbfb08 = (void *)sub_145e27ed0;
    *(ptr_u *)&g_149dbfb00 = (void *)&g_149dbfae8;
    *(ptr_u *)&g_149dbfb18 = (void *)sub_145e27f30;
    *(ptr_u *)&g_149dbfb10 = (void *)&g_149dbfaf8;
    *(ptr_u *)&g_149dbfb20 = (void *)&g_149dbfb08;
    *(ptr_u *)&g_149dbfb38 = (void *)sub_145e27ff0;
    *(ptr_u *)&g_149dbfb28 = (void *)sub_145e27f90;
    *(ptr_u *)&g_149dbfb30 = (void *)&g_149dbfb18;
    *(ptr_u *)&g_149dbfb48 = (void *)sub_145e28050;
    *(ptr_u *)&g_149dbfb40 = (void *)&g_149dbfb28;
    *(ptr_u *)&g_149dbfb58 = (void *)sub_145e280b0;
    *(ptr_u *)&g_149dbfb50 = (void *)&g_149dbfb38;
    *(ptr_u *)&g_149dbfb60 = (void *)&g_149dbfb48;
    *(ptr_u *)&g_149dbfb68 = (void *)sub_145e28110;
    *(ptr_u *)&g_149dbfb70 = (void *)&g_149dbfb58;
    *(ptr_u *)&g_149dbfb78 = (void *)sub_145e28170;
    *(ptr_u *)&g_149dbfb80 = (void *)&g_149dbfb68;
    *(ptr_u *)&g_149dbfb88 = (void *)sub_145e281d0;
    *(ptr_u *)&g_149dbfb98 = (void *)sub_145e28230;
    *(ptr_u *)&g_149dbfb90 = (void *)&g_149dbfb78;
    *(ptr_u *)&g_149dbfba0 = (void *)&g_149dbfb88;
    *(ptr_u *)&g_149dbfba8 = (void *)sub_145e28290;
    *(ptr_u *)&g_149dbfbb8 = (void *)sub_145e282f0;
    *(ptr_u *)&g_149dbfbb0 = (void *)&g_149dbfb98;
    *(ptr_u *)&g_149dbfbc0 = (void *)&g_149dbfba8;
    *(ptr_u *)&g_149dbfbc8 = (void *)sub_145e28350;
    *(ptr_u *)&g_149dbfbd8 = (void *)sub_145e283b0;
    *(ptr_u *)&g_149dbfbd0 = (void *)&g_149dbfbb8;
    *(ptr_u *)&g_149dbfbe0 = (void *)&g_149dbfbc8;
    *(ptr_u *)&g_149dbfbe8 = (void *)sub_145e28410;
    *(ptr_u *)&g_149dbfbf8 = (void *)sub_145e28470;
    *(ptr_u *)&g_149dbfbf0 = (void *)&g_149dbfbd8;
    *(ptr_u *)&g_149dbfc00 = (void *)&g_149dbfbe8;
    *(ptr_u *)&g_149dbfc08 = (void *)sub_145e284d0;
    *(ptr_u *)&g_149dbfc18 = (void *)sub_145e28530;
    *(ptr_u *)&g_149dbfc10 = (void *)&g_149dbfbf8;
    *(ptr_u *)&g_149dbfc20 = (void *)&g_149dbfc08;
    *(ptr_u *)&g_149dbfc28 = (void *)sub_145e28590;
    *(ptr_u *)&g_149dbfc38 = (void *)sub_145e285f0;
    *(ptr_u *)&g_149dbfc30 = (void *)&g_149dbfc18;
    *(ptr_u *)&g_149dbfc40 = (void *)&g_149dbfc28;
    *(ptr_u *)&g_149dbfc48 = (void *)sub_145e28650;
    *(ptr_u *)&g_149dbfc58 = (void *)sub_145e286b0;
    *(ptr_u *)&g_149dbfc50 = (void *)&g_149dbfc38;
    *(ptr_u *)&g_149dbfc60 = (void *)&g_149dbfc48;
    *(ptr_u *)&g_149dbfc68 = (void *)sub_145e28710;
    *(ptr_u *)&g_149dbfc78 = (void *)sub_145e28770;
    *(ptr_u *)&g_149dbfc70 = (void *)&g_149dbfc58;
    *(ptr_u *)&g_149dbfc80 = (void *)&g_149dbfc68;
    *(ptr_u *)&g_149dbfc88 = (void *)sub_145e287d0;
    *(ptr_u *)&g_149dbfc98 = (void *)sub_145e287e0;
    *(ptr_u *)&g_149dbfc90 = (void *)&g_149dbfc78;
    *(ptr_u *)&g_149dbfca0 = (void *)&g_149dbfc88;
    *(ptr_u *)&g_149dbfca8 = (void *)sub_145e287f0;
    *(ptr_u *)&g_149dbfcb8 = (void *)sub_145e28850;
    *(ptr_u *)&g_149dbfcb0 = (void *)&g_149dbfc98;
    *(ptr_u *)&g_149dbfcc0 = (void *)&g_149dbfca8;
    *(ptr_u *)&g_149dbfcc8 = (void *)sub_145e288b0;
    *(ptr_u *)&g_149dbfcd8 = (void *)sub_145e28910;
    *(ptr_u *)&g_149dbfcd0 = (void *)&g_149dbfcb8;
    *(ptr_u *)&g_149dbfce0 = (void *)&g_149dbfcc8;
    *(ptr_u *)&g_149dbfce8 = (void *)sub_145e28970;
    *(ptr_u *)&g_149dbfcf8 = (void *)sub_145e289d0;
    *(ptr_u *)&g_149dbfcf0 = (void *)&g_149dbfcd8;
    *(ptr_u *)&g_149dbfd00 = (void *)&g_149dbfce8;
    *(ptr_u *)&g_149dbfd08 = (void *)sub_145e28a30;
    *(ptr_u *)&g_149dbfd18 = (void *)sub_145e28a90;
    *(ptr_u *)&g_149dbfd10 = (void *)&g_149dbfcf8;
    *(ptr_u *)&g_149dbfd20 = (void *)&g_149dbfd08;
    *(ptr_u *)&g_149dbfd28 = (void *)sub_145e28af0;
    *(ptr_u *)&g_149dbfd38 = (void *)sub_145e28b50;
    *(ptr_u *)&g_149dbfd30 = (void *)&g_149dbfd18;
    *(ptr_u *)&g_149dbfd40 = (void *)&g_149dbfd28;
    *(ptr_u *)&g_149dbfd48 = (void *)sub_145e28bb0;
    *(ptr_u *)&g_149dbfd58 = (void *)sub_145e28c10;
    *(ptr_u *)&g_149dbfd50 = (void *)&g_149dbfd38;
    *(ptr_u *)&g_149dbfd60 = (void *)&g_149dbfd48;
    *(ptr_u *)&g_149dbfd68 = (void *)sub_145e28c70;
    *(ptr_u *)&g_149dbfd78 = (void *)sub_145e28cd0;
    *(ptr_u *)&g_149dbfd70 = (void *)&g_149dbfd58;
    *(ptr_u *)&g_149dbfd80 = (void *)&g_149dbfd68;
    *(ptr_u *)&g_149dbfd88 = (void *)sub_145e28d30;
    *(ptr_u *)&g_149dbfd98 = (void *)sub_145e28d90;
    *(ptr_u *)&g_149dbfd90 = (void *)&g_149dbfd78;
    *(ptr_u *)&g_149dbfda0 = (void *)&g_149dbfd88;
    *(ptr_u *)&g_149dbfda8 = (void *)sub_145e28df0;
    *(ptr_u *)&g_149dbfdb8 = (void *)sub_145e28e50;
    *(ptr_u *)&g_149dbfdb0 = (void *)&g_149dbfd98;
    *(ptr_u *)&g_149dbfdc0 = (void *)&g_149dbfda8;
    *(ptr_u *)&g_149dbfdc8 = (void *)sub_145e28eb0;
    *(ptr_u *)&g_149dbfdd8 = (void *)sub_145e28f10;
    *(ptr_u *)&g_149dbfdd0 = (void *)&g_149dbfdb8;
    *(ptr_u *)&g_149dbfde0 = (void *)&g_149dbfdc8;
    *(ptr_u *)&g_149dbfde8 = (void *)sub_145e28f70;
    *(ptr_u *)&g_149dbfdf8 = (void *)sub_145e28fd0;
    *(ptr_u *)&g_149dbfdf0 = (void *)&g_149dbfdd8;
    *(ptr_u *)&g_149dbfe00 = (void *)&g_149dbfde8;
    *(ptr_u *)&g_149dbfe08 = (void *)sub_145e29030;
    *(ptr_u *)&g_149dbfe18 = (void *)sub_145e29090;
    *(ptr_u *)&g_149dbfe10 = (void *)&g_149dbfdf8;
    *(ptr_u *)&g_149dbfe20 = (void *)&g_149dbfe08;
    *(ptr_u *)&g_149dbfe28 = (void *)sub_145e290f0;
    *(ptr_u *)&g_149dbfe38 = (void *)sub_145e29150;
    *(ptr_u *)&g_149dbfe30 = (void *)&g_149dbfe18;
    *(ptr_u *)&g_149dbfe40 = (void *)&g_149dbfe28;
    *(ptr_u *)&g_149dbfe48 = (void *)sub_145e291b0;
    *(ptr_u *)&g_149dbfe58 = (void *)sub_145e29210;
    *(ptr_u *)&g_149dbfe50 = (void *)&g_149dbfe38;
    *(ptr_u *)&g_149dbfe60 = (void *)&g_149dbfe48;
    *(ptr_u *)&g_149dbfe68 = (void *)sub_145e29270;
    *(ptr_u *)&g_149dbfe78 = (void *)sub_145ad4420;
    *(ptr_u *)&g_149dbfe70 = (void *)&g_149dbfe58;
    *(ptr_u *)&g_149dbfe80 = (void *)&g_149dbfe68;
    *(ptr_u *)&g_149dbfe88 = (void *)sub_145ad43b0;
    *(ptr_u *)&g_149dbfe98 = (void *)sub_145e292d0;
    *(ptr_u *)&g_149dbfe90 = (void *)&g_149dbfe78;
    *(ptr_u *)&g_149dbfea0 = (void *)&g_149dbfe88;
    *(ptr_u *)&g_149dbfea8 = (void *)sub_145e29330;
    *(ptr_u *)&g_149dbfeb8 = (void *)sub_145e29390;
    *(ptr_u *)&g_149dbfeb0 = (void *)&g_149dbfe98;
    *(ptr_u *)&g_149dbfec0 = (void *)&g_149dbfea8;
    *(ptr_u *)&g_149dbfec8 = (void *)sub_145e293f0;
    *(ptr_u *)&g_149dbfed8 = (void *)sub_145e29450;
    *(ptr_u *)&g_149dbfed0 = (void *)&g_149dbfeb8;
    *(ptr_u *)&g_149dbfee0 = (void *)&g_149dbfec8;
    *(ptr_u *)&g_149dbfee8 = (void *)sub_145e294b0;
    *(ptr_u *)&g_149dbfef8 = (void *)sub_145e29510;
    *(ptr_u *)&g_149dbfef0 = (void *)&g_149dbfed8;
    *(ptr_u *)&g_149dbff00 = (void *)&g_149dbfee8;
    *(ptr_u *)&g_149dbff08 = (void *)sub_145e29570;
    *(ptr_u *)&g_149dbff18 = (void *)sub_145e295d0;
    *(ptr_u *)&g_149dbff10 = (void *)&g_149dbfef8;
    *(ptr_u *)&g_149dbff20 = (void *)&g_149dbff08;
    *(ptr_u *)&g_149dbff28 = (void *)sub_145e29630;
    *(ptr_u *)&g_149dbff38 = (void *)sub_145e29690;
    *(ptr_u *)&g_149dbff30 = (void *)&g_149dbff18;
    *(ptr_u *)&g_149dbff40 = (void *)&g_149dbff28;
    *(ptr_u *)&g_149dbff48 = (void *)sub_145e296f0;
    *(ptr_u *)&g_149dbff58 = (void *)sub_145e29750;
    *(ptr_u *)&g_149dbff50 = (void *)&g_149dbff38;
    *(ptr_u *)&g_149dbff60 = (void *)&g_149dbff48;
    *(ptr_u *)&g_149dbff68 = (void *)sub_145e297b0;
    *(ptr_u *)&g_149dbff78 = (void *)sub_145e29810;
    *(ptr_u *)&g_149dbff70 = (void *)&g_149dbff58;
    *(ptr_u *)&g_149dbff80 = (void *)&g_149dbff68;
    *(ptr_u *)&g_149dbff88 = (void *)sub_145e29870;
    *(ptr_u *)&g_149dbff98 = (void *)sub_145e298d0;
    *(ptr_u *)&g_149dbff90 = (void *)&g_149dbff78;
    *(ptr_u *)&g_149dbffa0 = (void *)&g_149dbff88;
    *(ptr_u *)&g_149dbffa8 = (void *)sub_145e29930;
    *(ptr_u *)&g_149dbffb8 = (void *)sub_145e29990;
    *(ptr_u *)&g_149dbffb0 = (void *)&g_149dbff98;
    *(ptr_u *)&g_149dbffc0 = (void *)&g_149dbffa8;
    *(ptr_u *)&g_149dbffc8 = (void *)sub_145e299f0;
    *(ptr_u *)&g_149dbffd8 = (void *)sub_145e29a50;
    *(ptr_u *)&g_149dbffd0 = (void *)&g_149dbffb8;
    *(ptr_u *)&g_149dbffe0 = (void *)&g_149dbffc8;
    *(ptr_u *)&g_149dbffe8 = (void *)sub_145e29ab0;
    *(ptr_u *)&g_149dbfff8 = (void *)sub_145e29b10;
    *(ptr_u *)&g_149dbfff0 = (void *)&g_149dbffd8;
    *(ptr_u *)&g_149dc0000 = (void *)&g_149dbffe8;
    *(ptr_u *)&g_149dc0008 = (void *)sub_145e29b70;
    *(ptr_u *)&g_149dc0018 = (void *)sub_145e29b80;
    *(ptr_u *)&g_149dc0010 = (void *)&g_149dbfff8;
    *(ptr_u *)&g_149dc0020 = (void *)&g_149dc0008;
    *(ptr_u *)&g_149dc0028 = (void *)sub_145e29be0;
    *(ptr_u *)&g_149dc0038 = (void *)sub_145e29c40;
    *(ptr_u *)&g_149dc0030 = (void *)&g_149dc0018;
    *(ptr_u *)&g_149dc0040 = (void *)&g_149dc0028;
    *(ptr_u *)&g_149dc0048 = (void *)sub_145e29ca0;
    *(ptr_u *)&g_149dc0058 = (void *)sub_145e29d00;
    *(ptr_u *)&g_149dc0050 = (void *)&g_149dc0038;
    *(ptr_u *)&g_149dc0060 = (void *)&g_149dc0048;
    *(ptr_u *)&g_149dc0068 = (void *)sub_145e29d60;
    *(ptr_u *)&g_149dc0078 = (void *)sub_145e29dc0;
    *(ptr_u *)&g_149dc0070 = (void *)&g_149dc0058;
    *(ptr_u *)&g_149dc0080 = (void *)&g_149dc0068;
    *(ptr_u *)&g_149dc0088 = (void *)sub_145e29e20;
    *(ptr_u *)&g_149dc0098 = (void *)sub_145e29e80;
    *(ptr_u *)&g_149dc0090 = (void *)&g_149dc0078;
    *(ptr_u *)&g_149dc00a0 = (void *)&g_149dc0088;
    *(ptr_u *)&g_149dc00a8 = (void *)sub_145e29ee0;
    *(ptr_u *)&g_149dc00b8 = (void *)sub_145e29f40;
    *(ptr_u *)&g_149dc00b0 = (void *)&g_149dc0098;
    *(ptr_u *)&g_149dc00c0 = (void *)&g_149dc00a8;
    *(ptr_u *)&g_149dc00c8 = (void *)sub_145e29fa0;
    *(ptr_u *)&g_149dc00d8 = (void *)sub_145e2a000;
    *(ptr_u *)&g_149dc00d0 = (void *)&g_149dc00b8;
    *(ptr_u *)&g_149dc00e0 = (void *)&g_149dc00c8;
    *(ptr_u *)&g_149dc00e8 = (void *)sub_145e2a060;
    *(ptr_u *)&g_149dc00f8 = (void *)sub_145e2a0c0;
    *(ptr_u *)&g_149dc00f0 = (void *)&g_149dc00d8;
    *(ptr_u *)&g_149dc0100 = (void *)&g_149dc00e8;
    *(ptr_u *)&g_149dc0108 = (void *)sub_145e2a120;
    *(ptr_u *)&g_149dc0118 = (void *)sub_145e2a180;
    *(ptr_u *)&g_149dc0110 = (void *)&g_149dc00f8;
    *(ptr_u *)&g_149dc0120 = (void *)&g_149dc0108;
    *(ptr_u *)&g_149dc0128 = (void *)sub_145e2a1e0;
    *(ptr_u *)&g_149dc0138 = (void *)sub_145e2a240;
    *(ptr_u *)&g_149dc0130 = (void *)&g_149dc0118;
    *(ptr_u *)&g_149dc0140 = (void *)&g_149dc0128;
    *(ptr_u *)&g_149dc0148 = (void *)sub_145e2a2a0;
    *(ptr_u *)&g_149dc0158 = (void *)sub_145e2a300;
    *(ptr_u *)&g_149dc0150 = (void *)&g_149dc0138;
    *(ptr_u *)&g_149dc0160 = (void *)&g_149dc0148;
    *(ptr_u *)&g_149dc0168 = (void *)sub_145e2a360;
    *(ptr_u *)&g_149dc0178 = (void *)sub_145e2a3c0;
    *(ptr_u *)&g_149dc0170 = (void *)&g_149dc0158;
    *(ptr_u *)&g_149dc0180 = (void *)&g_149dc0168;
    *(ptr_u *)&g_149dc0188 = (void *)sub_145e2a420;
    *(ptr_u *)&g_149dc0198 = (void *)sub_145e2a480;
    *(ptr_u *)&g_149dc0190 = (void *)&g_149dc0178;
    *(ptr_u *)&g_149dc01a0 = (void *)&g_149dc0188;
    *(ptr_u *)&g_149dc01a8 = (void *)sub_145e2a4e0;
    *(ptr_u *)&g_149dc01b8 = (void *)sub_145e2a540;
    *(ptr_u *)&g_149dc01b0 = (void *)&g_149dc0198;
    *(ptr_u *)&g_149dc01c0 = (void *)&g_149dc01a8;
    *(ptr_u *)&g_149dc01c8 = (void *)sub_145e2a5a0;
    *(ptr_u *)&g_149dc01d8 = (void *)sub_145e2a600;
    *(ptr_u *)&g_149dc01d0 = (void *)&g_149dc01b8;
    *(ptr_u *)&g_149dc01e0 = (void *)&g_149dc01c8;
    *(ptr_u *)&g_149dc01e8 = (void *)sub_145e2a660;
    *(ptr_u *)&g_149dc01f8 = (void *)sub_145e2a6c0;
    *(ptr_u *)&g_149dc01f0 = (void *)&g_149dc01d8;
    *(ptr_u *)&g_149dc0200 = (void *)&g_149dc01e8;
    *(ptr_u *)&g_149dc0208 = (void *)sub_145e2a720;
    *(ptr_u *)&g_149dc0218 = (void *)sub_145e2a780;
    *(ptr_u *)&g_149dc0210 = (void *)&g_149dc01f8;
    *(ptr_u *)&g_149dc0220 = (void *)&g_149dc0208;
    *(ptr_u *)&g_149dc0228 = (void *)sub_145e2a7e0;
    *(ptr_u *)&g_149dc0238 = (void *)sub_145e2a850;
    *(ptr_u *)&g_149dc0230 = (void *)&g_149dc0218;
    *(ptr_u *)&g_149dc0240 = (void *)&g_149dc0228;
    *(ptr_u *)&g_149dc0248 = (void *)sub_145e2a8b0;
    *(ptr_u *)&g_149dc0258 = (void *)sub_145e2a910;
    *(ptr_u *)&g_149dc0250 = (void *)&g_149dc0238;
    *(ptr_u *)&g_149dc0260 = (void *)&g_149dc0248;
    *(ptr_u *)&g_149dc0268 = (void *)sub_145e2a970;
    *(ptr_u *)&g_149dc0278 = (void *)sub_145e2a9d0;
    *(ptr_u *)&g_149dc0270 = (void *)&g_149dc0258;
    *(ptr_u *)&g_149dc0280 = (void *)&g_149dc0268;
    *(ptr_u *)&g_149dc0288 = (void *)sub_145e2aa30;
    *(ptr_u *)&g_149dc0298 = (void *)sub_145e2aa90;
    *(ptr_u *)&g_149dc0290 = (void *)&g_149dc0278;
    *(ptr_u *)&g_149dc02a0 = (void *)&g_149dc0288;
    *(ptr_u *)&g_149dc02a8 = (void *)sub_145e2aaf0;
    *(ptr_u *)&g_149dc02b8 = (void *)sub_145e2ab50;
    *(ptr_u *)&g_149dc02b0 = (void *)&g_149dc0298;
    *(ptr_u *)&g_149dc02c0 = (void *)&g_149dc02a8;
    *(ptr_u *)&g_149dc02c8 = (void *)sub_145e2abb0;
    *(ptr_u *)&g_149dc02d8 = (void *)sub_145e2ac10;
    *(ptr_u *)&g_149dc02d0 = (void *)&g_149dc02b8;
    *(ptr_u *)&g_149dc02e0 = (void *)&g_149dc02c8;
    *(ptr_u *)&g_149dc02e8 = (void *)sub_145e2ac70;
    *(ptr_u *)&g_149dc02f8 = (void *)sub_145e2acd0;
    *(ptr_u *)&g_149dc02f0 = (void *)&g_149dc02d8;
    *(ptr_u *)&g_149dc0300 = (void *)&g_149dc02e8;
    *(ptr_u *)&g_149dc0308 = (void *)sub_145e2ad30;
    *(ptr_u *)&g_149dc0318 = (void *)sub_145e2ad40;
    *(ptr_u *)&g_149dc0310 = (void *)&g_149dc02f8;
    *(ptr_u *)&g_149dc0320 = (void *)&g_149dc0308;
    *(ptr_u *)&g_149dc0328 = (void *)sub_145e2ada0;
    *(ptr_u *)&g_149dc0338 = (void *)sub_145e2adb0;
    *(ptr_u *)&g_149dc0330 = (void *)&g_149dc0318;
    *(ptr_u *)&g_149dc0340 = (void *)&g_149dc0328;
    *(ptr_u *)&g_149dc0348 = (void *)sub_145e2ae10;
    *(ptr_u *)&g_149dc0358 = (void *)sub_145e2ae70;
    *(ptr_u *)&g_149dc0350 = (void *)&g_149dc0338;
    *(ptr_u *)&g_149dc0360 = (void *)&g_149dc0348;
    *(ptr_u *)&g_149dc0368 = (void *)sub_145e2aed0;
    *(ptr_u *)&g_149dc0378 = (void *)sub_145e2af30;
    *(ptr_u *)&g_149dc0370 = (void *)&g_149dc0358;
    *(ptr_u *)&g_149dc0380 = (void *)&g_149dc0368;
    *(ptr_u *)&g_149dc0388 = (void *)sub_145e2af90;
    *(ptr_u *)&g_149dc0398 = (void *)sub_145e2aff0;
    *(ptr_u *)&g_149dc0390 = (void *)&g_149dc0378;
    *(ptr_u *)&g_149dc03a0 = (void *)&g_149dc0388;
    *(ptr_u *)&g_149dc03a8 = (void *)sub_145e2b050;
    *(ptr_u *)&g_149dc03b8 = (void *)sub_145e2b0b0;
    *(ptr_u *)&g_149dc03b0 = (void *)&g_149dc0398;
    *(ptr_u *)&g_149dc03c0 = (void *)&g_149dc03a8;
    *(ptr_u *)&g_149dc03c8 = (void *)sub_145e2b110;
    *(ptr_u *)&g_149dc03d8 = (void *)sub_145e2b170;
    *(ptr_u *)&g_149dc03d0 = (void *)&g_149dc03b8;
    *(ptr_u *)&g_149dc03e0 = (void *)&g_149dc03c8;
    *(ptr_u *)&g_149dc03e8 = (void *)sub_145e2b1d0;
    *(ptr_u *)&g_149dc03f8 = (void *)sub_145e2b230;
    *(ptr_u *)&g_149dc03f0 = (void *)&g_149dc03d8;
    *(ptr_u *)&g_149dc0400 = (void *)&g_149dc03e8;
    *(ptr_u *)&g_149dc0408 = (void *)sub_145e2b290;
    *(ptr_u *)&g_149dc0418 = (void *)sub_145e2b2f0;
    *(ptr_u *)&g_149dc0410 = (void *)&g_149dc03f8;
    *(ptr_u *)&g_149dc0420 = (void *)&g_149dc0408;
    *(ptr_u *)&g_149dc0428 = (void *)sub_145e2b350;
    *(ptr_u *)&g_149dc0438 = (void *)sub_145e2b3b0;
    *(ptr_u *)&g_149dc0430 = (void *)&g_149dc0418;
    *(ptr_u *)&g_149dc0440 = (void *)&g_149dc0428;
    *(ptr_u *)&g_149dc0448 = (void *)sub_145e2b410;
    *(ptr_u *)&g_149dc0458 = (void *)sub_145e2b470;
    *(ptr_u *)&g_149dc0450 = (void *)&g_149dc0438;
    *(ptr_u *)&g_149dc0460 = (void *)&g_149dc0448;
    *(ptr_u *)&g_149dc0468 = (void *)sub_145e2b4d0;
    *(ptr_u *)&g_149dc0478 = (void *)sub_145e2b530;
    *(ptr_u *)&g_149dc0470 = (void *)&g_149dc0458;
    *(ptr_u *)&g_149dc0480 = (void *)&g_149dc0468;
    *(ptr_u *)&g_149dc0488 = (void *)sub_145e2b590;
    *(ptr_u *)&g_149dc0498 = (void *)sub_145e2b5f0;
    *(ptr_u *)&g_149dc0490 = (void *)&g_149dc0478;
    *(ptr_u *)&g_149dc04a0 = (void *)&g_149dc0488;
    *(ptr_u *)&g_149dc04a8 = (void *)sub_145e2b650;
    *(ptr_u *)&g_149dc04b8 = (void *)sub_145e2b6b0;
    *(ptr_u *)&g_149dc04b0 = (void *)&g_149dc0498;
    *(ptr_u *)&g_149dc04c0 = (void *)&g_149dc04a8;
    *(ptr_u *)&g_149dc04c8 = (void *)sub_145e2b710;
    *(ptr_u *)&g_149dc04d8 = (void *)sub_145e2b770;
    *(ptr_u *)&g_149dc04d0 = (void *)&g_149dc04b8;
    *(ptr_u *)&g_149dc04e0 = (void *)&g_149dc04c8;
    *(ptr_u *)&g_149dc04e8 = (void *)sub_145e2b7d0;
    *(ptr_u *)&g_149dc04f8 = (void *)sub_145e2b830;
    *(ptr_u *)&g_149dc04f0 = (void *)&g_149dc04d8;
    *(ptr_u *)&g_149dc0500 = (void *)&g_149dc04e8;
    *(ptr_u *)&g_149dc0508 = (void *)sub_145e2b890;
    *(ptr_u *)&g_149dc0518 = (void *)sub_145e2b8f0;
    *(ptr_u *)&g_149dc0510 = (void *)&g_149dc04f8;
    *(ptr_u *)&g_149dc0520 = (void *)&g_149dc0508;
    *(ptr_u *)&g_149dc0528 = (void *)sub_145e2b950;
    *(ptr_u *)&g_149dc0538 = (void *)sub_145e2b9b0;
    *(ptr_u *)&g_149dc0530 = (void *)&g_149dc0518;
    *(ptr_u *)&g_149dc0540 = (void *)&g_149dc0528;
    *(ptr_u *)&g_149dc0548 = (void *)sub_145e2ba10;
    *(ptr_u *)&g_149dc0558 = (void *)sub_145e2ba70;
    *(ptr_u *)&g_149dc0550 = (void *)&g_149dc0538;
    *(ptr_u *)&g_149dc0560 = (void *)&g_149dc0548;
    *(ptr_u *)&g_149dc0568 = (void *)sub_145e2bad0;
    *(ptr_u *)&g_149dc0578 = (void *)sub_145e2bb30;
    *(ptr_u *)&g_149dc0570 = (void *)&g_149dc0558;
    *(ptr_u *)&g_149dc0580 = (void *)&g_149dc0568;
    *(ptr_u *)&g_149dc0588 = (void *)sub_145e2bb90;
    *(ptr_u *)&g_149dc0598 = (void *)sub_145e2bbf0;
    *(ptr_u *)&g_149dc0590 = (void *)&g_149dc0578;
    *(ptr_u *)&g_149dc05a0 = (void *)&g_149dc0588;
    *(ptr_u *)&g_149dc05a8 = (void *)sub_145e2bc50;
    *(ptr_u *)&g_149dc05b8 = (void *)sub_145e2bcb0;
    *(ptr_u *)&g_149dc05b0 = (void *)&g_149dc0598;
    *(ptr_u *)&g_149dc05c0 = (void *)&g_149dc05a8;
    *(ptr_u *)&g_149dc05c8 = (void *)sub_145e2bd10;
    *(ptr_u *)&g_149dc05d8 = (void *)sub_145e2bd70;
    *(ptr_u *)&g_149dc05d0 = (void *)&g_149dc05b8;
    *(ptr_u *)&g_149dc05e0 = (void *)&g_149dc05c8;
    *(ptr_u *)&g_149dc05e8 = (void *)sub_145e2bdd0;
    *(ptr_u *)&g_149dc05f8 = (void *)sub_145e2be30;
    *(ptr_u *)&g_149dc05f0 = (void *)&g_149dc05d8;
    *(ptr_u *)&g_149dc0600 = (void *)&g_149dc05e8;
    *(ptr_u *)&g_149dc0608 = (void *)sub_145e2be90;
    *(ptr_u *)&g_149dc0618 = (void *)sub_145e2bef0;
    *(ptr_u *)&g_149dc0610 = (void *)&g_149dc05f8;
    *(ptr_u *)&g_149dc0620 = (void *)&g_149dc0608;
    *(ptr_u *)&g_149dc0628 = (void *)sub_145e2bf50;
    *(ptr_u *)&g_149dc0638 = (void *)sub_145e2bfb0;
    *(ptr_u *)&g_149dc0630 = (void *)&g_149dc0618;
    *(ptr_u *)&g_149dc0640 = (void *)&g_149dc0628;
    *(ptr_u *)&g_149dc0648 = (void *)sub_145e2c010;
    *(ptr_u *)&g_149dc0658 = (void *)sub_145e2c020;
    *(ptr_u *)&g_149dc0650 = (void *)&g_149dc0638;
    *(ptr_u *)&g_149dc0660 = (void *)&g_149dc0648;
    *(ptr_u *)&g_149dc0668 = (void *)sub_145e2c080;
    *(ptr_u *)&g_149dc0678 = (void *)sub_145e2c0e0;
    *(ptr_u *)&g_149dc0670 = (void *)&g_149dc0658;
    *(ptr_u *)&g_149dc0680 = (void *)&g_149dc0668;
    *(ptr_u *)&g_149dc0688 = (void *)sub_145e2c140;
    *(ptr_u *)&g_149dc0698 = (void *)sub_145e2c1a0;
    *(ptr_u *)&g_149dc0690 = (void *)&g_149dc0678;
    *(ptr_u *)&g_149dc06a0 = (void *)&g_149dc0688;
    *(ptr_u *)&g_149dc06a8 = (void *)sub_145e2c200;
    *(ptr_u *)&g_149dc06b8 = (void *)sub_145e2c260;
    *(ptr_u *)&g_149dc06b0 = (void *)&g_149dc0698;
    *(ptr_u *)&g_149dc06c0 = (void *)&g_149dc06a8;
    *(ptr_u *)&g_149dc06c8 = (void *)sub_145e2c2c0;
    *(ptr_u *)&g_149dc06d8 = (void *)sub_145e2c320;
    *(ptr_u *)&g_149dc06d0 = (void *)&g_149dc06b8;
    *(ptr_u *)&g_149dc06e0 = (void *)&g_149dc06c8;
    *(ptr_u *)&g_149dc06e8 = (void *)sub_145e2c380;
    *(ptr_u *)&g_149dc06f8 = (void *)sub_145e2c3e0;
    *(ptr_u *)&g_149dc06f0 = (void *)&g_149dc06d8;
    *(ptr_u *)&g_149dc0700 = (void *)&g_149dc06e8;
    *(ptr_u *)&g_149dc0708 = (void *)sub_145e2c440;
    *(ptr_u *)&g_149dc0718 = (void *)sub_145e2c4a0;
    *(ptr_u *)&g_149dc0710 = (void *)&g_149dc06f8;
    *(ptr_u *)&g_149dc0720 = (void *)&g_149dc0708;
    *(ptr_u *)&g_149dc0728 = (void *)sub_145e2c500;
    *(ptr_u *)&g_149dc0738 = (void *)sub_145e2c560;
    *(ptr_u *)&g_149dc0730 = (void *)&g_149dc0718;
    *(ptr_u *)&g_149dc0740 = (void *)&g_149dc0728;
    *(ptr_u *)&g_149dc0748 = (void *)sub_145e2c5c0;
    *(ptr_u *)&g_149dc0758 = (void *)sub_145e2c620;
    *(ptr_u *)&g_149dc0750 = (void *)&g_149dc0738;
    *(ptr_u *)&g_149dc0760 = (void *)&g_149dc0748;
    *(ptr_u *)&g_149dc0768 = (void *)sub_145e2c680;
    *(ptr_u *)&g_149dc0778 = (void *)sub_145e2c6e0;
    *(ptr_u *)&g_149dc0770 = (void *)&g_149dc0758;
    *(ptr_u *)&g_149dc0780 = (void *)&g_149dc0768;
    *(ptr_u *)&g_149dc0788 = (void *)sub_145e2c740;
    *(ptr_u *)&g_149dc0798 = (void *)sub_145e2c7a0;
    *(ptr_u *)&g_149dc0790 = (void *)&g_149dc0778;
    *(ptr_u *)&g_149dc07a0 = (void *)&g_149dc0788;
    *(ptr_u *)&g_149dc07a8 = (void *)sub_145e2c800;
    *(ptr_u *)&g_149dc07b8 = (void *)sub_145e2c860;
    *(ptr_u *)&g_149dc07b0 = (void *)&g_149dc0798;
    *(ptr_u *)&g_149dc07c0 = (void *)&g_149dc07a8;
    *(ptr_u *)&g_149dc07c8 = (void *)sub_145e2c8c0;
    *(ptr_u *)&g_149dc07d8 = (void *)sub_145e2c920;
    *(ptr_u *)&g_149dc07d0 = (void *)&g_149dc07b8;
    *(ptr_u *)&g_149dc07e0 = (void *)&g_149dc07c8;
    *(ptr_u *)&g_149dc07e8 = (void *)sub_145e2c980;
    *(ptr_u *)&g_149dc07f8 = (void *)sub_145e2c9e0;
    *(ptr_u *)&g_149dc07f0 = (void *)&g_149dc07d8;
    *(ptr_u *)&g_149dc0800 = (void *)&g_149dc07e8;
    *(ptr_u *)&g_149dc0808 = (void *)sub_145e2ca40;
    *(ptr_u *)&g_149dc0818 = (void *)sub_145e2caa0;
    *(ptr_u *)&g_149dc0810 = (void *)&g_149dc07f8;
    *(ptr_u *)&g_149dc0820 = (void *)&g_149dc0808;
    *(ptr_u *)&g_149dc0828 = (void *)sub_145e2cb00;
    *(ptr_u *)&g_149dc0838 = (void *)sub_145e2cb60;
    *(ptr_u *)&g_149dc0830 = (void *)&g_149dc0818;
    *(ptr_u *)&g_149dc0840 = (void *)&g_149dc0828;
    *(ptr_u *)&g_149dc0848 = (void *)sub_145e2cbc0;
    *(ptr_u *)&g_149dc0858 = (void *)sub_145e2cc20;
    *(ptr_u *)&g_149dc0850 = (void *)&g_149dc0838;
    *(ptr_u *)&g_149dc0860 = (void *)&g_149dc0848;
    *(ptr_u *)&g_149dc0868 = (void *)sub_145e2cc80;
    *(ptr_u *)&g_149dc0878 = (void *)sub_145e2cce0;
    *(ptr_u *)&g_149dc0870 = (void *)&g_149dc0858;
    *(ptr_u *)&g_149dc0880 = (void *)&g_149dc0868;
    *(ptr_u *)&g_149dc0888 = (void *)sub_145e2cd40;
    *(ptr_u *)&g_149dc0898 = (void *)sub_145e2cda0;
    *(ptr_u *)&g_149dc0890 = (void *)&g_149dc0878;
    *(ptr_u *)&g_149dc08a0 = (void *)&g_149dc0888;
    *(ptr_u *)&g_149dc08a8 = (void *)sub_145e2ce00;
    *(ptr_u *)&g_149dc08b8 = (void *)sub_145e2ce60;
    *(ptr_u *)&g_149dc08b0 = (void *)&g_149dc0898;
    *(ptr_u *)&g_149dc08c0 = (void *)&g_149dc08a8;
    *(ptr_u *)&g_149dc08c8 = (void *)sub_145e2cec0;
    *(ptr_u *)&g_149dc08d8 = (void *)sub_145e2cf20;
    *(ptr_u *)&g_149dc08d0 = (void *)&g_149dc08b8;
    *(ptr_u *)&g_149dc08e0 = (void *)&g_149dc08c8;
    *(ptr_u *)&g_149dc08e8 = (void *)sub_145e2cf80;
    *(ptr_u *)&g_149dc08f8 = (void *)sub_145e2cfe0;
    *(ptr_u *)&g_149dc08f0 = (void *)&g_149dc08d8;
    *(ptr_u *)&g_149dc0900 = (void *)&g_149dc08e8;
    *(ptr_u *)&g_149dc0908 = (void *)sub_145e2d040;
    *(ptr_u *)&g_149dc0918 = (void *)sub_145e2d0a0;
    *(ptr_u *)&g_149dc0910 = (void *)&g_149dc08f8;
    *(ptr_u *)&g_149dc0920 = (void *)&g_149dc0908;
    *(ptr_u *)&g_149dc0928 = (void *)sub_145e2d100;
    *(ptr_u *)&g_149dc0938 = (void *)sub_145e2d160;
    *(ptr_u *)&g_149dc0930 = (void *)&g_149dc0918;
    *(ptr_u *)&g_149dc0940 = (void *)&g_149dc0928;
    *(ptr_u *)&g_149dc0948 = (void *)sub_145e2d1c0;
    *(ptr_u *)&g_149dc0958 = (void *)sub_145e2d220;
    *(ptr_u *)&g_149dc0950 = (void *)&g_149dc0938;
    *(ptr_u *)&g_149dc0960 = (void *)&g_149dc0948;
    *(ptr_u *)&g_149dc0968 = (void *)sub_145e2d280;
    *(ptr_u *)&g_149dc0978 = (void *)sub_145e2d2e0;
    *(ptr_u *)&g_149dc0970 = (void *)&g_149dc0958;
    *(ptr_u *)&g_149dc0980 = (void *)&g_149dc0968;
    *(ptr_u *)&g_149dc0988 = (void *)sub_145e2d340;
    *(ptr_u *)&g_149dc0998 = (void *)sub_145e2d3a0;
    *(ptr_u *)&g_149dc0990 = (void *)&g_149dc0978;
    *(ptr_u *)&g_149dc09a0 = (void *)&g_149dc0988;
    *(ptr_u *)&g_149dc09a8 = (void *)sub_145e2d400;
    *(ptr_u *)&g_149dc09b8 = (void *)sub_145e2d460;
    *(ptr_u *)&g_149dc09b0 = (void *)&g_149dc0998;
    *(ptr_u *)&g_149dc09c0 = (void *)&g_149dc09a8;
    *(ptr_u *)&g_149dc09c8 = (void *)sub_145e2d4c0;
    *(ptr_u *)&g_149dc09d8 = (void *)sub_145e2d520;
    *(ptr_u *)&g_149dc09d0 = (void *)&g_149dc09b8;
    *(ptr_u *)&g_149dc09e0 = (void *)&g_149dc09c8;
    *(ptr_u *)&g_149dc09e8 = (void *)sub_145e2d580;
    *(ptr_u *)&g_149dc09f8 = (void *)sub_145e2d5e0;
    *(ptr_u *)&g_149dc09f0 = (void *)&g_149dc09d8;
    *(ptr_u *)&g_149dc0a00 = (void *)&g_149dc09e8;
    *(ptr_u *)&g_149dc0a08 = (void *)sub_145e2d640;
    *(ptr_u *)&g_149dc0a18 = (void *)sub_145e2d6a0;
    *(ptr_u *)&g_149dc0a10 = (void *)&g_149dc09f8;
    *(ptr_u *)&g_149dc0a20 = (void *)&g_149dc0a08;
    *(ptr_u *)&g_149dc0a28 = (void *)sub_145e2d700;
    *(ptr_u *)&g_149dc0a38 = (void *)sub_145e2d760;
    *(ptr_u *)&g_149dc0a30 = (void *)&g_149dc0a18;
    *(ptr_u *)&g_149dc0a40 = (void *)&g_149dc0a28;
    *(ptr_u *)&g_149dc0a48 = (void *)sub_145e2d7c0;
    *(ptr_u *)&g_149dc0a58 = (void *)sub_145e2d820;
    *(ptr_u *)&g_149dc0a50 = (void *)&g_149dc0a38;
    *(ptr_u *)&g_149dc0a60 = (void *)&g_149dc0a48;
    *(ptr_u *)&g_149dc0a68 = (void *)sub_145e2d880;
    *(ptr_u *)&g_149dc0a78 = (void *)sub_145e2d8e0;
    *(ptr_u *)&g_149dc0a70 = (void *)&g_149dc0a58;
    *(ptr_u *)&g_149dc0a80 = (void *)&g_149dc0a68;
    *(ptr_u *)&g_149dc0a88 = (void *)sub_145e2d940;
    *(ptr_u *)&g_149dc0a98 = (void *)sub_145e2d9a0;
    *(ptr_u *)&g_149dc0a90 = (void *)&g_149dc0a78;
    *(ptr_u *)&g_149dc0aa0 = (void *)&g_149dc0a88;
    *(ptr_u *)&g_149dc0aa8 = (void *)sub_145e2da00;
    *(ptr_u *)&g_149dc0ab8 = (void *)sub_145e2da60;
    *(ptr_u *)&g_149dc0ab0 = (void *)&g_149dc0a98;
    *(ptr_u *)&g_149dc0ac0 = (void *)&g_149dc0aa8;
    *(ptr_u *)&g_149dc0ac8 = (void *)sub_145e2dac0;
    *(ptr_u *)&g_149dc0ad8 = (void *)sub_145e2db20;
    *(ptr_u *)&g_149dc0ad0 = (void *)&g_149dc0ab8;
    *(ptr_u *)&g_149dc0ae0 = (void *)&g_149dc0ac8;
    *(ptr_u *)&g_149dc0ae8 = (void *)sub_145e2db80;
    *(ptr_u *)&g_149dc0af8 = (void *)sub_145e2dbe0;
    *(ptr_u *)&g_149dc0af0 = (void *)&g_149dc0ad8;
    *(ptr_u *)&g_149dc0b00 = (void *)&g_149dc0ae8;
    *(ptr_u *)&g_149dc0b08 = (void *)sub_145e2dc40;
    *(ptr_u *)&g_149dc0b10 = (void *)&g_149dc0af8;
    *(ptr_u *)&g_149dc0b18 = (void *)sub_145e2dca0;
    *(ptr_u *)&g_149dc0b20 = (void *)&g_149dc0b08;
    *(ptr_u *)&g_149dc0b28 = (void *)sub_145e2dd00;
    *(ptr_u *)&g_149dc0b38 = (void *)sub_145e2dd60;
    *(ptr_u *)&g_149dc0b30 = (void *)&g_149dc0b18;
    *(ptr_u *)&g_149dc0b40 = (void *)&g_149dc0b28;
    *(ptr_u *)&g_149dc0b48 = (void *)sub_145e2ddc0;
    *(ptr_u *)&g_149dc0b58 = (void *)sub_145e2de20;
    *(ptr_u *)&g_149dc0b50 = (void *)&g_149dc0b38;
    *(ptr_u *)&g_149dc0b60 = (void *)&g_149dc0b48;
    *(ptr_u *)&g_149dc0b68 = (void *)sub_145e2de80;
    *(ptr_u *)&g_149dc0b78 = (void *)sub_145e2dee0;
    *(ptr_u *)&g_149dc0b70 = (void *)&g_149dc0b58;
    *(ptr_u *)&g_149dc0b80 = (void *)&g_149dc0b68;
    *(ptr_u *)&g_149dc0b88 = (void *)sub_145e2df40;
    *(ptr_u *)&g_149dc0b98 = (void *)sub_145e2dfa0;
    *(ptr_u *)&g_149dc0b90 = (void *)&g_149dc0b78;
    *(ptr_u *)&g_149dc0ba0 = (void *)&g_149dc0b88;
    *(ptr_u *)&g_149dc0ba8 = (void *)sub_145e2e000;
    *(ptr_u *)&g_149dc0bb8 = (void *)sub_145e2e060;
    *(ptr_u *)&g_149dc0bb0 = (void *)&g_149dc0b98;
    *(ptr_u *)&g_149dc0bc0 = (void *)&g_149dc0ba8;
    *(ptr_u *)&g_149dc0bc8 = (void *)sub_145e2e0c0;
    *(ptr_u *)&g_149dc0bd8 = (void *)sub_145e2e120;
    *(ptr_u *)&g_149dc0bd0 = (void *)&g_149dc0bb8;
    *(ptr_u *)&g_149dc0be0 = (void *)&g_149dc0bc8;
    *(ptr_u *)&g_149dc0be8 = (void *)sub_145e2e180;
    *(ptr_u *)&g_149dc0bf8 = (void *)sub_145e2e1e0;
    *(ptr_u *)&g_149dc0bf0 = (void *)&g_149dc0bd8;
    *(ptr_u *)&g_149dc0c00 = (void *)&g_149dc0be8;
    *(ptr_u *)&g_149dc0c08 = (void *)sub_145e2e240;
    *(ptr_u *)&g_149dc0c18 = (void *)sub_145e2e2a0;
    *(ptr_u *)&g_149dc0c10 = (void *)&g_149dc0bf8;
    *(ptr_u *)&g_149dc0c20 = (void *)&g_149dc0c08;
    *(ptr_u *)&g_149dc0c28 = (void *)sub_145e2e300;
    *(ptr_u *)&g_149dc0c38 = (void *)sub_145e2e360;
    *(ptr_u *)&g_149dc0c30 = (void *)&g_149dc0c18;
    *(ptr_u *)&g_149dc0c40 = (void *)&g_149dc0c28;
    *(ptr_u *)&g_149dc0c48 = (void *)sub_145e2e3c0;
    *(ptr_u *)&g_149dc0c58 = (void *)sub_145e2e420;
    *(ptr_u *)&g_149dc0c50 = (void *)&g_149dc0c38;
    *(ptr_u *)&g_149dc0c60 = (void *)&g_149dc0c48;
    *(ptr_u *)&g_149dc0c68 = (void *)sub_145e2e480;
    *(ptr_u *)&g_149dc0c78 = (void *)sub_145e2e4e0;
    *(ptr_u *)&g_149dc0c70 = (void *)&g_149dc0c58;
    *(ptr_u *)&g_149dc0c80 = (void *)&g_149dc0c68;
    *(ptr_u *)&g_149dc0c88 = (void *)sub_145e2e540;
    *(ptr_u *)&g_149dc0c98 = (void *)sub_145e2e5b0;
    *(ptr_u *)&g_149dc0c90 = (void *)&g_149dc0c78;
    *(ptr_u *)&g_149dc0ca0 = (void *)&g_149dc0c88;
    *(ptr_u *)&g_149dc0ca8 = (void *)sub_145e2e620;
    *(ptr_u *)&g_149dc0cb8 = (void *)sub_145e2e680;
    *(ptr_u *)&g_149dc0cb0 = (void *)&g_149dc0c98;
    *(ptr_u *)&g_149dc0cc0 = (void *)&g_149dc0ca8;
    *(ptr_u *)&g_149dc0cc8 = (void *)sub_145e2e6f0;
    *(ptr_u *)&g_149dc0cd8 = (void *)sub_145e2e750;
    *(ptr_u *)&g_149dc0cd0 = (void *)&g_149dc0cb8;
    *(ptr_u *)&g_149dc0ce0 = (void *)&g_149dc0cc8;
    *(ptr_u *)&g_149dc0ce8 = (void *)sub_145e2e7b0;
    *(ptr_u *)&g_149dc0cf8 = (void *)sub_145e2e810;
    *(ptr_u *)&g_149dc0cf0 = (void *)&g_149dc0cd8;
    *(ptr_u *)&g_149dc0d00 = (void *)&g_149dc0ce8;
    *(ptr_u *)&g_149dc0d08 = (void *)sub_145e2e870;
    *(ptr_u *)&g_149dc0d18 = (void *)sub_145e2e8d0;
    *(ptr_u *)&g_149dc0d10 = (void *)&g_149dc0cf8;
    *(ptr_u *)&g_149dc0d20 = (void *)&g_149dc0d08;
    *(ptr_u *)&g_149dc0d28 = (void *)sub_145e2e930;
    *(ptr_u *)&g_149dc0d38 = (void *)sub_145e2e990;
    *(ptr_u *)&g_149dc0d30 = (void *)&g_149dc0d18;
    *(ptr_u *)&g_149dc0d40 = (void *)&g_149dc0d28;
    *(ptr_u *)&g_149dc0d48 = (void *)sub_145e2e9f0;
    *(ptr_u *)&g_149dc0d58 = (void *)sub_145e2ea50;
    *(ptr_u *)&g_149dc0d50 = (void *)&g_149dc0d38;
    *(ptr_u *)&g_149dc0d60 = (void *)&g_149dc0d48;
    *(ptr_u *)&g_149dc0d68 = (void *)sub_145e2eab0;
    *(ptr_u *)&g_149dc0d78 = (void *)sub_145e2eb10;
    *(ptr_u *)&g_149dc0d70 = (void *)&g_149dc0d58;
    *(ptr_u *)&g_149dc0d80 = (void *)&g_149dc0d68;
    *(ptr_u *)&g_149dc0d88 = (void *)sub_145e2eb70;
    *(ptr_u *)&g_149dc0d98 = (void *)sub_145e2ebd0;
    *(ptr_u *)&g_149dc0d90 = (void *)&g_149dc0d78;
    *(ptr_u *)&g_149dc0da0 = (void *)&g_149dc0d88;
    *(ptr_u *)&g_149dc0da8 = (void *)sub_145e2ec30;
    *(ptr_u *)&g_149dc0db8 = (void *)sub_145e2ec40;
    *(ptr_u *)&g_149dc0db0 = (void *)&g_149dc0d98;
    *(ptr_u *)&g_149dc0dc0 = (void *)&g_149dc0da8;
    *(ptr_u *)&g_149dc0dc8 = (void *)sub_145e2ecc0;
    *(ptr_u *)&g_149dc0dd8 = (void *)sub_145e2ed20;
    *(ptr_u *)&g_149dc0dd0 = (void *)&g_149dc0db8;
    *(ptr_u *)&g_149dc0de0 = (void *)&g_149dc0dc8;
    *(ptr_u *)&g_149dc0de8 = (void *)sub_145e2ed80;
    *(ptr_u *)&g_149dc0df8 = (void *)sub_145e2ee00;
    *(ptr_u *)&g_149dc0df0 = (void *)&g_149dc0dd8;
    *(ptr_u *)&g_149dc0e00 = (void *)&g_149dc0de8;
    *(ptr_u *)&g_149dc0e08 = (void *)sub_145e2ee60;
    *(ptr_u *)&g_149dc0e18 = (void *)sub_145e2eec0;
    *(ptr_u *)&g_149dc0e10 = (void *)&g_149dc0df8;
    *(ptr_u *)&g_149dc0e20 = (void *)&g_149dc0e08;
    *(ptr_u *)&g_149dc0e28 = (void *)sub_145e2ef20;
    *(ptr_u *)&g_149dc0e38 = (void *)sub_145e2ef80;
    *(ptr_u *)&g_149dc0e30 = (void *)&g_149dc0e18;
    *(ptr_u *)&g_149dc0e40 = (void *)&g_149dc0e28;
    *(ptr_u *)&g_149dc0e48 = (void *)sub_145e2efe0;
    *(ptr_u *)&g_149dc0e58 = (void *)sub_145e2f040;
    *(ptr_u *)&g_149dc0e50 = (void *)&g_149dc0e38;
    *(ptr_u *)&g_149dc0e60 = (void *)&g_149dc0e48;
    *(ptr_u *)&g_149dc0e68 = (void *)sub_145e2f0a0;
    *(ptr_u *)&g_149dc0e78 = (void *)sub_145e2f100;
    *(ptr_u *)&g_149dc0e70 = (void *)&g_149dc0e58;
    *(ptr_u *)&g_149dc0e80 = (void *)&g_149dc0e68;
    *(ptr_u *)&g_149dc0e88 = (void *)sub_145e2f160;
    *(ptr_u *)&g_149dc0e98 = (void *)sub_145e2f1d0;
    *(ptr_u *)&g_149dc0e90 = (void *)&g_149dc0e78;
    *(ptr_u *)&g_149dc0ea0 = (void *)&g_149dc0e88;
    *(ptr_u *)&g_149dc0ea8 = (void *)sub_145e2f230;
    *(ptr_u *)&g_149dc0eb8 = (void *)sub_145e2f290;
    *(ptr_u *)&g_149dc0eb0 = (void *)&g_149dc0e98;
    *(ptr_u *)&g_149dc0ec0 = (void *)&g_149dc0ea8;
    *(ptr_u *)&g_149dc0ec8 = (void *)sub_145e2f2a0;
    *(ptr_u *)&g_149dc0ed8 = (void *)sub_145e2f300;
    *(ptr_u *)&g_149dc0ed0 = (void *)&g_149dc0eb8;
    *(ptr_u *)&g_149dc0ee0 = (void *)&g_149dc0ec8;
    *(ptr_u *)&g_149dc0ee8 = (void *)sub_145e2f360;
    *(ptr_u *)&g_149dc0ef8 = (void *)sub_145e2f3c0;
    *(ptr_u *)&g_149dc0ef0 = (void *)&g_149dc0ed8;
    *(ptr_u *)&g_149dc0f00 = (void *)&g_149dc0ee8;
    *(ptr_u *)&g_149dc0f08 = (void *)sub_145e2f3d0;
    *(ptr_u *)&g_149dc0f18 = (void *)sub_145e2f430;
    *(ptr_u *)&g_149dc0f10 = (void *)&g_149dc0ef8;
    *(ptr_u *)&g_149dc0f20 = (void *)&g_149dc0f08;
    *(ptr_u *)&g_149dc0f28 = (void *)sub_145e2f490;
    *(ptr_u *)&g_149dc0f38 = (void *)sub_145e2f4f0;
    *(ptr_u *)&g_149dc0f30 = (void *)&g_149dc0f18;
    *(ptr_u *)&g_149dc0f40 = (void *)&g_149dc0f28;
    *(ptr_u *)&g_149dc0f48 = (void *)sub_145e2f550;
    *(ptr_u *)&g_149dc0f58 = (void *)sub_145e2f5b0;
    *(ptr_u *)&g_149dc0f50 = (void *)&g_149dc0f38;
    *(ptr_u *)&g_149dc0f60 = (void *)&g_149dc0f48;
    *(ptr_u *)&g_149dc0f68 = (void *)sub_145e2f610;
    *(ptr_u *)&g_149dc0f78 = (void *)sub_145e2f670;
    *(ptr_u *)&g_149dc0f70 = (void *)&g_149dc0f58;
    *(ptr_u *)&g_149dc0f80 = (void *)&g_149dc0f68;
    *(ptr_u *)&g_149dc0f88 = (void *)sub_145e2f6d0;
    *(ptr_u *)&g_149dc0f98 = (void *)sub_145e2f6e0;
    *(ptr_u *)&g_149dc0f90 = (void *)&g_149dc0f78;
    *(ptr_u *)&g_149dc0fa0 = (void *)&g_149dc0f88;
    *(ptr_u *)&g_149dc0fa8 = (void *)sub_145e2f740;
    *(ptr_u *)&g_149dc0fb8 = (void *)sub_145e2f7a0;
    *(ptr_u *)&g_149dc0fb0 = (void *)&g_149dc0f98;
    *(ptr_u *)&g_149dc0fc0 = (void *)&g_149dc0fa8;
    *(ptr_u *)&g_149dc0fc8 = (void *)sub_145e2f800;
    *(ptr_u *)&g_149dc0fd8 = (void *)sub_145e2f860;
    *(ptr_u *)&g_149dc0fd0 = (void *)&g_149dc0fb8;
    *(ptr_u *)&g_149dc0fe0 = (void *)&g_149dc0fc8;
    *(ptr_u *)&g_149dc0fe8 = (void *)sub_145e2f8c0;
    *(ptr_u *)&g_149dc0ff8 = (void *)sub_145e2f950;
    *(ptr_u *)&g_149dc0ff0 = (void *)&g_149dc0fd8;
    *(ptr_u *)&g_149dc1000 = (void *)&g_149dc0fe8;
    *(ptr_u *)&g_149dc1008 = (void *)sub_145e2f9b0;
    *(ptr_u *)&g_149dc1018 = (void *)sub_145e2f9c0;
    *(ptr_u *)&g_149dc1010 = (void *)&g_149dc0ff8;
    *(ptr_u *)&g_149dc1020 = (void *)&g_149dc1008;
    *(ptr_u *)&g_149dc1028 = (void *)sub_145e2f9d0;
    *(ptr_u *)&g_149dc1038 = (void *)sub_145e2faa0;
    *(ptr_u *)&g_149dc1030 = (void *)&g_149dc1018;
    *(ptr_u *)&g_149dc1040 = (void *)&g_149dc1028;
    *(ptr_u *)&g_149dc1048 = (void *)sub_145e2fb20;
    *(ptr_u *)&g_149dc1058 = (void *)sub_145e2fb90;
    *(ptr_u *)&g_149dc1050 = (void *)&g_149dc1038;
    *(ptr_u *)&g_149dc1060 = (void *)&g_149dc1048;
    *(ptr_u *)&g_149dc1068 = (void *)sub_145e2fbf0;
    *(ptr_u *)&g_149dc1078 = (void *)sub_145e2fc50;
    *(ptr_u *)&g_149dc1070 = (void *)&g_149dc1058;
    *(ptr_u *)&g_149dc1080 = (void *)&g_149dc1068;
    *(ptr_u *)&g_149dc1088 = (void *)sub_145e2fc60;
    *(ptr_u *)&g_149dc1098 = (void *)sub_145e2fcc0;
    *(ptr_u *)&g_149dc1090 = (void *)&g_149dc1078;
    *(ptr_u *)&g_149dc10a0 = (void *)&g_149dc1088;
    *(ptr_u *)&g_149dc10a8 = (void *)sub_145e2fd20;
    *(ptr_u *)&g_149dc10b8 = (void *)sub_145e2fda0;
    *(ptr_u *)&g_149dc10b0 = (void *)&g_149dc1098;
    *(ptr_u *)&g_149dc10c0 = (void *)&g_149dc10a8;
    *(ptr_u *)&g_149dc10c8 = (void *)sub_145e2fe20;
    *(ptr_u *)&g_149dc10d8 = (void *)sub_145e2fe80;
    *(ptr_u *)&g_149dc10d0 = (void *)&g_149dc10b8;
    *(ptr_u *)&g_149dc10e0 = (void *)&g_149dc10c8;
    *(ptr_u *)&g_149dc10e8 = (void *)sub_145e2fee0;
    *(ptr_u *)&g_149dc10f8 = (void *)sub_145e2ff40;
    *(ptr_u *)&g_149dc10f0 = (void *)&g_149dc10d8;
    *(ptr_u *)&g_149dc1100 = (void *)&g_149dc10e8;
    *(ptr_u *)&g_149dc1108 = (void *)sub_145e2ffa0;
    *(ptr_u *)&g_149dc1118 = (void *)sub_145e30000;
    *(ptr_u *)&g_149dc1110 = (void *)&g_149dc10f8;
    *(ptr_u *)&g_149dc1120 = (void *)&g_149dc1108;
    *(ptr_u *)&g_149dc1128 = (void *)sub_145e30060;
    *(ptr_u *)&g_149dc1138 = (void *)sub_145e300c0;
    *(ptr_u *)&g_149dc1130 = (void *)&g_149dc1118;
    *(ptr_u *)&g_149dc1140 = (void *)&g_149dc1128;
    *(ptr_u *)&g_149dc1148 = (void *)sub_145e30120;
    *(ptr_u *)&g_149dc1158 = (void *)sub_145e30180;
    *(ptr_u *)&g_149dc1150 = (void *)&g_149dc1138;
    *(ptr_u *)&g_149dc1160 = (void *)&g_149dc1148;
    *(ptr_u *)&g_149dc1168 = (void *)sub_145e301e0;
    *(ptr_u *)&g_149dc1178 = (void *)sub_145e30240;
    *(ptr_u *)&g_149dc1170 = (void *)&g_149dc1158;
    *(ptr_u *)&g_149dc1180 = (void *)&g_149dc1168;
    *(ptr_u *)&g_149dc1188 = (void *)sub_145e302a0;
    *(ptr_u *)&g_149dc1198 = (void *)sub_145e30300;
    *(ptr_u *)&g_149dc1190 = (void *)&g_149dc1178;
    *(ptr_u *)&g_149dc11a0 = (void *)&g_149dc1188;
    *(ptr_u *)&g_149dc11a8 = (void *)sub_145e30360;
    *(ptr_u *)&g_149dc11b8 = (void *)sub_145e303c0;
    *(ptr_u *)&g_149dc11b0 = (void *)&g_149dc1198;
    *(ptr_u *)&g_149dc11c0 = (void *)&g_149dc11a8;
    *(ptr_u *)&g_149dc11c8 = (void *)sub_145e30420;
    *(ptr_u *)&g_149dc11d8 = (void *)sub_145e30480;
    *(ptr_u *)&g_149dc11d0 = (void *)&g_149dc11b8;
    *(ptr_u *)&g_149dc11e0 = (void *)&g_149dc11c8;
    *(ptr_u *)&g_149dc11e8 = (void *)sub_145e304e0;
    *(ptr_u *)&g_149dc11f8 = (void *)sub_145e30540;
    *(ptr_u *)&g_149dc11f0 = (void *)&g_149dc11d8;
    *(ptr_u *)&g_149dc1200 = (void *)&g_149dc11e8;
    *(ptr_u *)&g_149dc1208 = (void *)sub_145e305a0;
    *(ptr_u *)&g_149dc1218 = (void *)sub_145e30600;
    *(ptr_u *)&g_149dc1210 = (void *)&g_149dc11f8;
    *(ptr_u *)&g_149dc1220 = (void *)&g_149dc1208;
    *(ptr_u *)&g_149dc1228 = (void *)sub_145e30660;
    *(ptr_u *)&g_149dc1238 = (void *)sub_145e306c0;
    *(ptr_u *)&g_149dc1230 = (void *)&g_149dc1218;
    *(ptr_u *)&g_149dc1240 = (void *)&g_149dc1228;
    *(ptr_u *)&g_149dc1248 = (void *)sub_145e30720;
    *(ptr_u *)&g_149dc1258 = (void *)sub_145e30780;
    *(ptr_u *)&g_149dc1250 = (void *)&g_149dc1238;
    *(ptr_u *)&g_149dc1260 = (void *)&g_149dc1248;
    *(ptr_u *)&g_149dc1268 = (void *)sub_145e307e0;
    *(ptr_u *)&g_149dc1278 = (void *)sub_145e30840;
    *(ptr_u *)&g_149dc1270 = (void *)&g_149dc1258;
    *(ptr_u *)&g_149dc1280 = (void *)&g_149dc1268;
    *(ptr_u *)&g_149dc1288 = (void *)sub_145e308a0;
    *(ptr_u *)&g_149dc1298 = (void *)sub_145e30900;
    *(ptr_u *)&g_149dc1290 = (void *)&g_149dc1278;
    *(ptr_u *)&g_149dc12a0 = (void *)&g_149dc1288;
    *(ptr_u *)&g_149dc12a8 = (void *)sub_145e30960;
    *(ptr_u *)&g_149dc12b8 = (void *)sub_145e309c0;
    *(ptr_u *)&g_149dc12b0 = (void *)&g_149dc1298;
    *(ptr_u *)&g_149dc12c0 = (void *)&g_149dc12a8;
    *(ptr_u *)&g_149dc12c8 = (void *)sub_145e30a20;
    *(ptr_u *)&g_149dc12d8 = (void *)sub_145e30a80;
    *(ptr_u *)&g_149dc12d0 = (void *)&g_149dc12b8;
    *(ptr_u *)&g_149dc12e0 = (void *)&g_149dc12c8;
    *(ptr_u *)&g_149dc12e8 = (void *)sub_145e30ae0;
    *(ptr_u *)&g_149dc12f8 = (void *)sub_145e30b40;
    *(ptr_u *)&g_149dc12f0 = (void *)&g_149dc12d8;
    *(ptr_u *)&g_149dc1300 = (void *)&g_149dc12e8;
    *(ptr_u *)&g_149dc1308 = (void *)sub_145e30ba0;
    *(ptr_u *)&g_149dc1318 = (void *)sub_145e30c00;
    *(ptr_u *)&g_149dc1310 = (void *)&g_149dc12f8;
    *(ptr_u *)&g_149dc1320 = (void *)&g_149dc1308;
    *(ptr_u *)&g_149dc1328 = (void *)sub_145e30c60;
    *(ptr_u *)&g_149dc1338 = (void *)sub_145e30cc0;
    *(ptr_u *)&g_149dc1330 = (void *)&g_149dc1318;
    *(ptr_u *)&g_149dc1340 = (void *)&g_149dc1328;
    *(ptr_u *)&g_149dc1348 = (void *)sub_145e30d20;
    *(ptr_u *)&g_149dc1358 = (void *)sub_145e30d80;
    *(ptr_u *)&g_149dc1350 = (void *)&g_149dc1338;
    *(ptr_u *)&g_149dc1360 = (void *)&g_149dc1348;
    *(ptr_u *)&g_149dc1368 = (void *)sub_145e30de0;
    *(ptr_u *)&g_149dc1378 = (void *)sub_145e30e40;
    *(ptr_u *)&g_149dc1370 = (void *)&g_149dc1358;
    *(ptr_u *)&g_149dc1380 = (void *)&g_149dc1368;
    *(ptr_u *)&g_149dc1388 = (void *)sub_145e30ea0;
    *(ptr_u *)&g_149dc1398 = (void *)sub_145e30f00;
    *(ptr_u *)&g_149dc1390 = (void *)&g_149dc1378;
    *(ptr_u *)&g_149dc13a0 = (void *)&g_149dc1388;
    *(ptr_u *)&g_149dc13a8 = (void *)sub_145e30f60;
    *(ptr_u *)&g_149dc13b8 = (void *)sub_145e30fc0;
    *(ptr_u *)&g_149dc13b0 = (void *)&g_149dc1398;
    *(ptr_u *)&g_149dc13c0 = (void *)&g_149dc13a8;
    *(ptr_u *)&g_149dc13c8 = (void *)sub_145e31020;
    *(ptr_u *)&g_149dc13d8 = (void *)sub_145e31080;
    *(ptr_u *)&g_149dc13d0 = (void *)&g_149dc13b8;
    *(ptr_u *)&g_149dc13e0 = (void *)&g_149dc13c8;
    *(ptr_u *)&g_149dc13e8 = (void *)sub_145e310e0;
    *(ptr_u *)&g_149dc13f8 = (void *)sub_145e31140;
    *(ptr_u *)&g_149dc13f0 = (void *)&g_149dc13d8;
    *(ptr_u *)&g_149dc1400 = (void *)&g_149dc13e8;
    *(ptr_u *)&g_149dc1408 = (void *)sub_145e311a0;
    *(ptr_u *)&g_149dc1418 = (void *)sub_145e31200;
    *(ptr_u *)&g_149dc1410 = (void *)&g_149dc13f8;
    *(ptr_u *)&g_149dc1420 = (void *)&g_149dc1408;
    *(ptr_u *)&g_149dc1428 = (void *)sub_145b87060;
    *(ptr_u *)&g_149dc1438 = (void *)sub_145e31260;
    *(ptr_u *)&g_149dc1430 = (void *)&g_149dc1418;
    *(ptr_u *)&g_149dc1440 = (void *)&g_149dc1428;
    *(ptr_u *)&g_149dc1448 = (void *)sub_145e312c0;
    *(ptr_u *)&g_149dc1458 = (void *)sub_145e31320;
    *(ptr_u *)&g_149dc1450 = (void *)&g_149dc1438;
    *(ptr_u *)&g_149dc1460 = (void *)&g_149dc1448;
    *(ptr_u *)&g_149dc1468 = (void *)sub_145e31380;
    *(ptr_u *)&g_149dc1478 = (void *)sub_145e313e0;
    *(ptr_u *)&g_149dc1470 = (void *)&g_149dc1458;
    *(ptr_u *)&g_149dc1480 = (void *)&g_149dc1468;
    *(ptr_u *)&g_149dc1488 = (void *)sub_145e31440;
    *(ptr_u *)&g_149dc1498 = (void *)sub_145e314a0;
    *(ptr_u *)&g_149dc1490 = (void *)&g_149dc1478;
    *(ptr_u *)&g_149dc14a0 = (void *)&g_149dc1488;
    *(ptr_u *)&g_149dc14a8 = (void *)sub_145e31500;
    *(ptr_u *)&g_149dc14b8 = (void *)sub_145e31560;
    *(ptr_u *)&g_149dc14b0 = (void *)&g_149dc1498;
    *(ptr_u *)&g_149dc14c0 = (void *)&g_149dc14a8;
    *(ptr_u *)&g_149dc14c8 = (void *)sub_145e315c0;
    *(ptr_u *)&g_149dc14d8 = (void *)sub_145e31620;
    *(ptr_u *)&g_149dc14d0 = (void *)&g_149dc14b8;
    *(ptr_u *)&g_149dc14e0 = (void *)&g_149dc14c8;
    *(ptr_u *)&g_149dc14e8 = (void *)sub_145e31680;
    *(ptr_u *)&g_149dc14f8 = (void *)sub_145e31690;
    *(ptr_u *)&g_149dc14f0 = (void *)&g_149dc14d8;
    *(ptr_u *)&g_149dc1500 = (void *)&g_149dc14e8;
    *(ptr_u *)&g_149dc1508 = (void *)sub_145e316f0;
    *(ptr_u *)&g_149dc1518 = (void *)sub_145e31750;
    *(ptr_u *)&g_149dc1510 = (void *)&g_149dc14f8;
    *(ptr_u *)&g_149dc1520 = (void *)&g_149dc1508;
    *(ptr_u *)&g_149dc1528 = (void *)sub_145e317b0;
    *(ptr_u *)&g_149dc1538 = (void *)sub_145e31810;
    *(ptr_u *)&g_149dc1530 = (void *)&g_149dc1518;
    *(ptr_u *)&g_149dc1540 = (void *)&g_149dc1528;
    *(ptr_u *)&g_149dc1548 = (void *)sub_145e31880;
    *(ptr_u *)&g_149dc1558 = (void *)sub_145e318e0;
    *(ptr_u *)&g_149dc1550 = (void *)&g_149dc1538;
    *(ptr_u *)&g_149dc1560 = (void *)&g_149dc1548;
    *(ptr_u *)&g_149dc1568 = (void *)sub_145e31940;
    *(ptr_u *)&g_149dc1578 = (void *)sub_145e31950;
    *(ptr_u *)&g_149dc1570 = (void *)&g_149dc1558;
    *(ptr_u *)&g_149dc1580 = (void *)&g_149dc1568;
    *(ptr_u *)&g_149dc1588 = (void *)sub_145e319b0;
    *(ptr_u *)&g_149dc1598 = (void *)sub_145e31a10;
    *(ptr_u *)&g_149dc1590 = (void *)&g_149dc1578;
    *(ptr_u *)&g_149dc15a0 = (void *)&g_149dc1588;
    *(ptr_u *)&g_149dc15a8 = (void *)sub_145e31a70;
    *(ptr_u *)&g_149dc15b8 = (void *)sub_145e31ad0;
    *(ptr_u *)&g_149dc15b0 = (void *)&g_149dc1598;
    *(ptr_u *)&g_149dc15c0 = (void *)&g_149dc15a8;
    *(ptr_u *)&g_149dc15c8 = (void *)sub_145e31b30;
    *(ptr_u *)&g_149dc15d8 = (void *)sub_145e31b90;
    *(ptr_u *)&g_149dc15d0 = (void *)&g_149dc15b8;
    *(ptr_u *)&g_149dc15e0 = (void *)&g_149dc15c8;
    *(ptr_u *)&g_149dc15e8 = (void *)sub_145e31bf0;
    *(ptr_u *)&g_149dc15f8 = (void *)sub_145e31c50;
    *(ptr_u *)&g_149dc15f0 = (void *)&g_149dc15d8;
    *(ptr_u *)&g_149dc1600 = (void *)&g_149dc15e8;
    *(ptr_u *)&g_149dc1608 = (void *)sub_145e31cb0;
    *(ptr_u *)&g_149dc1618 = (void *)sub_145e31d10;
    *(ptr_u *)&g_149dc1610 = (void *)&g_149dc15f8;
    *(ptr_u *)&g_149dc1620 = (void *)&g_149dc1608;
    *(ptr_u *)&g_149dc1628 = (void *)sub_145e31d70;
    *(ptr_u *)&g_149dc1638 = (void *)sub_145e31dd0;
    *(ptr_u *)&g_149dc1630 = (void *)&g_149dc1618;
    *(ptr_u *)&g_149dc1640 = (void *)&g_149dc1628;
    *(ptr_u *)&g_149dc1648 = (void *)sub_145e31e30;
    *(ptr_u *)&g_149dc1658 = (void *)sub_145e31e90;
    *(ptr_u *)&g_149dc1650 = (void *)&g_149dc1638;
    *(ptr_u *)&g_149dc1660 = (void *)&g_149dc1648;
    *(ptr_u *)&g_149dc1668 = (void *)sub_145e31ef0;
    *(ptr_u *)&g_149dc1678 = (void *)sub_145e31f50;
    *(ptr_u *)&g_149dc1670 = (void *)&g_149dc1658;
    *(ptr_u *)&g_149dc1680 = (void *)&g_149dc1668;
    *(ptr_u *)&g_149dc1688 = (void *)sub_145e31fb0;
    *(ptr_u *)&g_149dc1698 = (void *)sub_145e32010;
    *(ptr_u *)&g_149dc1690 = (void *)&g_149dc1678;
    *(ptr_u *)&g_149dc16a0 = (void *)&g_149dc1688;
    *(ptr_u *)&g_149dc16a8 = (void *)sub_145e32070;
    *(ptr_u *)&g_149dc16b8 = (void *)sub_145e320d0;
    *(ptr_u *)&g_149dc16b0 = (void *)&g_149dc1698;
    *(ptr_u *)&g_149dc16c0 = (void *)&g_149dc16a8;
    *(ptr_u *)&g_149dc16c8 = (void *)sub_145e32130;
    *(ptr_u *)&g_149dc16d8 = (void *)sub_145e32190;
    *(ptr_u *)&g_149dc16d0 = (void *)&g_149dc16b8;
    *(ptr_u *)&g_149dc16e0 = (void *)&g_149dc16c8;
    *(ptr_u *)&g_149dc16e8 = (void *)sub_145e32200;
    *(ptr_u *)&g_149dc16f8 = (void *)sub_145e32270;
    *(ptr_u *)&g_149dc16f0 = (void *)&g_149dc16d8;
    *(ptr_u *)&g_149dc1700 = (void *)&g_149dc16e8;
    *(ptr_u *)&g_149dc1708 = (void *)sub_145e322d0;
    *(ptr_u *)&g_149dc1718 = (void *)sub_145e32330;
    *(ptr_u *)&g_149dc1710 = (void *)&g_149dc16f8;
    *(ptr_u *)&g_149dc1720 = (void *)&g_149dc1708;
    *(ptr_u *)&g_149dc1728 = (void *)sub_145e32390;
    *(ptr_u *)&g_149dc1738 = (void *)sub_145e323f0;
    *(ptr_u *)&g_149dc1730 = (void *)&g_149dc1718;
    *(ptr_u *)&g_149dc1740 = (void *)&g_149dc1728;
    *(ptr_u *)&g_149dc1748 = (void *)sub_145e32450;
    *(ptr_u *)&g_149dc1758 = (void *)sub_145e324b0;
    *(ptr_u *)&g_149dc1750 = (void *)&g_149dc1738;
    *(ptr_u *)&g_149dc1760 = (void *)&g_149dc1748;
    *(ptr_u *)&g_149dc1768 = (void *)sub_145e32510;
    *(ptr_u *)&g_149dc1778 = (void *)sub_145e32570;
    *(ptr_u *)&g_149dc1770 = (void *)&g_149dc1758;
    *(ptr_u *)&g_149dc1780 = (void *)&g_149dc1768;
    *(ptr_u *)&g_149dc1788 = (void *)sub_145e32580;
    *(ptr_u *)&g_149dc1798 = (void *)sub_145e325e0;
    *(ptr_u *)&g_149dc1790 = (void *)&g_149dc1778;
    *(ptr_u *)&g_149dc17a0 = (void *)&g_149dc1788;
    *(ptr_u *)&g_149dc17a8 = (void *)sub_145e32640;
    *(ptr_u *)&g_149dc17b8 = (void *)sub_145e326a0;
    *(ptr_u *)&g_149dc17b0 = (void *)&g_149dc1798;
    *(ptr_u *)&g_149dc17c0 = (void *)&g_149dc17a8;
    *(ptr_u *)&g_149dc17c8 = (void *)sub_145e32700;
    *(ptr_u *)&g_149dc17d8 = (void *)sub_145e32760;
    *(ptr_u *)&g_149dc17d0 = (void *)&g_149dc17b8;
    *(ptr_u *)&g_149dc17e0 = (void *)&g_149dc17c8;
    *(ptr_u *)&g_149dc17e8 = (void *)sub_145e327c0;
    *(ptr_u *)&g_149dc17f8 = (void *)sub_145e32820;
    *(ptr_u *)&g_149dc17f0 = (void *)&g_149dc17d8;
    *(ptr_u *)&g_149dc1800 = (void *)&g_149dc17e8;
    *(ptr_u *)&g_149dc1808 = (void *)sub_145e32880;
    *(ptr_u *)&g_149dc1818 = (void *)sub_145e328e0;
    *(ptr_u *)&g_149dc1810 = (void *)&g_149dc17f8;
    *(ptr_u *)&g_149dc1820 = (void *)&g_149dc1808;
    *(ptr_u *)&g_149dc1828 = (void *)sub_145e32940;
    *(ptr_u *)&g_149dc1838 = (void *)sub_145e329a0;
    *(ptr_u *)&g_149dc1830 = (void *)&g_149dc1818;
    *(ptr_u *)&g_149dc1840 = (void *)&g_149dc1828;
    *(ptr_u *)&g_149dc1848 = (void *)sub_145e32a00;
    *(ptr_u *)&g_149dc1858 = (void *)sub_145e32a60;
    *(ptr_u *)&g_149dc1850 = (void *)&g_149dc1838;
    *(ptr_u *)&g_149dc1860 = (void *)&g_149dc1848;
    *(ptr_u *)&g_149dc1868 = (void *)sub_145e32ac0;
    *(ptr_u *)&g_149dc1878 = (void *)sub_145e32b20;
    *(ptr_u *)&g_149dc1870 = (void *)&g_149dc1858;
    *(ptr_u *)&g_149dc1880 = (void *)&g_149dc1868;
    *(ptr_u *)&g_149dc1888 = (void *)sub_145e32b80;
    *(ptr_u *)&g_149dc1898 = (void *)sub_145e32be0;
    *(ptr_u *)&g_149dc1890 = (void *)&g_149dc1878;
    *(ptr_u *)&g_149dc18a0 = (void *)&g_149dc1888;
    *(ptr_u *)&g_149dc18a8 = (void *)sub_145e32c40;
    *(ptr_u *)&g_149dc18b8 = (void *)sub_145e32ca0;
    *(ptr_u *)&g_149dc18b0 = (void *)&g_149dc1898;
    *(ptr_u *)&g_149dc18c0 = (void *)&g_149dc18a8;
    *(ptr_u *)&g_149dc18c8 = (void *)sub_145e32d00;
    *(ptr_u *)&g_149dc18d8 = (void *)sub_145e32d60;
    *(ptr_u *)&g_149dc18d0 = (void *)&g_149dc18b8;
    *(ptr_u *)&g_149dc18e0 = (void *)&g_149dc18c8;
    *(ptr_u *)&g_149dc18e8 = (void *)sub_145e32dc0;
    *(ptr_u *)&g_149dc18f8 = (void *)sub_145e32e20;
    *(ptr_u *)&g_149dc18f0 = (void *)&g_149dc18d8;
    *(ptr_u *)&g_149dc1900 = (void *)&g_149dc18e8;
    *(ptr_u *)&g_149dc1908 = (void *)sub_145e32e80;
    *(ptr_u *)&g_149dc1918 = (void *)sub_145e32ee0;
    *(ptr_u *)&g_149dc1910 = (void *)&g_149dc18f8;
    *(ptr_u *)&g_149dc1920 = (void *)&g_149dc1908;
    *(ptr_u *)&g_149dc1928 = (void *)sub_145e32f40;
    *(ptr_u *)&g_149dc1938 = (void *)sub_145e32fa0;
    *(ptr_u *)&g_149dc1930 = (void *)&g_149dc1918;
    *(ptr_u *)&g_149dc1940 = (void *)&g_149dc1928;
    *(ptr_u *)&g_149dc1948 = (void *)sub_145e33000;
    *(ptr_u *)&g_149dc1958 = (void *)sub_145e33060;
    *(ptr_u *)&g_149dc1950 = (void *)&g_149dc1938;
    *(ptr_u *)&g_149dc1960 = (void *)&g_149dc1948;
    *(ptr_u *)&g_149dc1968 = (void *)sub_145e330c0;
    *(ptr_u *)&g_149dc1978 = (void *)sub_145e33120;
    *(ptr_u *)&g_149dc1970 = (void *)&g_149dc1958;
    *(ptr_u *)&g_149dc1980 = (void *)&g_149dc1968;
    *(ptr_u *)&g_149dc1988 = (void *)sub_145e33180;
    *(ptr_u *)&g_149dc1998 = (void *)sub_145e331e0;
    *(ptr_u *)&g_149dc1990 = (void *)&g_149dc1978;
    *(ptr_u *)&g_149dc19a0 = (void *)&g_149dc1988;
    *(ptr_u *)&g_149dc19a8 = (void *)sub_145e33240;
    *(ptr_u *)&g_149dc19b8 = (void *)sub_145e332a0;
    *(ptr_u *)&g_149dc19b0 = (void *)&g_149dc1998;
    *(ptr_u *)&g_149dc19c0 = (void *)&g_149dc19a8;
    *(ptr_u *)&g_149dc19c8 = (void *)sub_145e33300;
    *(ptr_u *)&g_149dc19d8 = (void *)sub_145e33360;
    *(ptr_u *)&g_149dc19d0 = (void *)&g_149dc19b8;
    *(ptr_u *)&g_149dc19e0 = (void *)&g_149dc19c8;
    *(ptr_u *)&g_149dc19e8 = (void *)sub_145e333c0;
    *(ptr_u *)&g_149dc19f8 = (void *)sub_145e33420;
    *(ptr_u *)&g_149dc19f0 = (void *)&g_149dc19d8;
    *(ptr_u *)&g_149dc1a00 = (void *)&g_149dc19e8;
    *(ptr_u *)&g_149dc1a08 = (void *)sub_145e33490;
    *(ptr_u *)&g_149dc1a18 = (void *)sub_145e334f0;
    *(ptr_u *)&g_149dc1a10 = (void *)&g_149dc19f8;
    *(ptr_u *)&g_149dc1a20 = (void *)&g_149dc1a08;
    *(ptr_u *)&g_149dc1a28 = (void *)sub_145e33550;
    *(ptr_u *)&g_149dc1a38 = (void *)sub_145e33560;
    *(ptr_u *)&g_149dc1a30 = (void *)&g_149dc1a18;
    *(ptr_u *)&g_149dc1a40 = (void *)&g_149dc1a28;
    *(ptr_u *)&g_149dc1a48 = (void *)sub_145e335c0;
    *(ptr_u *)&g_149dc1a58 = (void *)sub_145e335d0;
    *(ptr_u *)&g_149dc1a50 = (void *)&g_149dc1a38;
    *(ptr_u *)&g_149dc1a60 = (void *)&g_149dc1a48;
    *(ptr_u *)&g_149dc1a68 = (void *)sub_145e33630;
    *(ptr_u *)&g_149dc1a78 = (void *)sub_145e33690;
    *(ptr_u *)&g_149dc1a70 = (void *)&g_149dc1a58;
    *(ptr_u *)&g_149dc1a80 = (void *)&g_149dc1a68;
    *(ptr_u *)&g_149dc1a88 = (void *)sub_145e336f0;
    *(ptr_u *)&g_149dc1a98 = (void *)sub_145e33750;
    *(ptr_u *)&g_149dc1a90 = (void *)&g_149dc1a78;
    *(ptr_u *)&g_149dc1aa0 = (void *)&g_149dc1a88;
    *(ptr_u *)&g_149dc1aa8 = (void *)sub_145e337b0;
    *(ptr_u *)&g_149dc1ab0 = (void *)&g_149dc1a98;
    *(ptr_u *)&g_149dc1ab8 = (void *)sub_145e33810;
    *(ptr_u *)&g_149dc1ac0 = (void *)&g_149dc1aa8;
    *(uint64_u *)&g_149dc2a78 = 0;
    *(uint16_u *)&g_149dc2a80 = 0;
    *(uint16_u *)&g_149dc2a82 = 0;
    *(uint128_u *)&g_149dc2a88 = 0;
    *(ptr_u *)&g_149dc1ac8 = (void *)sub_145e33870;
    *(ptr_u *)&g_149dc1ad8 = (void *)sub_145e338d0;
    *(ptr_u *)&g_149dc1ad0 = (void *)&g_149dc1ab8;
    *(ptr_u *)&g_149dc1ae0 = (void *)&g_149dc1ac8;
    *(ptr_u *)&g_149dc1ae8 = (void *)sub_145e33930;
    *(ptr_u *)&g_149dc1af8 = (void *)sub_145e33990;
    *(ptr_u *)&g_149dc1af0 = (void *)&g_149dc1ad8;
    *(ptr_u *)&g_149dc1b00 = (void *)&g_149dc1ae8;
    *(ptr_u *)&g_149dc1b08 = (void *)sub_145e339a0;
    *(ptr_u *)&g_149dc1b18 = (void *)sub_145e33a00;
    *(ptr_u *)&g_149dc1b10 = (void *)&g_149dc1af8;
    *(ptr_u *)&g_149dc1b20 = (void *)&g_149dc1b08;
    *(ptr_u *)&g_149dc1b28 = (void *)sub_145e33a60;
    *(ptr_u *)&g_149dc1b38 = (void *)sub_145e33ac0;
    *(ptr_u *)&g_149dc1b30 = (void *)&g_149dc1b18;
    *(ptr_u *)&g_149dc1b40 = (void *)&g_149dc1b28;
    *(ptr_u *)&g_149dc1b48 = (void *)sub_145e33b20;
    *(ptr_u *)&g_149dc1b58 = (void *)sub_145e33b80;
    *(ptr_u *)&g_149dc1b50 = (void *)&g_149dc1b38;
    *(ptr_u *)&g_149dc1b60 = (void *)&g_149dc1b48;
    *(ptr_u *)&g_149dc1b68 = (void *)sub_145e33be0;
    *(ptr_u *)&g_149dc1b78 = (void *)sub_145e33c40;
    *(ptr_u *)&g_149dc1b70 = (void *)&g_149dc1b58;
    *(ptr_u *)&g_149dc1b80 = (void *)&g_149dc1b68;
    *(ptr_u *)&g_149dc1b88 = (void *)sub_145e33ca0;
    *(ptr_u *)&g_149dc1b98 = (void *)sub_145e33d00;
    *(ptr_u *)&g_149dc1b90 = (void *)&g_149dc1b78;
    *(ptr_u *)&g_149dc1ba0 = (void *)&g_149dc1b88;
    *(ptr_u *)&g_149dc1ba8 = (void *)sub_145e33d60;
    *(ptr_u *)&g_149dc1bb8 = (void *)sub_145e33dc0;
    *(ptr_u *)&g_149dc1bb0 = (void *)&g_149dc1b98;
    *(ptr_u *)&g_149dc1bc0 = (void *)&g_149dc1ba8;
    *(ptr_u *)&g_149dc1bc8 = (void *)sub_145e33e20;
    *(ptr_u *)&g_149dc1bd8 = (void *)sub_145e33e80;
    *(ptr_u *)&g_149dc1bd0 = (void *)&g_149dc1bb8;
    *(ptr_u *)&g_149dc1be0 = (void *)&g_149dc1bc8;
    *(ptr_u *)&g_149dc1be8 = (void *)sub_145e33e90;
    *(ptr_u *)&g_149dc1bf8 = (void *)sub_145e33ef0;
    *(ptr_u *)&g_149dc1bf0 = (void *)&g_149dc1bd8;
    *(ptr_u *)&g_149dc1c00 = (void *)&g_149dc1be8;
    *(ptr_u *)&g_149dc1c08 = (void *)sub_145e33f50;
    *(ptr_u *)&g_149dc1c18 = (void *)sub_145e33fb0;
    *(ptr_u *)&g_149dc1c10 = (void *)&g_149dc1bf8;
    *(ptr_u *)&g_149dc1c20 = (void *)&g_149dc1c08;
    *(ptr_u *)&g_149dc1c28 = (void *)sub_145e34010;
    *(ptr_u *)&g_149dc1c38 = (void *)sub_145e34070;
    *(ptr_u *)&g_149dc1c30 = (void *)&g_149dc1c18;
    *(ptr_u *)&g_149dc1c40 = (void *)&g_149dc1c28;
    *(ptr_u *)&g_149dc1c48 = (void *)sub_145e340d0;
    *(ptr_u *)&g_149dc1c58 = (void *)sub_145e34130;
    *(ptr_u *)&g_149dc1c50 = (void *)&g_149dc1c38;
    *(ptr_u *)&g_149dc1c60 = (void *)&g_149dc1c48;
    *(ptr_u *)&g_149dc1c68 = (void *)sub_145e34190;
    *(ptr_u *)&g_149dc1c78 = (void *)sub_145e341f0;
    *(ptr_u *)&g_149dc1c70 = (void *)&g_149dc1c58;
    *(ptr_u *)&g_149dc1c80 = (void *)&g_149dc1c68;
    *(ptr_u *)&g_149dc1c88 = (void *)sub_145e34250;
    *(ptr_u *)&g_149dc1c98 = (void *)sub_145e342b0;
    *(ptr_u *)&g_149dc1c90 = (void *)&g_149dc1c78;
    *(ptr_u *)&g_149dc1ca0 = (void *)&g_149dc1c88;
    *(ptr_u *)&g_149dc1ca8 = (void *)sub_145e34310;
    *(ptr_u *)&g_149dc1cb8 = (void *)sub_145e34370;
    *(ptr_u *)&g_149dc1cb0 = (void *)&g_149dc1c98;
    *(ptr_u *)&g_149dc1cc0 = (void *)&g_149dc1ca8;
    *(ptr_u *)&g_149dc1cc8 = (void *)sub_145e343d0;
    *(ptr_u *)&g_149dc1cd8 = (void *)sub_145e34430;
    *(ptr_u *)&g_149dc1cd0 = (void *)&g_149dc1cb8;
    *(ptr_u *)&g_149dc1ce0 = (void *)&g_149dc1cc8;
    *(ptr_u *)&g_149dc1ce8 = (void *)sub_145e34490;
    *(ptr_u *)&g_149dc1cf8 = (void *)sub_145e344f0;
    *(ptr_u *)&g_149dc1cf0 = (void *)&g_149dc1cd8;
    *(ptr_u *)&g_149dc1d00 = (void *)&g_149dc1ce8;
    *(ptr_u *)&g_149dc1d08 = (void *)sub_145e34550;
    *(ptr_u *)&g_149dc1d18 = (void *)sub_145e345b0;
    *(ptr_u *)&g_149dc1d10 = (void *)&g_149dc1cf8;
    *(ptr_u *)&g_149dc1d20 = (void *)&g_149dc1d08;
    *(ptr_u *)&g_149dc1d28 = (void *)sub_145e34610;
    *(ptr_u *)&g_149dc1d38 = (void *)sub_145e34670;
    *(ptr_u *)&g_149dc1d30 = (void *)&g_149dc1d18;
    *(ptr_u *)&g_149dc1d40 = (void *)&g_149dc1d28;
    *(ptr_u *)&g_149dc1d48 = (void *)sub_145e346d0;
    *(ptr_u *)&g_149dc1d58 = (void *)sub_145e34730;
    *(ptr_u *)&g_149dc1d50 = (void *)&g_149dc1d38;
    *(ptr_u *)&g_149dc1d60 = (void *)&g_149dc1d48;
    *(ptr_u *)&g_149dc1d68 = (void *)sub_145e34790;
    *(ptr_u *)&g_149dc1d78 = (void *)sub_145e347f0;
    *(ptr_u *)&g_149dc1d70 = (void *)&g_149dc1d58;
    *(ptr_u *)&g_149dc1d80 = (void *)&g_149dc1d68;
    *(ptr_u *)&g_149dc1d88 = (void *)sub_145e34850;
    *(ptr_u *)&g_149dc1d98 = (void *)sub_145e348b0;
    *(ptr_u *)&g_149dc1d90 = (void *)&g_149dc1d78;
    *(ptr_u *)&g_149dc1da0 = (void *)&g_149dc1d88;
    *(ptr_u *)&g_149dc1da8 = (void *)sub_145e34910;
    *(ptr_u *)&g_149dc1db8 = (void *)sub_145e34970;
    *(ptr_u *)&g_149dc1db0 = (void *)&g_149dc1d98;
    *(ptr_u *)&g_149dc1dc0 = (void *)&g_149dc1da8;
    *(ptr_u *)&g_149dc1dc8 = (void *)sub_145e349d0;
    *(ptr_u *)&g_149dc1dd8 = (void *)sub_145e34a30;
    *(ptr_u *)&g_149dc1dd0 = (void *)&g_149dc1db8;
    *(ptr_u *)&g_149dc1de0 = (void *)&g_149dc1dc8;
    *(ptr_u *)&g_149dc1de8 = (void *)sub_145e34a90;
    *(ptr_u *)&g_149dc1df8 = (void *)sub_145e34af0;
    *(ptr_u *)&g_149dc1df0 = (void *)&g_149dc1dd8;
    *(ptr_u *)&g_149dc1e00 = (void *)&g_149dc1de8;
    *(ptr_u *)&g_149dc1e08 = (void *)sub_145e34b50;
    *(ptr_u *)&g_149dc1e18 = (void *)sub_145e34bb0;
    *(ptr_u *)&g_149dc1e10 = (void *)&g_149dc1df8;
    *(ptr_u *)&g_149dc1e20 = (void *)&g_149dc1e08;
    *(ptr_u *)&g_149dc1e28 = (void *)sub_145e34c10;
    *(ptr_u *)&g_149dc1e38 = (void *)sub_145e34c70;
    *(ptr_u *)&g_149dc1e30 = (void *)&g_149dc1e18;
    *(ptr_u *)&g_149dc1e40 = (void *)&g_149dc1e28;
    *(ptr_u *)&g_149dc1e48 = (void *)sub_145e34cd0;
    *(ptr_u *)&g_149dc1e58 = (void *)sub_145e34d30;
    *(ptr_u *)&g_149dc1e50 = (void *)&g_149dc1e38;
    *(ptr_u *)&g_149dc1e60 = (void *)&g_149dc1e48;
    *(ptr_u *)&g_149dc1e68 = (void *)sub_145e34d90;
    *(ptr_u *)&g_149dc1e78 = (void *)sub_145e34df0;
    *(ptr_u *)&g_149dc1e70 = (void *)&g_149dc1e58;
    *(ptr_u *)&g_149dc1e80 = (void *)&g_149dc1e68;
    *(ptr_u *)&g_149dc1e88 = (void *)sub_145e34e50;
    *(ptr_u *)&g_149dc1e98 = (void *)sub_145e34eb0;
    *(ptr_u *)&g_149dc1e90 = (void *)&g_149dc1e78;
    *(ptr_u *)&g_149dc1ea0 = (void *)&g_149dc1e88;
    *(ptr_u *)&g_149dc1ea8 = (void *)sub_145e34f10;
    *(ptr_u *)&g_149dc1eb8 = (void *)sub_145e34f70;
    *(ptr_u *)&g_149dc1eb0 = (void *)&g_149dc1e98;
    *(ptr_u *)&g_149dc1ec0 = (void *)&g_149dc1ea8;
    *(ptr_u *)&g_149dc1ec8 = (void *)sub_145e34fd0;
    *(ptr_u *)&g_149dc1ed8 = (void *)sub_145e35030;
    *(ptr_u *)&g_149dc1ed0 = (void *)&g_149dc1eb8;
    *(ptr_u *)&g_149dc1ee0 = (void *)&g_149dc1ec8;
    *(ptr_u *)&g_149dc1ee8 = (void *)sub_145e35090;
    *(ptr_u *)&g_149dc1ef8 = (void *)sub_145e350f0;
    *(ptr_u *)&g_149dc1ef0 = (void *)&g_149dc1ed8;
    *(ptr_u *)&g_149dc1f00 = (void *)&g_149dc1ee8;
    *(ptr_u *)&g_149dc1f08 = (void *)sub_145e35150;
    *(ptr_u *)&g_149dc1f18 = (void *)sub_145e351b0;
    *(ptr_u *)&g_149dc1f10 = (void *)&g_149dc1ef8;
    *(ptr_u *)&g_149dc1f20 = (void *)&g_149dc1f08;
    *(ptr_u *)&g_149dc1f28 = (void *)sub_145e35210;
    *(ptr_u *)&g_149dc1f38 = (void *)sub_145e35270;
    *(ptr_u *)&g_149dc1f30 = (void *)&g_149dc1f18;
    *(ptr_u *)&g_149dc1f40 = (void *)&g_149dc1f28;
    *(ptr_u *)&g_149dc1f48 = (void *)sub_145e352d0;
    *(ptr_u *)&g_149dc1f58 = (void *)sub_145e35330;
    *(ptr_u *)&g_149dc1f50 = (void *)&g_149dc1f38;
    *(ptr_u *)&g_149dc1f60 = (void *)&g_149dc1f48;
    *(ptr_u *)&g_149dc1f68 = (void *)sub_145e35390;
    *(ptr_u *)&g_149dc1f78 = (void *)sub_145e353f0;
    *(ptr_u *)&g_149dc1f70 = (void *)&g_149dc1f58;
    *(ptr_u *)&g_149dc1f80 = (void *)&g_149dc1f68;
    *(ptr_u *)&g_149dc1f88 = (void *)sub_145e35450;
    *(ptr_u *)&g_149dc1f98 = (void *)sub_145e354b0;
    *(ptr_u *)&g_149dc1f90 = (void *)&g_149dc1f78;
    *(ptr_u *)&g_149dc1fa0 = (void *)&g_149dc1f88;
    *(ptr_u *)&g_149dc1fa8 = (void *)sub_145e35510;
    *(ptr_u *)&g_149dc1fb8 = (void *)sub_145e35570;
    *(ptr_u *)&g_149dc1fb0 = (void *)&g_149dc1f98;
    *(ptr_u *)&g_149dc1fc0 = (void *)&g_149dc1fa8;
    *(ptr_u *)&g_149dc1fc8 = (void *)sub_145e355d0;
    *(ptr_u *)&g_149dc1fd8 = (void *)sub_145e35630;
    *(ptr_u *)&g_149dc1fd0 = (void *)&g_149dc1fb8;
    *(ptr_u *)&g_149dc1fe0 = (void *)&g_149dc1fc8;
    *(ptr_u *)&g_149dc1fe8 = (void *)sub_145e35690;
    *(ptr_u *)&g_149dc1ff8 = (void *)sub_145e356f0;
    *(ptr_u *)&g_149dc1ff0 = (void *)&g_149dc1fd8;
    *(ptr_u *)&g_149dc2000 = (void *)&g_149dc1fe8;
    *(ptr_u *)&g_149dc2008 = (void *)sub_145e35750;
    *(ptr_u *)&g_149dc2018 = (void *)sub_145e357b0;
    *(ptr_u *)&g_149dc2010 = (void *)&g_149dc1ff8;
    *(ptr_u *)&g_149dc2020 = (void *)&g_149dc2008;
    *(ptr_u *)&g_149dc2028 = (void *)sub_145e35810;
    *(ptr_u *)&g_149dc2038 = (void *)sub_145e35870;
    *(ptr_u *)&g_149dc2030 = (void *)&g_149dc2018;
    *(ptr_u *)&g_149dc2040 = (void *)&g_149dc2028;
    *(ptr_u *)&g_149dc2048 = (void *)sub_145e358d0;
    *(ptr_u *)&g_149dc2058 = (void *)sub_145e35930;
    *(ptr_u *)&g_149dc2050 = (void *)&g_149dc2038;
    *(ptr_u *)&g_149dc2060 = (void *)&g_149dc2048;
    *(ptr_u *)&g_149dc2068 = (void *)sub_145e35990;
    *(ptr_u *)&g_149dc2078 = (void *)sub_145e359f0;
    *(ptr_u *)&g_149dc2070 = (void *)&g_149dc2058;
    *(ptr_u *)&g_149dc2080 = (void *)&g_149dc2068;
    *(ptr_u *)&g_149dc2088 = (void *)sub_145e35a50;
    *(ptr_u *)&g_149dc2098 = (void *)sub_145e35ab0;
    *(ptr_u *)&g_149dc2090 = (void *)&g_149dc2078;
    *(ptr_u *)&g_149dc20a0 = (void *)&g_149dc2088;
    *(ptr_u *)&g_149dc20a8 = (void *)sub_145e35b10;
    *(ptr_u *)&g_149dc20b8 = (void *)sub_145e35b70;
    *(ptr_u *)&g_149dc20b0 = (void *)&g_149dc2098;
    *(ptr_u *)&g_149dc20c0 = (void *)&g_149dc20a8;
    *(ptr_u *)&g_149dc20c8 = (void *)sub_145e35bd0;
    *(ptr_u *)&g_149dc20d8 = (void *)sub_145e35c30;
    *(ptr_u *)&g_149dc20d0 = (void *)&g_149dc20b8;
    *(ptr_u *)&g_149dc20e0 = (void *)&g_149dc20c8;
    *(ptr_u *)&g_149dc20e8 = (void *)sub_145e35c40;
    *(ptr_u *)&g_149dc20f8 = (void *)sub_145e35ca0;
    *(ptr_u *)&g_149dc20f0 = (void *)&g_149dc20d8;
    *(ptr_u *)&g_149dc2100 = (void *)&g_149dc20e8;
    *(ptr_u *)&g_149dc2108 = (void *)sub_145e35d00;
    *(ptr_u *)&g_149dc2118 = (void *)sub_145e35d60;
    *(ptr_u *)&g_149dc2110 = (void *)&g_149dc20f8;
    *(ptr_u *)&g_149dc2120 = (void *)&g_149dc2108;
    *(ptr_u *)&g_149dc2128 = (void *)sub_145e35d70;
    *(ptr_u *)&g_149dc2138 = (void *)sub_145e35dd0;
    *(ptr_u *)&g_149dc2130 = (void *)&g_149dc2118;
    *(ptr_u *)&g_149dc2140 = (void *)&g_149dc2128;
    *(ptr_u *)&g_149dc2148 = (void *)sub_145e35e30;
    *(ptr_u *)&g_149dc2158 = (void *)sub_145e35e90;
    *(ptr_u *)&g_149dc2150 = (void *)&g_149dc2138;
    *(ptr_u *)&g_149dc2160 = (void *)&g_149dc2148;
    *(ptr_u *)&g_149dc2168 = (void *)sub_145e35ef0;
    *(ptr_u *)&g_149dc2178 = (void *)sub_145e35f50;
    *(ptr_u *)&g_149dc2170 = (void *)&g_149dc2158;
    *(ptr_u *)&g_149dc2180 = (void *)&g_149dc2168;
    *(ptr_u *)&g_149dc2188 = (void *)sub_145e35f60;
    *(ptr_u *)&g_149dc2198 = (void *)sub_145e35fc0;
    *(ptr_u *)&g_149dc2190 = (void *)&g_149dc2178;
    *(ptr_u *)&g_149dc21a0 = (void *)&g_149dc2188;
    *(ptr_u *)&g_149dc21a8 = (void *)sub_145e36020;
    *(ptr_u *)&g_149dc21b8 = (void *)sub_145e36030;
    *(ptr_u *)&g_149dc21b0 = (void *)&g_149dc2198;
    *(ptr_u *)&g_149dc21c0 = (void *)&g_149dc21a8;
    *(ptr_u *)&g_149dc21c8 = (void *)sub_145e36090;
    *(ptr_u *)&g_149dc21d8 = (void *)sub_145e360f0;
    *(ptr_u *)&g_149dc21d0 = (void *)&g_149dc21b8;
    *(ptr_u *)&g_149dc21e0 = (void *)&g_149dc21c8;
    *(ptr_u *)&g_149dc21e8 = (void *)sub_145e36150;
    *(ptr_u *)&g_149dc21f8 = (void *)sub_145e361b0;
    *(ptr_u *)&g_149dc21f0 = (void *)&g_149dc21d8;
    *(ptr_u *)&g_149dc2200 = (void *)&g_149dc21e8;
    *(ptr_u *)&g_149dc2208 = (void *)sub_145e36210;
    *(ptr_u *)&g_149dc2218 = (void *)sub_145e36270;
    *(ptr_u *)&g_149dc2210 = (void *)&g_149dc21f8;
    *(ptr_u *)&g_149dc2220 = (void *)&g_149dc2208;
    *(ptr_u *)&g_149dc2228 = (void *)sub_145e362d0;
    *(ptr_u *)&g_149dc2238 = (void *)sub_145e36330;
    *(ptr_u *)&g_149dc2230 = (void *)&g_149dc2218;
    *(ptr_u *)&g_149dc2240 = (void *)&g_149dc2228;
    *(ptr_u *)&g_149dc2248 = (void *)sub_145e36390;
    *(ptr_u *)&g_149dc2258 = (void *)sub_145e363f0;
    *(ptr_u *)&g_149dc2250 = (void *)&g_149dc2238;
    *(ptr_u *)&g_149dc2260 = (void *)&g_149dc2248;
    *(ptr_u *)&g_149dc2268 = (void *)sub_145e36450;
    *(ptr_u *)&g_149dc2278 = (void *)sub_145e364b0;
    *(ptr_u *)&g_149dc2270 = (void *)&g_149dc2258;
    *(ptr_u *)&g_149dc2280 = (void *)&g_149dc2268;
    *(ptr_u *)&g_149dc2288 = (void *)sub_145e36510;
    *(ptr_u *)&g_149dc2298 = (void *)sub_145e36570;
    *(ptr_u *)&g_149dc2290 = (void *)&g_149dc2278;
    *(ptr_u *)&g_149dc22a0 = (void *)&g_149dc2288;
    *(ptr_u *)&g_149dc22a8 = (void *)sub_145e365d0;
    *(ptr_u *)&g_149dc22b8 = (void *)sub_145e36630;
    *(ptr_u *)&g_149dc22b0 = (void *)&g_149dc2298;
    *(ptr_u *)&g_149dc22c0 = (void *)&g_149dc22a8;
    *(ptr_u *)&g_149dc22c8 = (void *)sub_145e36690;
    *(ptr_u *)&g_149dc22d8 = (void *)sub_145e366f0;
    *(ptr_u *)&g_149dc22d0 = (void *)&g_149dc22b8;
    *(ptr_u *)&g_149dc22e0 = (void *)&g_149dc22c8;
    *(ptr_u *)&g_149dc22e8 = (void *)sub_145e36750;
    *(ptr_u *)&g_149dc22f8 = (void *)sub_145e367b0;
    *(ptr_u *)&g_149dc22f0 = (void *)&g_149dc22d8;
    *(ptr_u *)&g_149dc2300 = (void *)&g_149dc22e8;
    *(ptr_u *)&g_149dc2308 = (void *)sub_145e36810;
    *(ptr_u *)&g_149dc2318 = (void *)sub_145e36870;
    *(ptr_u *)&g_149dc2310 = (void *)&g_149dc22f8;
    *(ptr_u *)&g_149dc2320 = (void *)&g_149dc2308;
    *(ptr_u *)&g_149dc2328 = (void *)sub_145e368d0;
    *(ptr_u *)&g_149dc2338 = (void *)sub_145e36930;
    *(ptr_u *)&g_149dc2330 = (void *)&g_149dc2318;
    *(ptr_u *)&g_149dc2340 = (void *)&g_149dc2328;
    *(ptr_u *)&g_149dc2348 = (void *)sub_145e36990;
    *(ptr_u *)&g_149dc2358 = (void *)sub_145e369f0;
    *(ptr_u *)&g_149dc2350 = (void *)&g_149dc2338;
    *(ptr_u *)&g_149dc2360 = (void *)&g_149dc2348;
    *(ptr_u *)&g_149dc2368 = (void *)sub_145e36a50;
    *(ptr_u *)&g_149dc2378 = (void *)sub_145e36ab0;
    *(ptr_u *)&g_149dc2370 = (void *)&g_149dc2358;
    *(ptr_u *)&g_149dc2380 = (void *)&g_149dc2368;
    *(ptr_u *)&g_149dc2388 = (void *)sub_145e36b10;
    *(ptr_u *)&g_149dc2398 = (void *)sub_145e36b70;
    *(ptr_u *)&g_149dc2390 = (void *)&g_149dc2378;
    *(ptr_u *)&g_149dc23a0 = (void *)&g_149dc2388;
    *(ptr_u *)&g_149dc23a8 = (void *)sub_145e36bd0;
    *(ptr_u *)&g_149dc23b8 = (void *)sub_145e36c30;
    *(ptr_u *)&g_149dc23b0 = (void *)&g_149dc2398;
    *(ptr_u *)&g_149dc23c0 = (void *)&g_149dc23a8;
    *(ptr_u *)&g_149dc23c8 = (void *)sub_145e36c90;
    *(ptr_u *)&g_149dc23d8 = (void *)sub_145e36cf0;
    *(ptr_u *)&g_149dc23d0 = (void *)&g_149dc23b8;
    *(ptr_u *)&g_149dc23e0 = (void *)&g_149dc23c8;
    *(ptr_u *)&g_149dc23e8 = (void *)sub_1443e2720;
    *(ptr_u *)&g_149dc2448 = (void *)sub_145e36d50;
    *(ptr_u *)&g_149dc23f0 = (void *)&g_149dc23d8;
    *(ptr_u *)&g_149dc2450 = (void *)&g_149dc23e8;
    *(ptr_u *)&g_149dc2458 = (void *)sub_145e36db0;
    *(ptr_u *)&g_149dc2468 = (void *)sub_145e36e10;
    *(ptr_u *)&g_149dc2460 = (void *)&g_149dc2448;
    *(ptr_u *)&g_149dc2470 = (void *)&g_149dc2458;
    *(ptr_u *)&g_149dc2478 = (void *)sub_145e36e70;
    *(ptr_u *)&g_149dc2488 = (void *)sub_145e36ed0;
    *(ptr_u *)&g_149dc2480 = (void *)&g_149dc2468;
    *(ptr_u *)&g_149dc2490 = (void *)&g_149dc2478;
    *(ptr_u *)&g_149dc2498 = (void *)sub_145e36f30;
    *(ptr_u *)&g_149dc24a8 = (void *)sub_145e36f90;
    *(ptr_u *)&g_149dc24a0 = (void *)&g_149dc2488;
    *(ptr_u *)&g_149dc24b0 = (void *)&g_149dc2498;
    *(ptr_u *)&g_149dc24b8 = (void *)sub_145e36ff0;
    *(ptr_u *)&g_149dc24c8 = (void *)sub_145e37050;
    *(ptr_u *)&g_149dc24c0 = (void *)&g_149dc24a8;
    *(ptr_u *)&g_149dc24d0 = (void *)&g_149dc24b8;
    *(ptr_u *)&g_149dc24d8 = (void *)sub_145e370b0;
    *(ptr_u *)&g_149dc24e8 = (void *)sub_145e37110;
    *(ptr_u *)&g_149dc24e0 = (void *)&g_149dc24c8;
    *(ptr_u *)&g_149dc24f0 = (void *)&g_149dc24d8;
    *(ptr_u *)&g_149dc24f8 = (void *)sub_145e37170;
    *(ptr_u *)&g_149dc2508 = (void *)sub_145e371d0;
    *(ptr_u *)&g_149dc2500 = (void *)&g_149dc24e8;
    *(ptr_u *)&g_149dc2510 = (void *)&g_149dc24f8;
    *(ptr_u *)&g_149dc2518 = (void *)sub_145e37230;
    *(ptr_u *)&g_149dc2528 = (void *)sub_145983700;
    *(ptr_u *)&g_149dc2520 = (void *)&g_149dc2508;
    *(ptr_u *)&g_149dc2530 = (void *)&g_149dc2518;
    *(ptr_u *)&g_149dc2538 = (void *)sub_145983690;
    *(ptr_u *)&g_149dc2548 = (void *)sub_145e37240;
    *(ptr_u *)&g_149dc2540 = (void *)&g_149dc2528;
    *(ptr_u *)&g_149dc2550 = (void *)&g_149dc2538;
    *(ptr_u *)&g_149dc2558 = (void *)sub_145e372a0;
    *(ptr_u *)&g_149dc2568 = (void *)sub_145e37300;
    *(ptr_u *)&g_149dc2560 = (void *)&g_149dc2548;
    *(ptr_u *)&g_149dc2570 = (void *)&g_149dc2558;
    *(ptr_u *)&g_149dc2578 = (void *)sub_145e37360;
    *(ptr_u *)&g_149dc2588 = (void *)sub_145e373c0;
    *(ptr_u *)&g_149dc2580 = (void *)&g_149dc2568;
    *(ptr_u *)&g_149dc2590 = (void *)&g_149dc2578;
    *(ptr_u *)&g_149dc2598 = (void *)sub_145e37420;
    *(ptr_u *)&g_149dc25a8 = (void *)sub_145e37480;
    *(ptr_u *)&g_149dc25a0 = (void *)&g_149dc2588;
    *(ptr_u *)&g_149dc25b0 = (void *)&g_149dc2598;
    *(ptr_u *)&g_149dc25b8 = (void *)sub_145e374e0;
    *(ptr_u *)&g_149dc25c8 = (void *)sub_145e37540;
    *(ptr_u *)&g_149dc25c0 = (void *)&g_149dc25a8;
    *(ptr_u *)&g_149dc25d0 = (void *)&g_149dc25b8;
    *(ptr_u *)&g_149dc25d8 = (void *)sub_145e375a0;
    *(ptr_u *)&g_149dc25e8 = (void *)sub_145e37600;
    *(ptr_u *)&g_149dc25e0 = (void *)&g_149dc25c8;
    *(ptr_u *)&g_149dc25f0 = (void *)&g_149dc25d8;
    *(ptr_u *)&g_149dc25f8 = (void *)sub_145e37660;
    *(ptr_u *)&g_149dc2608 = (void *)sub_145e376c0;
    *(ptr_u *)&g_149dc2600 = (void *)&g_149dc25e8;
    *(ptr_u *)&g_149dc2610 = (void *)&g_149dc25f8;
    *(ptr_u *)&g_149dc2618 = (void *)sub_145e37720;
    *(ptr_u *)&g_149dc2628 = (void *)sub_145e37780;
    *(ptr_u *)&g_149dc2620 = (void *)&g_149dc2608;
    *(ptr_u *)&g_149dc2630 = (void *)&g_149dc2618;
    *(ptr_u *)&g_149dc2638 = (void *)sub_145e377e0;
    *(ptr_u *)&g_149dc2648 = (void *)sub_145e37840;
    *(ptr_u *)&g_149dc2640 = (void *)&g_149dc2628;
    *(ptr_u *)&g_149dc2650 = (void *)&g_149dc2638;
    *(ptr_u *)&g_149dc2658 = (void *)sub_145e378a0;
    *(ptr_u *)&g_149dc2668 = (void *)sub_145e37900;
    *(ptr_u *)&g_149dc2660 = (void *)&g_149dc2648;
    *(ptr_u *)&g_149dc2670 = (void *)&g_149dc2658;
    *(ptr_u *)&g_149dc2678 = (void *)sub_145e37960;
    *(ptr_u *)&g_149dc2688 = (void *)sub_145e379c0;
    *(ptr_u *)&g_149dc2680 = (void *)&g_149dc2668;
    *(ptr_u *)&g_149dc2690 = (void *)&g_149dc2678;
    *(ptr_u *)&g_149dc2698 = (void *)sub_145e37a20;
    *(ptr_u *)&g_149dc26a8 = (void *)sub_145e37a80;
    *(ptr_u *)&g_149dc26a0 = (void *)&g_149dc2688;
    *(ptr_u *)&g_149dc26b0 = (void *)&g_149dc2698;
    *(ptr_u *)&g_149dc26b8 = (void *)sub_145e37ae0;
    *(ptr_u *)&g_149dc26c8 = (void *)sub_145e37b40;
    *(ptr_u *)&g_149dc26c0 = (void *)&g_149dc26a8;
    *(ptr_u *)&g_149dc26d0 = (void *)&g_149dc26b8;
    *(ptr_u *)&g_149dc26d8 = (void *)sub_145e37ba0;
    *(ptr_u *)&g_149dc26e8 = (void *)sub_145e37c00;
    *(ptr_u *)&g_149dc26e0 = (void *)&g_149dc26c8;
    *(ptr_u *)&g_149dc26f0 = (void *)&g_149dc26d8;
    *(ptr_u *)&g_149dc26f8 = (void *)sub_145e37c60;
    *(ptr_u *)&g_149dc2708 = (void *)sub_145e37cc0;
    *(ptr_u *)&g_149dc2700 = (void *)&g_149dc26e8;
    *(ptr_u *)&g_149dc2710 = (void *)&g_149dc26f8;
    *(ptr_u *)&g_149dc2718 = (void *)sub_145e37d20;
    *(ptr_u *)&g_149dc2728 = (void *)sub_145e37d80;
    *(ptr_u *)&g_149dc2720 = (void *)&g_149dc2708;
    *(ptr_u *)&g_149dc2730 = (void *)&g_149dc2718;
    *(ptr_u *)&g_149dc2738 = (void *)sub_145e37de0;
    *(ptr_u *)&g_149dc2748 = (void *)sub_145e37e40;
    *(ptr_u *)&g_149dc2740 = (void *)&g_149dc2728;
    *(ptr_u *)&g_149dc2750 = (void *)&g_149dc2738;
    *(ptr_u *)&g_149dc2758 = (void *)sub_145e37ea0;
    *(ptr_u *)&g_149dc2768 = (void *)sub_145e37f00;
    *(ptr_u *)&g_149dc2760 = (void *)&g_149dc2748;
    *(ptr_u *)&g_149dc2770 = (void *)&g_149dc2758;
    *(ptr_u *)&g_149dc2778 = (void *)sub_145e37f60;
    *(ptr_u *)&g_149dc2788 = (void *)sub_145e37fc0;
    *(ptr_u *)&g_149dc2780 = (void *)&g_149dc2768;
    *(ptr_u *)&g_149dc2790 = (void *)&g_149dc2778;
    *(ptr_u *)&g_149dc2798 = (void *)sub_145e38020;
    *(ptr_u *)&g_149dc27a8 = (void *)sub_145e38080;
    *(ptr_u *)&g_149dc27a0 = (void *)&g_149dc2788;
    *(ptr_u *)&g_149dc27b0 = (void *)&g_149dc2798;
    *(ptr_u *)&g_149dc27b8 = (void *)sub_145e380e0;
    *(ptr_u *)&g_149dc27c8 = (void *)sub_145e38140;
    *(ptr_u *)&g_149dc27c0 = (void *)&g_149dc27a8;
    *(ptr_u *)&g_149dc27d0 = (void *)&g_149dc27b8;
    *(ptr_u *)&g_149dc27d8 = (void *)sub_145e381a0;
    *(ptr_u *)&g_149dc27e8 = (void *)sub_145e38200;
    *(ptr_u *)&g_149dc27e0 = (void *)&g_149dc27c8;
    *(ptr_u *)&g_149dc27f0 = (void *)&g_149dc27d8;
    *(ptr_u *)&g_149dc27f8 = (void *)sub_145e38270;
    *(ptr_u *)&g_149dc2808 = (void *)sub_145e382d0;
    *(ptr_u *)&g_149dc2800 = (void *)&g_149dc27e8;
    *(ptr_u *)&g_149dc2810 = (void *)&g_149dc27f8;
    *(ptr_u *)&g_149dc2818 = (void *)sub_145e38330;
    *(ptr_u *)&g_149dc2828 = (void *)sub_145e383a0;
    *(ptr_u *)&g_149dc2820 = (void *)&g_149dc2808;
    *(ptr_u *)&g_149dc2830 = (void *)&g_149dc2818;
    *(ptr_u *)&g_149dc2838 = (void *)sub_145e38400;
    *(ptr_u *)&g_149dc2848 = (void *)sub_145e38460;
    *(ptr_u *)&g_149dc2840 = (void *)&g_149dc2828;
    *(ptr_u *)&g_149dc2850 = (void *)&g_149dc2838;
    *(ptr_u *)&g_149dc2858 = (void *)sub_145e384c0;
    *(ptr_u *)&g_149dc2868 = (void *)sub_145e38520;
    *(ptr_u *)&g_149dc2860 = (void *)&g_149dc2848;
    *(ptr_u *)&g_149dc2870 = (void *)&g_149dc2858;
    *(ptr_u *)&g_149dc2878 = (void *)sub_145e38580;
    *(ptr_u *)&g_149dc2888 = (void *)sub_145e385e0;
    *(ptr_u *)&g_149dc2880 = (void *)&g_149dc2868;
    *(ptr_u *)&g_149dc2890 = (void *)&g_149dc2878;
    *(ptr_u *)&g_149dc2898 = (void *)sub_145e38640;
    *(ptr_u *)&g_149dc28a8 = (void *)sub_145e386a0;
    *(ptr_u *)&g_149dc28a0 = (void *)&g_149dc2888;
    *(ptr_u *)&g_149dc28b0 = (void *)&g_149dc2898;
    *(ptr_u *)&g_149dc28b8 = (void *)sub_145e38700;
    *(ptr_u *)&g_149dc28c8 = (void *)sub_145e38760;
    *(ptr_u *)&g_149dc28c0 = (void *)&g_149dc28a8;
    *(ptr_u *)&g_149dc28d0 = (void *)&g_149dc28b8;
    *(ptr_u *)&g_149dc28d8 = (void *)sub_145e387c0;
    *(ptr_u *)&g_149dc28e8 = (void *)sub_145e38820;
    *(ptr_u *)&g_149dc28e0 = (void *)&g_149dc28c8;
    *(ptr_u *)&g_149dc28f0 = (void *)&g_149dc28d8;
    *(ptr_u *)&g_149dc28f8 = (void *)sub_145e38880;
    *(ptr_u *)&g_149dc2908 = (void *)sub_145e388e0;
    *(ptr_u *)&g_149dc2900 = (void *)&g_149dc28e8;
    *(ptr_u *)&g_149dc2910 = (void *)&g_149dc28f8;
    *(ptr_u *)&g_149dc2918 = (void *)sub_1459a10e0;
    *(ptr_u *)&g_149dc2928 = (void *)sub_1459a1070;
    *(ptr_u *)&g_149dc2920 = (void *)&g_149dc2908;
    *(ptr_u *)&g_149dc2930 = (void *)&g_149dc2918;
    *(ptr_u *)&g_149dc2938 = (void *)sub_145e38940;
    *(ptr_u *)&g_149dc2948 = (void *)sub_145e389a0;
    *(ptr_u *)&g_149dc2940 = (void *)&g_149dc2928;
    *(ptr_u *)&g_149dc2950 = (void *)&g_149dc2938;
    *(ptr_u *)&g_149dc2958 = (void *)sub_145e38a00;
    *(ptr_u *)&g_149dc2968 = (void *)sub_145e38a70;
    *(ptr_u *)&g_149dc2960 = (void *)&g_149dc2948;
    *(ptr_u *)&g_149dc2970 = (void *)&g_149dc2958;
    *(ptr_u *)&g_149dc2978 = (void *)sub_145e38ad0;
    *(ptr_u *)&g_149dc2988 = (void *)sub_145e38b30;
    *(ptr_u *)&g_149dc2980 = (void *)&g_149dc2968;
    *(ptr_u *)&g_149dc2990 = (void *)&g_149dc2978;
    *(ptr_u *)&g_149dc2998 = (void *)sub_145e38b90;
    *(ptr_u *)&g_149dc29a8 = (void *)sub_145e38c00;
    *(ptr_u *)&g_149dc29a0 = (void *)&g_149dc2988;
    *(ptr_u *)&g_149dc29b0 = (void *)&g_149dc2998;
    *(ptr_u *)&g_149dc29b8 = (void *)sub_145e38c60;
    *(ptr_u *)&g_149dc29c8 = (void *)sub_145e38cc0;
    *(ptr_u *)&g_149dc29c0 = (void *)&g_149dc29a8;
    *(ptr_u *)&g_149dc29d0 = (void *)&g_149dc29b8;
    *(ptr_u *)&g_149dc29d8 = (void *)sub_145e38d20;
    *(ptr_u *)&g_149dc29e8 = (void *)sub_145e38d80;
    *(ptr_u *)&g_149dc29e0 = (void *)&g_149dc29c8;
    *(ptr_u *)&g_149dc29f0 = (void *)&g_149dc29d8;
    *(ptr_u *)&g_149dc29f8 = (void *)sub_145e38df0;
    *(ptr_u *)&g_149dc2a08 = (void *)sub_145e38e50;
    *(ptr_u *)&g_149dc2a00 = (void *)&g_149dc29e8;
    *(ptr_u *)&g_149dc2a10 = (void *)&g_149dc29f8;
    *(ptr_u *)&g_149dc2a18 = (void *)sub_145e38eb0;
    *(ptr_u *)&g_149dc2a28 = (void *)sub_145e38f10;
    *(ptr_u *)&g_149dc2a20 = (void *)&g_149dc2a08;
    *(ptr_u *)&g_149dc2a30 = (void *)&g_149dc2a18;
    *(ptr_u *)&g_149dc2a38 = (void *)sub_145e38f70;
    *(ptr_u *)&g_149dc2a48 = (void *)sub_145e38fd0;
    *(ptr_u *)&g_149dc2a40 = (void *)&g_149dc2a28;
    *(ptr_u *)&g_149dc2a50 = (void *)&g_149dc2a38;
    *(ptr_u *)&g_149dc2a58 = (void *)sub_145e39030;
    *(ptr_u *)&g_149dc2a60 = (void *)&g_149dc2a48;
    *(ptr_u *)&g_149dc2a68 = (void *)sub_145e39090;
    *(ptr_u *)&g_149dc2a70 = (void *)&g_149dc2a58;
    *(ptr_u *)&g_14abce390 = (void *)&g_149dc2a68;
    atexit(sub_1443e2780);
    v2 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_149dc2d28 = 0;
    *(uint64_u *)&g_149dc2d40 = 0;
    *(uint64_u *)&g_149dc30f0 = 0;
    *(uint64_u *)&g_149dc3100 = 0;
    *(ptr_u *)&g_149dc2d30 = (void *)sub_140004380;
    *(ptr_u *)&g_149dc2d48 = (void *)sub_140004380;
    *(ptr_u *)&g_149dc30f8 = (void *)sub_140004380;
    *(ptr_u *)&g_149dc3108 = (void *)sub_140004380;
    *(uint64_u *)&g_149dc3908 = 0;
    *(uint64_u *)&g_149dc3a18 = 0;
    *(uint64_u *)&g_149dc3ce8 = 0;
    *(uint64_u *)&g_149dc3d08 = 0;
    *(uint64_u *)&g_149dc3d28 = 0;
    *(uint64_u *)&g_149dc3d38 = 0;
    *(uint64_u *)&g_149dc3d48 = 0;
    *(ptr_u *)&g_149dc3910 = (void *)sub_140004380;
    *(ptr_u *)&g_149dc3a20 = (void *)sub_140004380;
    *(ptr_u *)&g_149dc3cf0 = (void *)sub_140004380;
    *(ptr_u *)&g_149dc3d10 = (void *)sub_140004380;
    *(ptr_u *)&g_149dc3d30 = (void *)sub_140004380;
    *(ptr_u *)&g_149dc3d40 = (void *)sub_140004380;
    *(ptr_u *)&g_149dc3d50 = (void *)sub_140004380;
    *(ptr_u *)&g_149dc2aa0 = (void *)sub_145e390f0;
    *(ptr_u *)&g_149dc2ab0 = (void *)sub_145e39100;
    *(ptr_u *)&g_149dc2ad0 = (void *)sub_145e39120;
    *(ptr_u *)&g_149dc2ab8 = (void *)&g_149dc2aa0;
    *(ptr_u *)&g_149dc2ac0 = (void *)sub_145e39110;
    *(ptr_u *)&g_149dc2ae8 = (void *)sub_1458ebd50;
    *(ptr_u *)&g_149dc2ad8 = (void *)&g_149dc2ac0;
    *(ptr_u *)&g_149dc2af8 = (void *)sub_1458ebce0;
    *(ptr_u *)&g_149dc2b18 = (void *)sub_145e39190;
    *(ptr_u *)&g_149dc2b00 = (void *)&g_149dc2ae8;
    *(ptr_u *)&g_149dc2b08 = (void *)sub_145e39130;
    *(ptr_u *)&g_149dc2b40 = (void *)sub_1458110c0;
    *(uint64_u *)&g_149dc2aa8 = v2;
    *(ptr_u *)&g_149dc2b20 = (void *)&g_149dc2b08;
    *(ptr_u *)&g_149dc2b50 = (void *)sub_145e391f0;
    *(ptr_u *)&g_149dc2b70 = (void *)sub_145869110;
    *(ptr_u *)&g_149dc2ac8 = (void *)&g_149dc2ab0;
    *(ptr_u *)&g_149dc2b58 = (void *)&g_149dc2b40;
    *(ptr_u *)&g_149dc2b60 = (void *)sub_145869180;
    *(ptr_u *)&g_149dc2b80 = (void *)sub_145e39240;
    *(ptr_u *)&g_149dc2af0 = (void *)&g_149dc2ad0;
    *(ptr_u *)&g_149dc2b78 = (void *)&g_149dc2b60;
    *(ptr_u *)&g_149dc2b90 = (void *)sub_145e392a0;
    *(ptr_u *)&g_149dc2bb0 = (void *)sub_145811050;
    *(ptr_u *)&g_149dc2b10 = (void *)&g_149dc2af8;
    *(ptr_u *)&g_149dc2b98 = (void *)&g_149dc2b80;
    *(ptr_u *)&g_149dc2ba0 = (void *)sub_145e39300;
    *(ptr_u *)&g_149dc2bc0 = (void *)sub_145e39360;
    *(ptr_u *)&g_149dc2b48 = (void *)&g_149dc2b18;
    *(ptr_u *)&g_149dc2bb8 = (void *)&g_149dc2ba0;
    *(ptr_u *)&g_149dc2bd0 = (void *)sub_145e393c0;
    *(ptr_u *)&g_149dc2bf0 = (void *)sub_145e39480;
    *(ptr_u *)&g_149dc2b68 = (void *)&g_149dc2b50;
    *(ptr_u *)&g_149dc2bd8 = (void *)&g_149dc2bc0;
    *(ptr_u *)&g_149dc2be0 = (void *)sub_145e39420;
    *(ptr_u *)&g_149dc2c00 = (void *)sub_145e394e0;
    *(ptr_u *)&g_149dc2b88 = (void *)&g_149dc2b70;
    *(ptr_u *)&g_149dc2bf8 = (void *)&g_149dc2be0;
    *(ptr_u *)&g_149dc2c10 = (void *)sub_145e39540;
    *(ptr_u *)&g_149dc2c30 = (void *)sub_145aac630;
    *(ptr_u *)&g_149dc2ba8 = (void *)&g_149dc2b90;
    *(ptr_u *)&g_149dc2c18 = (void *)&g_149dc2c00;
    *(ptr_u *)&g_149dc2c20 = (void *)sub_145e395a0;
    *(ptr_u *)&g_149dc2c40 = (void *)sub_145e39600;
    *(ptr_u *)&g_149dc2bc8 = (void *)&g_149dc2bb0;
    *(ptr_u *)&g_149dc2c38 = (void *)&g_149dc2c20;
    *(ptr_u *)&g_149dc2c50 = (void *)sub_145e39660;
    *(ptr_u *)&g_149dc2c70 = (void *)sub_145e39720;
    *(ptr_u *)&g_149dc2be8 = (void *)&g_149dc2bd0;
    *(ptr_u *)&g_149dc2c58 = (void *)&g_149dc2c40;
    *(ptr_u *)&g_149dc2c60 = (void *)sub_145e396c0;
    *(ptr_u *)&g_149dc2c80 = (void *)sub_145e39790;
    *(ptr_u *)&g_149dc2c08 = (void *)&g_149dc2bf0;
    *(ptr_u *)&g_149dc2c78 = (void *)&g_149dc2c60;
    *(ptr_u *)&g_149dc2c90 = (void *)sub_145e397f0;
    *(ptr_u *)&g_149dc2cb0 = (void *)sub_145e39860;
    *(ptr_u *)&g_149dc2c28 = (void *)&g_149dc2c10;
    *(ptr_u *)&g_149dc2c98 = (void *)&g_149dc2c80;
    *(ptr_u *)&g_149dc2ca0 = (void *)sub_145e39850;
    *(ptr_u *)&g_149dc2cc0 = (void *)sub_145e398c0;
    *(ptr_u *)&g_149dc2c48 = (void *)&g_149dc2c30;
    *(ptr_u *)&g_149dc2cb8 = (void *)&g_149dc2ca0;
    *(ptr_u *)&g_149dc2cd0 = (void *)sub_145e39920;
    *(ptr_u *)&g_149dc2cf0 = (void *)sub_145a995e0;
    *(ptr_u *)&g_149dc2c68 = (void *)&g_149dc2c50;
    *(ptr_u *)&g_149dc2cd8 = (void *)&g_149dc2cc0;
    *(ptr_u *)&g_149dc2ce0 = (void *)sub_145a99650;
    *(ptr_u *)&g_149dc2d50 = (void *)sub_145e39980;
    *(ptr_u *)&g_149dc2c88 = (void *)&g_149dc2c70;
    *(ptr_u *)&g_149dc2cf8 = (void *)&g_149dc2ce0;
    *(ptr_u *)&g_149dc2d60 = (void *)sub_145e399e0;
    *(ptr_u *)&g_149dc2d80 = (void *)sub_145e39aa0;
    *(ptr_u *)&g_149dc2ca8 = (void *)&g_149dc2c90;
    *(ptr_u *)&g_149dc2d68 = (void *)&g_149dc2d50;
    *(ptr_u *)&g_149dc2d70 = (void *)sub_145e39a40;
    *(ptr_u *)&g_149dc2d90 = (void *)sub_145e39b00;
    *(ptr_u *)&g_149dc2cc8 = (void *)&g_149dc2cb0;
    *(ptr_u *)&g_149dc2d88 = (void *)&g_149dc2d70;
    *(ptr_u *)&g_149dc2da0 = (void *)sub_145e39b60;
    *(ptr_u *)&g_149dc2dc0 = (void *)sub_145e39c20;
    *(ptr_u *)&g_149dc2ce8 = (void *)&g_149dc2cd0;
    *(ptr_u *)&g_149dc2da8 = (void *)&g_149dc2d90;
    *(ptr_u *)&g_149dc2db0 = (void *)sub_145e39bc0;
    *(ptr_u *)&g_149dc2dd0 = (void *)sub_145e39c80;
    *(ptr_u *)&g_149dc2d58 = (void *)&g_149dc2cf0;
    *(ptr_u *)&g_149dc2dc8 = (void *)&g_149dc2db0;
    *(ptr_u *)&g_149dc2de0 = (void *)sub_145e39ce0;
    *(ptr_u *)&g_149dc2e00 = (void *)sub_145e39da0;
    *(ptr_u *)&g_149dc2d78 = (void *)&g_149dc2d60;
    *(ptr_u *)&g_149dc2de8 = (void *)&g_149dc2dd0;
    *(ptr_u *)&g_149dc2df0 = (void *)sub_145e39d40;
    *(ptr_u *)&g_149dc2e10 = (void *)sub_145e39e00;
    *(ptr_u *)&g_149dc2d98 = (void *)&g_149dc2d80;
    *(ptr_u *)&g_149dc2e08 = (void *)&g_149dc2df0;
    *(ptr_u *)&g_149dc2e20 = (void *)sub_145e39e60;
    *(ptr_u *)&g_149dc2e40 = (void *)sub_145e39f20;
    *(ptr_u *)&g_149dc2db8 = (void *)&g_149dc2da0;
    *(ptr_u *)&g_149dc2e28 = (void *)&g_149dc2e10;
    *(ptr_u *)&g_149dc2e30 = (void *)sub_145e39ec0;
    *(ptr_u *)&g_149dc2e50 = (void *)sub_145e39f80;
    *(ptr_u *)&g_149dc2dd8 = (void *)&g_149dc2dc0;
    *(ptr_u *)&g_149dc2e48 = (void *)&g_149dc2e30;
    *(ptr_u *)&g_149dc2e60 = (void *)sub_145e39fe0;
    *(ptr_u *)&g_149dc2e80 = (void *)sub_145e3a0a0;
    *(ptr_u *)&g_149dc2df8 = (void *)&g_149dc2de0;
    *(ptr_u *)&g_149dc2e68 = (void *)&g_149dc2e50;
    *(ptr_u *)&g_149dc2e70 = (void *)sub_145e3a040;
    *(ptr_u *)&g_149dc2e90 = (void *)sub_145e3a100;
    *(ptr_u *)&g_149dc2e18 = (void *)&g_149dc2e00;
    *(ptr_u *)&g_149dc2e88 = (void *)&g_149dc2e70;
    *(ptr_u *)&g_149dc2ea0 = (void *)sub_145e3a160;
    *(ptr_u *)&g_149dc2ec0 = (void *)sub_145e3a220;
    *(ptr_u *)&g_149dc2e38 = (void *)&g_149dc2e20;
    *(ptr_u *)&g_149dc2ea8 = (void *)&g_149dc2e90;
    *(ptr_u *)&g_149dc2eb0 = (void *)sub_145e3a1c0;
    *(ptr_u *)&g_149dc2ed0 = (void *)sub_145e3a280;
    *(ptr_u *)&g_149dc2e58 = (void *)&g_149dc2e40;
    *(ptr_u *)&g_149dc2ec8 = (void *)&g_149dc2eb0;
    *(ptr_u *)&g_149dc2ee0 = (void *)sub_145e3a2e0;
    *(ptr_u *)&g_149dc2f00 = (void *)sub_145e3a3a0;
    *(ptr_u *)&g_149dc2e78 = (void *)&g_149dc2e60;
    *(ptr_u *)&g_149dc2ee8 = (void *)&g_149dc2ed0;
    *(ptr_u *)&g_149dc2ef0 = (void *)sub_145e3a340;
    *(ptr_u *)&g_149dc2f10 = (void *)sub_145e3a400;
    *(ptr_u *)&g_149dc2e98 = (void *)&g_149dc2e80;
    *(ptr_u *)&g_149dc2f08 = (void *)&g_149dc2ef0;
    *(ptr_u *)&g_149dc2f20 = (void *)sub_145e3a460;
    *(ptr_u *)&g_149dc2f40 = (void *)sub_145e3a520;
    *(ptr_u *)&g_149dc2eb8 = (void *)&g_149dc2ea0;
    *(ptr_u *)&g_149dc2f28 = (void *)&g_149dc2f10;
    *(ptr_u *)&g_149dc2f30 = (void *)sub_145e3a4c0;
    *(ptr_u *)&g_149dc2f50 = (void *)sub_145e3a580;
    *(ptr_u *)&g_149dc2ed8 = (void *)&g_149dc2ec0;
    *(ptr_u *)&g_149dc2f48 = (void *)&g_149dc2f30;
    *(ptr_u *)&g_149dc2f60 = (void *)sub_145e3a5e0;
    *(ptr_u *)&g_149dc2f80 = (void *)sub_145e3a6a0;
    *(ptr_u *)&g_149dc2ef8 = (void *)&g_149dc2ee0;
    *(ptr_u *)&g_149dc2f68 = (void *)&g_149dc2f50;
    *(ptr_u *)&g_149dc2f70 = (void *)sub_145e3a640;
    *(ptr_u *)&g_149dc2f90 = (void *)sub_145e3a700;
    *(ptr_u *)&g_149dc2f18 = (void *)&g_149dc2f00;
    *(ptr_u *)&g_149dc2f88 = (void *)&g_149dc2f70;
    *(ptr_u *)&g_149dc2fa0 = (void *)sub_145e3a760;
    *(ptr_u *)&g_149dc2fc0 = (void *)sub_145e3a820;
    *(ptr_u *)&g_149dc2f38 = (void *)&g_149dc2f20;
    *(ptr_u *)&g_149dc2fa8 = (void *)&g_149dc2f90;
    *(ptr_u *)&g_149dc2fb0 = (void *)sub_145e3a7c0;
    *(ptr_u *)&g_149dc2fd0 = (void *)sub_145e3a880;
    *(ptr_u *)&g_149dc2f58 = (void *)&g_149dc2f40;
    *(ptr_u *)&g_149dc2fc8 = (void *)&g_149dc2fb0;
    *(ptr_u *)&g_149dc2fe0 = (void *)sub_145e3a8e0;
    *(ptr_u *)&g_149dc3000 = (void *)sub_145e3a9a0;
    *(ptr_u *)&g_149dc2f78 = (void *)&g_149dc2f60;
    *(ptr_u *)&g_149dc2fe8 = (void *)&g_149dc2fd0;
    *(ptr_u *)&g_149dc2ff0 = (void *)sub_145e3a940;
    *(ptr_u *)&g_149dc3010 = (void *)sub_145e3a9b0;
    *(ptr_u *)&g_149dc2f98 = (void *)&g_149dc2f80;
    *(ptr_u *)&g_149dc3008 = (void *)&g_149dc2ff0;
    *(ptr_u *)&g_149dc3020 = (void *)sub_145e3aa10;
    *(ptr_u *)&g_149dc3040 = (void *)sub_145e3aad0;
    *(ptr_u *)&g_149dc2fb8 = (void *)&g_149dc2fa0;
    *(ptr_u *)&g_149dc3028 = (void *)&g_149dc3010;
    *(ptr_u *)&g_149dc3030 = (void *)sub_145e3aa70;
    *(ptr_u *)&g_149dc3050 = (void *)sub_145e3ab30;
    *(ptr_u *)&g_149dc2fd8 = (void *)&g_149dc2fc0;
    *(ptr_u *)&g_149dc3048 = (void *)&g_149dc3030;
    *(ptr_u *)&g_149dc3060 = (void *)sub_145e3ab90;
    *(ptr_u *)&g_149dc3080 = (void *)sub_145e3ac50;
    *(ptr_u *)&g_149dc2ff8 = (void *)&g_149dc2fe0;
    *(ptr_u *)&g_149dc3068 = (void *)&g_149dc3050;
    *(ptr_u *)&g_149dc3070 = (void *)sub_145e3abf0;
    *(ptr_u *)&g_149dc3090 = (void *)sub_145e3acb0;
    *(ptr_u *)&g_149dc3018 = (void *)&g_149dc3000;
    *(ptr_u *)&g_149dc3088 = (void *)&g_149dc3070;
    *(ptr_u *)&g_149dc30a0 = (void *)sub_145e3ad10;
    *(ptr_u *)&g_149dc30c0 = (void *)sub_145e3add0;
    *(ptr_u *)&g_149dc3038 = (void *)&g_149dc3020;
    *(ptr_u *)&g_149dc30a8 = (void *)&g_149dc3090;
    *(ptr_u *)&g_149dc30b0 = (void *)sub_145e3ad70;
    *(ptr_u *)&g_149dc30d0 = (void *)sub_145e3ae30;
    *(ptr_u *)&g_149dc3058 = (void *)&g_149dc3040;
    *(ptr_u *)&g_149dc30c8 = (void *)&g_149dc30b0;
    *(ptr_u *)&g_149dc30e0 = (void *)sub_145e3ae90;
    *(ptr_u *)&g_149dc3128 = (void *)sub_145e3af50;
    *(ptr_u *)&g_149dc3078 = (void *)&g_149dc3060;
    *(ptr_u *)&g_149dc30e8 = (void *)&g_149dc30d0;
    *(ptr_u *)&g_149dc3118 = (void *)sub_145e3aef0;
    *(ptr_u *)&g_149dc3138 = (void *)sub_145e3afb0;
    *(ptr_u *)&g_149dc3098 = (void *)&g_149dc3080;
    *(ptr_u *)&g_149dc3130 = (void *)&g_149dc3118;
    *(ptr_u *)&g_149dc3148 = (void *)sub_145e3b010;
    *(ptr_u *)&g_149dc3168 = (void *)sub_145e3b0d0;
    *(ptr_u *)&g_149dc30b8 = (void *)&g_149dc30a0;
    *(ptr_u *)&g_149dc3150 = (void *)&g_149dc3138;
    *(ptr_u *)&g_149dc3158 = (void *)sub_145e3b070;
    *(ptr_u *)&g_149dc3178 = (void *)sub_145e3b130;
    *(ptr_u *)&g_149dc30d8 = (void *)&g_149dc30c0;
    *(ptr_u *)&g_149dc3170 = (void *)&g_149dc3158;
    *(ptr_u *)&g_149dc3188 = (void *)sub_145e3b190;
    *(ptr_u *)&g_149dc31a8 = (void *)sub_145e3b250;
    *(ptr_u *)&g_149dc3120 = (void *)&g_149dc30e0;
    *(ptr_u *)&g_149dc3190 = (void *)&g_149dc3178;
    *(ptr_u *)&g_149dc3198 = (void *)sub_145e3b1f0;
    *(ptr_u *)&g_149dc31b8 = (void *)sub_145e3b2b0;
    *(ptr_u *)&g_149dc3140 = (void *)&g_149dc3128;
    *(ptr_u *)&g_149dc31b0 = (void *)&g_149dc3198;
    *(ptr_u *)&g_149dc31c8 = (void *)sub_145e3b310;
    *(ptr_u *)&g_149dc31e8 = (void *)sub_145e3b3d0;
    *(ptr_u *)&g_149dc3160 = (void *)&g_149dc3148;
    *(ptr_u *)&g_149dc31d0 = (void *)&g_149dc31b8;
    *(ptr_u *)&g_149dc31d8 = (void *)sub_145e3b370;
    *(ptr_u *)&g_149dc31f8 = (void *)sub_145e3b430;
    *(ptr_u *)&g_149dc3180 = (void *)&g_149dc3168;
    *(ptr_u *)&g_149dc31f0 = (void *)&g_149dc31d8;
    *(ptr_u *)&g_149dc3208 = (void *)sub_145e3b490;
    *(ptr_u *)&g_149dc3228 = (void *)sub_145e3b550;
    *(ptr_u *)&g_149dc31a0 = (void *)&g_149dc3188;
    *(ptr_u *)&g_149dc3210 = (void *)&g_149dc31f8;
    *(ptr_u *)&g_149dc3218 = (void *)sub_145e3b4f0;
    *(ptr_u *)&g_149dc3238 = (void *)sub_145e3b5b0;
    *(ptr_u *)&g_149dc31c0 = (void *)&g_149dc31a8;
    *(ptr_u *)&g_149dc3230 = (void *)&g_149dc3218;
    *(ptr_u *)&g_149dc3248 = (void *)sub_145e3b610;
    *(ptr_u *)&g_149dc3268 = (void *)sub_145e3b6d0;
    *(ptr_u *)&g_149dc31e0 = (void *)&g_149dc31c8;
    *(ptr_u *)&g_149dc3250 = (void *)&g_149dc3238;
    *(ptr_u *)&g_149dc3258 = (void *)sub_145e3b670;
    *(ptr_u *)&g_149dc3278 = (void *)sub_145e3b730;
    *(ptr_u *)&g_149dc3200 = (void *)&g_149dc31e8;
    *(ptr_u *)&g_149dc3270 = (void *)&g_149dc3258;
    *(ptr_u *)&g_149dc3288 = (void *)sub_145e3b790;
    *(ptr_u *)&g_149dc32a8 = (void *)sub_145e3b850;
    *(ptr_u *)&g_149dc3220 = (void *)&g_149dc3208;
    *(ptr_u *)&g_149dc3290 = (void *)&g_149dc3278;
    *(ptr_u *)&g_149dc3298 = (void *)sub_145e3b7f0;
    *(ptr_u *)&g_149dc32b8 = (void *)sub_145e3b8b0;
    *(ptr_u *)&g_149dc3240 = (void *)&g_149dc3228;
    *(ptr_u *)&g_149dc32b0 = (void *)&g_149dc3298;
    *(ptr_u *)&g_149dc32c8 = (void *)sub_145e3b910;
    *(ptr_u *)&g_149dc32e8 = (void *)sub_145e3b9d0;
    *(ptr_u *)&g_149dc3260 = (void *)&g_149dc3248;
    *(ptr_u *)&g_149dc32d0 = (void *)&g_149dc32b8;
    *(ptr_u *)&g_149dc32d8 = (void *)sub_145e3b970;
    *(ptr_u *)&g_149dc32f8 = (void *)sub_145e3ba30;
    *(ptr_u *)&g_149dc3280 = (void *)&g_149dc3268;
    *(ptr_u *)&g_149dc32f0 = (void *)&g_149dc32d8;
    *(ptr_u *)&g_149dc3308 = (void *)sub_145e3ba90;
    *(ptr_u *)&g_149dc3328 = (void *)sub_145e3bb50;
    *(ptr_u *)&g_149dc32a0 = (void *)&g_149dc3288;
    *(ptr_u *)&g_149dc3310 = (void *)&g_149dc32f8;
    *(ptr_u *)&g_149dc3318 = (void *)sub_145e3baf0;
    *(ptr_u *)&g_149dc3338 = (void *)sub_145e3bbb0;
    *(ptr_u *)&g_149dc32c0 = (void *)&g_149dc32a8;
    *(ptr_u *)&g_149dc3330 = (void *)&g_149dc3318;
    *(ptr_u *)&g_149dc3348 = (void *)sub_145e3bbc0;
    *(ptr_u *)&g_149dc3368 = (void *)sub_145e3bc80;
    *(ptr_u *)&g_149dc32e0 = (void *)&g_149dc32c8;
    *(ptr_u *)&g_149dc3350 = (void *)&g_149dc3338;
    *(ptr_u *)&g_149dc3358 = (void *)sub_145e3bc20;
    *(ptr_u *)&g_149dc3378 = (void *)sub_145e3bce0;
    *(ptr_u *)&g_149dc3300 = (void *)&g_149dc32e8;
    *(ptr_u *)&g_149dc3370 = (void *)&g_149dc3358;
    *(ptr_u *)&g_149dc3388 = (void *)sub_145e3bd40;
    *(ptr_u *)&g_149dc33a8 = (void *)sub_145e3bdb0;
    *(ptr_u *)&g_149dc3320 = (void *)&g_149dc3308;
    *(ptr_u *)&g_149dc3390 = (void *)&g_149dc3378;
    *(ptr_u *)&g_149dc3398 = (void *)sub_145e3bda0;
    *(ptr_u *)&g_149dc33b8 = (void *)sub_145e3be10;
    *(ptr_u *)&g_149dc3340 = (void *)&g_149dc3328;
    *(ptr_u *)&g_149dc33b0 = (void *)&g_149dc3398;
    *(ptr_u *)&g_149dc33c8 = (void *)sub_145e3be70;
    *(ptr_u *)&g_149dc33e8 = (void *)sub_145e3bf30;
    *(ptr_u *)&g_149dc3360 = (void *)&g_149dc3348;
    *(ptr_u *)&g_149dc33d0 = (void *)&g_149dc33b8;
    *(ptr_u *)&g_149dc33d8 = (void *)sub_145e3bed0;
    *(ptr_u *)&g_149dc33f8 = (void *)sub_145e3bf90;
    *(ptr_u *)&g_149dc3380 = (void *)&g_149dc3368;
    *(ptr_u *)&g_149dc33f0 = (void *)&g_149dc33d8;
    *(ptr_u *)&g_149dc3408 = (void *)sub_145e3bff0;
    *(ptr_u *)&g_149dc3428 = (void *)sub_145e3c0b0;
    *(ptr_u *)&g_149dc33a0 = (void *)&g_149dc3388;
    *(ptr_u *)&g_149dc3410 = (void *)&g_149dc33f8;
    *(ptr_u *)&g_149dc3418 = (void *)sub_145e3c050;
    *(ptr_u *)&g_149dc3438 = (void *)sub_145e3c110;
    *(ptr_u *)&g_149dc33c0 = (void *)&g_149dc33a8;
    *(ptr_u *)&g_149dc3430 = (void *)&g_149dc3418;
    *(ptr_u *)&g_149dc3448 = (void *)sub_1443e27e0;
    *(ptr_u *)&g_149dc3488 = (void *)sub_1459ac9e0;
    *(ptr_u *)&g_149dc33e0 = (void *)&g_149dc33c8;
    *(ptr_u *)&g_149dc3450 = (void *)&g_149dc3438;
    *(ptr_u *)&g_149dc3478 = (void *)sub_145822290;
    *(ptr_u *)&g_149dc3498 = (void *)sub_1459ac970;
    *(ptr_u *)&g_149dc3400 = (void *)&g_149dc33e8;
    *(ptr_u *)&g_149dc3490 = (void *)&g_149dc3478;
    *(ptr_u *)&g_149dc34a8 = (void *)sub_145e3c170;
    *(ptr_u *)&g_149dc34c8 = (void *)sub_145e3c230;
    *(ptr_u *)&g_149dc3420 = (void *)&g_149dc3408;
    *(ptr_u *)&g_149dc34b0 = (void *)&g_149dc3498;
    *(ptr_u *)&g_149dc34b8 = (void *)sub_145e3c1d0;
    *(ptr_u *)&g_149dc34d8 = (void *)sub_145e3c290;
    *(ptr_u *)&g_149dc3440 = (void *)&g_149dc3428;
    *(ptr_u *)&g_149dc34d0 = (void *)&g_149dc34b8;
    *(ptr_u *)&g_149dc34e8 = (void *)sub_145e3c2f0;
    *(ptr_u *)&g_149dc3508 = (void *)sub_145e3c3b0;
    *(ptr_u *)&g_149dc3480 = (void *)&g_149dc3448;
    *(ptr_u *)&g_149dc34f0 = (void *)&g_149dc34d8;
    *(ptr_u *)&g_149dc34f8 = (void *)sub_145e3c350;
    *(ptr_u *)&g_149dc3518 = (void *)sub_145e3c410;
    *(ptr_u *)&g_149dc34a0 = (void *)&g_149dc3488;
    *(ptr_u *)&g_149dc3510 = (void *)&g_149dc34f8;
    *(ptr_u *)&g_149dc3528 = (void *)sub_145e3c470;
    *(ptr_u *)&g_149dc3548 = (void *)sub_145e3c480;
    *(ptr_u *)&g_149dc34c0 = (void *)&g_149dc34a8;
    *(ptr_u *)&g_149dc3530 = (void *)&g_149dc3518;
    *(ptr_u *)&g_149dc3538 = (void *)sub_145822200;
    *(ptr_u *)&g_149dc3558 = (void *)sub_145e3c4e0;
    *(ptr_u *)&g_149dc34e0 = (void *)&g_149dc34c8;
    *(ptr_u *)&g_149dc3550 = (void *)&g_149dc3538;
    *(ptr_u *)&g_149dc3568 = (void *)sub_145e3c540;
    *(ptr_u *)&g_149dc3590 = (void *)sub_145e3c600;
    *(ptr_u *)&g_149dc3500 = (void *)&g_149dc34e8;
    *(ptr_u *)&g_149dc3570 = (void *)&g_149dc3558;
    *(ptr_u *)&g_149dc3578 = (void *)sub_145e3c5a0;
    *(ptr_u *)&g_149dc35a0 = (void *)sub_145e3c660;
    *(ptr_u *)&g_149dc3520 = (void *)&g_149dc3508;
    *(ptr_u *)&g_149dc3598 = (void *)&g_149dc3578;
    *(ptr_u *)&g_149dc35b0 = (void *)sub_145e3c6c0;
    *(ptr_u *)&g_149dc35d0 = (void *)sub_145e3c780;
    *(ptr_u *)&g_149dc3540 = (void *)&g_149dc3528;
    *(ptr_u *)&g_149dc35b8 = (void *)&g_149dc35a0;
    *(ptr_u *)&g_149dc35c0 = (void *)sub_145e3c720;
    *(ptr_u *)&g_149dc35e0 = (void *)sub_145e3c7e0;
    *(ptr_u *)&g_149dc3560 = (void *)&g_149dc3548;
    *(ptr_u *)&g_149dc35d8 = (void *)&g_149dc35c0;
    *(ptr_u *)&g_149dc35f0 = (void *)sub_145e3c840;
    *(ptr_u *)&g_149dc3610 = (void *)sub_145e3c900;
    *(ptr_u *)&g_149dc3580 = (void *)&g_149dc3568;
    *(ptr_u *)&g_149dc35f8 = (void *)&g_149dc35e0;
    *(ptr_u *)&g_149dc3600 = (void *)sub_145e3c8a0;
    *(ptr_u *)&g_149dc3620 = (void *)sub_145e3c960;
    *(ptr_u *)&g_149dc35a8 = (void *)&g_149dc3590;
    *(ptr_u *)&g_149dc3618 = (void *)&g_149dc3600;
    *(ptr_u *)&g_149dc3630 = (void *)sub_145e3c9c0;
    *(ptr_u *)&g_149dc3650 = (void *)sub_145e3ca80;
    *(ptr_u *)&g_149dc35c8 = (void *)&g_149dc35b0;
    *(ptr_u *)&g_149dc3638 = (void *)&g_149dc3620;
    *(ptr_u *)&g_149dc3640 = (void *)sub_145e3ca20;
    *(ptr_u *)&g_149dc3660 = (void *)sub_145e3cae0;
    *(ptr_u *)&g_149dc35e8 = (void *)&g_149dc35d0;
    *(ptr_u *)&g_149dc3658 = (void *)&g_149dc3640;
    *(ptr_u *)&g_149dc3670 = (void *)sub_145e3cb40;
    *(ptr_u *)&g_149dc3690 = (void *)sub_145e3cc00;
    *(ptr_u *)&g_149dc3608 = (void *)&g_149dc35f0;
    *(ptr_u *)&g_149dc3678 = (void *)&g_149dc3660;
    *(ptr_u *)&g_149dc3680 = (void *)sub_145e3cba0;
    *(ptr_u *)&g_149dc36a0 = (void *)sub_145e3cc60;
    *(ptr_u *)&g_149dc3628 = (void *)&g_149dc3610;
    *(ptr_u *)&g_149dc3698 = (void *)&g_149dc3680;
    *(ptr_u *)&g_149dc36b0 = (void *)sub_145e3ccc0;
    *(ptr_u *)&g_149dc36d0 = (void *)sub_145e3cd80;
    *(ptr_u *)&g_149dc3648 = (void *)&g_149dc3630;
    *(ptr_u *)&g_149dc36b8 = (void *)&g_149dc36a0;
    *(ptr_u *)&g_149dc36c0 = (void *)sub_145e3cd20;
    *(ptr_u *)&g_149dc36e0 = (void *)sub_145e3cde0;
    *(ptr_u *)&g_149dc3668 = (void *)&g_149dc3650;
    *(ptr_u *)&g_149dc36d8 = (void *)&g_149dc36c0;
    *(ptr_u *)&g_149dc36f0 = (void *)sub_145e3ce40;
    *(ptr_u *)&g_149dc3710 = (void *)sub_145e3cf00;
    *(ptr_u *)&g_149dc3688 = (void *)&g_149dc3670;
    *(ptr_u *)&g_149dc36f8 = (void *)&g_149dc36e0;
    *(ptr_u *)&g_149dc3700 = (void *)sub_145e3cea0;
    *(ptr_u *)&g_149dc3720 = (void *)sub_145e3cf60;
    *(ptr_u *)&g_149dc36a8 = (void *)&g_149dc3690;
    *(ptr_u *)&g_149dc3718 = (void *)&g_149dc3700;
    *(ptr_u *)&g_149dc3730 = (void *)sub_145e3cfd0;
    *(ptr_u *)&g_149dc3750 = (void *)sub_145e3d090;
    *(ptr_u *)&g_149dc36c8 = (void *)&g_149dc36b0;
    *(ptr_u *)&g_149dc3738 = (void *)&g_149dc3720;
    *(ptr_u *)&g_149dc3740 = (void *)sub_145e3d030;
    *(ptr_u *)&g_149dc3760 = (void *)sub_145e3d0f0;
    *(ptr_u *)&g_149dc36e8 = (void *)&g_149dc36d0;
    *(ptr_u *)&g_149dc3758 = (void *)&g_149dc3740;
    *(ptr_u *)&g_149dc3770 = (void *)sub_145e3d150;
    *(ptr_u *)&g_149dc3790 = (void *)sub_145e3d210;
    *(ptr_u *)&g_149dc3708 = (void *)&g_149dc36f0;
    *(ptr_u *)&g_149dc3778 = (void *)&g_149dc3760;
    *(ptr_u *)&g_149dc3780 = (void *)sub_145e3d1b0;
    *(ptr_u *)&g_149dc37a0 = (void *)sub_145e3d270;
    *(ptr_u *)&g_149dc3728 = (void *)&g_149dc3710;
    *(ptr_u *)&g_149dc3798 = (void *)&g_149dc3780;
    *(ptr_u *)&g_149dc37b0 = (void *)sub_145e3d2d0;
    *(ptr_u *)&g_149dc37d0 = (void *)sub_145e3d390;
    *(ptr_u *)&g_149dc3748 = (void *)&g_149dc3730;
    *(ptr_u *)&g_149dc37b8 = (void *)&g_149dc37a0;
    *(ptr_u *)&g_149dc37c0 = (void *)sub_145e3d330;
    *(ptr_u *)&g_149dc37e0 = (void *)sub_145e3d3f0;
    *(ptr_u *)&g_149dc3768 = (void *)&g_149dc3750;
    *(ptr_u *)&g_149dc37d8 = (void *)&g_149dc37c0;
    *(ptr_u *)&g_149dc37f0 = (void *)sub_145e3d450;
    *(ptr_u *)&g_149dc3810 = (void *)sub_145e3d510;
    *(ptr_u *)&g_149dc3788 = (void *)&g_149dc3770;
    *(ptr_u *)&g_149dc37f8 = (void *)&g_149dc37e0;
    *(ptr_u *)&g_149dc3800 = (void *)sub_145e3d4b0;
    *(ptr_u *)&g_149dc3820 = (void *)sub_145e3d570;
    *(ptr_u *)&g_149dc37a8 = (void *)&g_149dc3790;
    *(ptr_u *)&g_149dc3818 = (void *)&g_149dc3800;
    *(ptr_u *)&g_149dc3830 = (void *)sub_145e3d5d0;
    *(ptr_u *)&g_149dc3850 = (void *)sub_145e3d690;
    *(ptr_u *)&g_149dc37c8 = (void *)&g_149dc37b0;
    *(ptr_u *)&g_149dc3838 = (void *)&g_149dc3820;
    *(ptr_u *)&g_149dc3840 = (void *)sub_145e3d630;
    *(ptr_u *)&g_149dc3860 = (void *)sub_145e3d6f0;
    *(ptr_u *)&g_149dc37e8 = (void *)&g_149dc37d0;
    *(ptr_u *)&g_149dc3858 = (void *)&g_149dc3840;
    *(ptr_u *)&g_149dc3870 = (void *)sub_145e3d750;
    *(ptr_u *)&g_149dc3890 = (void *)sub_145e3d810;
    *(ptr_u *)&g_149dc3808 = (void *)&g_149dc37f0;
    *(ptr_u *)&g_149dc3878 = (void *)&g_149dc3860;
    *(ptr_u *)&g_149dc3880 = (void *)sub_145e3d7b0;
    *(ptr_u *)&g_149dc38a0 = (void *)sub_145e3d870;
    *(ptr_u *)&g_149dc3828 = (void *)&g_149dc3810;
    *(ptr_u *)&g_149dc3898 = (void *)&g_149dc3880;
    *(ptr_u *)&g_149dc38b0 = (void *)sub_145e3d8d0;
    *(ptr_u *)&g_149dc38d0 = (void *)sub_145e3d990;
    *(ptr_u *)&g_149dc3848 = (void *)&g_149dc3830;
    *(ptr_u *)&g_149dc38b8 = (void *)&g_149dc38a0;
    *(ptr_u *)&g_149dc38c0 = (void *)sub_145e3d930;
    *(ptr_u *)&g_149dc38e0 = (void *)sub_145e3d9f0;
    *(ptr_u *)&g_149dc3868 = (void *)&g_149dc3850;
    *(ptr_u *)&g_149dc38d8 = (void *)&g_149dc38c0;
    *(ptr_u *)&g_149dc38f0 = (void *)sub_145e3da50;
    *(ptr_u *)&g_149dc3928 = (void *)sub_145e3dab0;
    *(ptr_u *)&g_149dc3888 = (void *)&g_149dc3870;
    *(ptr_u *)&g_149dc38f8 = (void *)&g_149dc38e0;
    *(ptr_u *)&g_149dc3918 = (void *)sub_1457dcf90;
    *(ptr_u *)&g_149dc3938 = (void *)sub_145e3db10;
    *(ptr_u *)&g_149dc38a8 = (void *)&g_149dc3890;
    *(ptr_u *)&g_149dc3930 = (void *)&g_149dc3918;
    *(ptr_u *)&g_149dc3948 = (void *)sub_145e3db80;
    *(ptr_u *)&g_149dc3968 = (void *)sub_145e3dc40;
    *(ptr_u *)&g_149dc38c8 = (void *)&g_149dc38b0;
    *(ptr_u *)&g_149dc3950 = (void *)&g_149dc3938;
    *(ptr_u *)&g_149dc3958 = (void *)sub_145e3dbe0;
    *(ptr_u *)&g_149dc3978 = (void *)sub_145e3dca0;
    *(ptr_u *)&g_149dc38e8 = (void *)&g_149dc38d0;
    *(ptr_u *)&g_149dc3970 = (void *)&g_149dc3958;
    *(ptr_u *)&g_149dc3988 = (void *)sub_145e3dd00;
    *(ptr_u *)&g_149dc39a8 = (void *)sub_145e3ddc0;
    *(ptr_u *)&g_149dc3920 = (void *)&g_149dc38f0;
    *(ptr_u *)&g_149dc3990 = (void *)&g_149dc3978;
    *(ptr_u *)&g_149dc3998 = (void *)sub_145e3dd60;
    *(ptr_u *)&g_149dc39b8 = (void *)sub_145e3ddd0;
    *(ptr_u *)&g_149dc3940 = (void *)&g_149dc3928;
    *(ptr_u *)&g_149dc39b0 = (void *)&g_149dc3998;
    *(ptr_u *)&g_149dc39c8 = (void *)sub_145e3de30;
    *(ptr_u *)&g_149dc39e8 = (void *)sub_145e3def0;
    *(ptr_u *)&g_149dc3960 = (void *)&g_149dc3948;
    *(ptr_u *)&g_149dc39d0 = (void *)&g_149dc39b8;
    *(ptr_u *)&g_149dc39d8 = (void *)sub_145e3de90;
    *(ptr_u *)&g_149dc39f8 = (void *)sub_145e3df50;
    *(ptr_u *)&g_149dc3980 = (void *)&g_149dc3968;
    *(ptr_u *)&g_149dc39f0 = (void *)&g_149dc39d8;
    *(ptr_u *)&g_149dc3a08 = (void *)sub_145e3dfb0;
    *(ptr_u *)&g_149dc3a38 = (void *)sub_145e3e010;
    *(ptr_u *)&g_149dc39a0 = (void *)&g_149dc3988;
    *(ptr_u *)&g_149dc3a10 = (void *)&g_149dc39f8;
    *(ptr_u *)&g_149dc3a28 = (void *)sub_141a2c540;
    *(ptr_u *)&g_149dc3a48 = (void *)sub_145e3e080;
    *(ptr_u *)&g_149dc39c0 = (void *)&g_149dc39a8;
    *(ptr_u *)&g_149dc3a40 = (void *)&g_149dc3a28;
    *(ptr_u *)&g_149dc3a58 = (void *)sub_145e3e0f0;
    *(ptr_u *)&g_149dc3a78 = (void *)sub_145e3e1d0;
    *(ptr_u *)&g_149dc39e0 = (void *)&g_149dc39c8;
    *(ptr_u *)&g_149dc3a60 = (void *)&g_149dc3a48;
    *(ptr_u *)&g_149dc3a68 = (void *)sub_145e3e160;
    *(ptr_u *)&g_149dc3a88 = (void *)sub_145e3e240;
    *(ptr_u *)&g_149dc3a00 = (void *)&g_149dc39e8;
    *(ptr_u *)&g_149dc3a80 = (void *)&g_149dc3a68;
    *(ptr_u *)&g_149dc3a98 = (void *)sub_145e3e2b0;
    *(ptr_u *)&g_149dc3ab8 = (void *)sub_145e3e390;
    *(ptr_u *)&g_149dc3a30 = (void *)&g_149dc3a08;
    *(ptr_u *)&g_149dc3aa0 = (void *)&g_149dc3a88;
    *(ptr_u *)&g_149dc3aa8 = (void *)sub_145e3e320;
    *(ptr_u *)&g_149dc3ac8 = (void *)sub_145e3e400;
    *(ptr_u *)&g_149dc3a50 = (void *)&g_149dc3a38;
    *(ptr_u *)&g_149dc3ac0 = (void *)&g_149dc3aa8;
    *(ptr_u *)&g_149dc3ad8 = (void *)sub_145e3e470;
    *(ptr_u *)&g_149dc3af8 = (void *)sub_145e3e550;
    *(ptr_u *)&g_149dc3a70 = (void *)&g_149dc3a58;
    *(ptr_u *)&g_149dc3ae0 = (void *)&g_149dc3ac8;
    *(ptr_u *)&g_149dc3ae8 = (void *)sub_145e3e4e0;
    *(ptr_u *)&g_149dc3b08 = (void *)sub_145e3e5c0;
    *(ptr_u *)&g_149dc3a90 = (void *)&g_149dc3a78;
    *(ptr_u *)&g_149dc3b00 = (void *)&g_149dc3ae8;
    *(ptr_u *)&g_149dc3b18 = (void *)sub_145e3e630;
    *(ptr_u *)&g_149dc3b38 = (void *)sub_145e3e720;
    *(ptr_u *)&g_149dc3ab0 = (void *)&g_149dc3a98;
    *(ptr_u *)&g_149dc3b20 = (void *)&g_149dc3b08;
    *(ptr_u *)&g_149dc3b28 = (void *)sub_145e3e6a0;
    *(ptr_u *)&g_149dc3b48 = (void *)sub_145e3e790;
    *(ptr_u *)&g_149dc3ad0 = (void *)&g_149dc3ab8;
    *(ptr_u *)&g_149dc3b40 = (void *)&g_149dc3b28;
    *(ptr_u *)&g_149dc3b58 = (void *)sub_145e3e7f0;
    *(ptr_u *)&g_149dc3b78 = (void *)sub_145e3e8d0;
    *(ptr_u *)&g_149dc3af0 = (void *)&g_149dc3ad8;
    *(ptr_u *)&g_149dc3b60 = (void *)&g_149dc3b48;
    *(ptr_u *)&g_149dc3b68 = (void *)sub_145e3e860;
    *(ptr_u *)&g_149dc3b88 = (void *)sub_145e3e940;
    *(ptr_u *)&g_149dc3b10 = (void *)&g_149dc3af8;
    *(ptr_u *)&g_149dc3b80 = (void *)&g_149dc3b68;
    *(ptr_u *)&g_149dc3b98 = (void *)sub_145e3e9b0;
    *(ptr_u *)&g_149dc3bc0 = (void *)sub_145e3ea90;
    *(ptr_u *)&g_149dc3b30 = (void *)&g_149dc3b18;
    *(ptr_u *)&g_149dc3ba0 = (void *)&g_149dc3b88;
    *(ptr_u *)&g_149dc3ba8 = (void *)sub_145e3ea20;
    *(ptr_u *)&g_149dc3bd0 = (void *)sub_145e3eaf0;
    *(ptr_u *)&g_149dc3b50 = (void *)&g_149dc3b38;
    *(ptr_u *)&g_149dc3bc8 = (void *)&g_149dc3ba8;
    *(ptr_u *)&g_149dc3be0 = (void *)sub_1458a9e80;
    *(ptr_u *)&g_149dc3c00 = (void *)sub_1458a9db0;
    *(ptr_u *)&g_149dc3b70 = (void *)&g_149dc3b58;
    *(ptr_u *)&g_149dc3be8 = (void *)&g_149dc3bd0;
    *(ptr_u *)&g_149dc3bf0 = (void *)sub_1458a9e20;
    *(ptr_u *)&g_149dc3c10 = (void *)sub_145e3eb50;
    *(ptr_u *)&g_149dc3b90 = (void *)&g_149dc3b78;
    *(ptr_u *)&g_149dc3c08 = (void *)&g_149dc3bf0;
    *(ptr_u *)&g_149dc3c20 = (void *)sub_145e3ebb0;
    *(ptr_u *)&g_149dc3c40 = (void *)sub_145e3ec20;
    *(ptr_u *)&g_149dc3bb0 = (void *)&g_149dc3b98;
    *(ptr_u *)&g_149dc3c28 = (void *)&g_149dc3c10;
    *(ptr_u *)&g_149dc3c30 = (void *)sub_145e3ec10;
    *(ptr_u *)&g_149dc3c50 = (void *)sub_145e3ec90;
    *(ptr_u *)&g_149dc3bd8 = (void *)&g_149dc3bc0;
    *(ptr_u *)&g_149dc3c48 = (void *)&g_149dc3c30;
    *(ptr_u *)&g_149dc3c60 = (void *)sub_145e3eca0;
    *(ptr_u *)&g_149dc3c80 = (void *)sub_145e3ed60;
    *(ptr_u *)&g_149dc3bf8 = (void *)&g_149dc3be0;
    *(ptr_u *)&g_149dc3c68 = (void *)&g_149dc3c50;
    *(ptr_u *)&g_149dc3c70 = (void *)sub_145e3ed00;
    *(ptr_u *)&g_149dc3ca8 = (void *)sub_145e3edc0;
    *(ptr_u *)&g_149dc3c18 = (void *)&g_149dc3c00;
    *(ptr_u *)&g_149dc3c88 = (void *)&g_149dc3c70;
    *(ptr_u *)&g_149dc3cb8 = (void *)sub_145e3ee20;
    *(ptr_u *)&g_149dc3cd8 = (void *)sub_145e3eee0;
    *(ptr_u *)&g_149dc3c38 = (void *)&g_149dc3c20;
    *(ptr_u *)&g_149dc3cc0 = (void *)&g_149dc3ca8;
    *(ptr_u *)&g_149dc3cc8 = (void *)sub_145e3ee80;
    *(ptr_u *)&g_149dc3d78 = (void *)sub_145e3ef40;
    *(ptr_u *)&g_149dc3c58 = (void *)&g_149dc3c40;
    *(ptr_u *)&g_149dc3ce0 = (void *)&g_149dc3cc8;
    *(ptr_u *)&g_149dc3d88 = (void *)sub_145e3efa0;
    *(ptr_u *)&g_149dc3da8 = (void *)sub_145e3f060;
    *(ptr_u *)&g_149dc3c78 = (void *)&g_149dc3c60;
    *(ptr_u *)&g_149dc3d90 = (void *)&g_149dc3d78;
    *(ptr_u *)&g_149dc3d98 = (void *)sub_145e3f000;
    *(ptr_u *)&g_149dc3db8 = (void *)sub_145e3f0c0;
    *(ptr_u *)&g_149dc3cb0 = (void *)&g_149dc3c80;
    *(ptr_u *)&g_149dc3db0 = (void *)&g_149dc3d98;
    *(ptr_u *)&g_149dc3dc8 = (void *)sub_145e3f120;
    *(ptr_u *)&g_149dc3de8 = (void *)sub_145e3f1e0;
    *(ptr_u *)&g_149dc3cd0 = (void *)&g_149dc3cb8;
    *(ptr_u *)&g_149dc3dd0 = (void *)&g_149dc3db8;
    *(ptr_u *)&g_149dc3dd8 = (void *)sub_145e3f180;
    *(ptr_u *)&g_149dc3df8 = (void *)sub_145e3f240;
    *(ptr_u *)&g_149dc3d80 = (void *)&g_149dc3cd8;
    *(ptr_u *)&g_149dc3df0 = (void *)&g_149dc3dd8;
    *(ptr_u *)&g_149dc3e08 = (void *)sub_145e3f2a0;
    *(ptr_u *)&g_149dc3e28 = (void *)sub_145e3f360;
    *(ptr_u *)&g_149dc3da0 = (void *)&g_149dc3d88;
    *(ptr_u *)&g_149dc3e10 = (void *)&g_149dc3df8;
    *(ptr_u *)&g_149dc3e18 = (void *)sub_145e3f300;
    *(ptr_u *)&g_149dc3e38 = (void *)sub_145e3f3c0;
    *(ptr_u *)&g_149dc3dc0 = (void *)&g_149dc3da8;
    *(ptr_u *)&g_149dc3e30 = (void *)&g_149dc3e18;
    *(ptr_u *)&g_149dc3e48 = (void *)sub_145e3f420;
    *(ptr_u *)&g_149dc3e68 = (void *)sub_145e3f4e0;
    *(ptr_u *)&g_149dc3de0 = (void *)&g_149dc3dc8;
    *(ptr_u *)&g_149dc3e50 = (void *)&g_149dc3e38;
    *(ptr_u *)&g_149dc3e58 = (void *)sub_145e3f480;
    *(ptr_u *)&g_149dc3e78 = (void *)sub_145e3f540;
    *(ptr_u *)&g_149dc3e00 = (void *)&g_149dc3de8;
    *(ptr_u *)&g_149dc3e70 = (void *)&g_149dc3e58;
    *(ptr_u *)&g_149dc3e88 = (void *)sub_145e3f5a0;
    *(ptr_u *)&g_149dc3ea8 = (void *)sub_145e3f660;
    *(ptr_u *)&g_149dc3e20 = (void *)&g_149dc3e08;
    *(ptr_u *)&g_149dc3e90 = (void *)&g_149dc3e78;
    *(ptr_u *)&g_149dc3e98 = (void *)sub_145e3f600;
    *(ptr_u *)&g_149dc3eb8 = (void *)sub_145e3f6c0;
    *(ptr_u *)&g_149dc3e40 = (void *)&g_149dc3e28;
    *(ptr_u *)&g_149dc3eb0 = (void *)&g_149dc3e98;
    *(ptr_u *)&g_149dc3ec8 = (void *)sub_145e3f720;
    *(ptr_u *)&g_149dc3ee8 = (void *)sub_145e3f7e0;
    *(ptr_u *)&g_149dc3e60 = (void *)&g_149dc3e48;
    *(ptr_u *)&g_149dc3ed0 = (void *)&g_149dc3eb8;
    *(ptr_u *)&g_149dc3ed8 = (void *)sub_145e3f780;
    *(ptr_u *)&g_149dc3ef8 = (void *)sub_145e3f840;
    *(ptr_u *)&g_149dc3e80 = (void *)&g_149dc3e68;
    *(ptr_u *)&g_149dc3ef0 = (void *)&g_149dc3ed8;
    *(ptr_u *)&g_149dc3f08 = (void *)sub_145e3f8a0;
    *(ptr_u *)&g_149dc3f28 = (void *)sub_145e3f960;
    *(ptr_u *)&g_149dc3ea0 = (void *)&g_149dc3e88;
    *(ptr_u *)&g_149dc3f10 = (void *)&g_149dc3ef8;
    *(ptr_u *)&g_149dc3f18 = (void *)sub_145e3f900;
    *(ptr_u *)&g_149dc3f38 = (void *)sub_145e3f9c0;
    *(ptr_u *)&g_149dc3ec0 = (void *)&g_149dc3ea8;
    *(ptr_u *)&g_149dc3f30 = (void *)&g_149dc3f18;
    *(ptr_u *)&g_149dc3f48 = (void *)sub_145e3fa20;
    *(ptr_u *)&g_149dc3f68 = (void *)sub_145e3fae0;
    *(ptr_u *)&g_149dc3ee0 = (void *)&g_149dc3ec8;
    *(ptr_u *)&g_149dc3f50 = (void *)&g_149dc3f38;
    *(ptr_u *)&g_149dc3f58 = (void *)sub_145e3fa80;
    *(ptr_u *)&g_149dc3f78 = (void *)sub_145e3fb40;
    *(ptr_u *)&g_149dc3f00 = (void *)&g_149dc3ee8;
    *(ptr_u *)&g_149dc3f70 = (void *)&g_149dc3f58;
    *(ptr_u *)&g_149dc3f88 = (void *)sub_145e3fba0;
    *(ptr_u *)&g_149dc3fa8 = (void *)sub_145e3fc60;
    *(ptr_u *)&g_149dc3f20 = (void *)&g_149dc3f08;
    *(ptr_u *)&g_149dc3f90 = (void *)&g_149dc3f78;
    *(ptr_u *)&g_149dc3f98 = (void *)sub_145e3fc00;
    *(ptr_u *)&g_149dc3fb8 = (void *)sub_145e3fcc0;
    *(ptr_u *)&g_149dc3f40 = (void *)&g_149dc3f28;
    *(ptr_u *)&g_149dc3fb0 = (void *)&g_149dc3f98;
    *(ptr_u *)&g_149dc3fc8 = (void *)sub_145e3fd20;
    *(ptr_u *)&g_149dc3fe8 = (void *)sub_145e3fde0;
    *(ptr_u *)&g_149dc3f60 = (void *)&g_149dc3f48;
    *(ptr_u *)&g_149dc3fd0 = (void *)&g_149dc3fb8;
    *(ptr_u *)&g_149dc3fd8 = (void *)sub_145e3fd80;
    *(ptr_u *)&g_149dc3ff8 = (void *)sub_145e3fe40;
    *(ptr_u *)&g_149dc3f80 = (void *)&g_149dc3f68;
    *(ptr_u *)&g_149dc3ff0 = (void *)&g_149dc3fd8;
    *(ptr_u *)&g_149dc4008 = (void *)sub_145e3fea0;
    *(ptr_u *)&g_149dc4028 = (void *)sub_145e3ff10;
    *(ptr_u *)&g_149dc3fa0 = (void *)&g_149dc3f88;
    *(ptr_u *)&g_149dc4010 = (void *)&g_149dc3ff8;
    *(ptr_u *)&g_149dc4018 = (void *)sub_145e3feb0;
    *(ptr_u *)&g_149dc4038 = (void *)sub_145e3ff70;
    *(ptr_u *)&g_149dc3fc0 = (void *)&g_149dc3fa8;
    *(ptr_u *)&g_149dc4030 = (void *)&g_149dc4018;
    *(ptr_u *)&g_149dc4048 = (void *)sub_145e3ffd0;
    *(ptr_u *)&g_149dc4068 = (void *)sub_145e40090;
    *(ptr_u *)&g_149dc3fe0 = (void *)&g_149dc3fc8;
    *(ptr_u *)&g_149dc4050 = (void *)&g_149dc4038;
    *(ptr_u *)&g_149dc4058 = (void *)sub_145e40030;
    *(ptr_u *)&g_149dc4078 = (void *)sub_145e400f0;
    *(ptr_u *)&g_149dc4000 = (void *)&g_149dc3fe8;
    *(ptr_u *)&g_149dc4070 = (void *)&g_149dc4058;
    *(ptr_u *)&g_149dc4088 = (void *)sub_145e40150;
    *(ptr_u *)&g_149dc40a8 = (void *)sub_145e40210;
    *(ptr_u *)&g_149dc4020 = (void *)&g_149dc4008;
    *(ptr_u *)&g_149dc4090 = (void *)&g_149dc4078;
    *(ptr_u *)&g_149dc4098 = (void *)sub_145e401b0;
    *(ptr_u *)&g_149dc40b8 = (void *)sub_145e40270;
    *(ptr_u *)&g_149dc4040 = (void *)&g_149dc4028;
    *(ptr_u *)&g_149dc40b0 = (void *)&g_149dc4098;
    *(ptr_u *)&g_149dc40c8 = (void *)sub_145e402d0;
    *(ptr_u *)&g_149dc40e8 = (void *)sub_145e40390;
    *(ptr_u *)&g_149dc4060 = (void *)&g_149dc4048;
    *(ptr_u *)&g_149dc40d0 = (void *)&g_149dc40b8;
    *(ptr_u *)&g_149dc40d8 = (void *)sub_145e40330;
    *(ptr_u *)&g_149dc40f8 = (void *)sub_145e403f0;
    *(ptr_u *)&g_149dc4080 = (void *)&g_149dc4068;
    *(ptr_u *)&g_149dc40f0 = (void *)&g_149dc40d8;
    *(ptr_u *)&g_149dc4108 = (void *)sub_145e40450;
    *(ptr_u *)&g_149dc4128 = (void *)sub_145e40510;
    *(ptr_u *)&g_149dc40a0 = (void *)&g_149dc4088;
    *(ptr_u *)&g_149dc4110 = (void *)&g_149dc40f8;
    *(ptr_u *)&g_149dc4118 = (void *)sub_145e404b0;
    *(ptr_u *)&g_149dc4138 = (void *)sub_145e40570;
    *(ptr_u *)&g_149dc40c0 = (void *)&g_149dc40a8;
    *(ptr_u *)&g_149dc4130 = (void *)&g_149dc4118;
    *(ptr_u *)&g_149dc4148 = (void *)sub_145e405d0;
    *(ptr_u *)&g_149dc4168 = (void *)sub_145e40690;
    *(ptr_u *)&g_149dc40e0 = (void *)&g_149dc40c8;
    *(ptr_u *)&g_149dc4150 = (void *)&g_149dc4138;
    *(ptr_u *)&g_149dc4158 = (void *)sub_145e40630;
    *(ptr_u *)&g_149dc4178 = (void *)sub_145e406f0;
    *(ptr_u *)&g_149dc4100 = (void *)&g_149dc40e8;
    *(ptr_u *)&g_149dc4170 = (void *)&g_149dc4158;
    *(ptr_u *)&g_149dc4188 = (void *)sub_145e40750;
    *(ptr_u *)&g_149dc41a8 = (void *)sub_145e40810;
    *(ptr_u *)&g_149dc4120 = (void *)&g_149dc4108;
    *(ptr_u *)&g_149dc4190 = (void *)&g_149dc4178;
    *(ptr_u *)&g_149dc4198 = (void *)sub_145e407b0;
    *(ptr_u *)&g_149dc41b8 = (void *)sub_145e40870;
    *(ptr_u *)&g_149dc4140 = (void *)&g_149dc4128;
    *(ptr_u *)&g_149dc41b0 = (void *)&g_149dc4198;
    *(ptr_u *)&g_149dc41c8 = (void *)sub_145e408d0;
    *(ptr_u *)&g_149dc41e8 = (void *)sub_145e40990;
    *(ptr_u *)&g_149dc4160 = (void *)&g_149dc4148;
    *(ptr_u *)&g_149dc41d0 = (void *)&g_149dc41b8;
    *(ptr_u *)&g_149dc41d8 = (void *)sub_145e40930;
    *(ptr_u *)&g_149dc41f8 = (void *)sub_145e409f0;
    *(ptr_u *)&g_149dc4180 = (void *)&g_149dc4168;
    *(ptr_u *)&g_149dc41f0 = (void *)&g_149dc41d8;
    *(ptr_u *)&g_149dc4208 = (void *)sub_145e40a50;
    *(ptr_u *)&g_149dc4228 = (void *)sub_145e40b10;
    *(ptr_u *)&g_149dc41a0 = (void *)&g_149dc4188;
    *(ptr_u *)&g_149dc4210 = (void *)&g_149dc41f8;
    *(ptr_u *)&g_149dc4218 = (void *)sub_145e40ab0;
    *(ptr_u *)&g_149dc4238 = (void *)sub_145e40b70;
    *(ptr_u *)&g_149dc41c0 = (void *)&g_149dc41a8;
    *(ptr_u *)&g_149dc4230 = (void *)&g_149dc4218;
    *(ptr_u *)&g_149dc4248 = (void *)sub_145e40bd0;
    *(ptr_u *)&g_149dc4268 = (void *)sub_145e40c90;
    *(ptr_u *)&g_149dc41e0 = (void *)&g_149dc41c8;
    *(ptr_u *)&g_149dc4250 = (void *)&g_149dc4238;
    *(ptr_u *)&g_149dc4258 = (void *)sub_145e40c30;
    *(ptr_u *)&g_149dc4278 = (void *)sub_145e40cf0;
    *(ptr_u *)&g_149dc4200 = (void *)&g_149dc41e8;
    *(ptr_u *)&g_149dc4270 = (void *)&g_149dc4258;
    *(ptr_u *)&g_149dc4288 = (void *)sub_145e40d50;
    *(ptr_u *)&g_149dc42a8 = (void *)sub_145e40e20;
    *(ptr_u *)&g_149dc4220 = (void *)&g_149dc4208;
    *(ptr_u *)&g_149dc4290 = (void *)&g_149dc4278;
    *(ptr_u *)&g_149dc4298 = (void *)sub_145e40dc0;
    *(ptr_u *)&g_149dc42b8 = (void *)sub_145e40e80;
    *(ptr_u *)&g_149dc4240 = (void *)&g_149dc4228;
    *(ptr_u *)&g_149dc42b0 = (void *)&g_149dc4298;
    *(ptr_u *)&g_149dc42c8 = (void *)sub_145e40ee0;
    *(ptr_u *)&g_149dc42e8 = (void *)sub_145e40fa0;
    *(ptr_u *)&g_149dc4260 = (void *)&g_149dc4248;
    *(ptr_u *)&g_149dc42d0 = (void *)&g_149dc42b8;
    *(ptr_u *)&g_149dc42d8 = (void *)sub_145e40f40;
    *(ptr_u *)&g_149dc42f8 = (void *)sub_145e41000;
    *(ptr_u *)&g_149dc4280 = (void *)&g_149dc4268;
    *(ptr_u *)&g_149dc42f0 = (void *)&g_149dc42d8;
    *(ptr_u *)&g_149dc4308 = (void *)sub_145e41060;
    *(ptr_u *)&g_149dc4328 = (void *)sub_145e41120;
    *(ptr_u *)&g_149dc42a0 = (void *)&g_149dc4288;
    *(ptr_u *)&g_149dc4310 = (void *)&g_149dc42f8;
    *(ptr_u *)&g_149dc4318 = (void *)sub_145e410c0;
    *(ptr_u *)&g_149dc4338 = (void *)sub_145e41180;
    *(ptr_u *)&g_149dc42c0 = (void *)&g_149dc42a8;
    *(ptr_u *)&g_149dc4330 = (void *)&g_149dc4318;
    *(ptr_u *)&g_149dc4348 = (void *)sub_145e411e0;
    *(ptr_u *)&g_149dc4368 = (void *)sub_145e412a0;
    *(ptr_u *)&g_149dc42e0 = (void *)&g_149dc42c8;
    *(ptr_u *)&g_149dc4350 = (void *)&g_149dc4338;
    *(ptr_u *)&g_149dc4358 = (void *)sub_145e41240;
    *(ptr_u *)&g_149dc4378 = (void *)sub_145e41300;
    *(ptr_u *)&g_149dc4300 = (void *)&g_149dc42e8;
    *(ptr_u *)&g_149dc4370 = (void *)&g_149dc4358;
    *(ptr_u *)&g_149dc4388 = (void *)sub_145e41360;
    *(ptr_u *)&g_149dc43a8 = (void *)sub_145e41420;
    *(ptr_u *)&g_149dc4320 = (void *)&g_149dc4308;
    *(ptr_u *)&g_149dc4390 = (void *)&g_149dc4378;
    *(ptr_u *)&g_149dc4398 = (void *)sub_145e413c0;
    *(ptr_u *)&g_149dc43b8 = (void *)sub_145e41480;
    *(ptr_u *)&g_149dc4340 = (void *)&g_149dc4328;
    *(ptr_u *)&g_149dc43b0 = (void *)&g_149dc4398;
    *(ptr_u *)&g_149dc43c8 = (void *)sub_145e414e0;
    *(ptr_u *)&g_149dc43e8 = (void *)sub_145e415a0;
    *(ptr_u *)&g_149dc4360 = (void *)&g_149dc4348;
    *(ptr_u *)&g_149dc43d0 = (void *)&g_149dc43b8;
    *(ptr_u *)&g_149dc43d8 = (void *)sub_145e41540;
    *(ptr_u *)&g_149dc43f8 = (void *)sub_145e41600;
    *(ptr_u *)&g_149dc4380 = (void *)&g_149dc4368;
    *(ptr_u *)&g_149dc43f0 = (void *)&g_149dc43d8;
    *(ptr_u *)&g_149dc4408 = (void *)sub_145e41660;
    *(ptr_u *)&g_149dc4428 = (void *)sub_145e41720;
    *(ptr_u *)&g_149dc43a0 = (void *)&g_149dc4388;
    *(ptr_u *)&g_149dc4410 = (void *)&g_149dc43f8;
    *(ptr_u *)&g_149dc4418 = (void *)sub_145e416c0;
    *(ptr_u *)&g_149dc4438 = (void *)sub_145e41780;
    *(ptr_u *)&g_149dc43c0 = (void *)&g_149dc43a8;
    *(ptr_u *)&g_149dc4430 = (void *)&g_149dc4418;
    *(ptr_u *)&g_149dc4448 = (void *)sub_145e417e0;
    *(ptr_u *)&g_149dc4468 = (void *)sub_145e418a0;
    *(ptr_u *)&g_149dc43e0 = (void *)&g_149dc43c8;
    *(ptr_u *)&g_149dc4450 = (void *)&g_149dc4438;
    *(ptr_u *)&g_149dc4458 = (void *)sub_145e41840;
    *(ptr_u *)&g_149dc4478 = (void *)sub_145e41900;
    *(ptr_u *)&g_149dc4400 = (void *)&g_149dc43e8;
    *(ptr_u *)&g_149dc4470 = (void *)&g_149dc4458;
    *(ptr_u *)&g_149dc4488 = (void *)sub_145e41960;
    *(ptr_u *)&g_149dc4420 = (void *)&g_149dc4408;
    *(ptr_u *)&g_149dc4490 = (void *)&g_149dc4478;
    *(ptr_u *)&g_149dc44a8 = (void *)sub_145e41a20;
    *(ptr_u *)&g_149dc4498 = (void *)sub_145e419c0;
    *(ptr_u *)&g_149dc4440 = (void *)&g_149dc4428;
    *(uint64_u *)&g_149dc52f0 = 0;
    *(uint64_u *)&g_149dc5310 = 0;
    *(uint64_u *)&g_149dc5300 = 0;
    *(uint64_u *)&g_149dc5330 = 0;
    *(uint64_u *)&g_149dc5320 = 0;
    *(uint64_u *)&g_149dc5350 = 0;
    *(uint64_u *)&g_149dc5340 = 0;
    *(uint64_u *)&g_149dc5360 = 0;
    *(uint64_u *)&g_149dc4790 = 0;
    *(uint64_u *)&g_149dc47a0 = 0;
    *(uint64_u *)&g_149dc4870 = 0;
    *(uint64_u *)&g_149dc4880 = 0;
    *(uint64_u *)&g_149dc4890 = 0;
    *(uint64_u *)&g_149dc48a0 = 0;
    *(uint64_u *)&g_149dc48c8 = 0;
    *(uint64_u *)&g_149dc48d8 = 0;
    *(uint64_u *)&g_149dc48e8 = 0;
    *(ptr_u *)&g_149dc4798 = (void *)sub_140004380;
    *(ptr_u *)&g_149dc47a8 = (void *)sub_140004380;
    *(ptr_u *)&g_149dc4878 = (void *)sub_140004380;
    *(ptr_u *)&g_149dc4888 = (void *)sub_140004380;
    *(ptr_u *)&g_149dc4898 = (void *)sub_140004380;
    *(ptr_u *)&g_149dc48a8 = (void *)sub_140004380;
    *(ptr_u *)&g_149dc48d0 = (void *)sub_140004380;
    *(ptr_u *)&g_149dc48e0 = (void *)sub_140004380;
    *(ptr_u *)&g_149dc48f0 = (void *)sub_140004380;
    *(ptr_u *)&g_149dc44b0 = (void *)&g_149dc4498;
    *(ptr_u *)&g_149dc44c8 = (void *)sub_145e41ae0;
    *(ptr_u *)&g_149dc44b8 = (void *)sub_145e41a80;
    *(ptr_u *)&g_149dc4460 = (void *)&g_149dc4448;
    *(ptr_u *)&g_149dc44d0 = (void *)&g_149dc44b8;
    *(ptr_u *)&g_149dc44e8 = (void *)sub_145e41ba0;
    *(ptr_u *)&g_149dc44d8 = (void *)sub_145e41b40;
    *(ptr_u *)&g_149dc4480 = (void *)&g_149dc4468;
    *(ptr_u *)&g_149dc44f0 = (void *)&g_149dc44d8;
    *(ptr_u *)&g_149dc4508 = (void *)sub_145e41c60;
    *(ptr_u *)&g_149dc44f8 = (void *)sub_145e41c00;
    *(ptr_u *)&g_149dc44a0 = (void *)&g_149dc4488;
    *(ptr_u *)&g_149dc4510 = (void *)&g_149dc44f8;
    *(ptr_u *)&g_149dc4528 = (void *)sub_145e41d20;
    *(ptr_u *)&g_149dc4518 = (void *)sub_145e41cc0;
    *(ptr_u *)&g_149dc44c0 = (void *)&g_149dc44a8;
    *(ptr_u *)&g_149dc4530 = (void *)&g_149dc4518;
    *(ptr_u *)&g_149dc4548 = (void *)sub_145e41de0;
    *(ptr_u *)&g_149dc4538 = (void *)sub_145e41d80;
    *(ptr_u *)&g_149dc44e0 = (void *)&g_149dc44c8;
    *(ptr_u *)&g_149dc4550 = (void *)&g_149dc4538;
    *(ptr_u *)&g_149dc4568 = (void *)sub_145e41ea0;
    *(ptr_u *)&g_149dc4558 = (void *)sub_145e41e40;
    *(ptr_u *)&g_149dc4500 = (void *)&g_149dc44e8;
    *(ptr_u *)&g_149dc4570 = (void *)&g_149dc4558;
    *(ptr_u *)&g_149dc4588 = (void *)sub_145e41f60;
    *(ptr_u *)&g_149dc4578 = (void *)sub_145e41f00;
    *(ptr_u *)&g_149dc4520 = (void *)&g_149dc4508;
    *(ptr_u *)&g_149dc4590 = (void *)&g_149dc4578;
    *(ptr_u *)&g_149dc45a8 = (void *)sub_145e42020;
    *(ptr_u *)&g_149dc4598 = (void *)sub_145e41fc0;
    *(ptr_u *)&g_149dc4540 = (void *)&g_149dc4528;
    *(ptr_u *)&g_149dc45b0 = (void *)&g_149dc4598;
    *(ptr_u *)&g_149dc45c8 = (void *)sub_145e420e0;
    *(ptr_u *)&g_149dc45b8 = (void *)sub_145e42080;
    *(ptr_u *)&g_149dc4560 = (void *)&g_149dc4548;
    *(ptr_u *)&g_149dc45d0 = (void *)&g_149dc45b8;
    *(ptr_u *)&g_149dc45e8 = (void *)sub_145e421a0;
    *(ptr_u *)&g_149dc45d8 = (void *)sub_145e42140;
    *(ptr_u *)&g_149dc4580 = (void *)&g_149dc4568;
    *(ptr_u *)&g_149dc45f0 = (void *)&g_149dc45d8;
    *(ptr_u *)&g_149dc4608 = (void *)sub_145e42260;
    *(ptr_u *)&g_149dc45f8 = (void *)sub_145e42200;
    *(ptr_u *)&g_149dc45a0 = (void *)&g_149dc4588;
    *(ptr_u *)&g_149dc4610 = (void *)&g_149dc45f8;
    *(ptr_u *)&g_149dc4628 = (void *)sub_145e42320;
    *(ptr_u *)&g_149dc4618 = (void *)sub_145e422c0;
    *(ptr_u *)&g_149dc45c0 = (void *)&g_149dc45a8;
    *(ptr_u *)&g_149dc4630 = (void *)&g_149dc4618;
    *(ptr_u *)&g_149dc4648 = (void *)sub_145e423e0;
    *(ptr_u *)&g_149dc4638 = (void *)sub_145e42380;
    *(ptr_u *)&g_149dc45e0 = (void *)&g_149dc45c8;
    *(ptr_u *)&g_149dc4650 = (void *)&g_149dc4638;
    *(ptr_u *)&g_149dc4668 = (void *)sub_145e424a0;
    *(ptr_u *)&g_149dc4658 = (void *)sub_145e42440;
    *(ptr_u *)&g_149dc4600 = (void *)&g_149dc45e8;
    *(ptr_u *)&g_149dc4670 = (void *)&g_149dc4658;
    *(ptr_u *)&g_149dc4688 = (void *)sub_145e42560;
    *(ptr_u *)&g_149dc4678 = (void *)sub_145e42500;
    *(ptr_u *)&g_149dc4620 = (void *)&g_149dc4608;
    *(ptr_u *)&g_149dc4690 = (void *)&g_149dc4678;
    *(ptr_u *)&g_149dc46a8 = (void *)sub_145e42620;
    *(ptr_u *)&g_149dc4698 = (void *)sub_145e425c0;
    *(ptr_u *)&g_149dc4640 = (void *)&g_149dc4628;
    *(ptr_u *)&g_149dc46b0 = (void *)&g_149dc4698;
    *(ptr_u *)&g_149dc46c8 = (void *)sub_145e42690;
    *(ptr_u *)&g_149dc46b8 = (void *)sub_145e42630;
    *(ptr_u *)&g_149dc4660 = (void *)&g_149dc4648;
    *(ptr_u *)&g_149dc46d0 = (void *)&g_149dc46b8;
    *(ptr_u *)&g_149dc46f0 = (void *)sub_1458bcec0;
    *(ptr_u *)&g_149dc46e0 = (void *)sub_145e426f0;
    *(ptr_u *)&g_149dc4680 = (void *)&g_149dc4668;
    *(ptr_u *)&g_149dc46f8 = (void *)&g_149dc46e0;
    *(ptr_u *)&g_149dc4710 = (void *)sub_145e42700;
    *(ptr_u *)&g_149dc4700 = (void *)sub_1458bce50;
    *(ptr_u *)&g_149dc46a0 = (void *)&g_149dc4688;
    *(ptr_u *)&g_149dc4718 = (void *)&g_149dc4700;
    *(ptr_u *)&g_149dc4730 = (void *)sub_145e427d0;
    *(ptr_u *)&g_149dc4720 = (void *)sub_145e42760;
    *(ptr_u *)&g_149dc46c0 = (void *)&g_149dc46a8;
    *(ptr_u *)&g_149dc4738 = (void *)&g_149dc4720;
    *(ptr_u *)&g_149dc4750 = (void *)sub_145e42840;
    *(ptr_u *)&g_149dc4740 = (void *)sub_145e42830;
    *(ptr_u *)&g_149dc46e8 = (void *)&g_149dc46c8;
    *(ptr_u *)&g_149dc4758 = (void *)&g_149dc4740;
    *(ptr_u *)&g_149dc4778 = (void *)sub_145e42850;
    *(ptr_u *)&g_149dc4768 = (void *)sub_1458eb450;
    *(ptr_u *)&g_149dc4708 = (void *)&g_149dc46f0;
    *(ptr_u *)&g_149dc4780 = (void *)&g_149dc4768;
    *(ptr_u *)&g_149dc47c0 = (void *)sub_145e42890;
    *(ptr_u *)&g_149dc47b0 = (void *)sub_1457ef030;
    *(ptr_u *)&g_149dc4728 = (void *)&g_149dc4710;
    *(ptr_u *)&g_149dc47c8 = (void *)&g_149dc47b0;
    *(ptr_u *)&g_149dc47e0 = (void *)sub_145acb160;
    *(ptr_u *)&g_149dc47d0 = (void *)sub_145acb1e0;
    *(ptr_u *)&g_149dc4748 = (void *)&g_149dc4730;
    *(ptr_u *)&g_149dc47e8 = (void *)&g_149dc47d0;
    *(ptr_u *)&g_149dc4800 = (void *)sub_145e42950;
    *(ptr_u *)&g_149dc47f0 = (void *)sub_145e428f0;
    *(ptr_u *)&g_149dc4770 = (void *)&g_149dc4750;
    *(ptr_u *)&g_149dc4808 = (void *)&g_149dc47f0;
    *(ptr_u *)&g_149dc4820 = (void *)sub_145e42a10;
    *(ptr_u *)&g_149dc4810 = (void *)sub_145e429b0;
    *(ptr_u *)&g_149dc47b8 = (void *)&g_149dc4778;
    *(ptr_u *)&g_149dc4828 = (void *)&g_149dc4810;
    *(ptr_u *)&g_149dc4840 = (void *)sub_145e42ad0;
    *(ptr_u *)&g_149dc4830 = (void *)sub_145e42a70;
    *(ptr_u *)&g_149dc47d8 = (void *)&g_149dc47c0;
    *(ptr_u *)&g_149dc4848 = (void *)&g_149dc4830;
    *(ptr_u *)&g_149dc4860 = (void *)sub_145e42b90;
    *(ptr_u *)&g_149dc4850 = (void *)sub_145e42b30;
    *(ptr_u *)&g_149dc47f8 = (void *)&g_149dc47e0;
    *(ptr_u *)&g_149dc4868 = (void *)&g_149dc4850;
    *(ptr_u *)&g_149dc4908 = (void *)sub_145e42c50;
    *(ptr_u *)&g_149dc48f8 = (void *)sub_145e42bf0;
    *(ptr_u *)&g_149dc4818 = (void *)&g_149dc4800;
    *(ptr_u *)&g_149dc4910 = (void *)&g_149dc48f8;
    *(ptr_u *)&g_149dc4928 = (void *)sub_145e42d10;
    *(ptr_u *)&g_149dc4918 = (void *)sub_145e42cb0;
    *(ptr_u *)&g_149dc4838 = (void *)&g_149dc4820;
    *(ptr_u *)&g_149dc4930 = (void *)&g_149dc4918;
    *(ptr_u *)&g_149dc4948 = (void *)sub_145e42dd0;
    *(ptr_u *)&g_149dc4938 = (void *)sub_145e42d70;
    *(ptr_u *)&g_149dc4858 = (void *)&g_149dc4840;
    *(ptr_u *)&g_149dc4950 = (void *)&g_149dc4938;
    *(ptr_u *)&g_149dc4968 = (void *)sub_145e42e40;
    *(ptr_u *)&g_149dc4958 = (void *)sub_145e42de0;
    *(ptr_u *)&g_149dc4900 = (void *)&g_149dc4860;
    *(ptr_u *)&g_149dc4970 = (void *)&g_149dc4958;
    *(ptr_u *)&g_149dc4988 = (void *)sub_145e42f00;
    *(ptr_u *)&g_149dc4978 = (void *)sub_145e42ea0;
    *(ptr_u *)&g_149dc4920 = (void *)&g_149dc4908;
    *(ptr_u *)&g_149dc4990 = (void *)&g_149dc4978;
    *(ptr_u *)&g_149dc49a8 = (void *)sub_145e42fc0;
    *(ptr_u *)&g_149dc4998 = (void *)sub_145e42f60;
    *(ptr_u *)&g_149dc4940 = (void *)&g_149dc4928;
    *(ptr_u *)&g_149dc49b0 = (void *)&g_149dc4998;
    *(ptr_u *)&g_149dc49c8 = (void *)sub_145e43080;
    *(ptr_u *)&g_149dc49b8 = (void *)sub_145e43020;
    *(ptr_u *)&g_149dc4960 = (void *)&g_149dc4948;
    *(ptr_u *)&g_149dc49d0 = (void *)&g_149dc49b8;
    *(ptr_u *)&g_149dc49e8 = (void *)sub_1457e4cc0;
    *(ptr_u *)&g_149dc49d8 = (void *)sub_145e430e0;
    *(ptr_u *)&g_149dc4980 = (void *)&g_149dc4968;
    *(ptr_u *)&g_149dc49f0 = (void *)&g_149dc49d8;
    *(ptr_u *)&g_149dc4a08 = (void *)sub_145e43150;
    *(ptr_u *)&g_149dc49f8 = (void *)sub_145e430f0;
    *(ptr_u *)&g_149dc49a0 = (void *)&g_149dc4988;
    *(ptr_u *)&g_149dc4a10 = (void *)&g_149dc49f8;
    *(ptr_u *)&g_149dc4a28 = (void *)sub_145e43210;
    *(ptr_u *)&g_149dc4a18 = (void *)sub_145e431b0;
    *(ptr_u *)&g_149dc49c0 = (void *)&g_149dc49a8;
    *(ptr_u *)&g_149dc4a30 = (void *)&g_149dc4a18;
    *(ptr_u *)&g_149dc4a48 = (void *)sub_145e432d0;
    *(ptr_u *)&g_149dc4a38 = (void *)sub_145e43270;
    *(ptr_u *)&g_149dc49e0 = (void *)&g_149dc49c8;
    *(ptr_u *)&g_149dc4a50 = (void *)&g_149dc4a38;
    *(ptr_u *)&g_149dc4a68 = (void *)sub_145e43390;
    *(ptr_u *)&g_149dc4a58 = (void *)sub_145e43330;
    *(ptr_u *)&g_149dc4a00 = (void *)&g_149dc49e8;
    *(ptr_u *)&g_149dc4a70 = (void *)&g_149dc4a58;
    *(ptr_u *)&g_149dc4a88 = (void *)sub_145e43450;
    *(ptr_u *)&g_149dc4a78 = (void *)sub_145e433f0;
    *(ptr_u *)&g_149dc4a20 = (void *)&g_149dc4a08;
    *(ptr_u *)&g_149dc4a90 = (void *)&g_149dc4a78;
    *(ptr_u *)&g_149dc4aa8 = (void *)sub_145e43510;
    *(ptr_u *)&g_149dc4a98 = (void *)sub_145e434b0;
    *(ptr_u *)&g_149dc4a40 = (void *)&g_149dc4a28;
    *(ptr_u *)&g_149dc4ab0 = (void *)&g_149dc4a98;
    *(ptr_u *)&g_149dc4ac8 = (void *)sub_145e435d0;
    *(ptr_u *)&g_149dc4ab8 = (void *)sub_145e43570;
    *(ptr_u *)&g_149dc4a60 = (void *)&g_149dc4a48;
    *(ptr_u *)&g_149dc4ad0 = (void *)&g_149dc4ab8;
    *(ptr_u *)&g_149dc4ae8 = (void *)sub_145e43690;
    *(ptr_u *)&g_149dc4ad8 = (void *)sub_145e43630;
    *(ptr_u *)&g_149dc4a80 = (void *)&g_149dc4a68;
    *(ptr_u *)&g_149dc4af0 = (void *)&g_149dc4ad8;
    *(ptr_u *)&g_149dc4b08 = (void *)sub_145e43750;
    *(ptr_u *)&g_149dc4af8 = (void *)sub_145e436f0;
    *(ptr_u *)&g_149dc4aa0 = (void *)&g_149dc4a88;
    *(ptr_u *)&g_149dc4b10 = (void *)&g_149dc4af8;
    *(ptr_u *)&g_149dc4b28 = (void *)sub_145e43810;
    *(ptr_u *)&g_149dc4b18 = (void *)sub_145e437b0;
    *(ptr_u *)&g_149dc4ac0 = (void *)&g_149dc4aa8;
    *(ptr_u *)&g_149dc4b30 = (void *)&g_149dc4b18;
    *(ptr_u *)&g_149dc4b48 = (void *)sub_145e438d0;
    *(ptr_u *)&g_149dc4b38 = (void *)sub_145e43870;
    *(ptr_u *)&g_149dc4ae0 = (void *)&g_149dc4ac8;
    *(ptr_u *)&g_149dc4b50 = (void *)&g_149dc4b38;
    *(ptr_u *)&g_149dc4b68 = (void *)sub_145e43990;
    *(ptr_u *)&g_149dc4b58 = (void *)sub_145e43930;
    *(ptr_u *)&g_149dc4b00 = (void *)&g_149dc4ae8;
    *(ptr_u *)&g_149dc4b70 = (void *)&g_149dc4b58;
    *(ptr_u *)&g_149dc4b88 = (void *)sub_145e43a50;
    *(ptr_u *)&g_149dc4b78 = (void *)sub_145e439f0;
    *(ptr_u *)&g_149dc4b20 = (void *)&g_149dc4b08;
    *(ptr_u *)&g_149dc4b90 = (void *)&g_149dc4b78;
    *(ptr_u *)&g_149dc4ba8 = (void *)sub_145e43b10;
    *(ptr_u *)&g_149dc4b98 = (void *)sub_145e43ab0;
    *(ptr_u *)&g_149dc4b40 = (void *)&g_149dc4b28;
    *(ptr_u *)&g_149dc4bb0 = (void *)&g_149dc4b98;
    *(ptr_u *)&g_149dc4bc8 = (void *)sub_145e43bd0;
    *(ptr_u *)&g_149dc4bb8 = (void *)sub_145e43b70;
    *(ptr_u *)&g_149dc4b60 = (void *)&g_149dc4b48;
    *(ptr_u *)&g_149dc4bd0 = (void *)&g_149dc4bb8;
    *(ptr_u *)&g_149dc4be8 = (void *)sub_145e43c90;
    *(ptr_u *)&g_149dc4bd8 = (void *)sub_145e43c30;
    *(ptr_u *)&g_149dc4b80 = (void *)&g_149dc4b68;
    *(ptr_u *)&g_149dc4bf0 = (void *)&g_149dc4bd8;
    *(ptr_u *)&g_149dc4c08 = (void *)sub_145e43d50;
    *(ptr_u *)&g_149dc4bf8 = (void *)sub_145e43cf0;
    *(ptr_u *)&g_149dc4ba0 = (void *)&g_149dc4b88;
    *(ptr_u *)&g_149dc4c10 = (void *)&g_149dc4bf8;
    *(ptr_u *)&g_149dc4c28 = (void *)sub_145e43e10;
    *(ptr_u *)&g_149dc4c18 = (void *)sub_145e43db0;
    *(ptr_u *)&g_149dc4bc0 = (void *)&g_149dc4ba8;
    *(ptr_u *)&g_149dc4c30 = (void *)&g_149dc4c18;
    *(ptr_u *)&g_149dc4c48 = (void *)sub_145e43ed0;
    *(ptr_u *)&g_149dc4c38 = (void *)sub_145e43e70;
    *(ptr_u *)&g_149dc4be0 = (void *)&g_149dc4bc8;
    *(ptr_u *)&g_149dc4c50 = (void *)&g_149dc4c38;
    *(ptr_u *)&g_149dc4c68 = (void *)sub_145e43f90;
    *(ptr_u *)&g_149dc4c58 = (void *)sub_145e43f30;
    *(ptr_u *)&g_149dc4c00 = (void *)&g_149dc4be8;
    *(ptr_u *)&g_149dc4c70 = (void *)&g_149dc4c58;
    *(ptr_u *)&g_149dc4c88 = (void *)sub_145e44050;
    *(ptr_u *)&g_149dc4c78 = (void *)sub_145e43ff0;
    *(ptr_u *)&g_149dc4c20 = (void *)&g_149dc4c08;
    *(ptr_u *)&g_149dc4c90 = (void *)&g_149dc4c78;
    *(ptr_u *)&g_149dc4ca8 = (void *)sub_145e44110;
    *(ptr_u *)&g_149dc4c98 = (void *)sub_145e440b0;
    *(ptr_u *)&g_149dc4c40 = (void *)&g_149dc4c28;
    *(ptr_u *)&g_149dc4cb0 = (void *)&g_149dc4c98;
    *(ptr_u *)&g_149dc4cc8 = (void *)sub_145e441d0;
    *(ptr_u *)&g_149dc4cb8 = (void *)sub_145e44170;
    *(ptr_u *)&g_149dc4c60 = (void *)&g_149dc4c48;
    *(ptr_u *)&g_149dc4cd0 = (void *)&g_149dc4cb8;
    *(ptr_u *)&g_149dc4ce8 = (void *)sub_145e44290;
    *(ptr_u *)&g_149dc4cd8 = (void *)sub_145e44230;
    *(ptr_u *)&g_149dc4c80 = (void *)&g_149dc4c68;
    *(ptr_u *)&g_149dc4cf0 = (void *)&g_149dc4cd8;
    *(ptr_u *)&g_149dc4d08 = (void *)sub_145e44350;
    *(ptr_u *)&g_149dc4cf8 = (void *)sub_145e442f0;
    *(ptr_u *)&g_149dc4ca0 = (void *)&g_149dc4c88;
    *(ptr_u *)&g_149dc4d10 = (void *)&g_149dc4cf8;
    *(ptr_u *)&g_149dc4d28 = (void *)sub_145e44410;
    *(ptr_u *)&g_149dc4d18 = (void *)sub_145e443b0;
    *(ptr_u *)&g_149dc4cc0 = (void *)&g_149dc4ca8;
    *(ptr_u *)&g_149dc4d30 = (void *)&g_149dc4d18;
    *(ptr_u *)&g_149dc4d48 = (void *)sub_145e444d0;
    *(ptr_u *)&g_149dc4d38 = (void *)sub_145e44470;
    *(ptr_u *)&g_149dc4ce0 = (void *)&g_149dc4cc8;
    *(ptr_u *)&g_149dc4d50 = (void *)&g_149dc4d38;
    *(ptr_u *)&g_149dc4d68 = (void *)sub_145e44590;
    *(ptr_u *)&g_149dc4d58 = (void *)sub_145e44530;
    *(ptr_u *)&g_149dc4d00 = (void *)&g_149dc4ce8;
    *(ptr_u *)&g_149dc4d70 = (void *)&g_149dc4d58;
    *(ptr_u *)&g_149dc4d88 = (void *)sub_145e44650;
    *(ptr_u *)&g_149dc4d78 = (void *)sub_145e445f0;
    *(ptr_u *)&g_149dc4d20 = (void *)&g_149dc4d08;
    *(ptr_u *)&g_149dc4d90 = (void *)&g_149dc4d78;
    *(ptr_u *)&g_149dc4da8 = (void *)sub_145e44710;
    *(ptr_u *)&g_149dc4d98 = (void *)sub_145e446b0;
    *(ptr_u *)&g_149dc4d40 = (void *)&g_149dc4d28;
    *(ptr_u *)&g_149dc4db0 = (void *)&g_149dc4d98;
    *(ptr_u *)&g_149dc4dc8 = (void *)sub_145e447d0;
    *(ptr_u *)&g_149dc4db8 = (void *)sub_145e44770;
    *(ptr_u *)&g_149dc4d60 = (void *)&g_149dc4d48;
    *(ptr_u *)&g_149dc4dd0 = (void *)&g_149dc4db8;
    *(ptr_u *)&g_149dc4de8 = (void *)sub_145e44890;
    *(ptr_u *)&g_149dc4dd8 = (void *)sub_145e44830;
    *(ptr_u *)&g_149dc4d80 = (void *)&g_149dc4d68;
    *(ptr_u *)&g_149dc4df0 = (void *)&g_149dc4dd8;
    *(ptr_u *)&g_149dc4e08 = (void *)sub_145e44950;
    *(ptr_u *)&g_149dc4df8 = (void *)sub_145e448f0;
    *(ptr_u *)&g_149dc4da0 = (void *)&g_149dc4d88;
    *(ptr_u *)&g_149dc4e10 = (void *)&g_149dc4df8;
    *(ptr_u *)&g_149dc4e28 = (void *)sub_145e44a10;
    *(ptr_u *)&g_149dc4e18 = (void *)sub_145e449b0;
    *(ptr_u *)&g_149dc4dc0 = (void *)&g_149dc4da8;
    *(ptr_u *)&g_149dc4e30 = (void *)&g_149dc4e18;
    *(ptr_u *)&g_149dc4e48 = (void *)sub_145e44ad0;
    *(ptr_u *)&g_149dc4e38 = (void *)sub_145e44a70;
    *(ptr_u *)&g_149dc4de0 = (void *)&g_149dc4dc8;
    *(ptr_u *)&g_149dc4e50 = (void *)&g_149dc4e38;
    *(ptr_u *)&g_149dc4e68 = (void *)sub_145e44b90;
    *(ptr_u *)&g_149dc4e58 = (void *)sub_145e44b30;
    *(ptr_u *)&g_149dc4e00 = (void *)&g_149dc4de8;
    *(ptr_u *)&g_149dc4e70 = (void *)&g_149dc4e58;
    *(ptr_u *)&g_149dc4e88 = (void *)sub_145e44c50;
    *(ptr_u *)&g_149dc4e78 = (void *)sub_145e44bf0;
    *(ptr_u *)&g_149dc4e20 = (void *)&g_149dc4e08;
    *(ptr_u *)&g_149dc4e90 = (void *)&g_149dc4e78;
    *(ptr_u *)&g_149dc4ea8 = (void *)sub_14582dd90;
    *(ptr_u *)&g_149dc4e98 = (void *)sub_145e44cb0;
    *(ptr_u *)&g_149dc4e40 = (void *)&g_149dc4e28;
    *(ptr_u *)&g_149dc4eb0 = (void *)&g_149dc4e98;
    *(ptr_u *)&g_149dc4ec8 = (void *)sub_145e44d80;
    *(ptr_u *)&g_149dc4eb8 = (void *)sub_145e44d20;
    *(ptr_u *)&g_149dc4e60 = (void *)&g_149dc4e48;
    *(ptr_u *)&g_149dc4ed0 = (void *)&g_149dc4eb8;
    *(ptr_u *)&g_149dc4ee8 = (void *)sub_145e44e40;
    *(ptr_u *)&g_149dc4ed8 = (void *)sub_145e44de0;
    *(ptr_u *)&g_149dc4e80 = (void *)&g_149dc4e68;
    *(ptr_u *)&g_149dc4ef0 = (void *)&g_149dc4ed8;
    *(ptr_u *)&g_149dc4f08 = (void *)sub_145e44f00;
    *(ptr_u *)&g_149dc4ef8 = (void *)sub_145e44ea0;
    *(ptr_u *)&g_149dc4ea0 = (void *)&g_149dc4e88;
    *(ptr_u *)&g_149dc4f10 = (void *)&g_149dc4ef8;
    *(ptr_u *)&g_149dc4f28 = (void *)sub_145e44fc0;
    *(ptr_u *)&g_149dc4f18 = (void *)sub_145e44f60;
    *(ptr_u *)&g_149dc4ec0 = (void *)&g_149dc4ea8;
    *(ptr_u *)&g_149dc4f30 = (void *)&g_149dc4f18;
    *(ptr_u *)&g_149dc4f48 = (void *)sub_145e45080;
    *(ptr_u *)&g_149dc4f38 = (void *)sub_145e45020;
    *(ptr_u *)&g_149dc4ee0 = (void *)&g_149dc4ec8;
    *(ptr_u *)&g_149dc4f50 = (void *)&g_149dc4f38;
    *(ptr_u *)&g_149dc4f68 = (void *)sub_145e45140;
    *(ptr_u *)&g_149dc4f58 = (void *)sub_145e450e0;
    *(ptr_u *)&g_149dc4f00 = (void *)&g_149dc4ee8;
    *(ptr_u *)&g_149dc4f70 = (void *)&g_149dc4f58;
    *(ptr_u *)&g_149dc4f88 = (void *)sub_145e45200;
    *(ptr_u *)&g_149dc4f78 = (void *)sub_145e451a0;
    *(ptr_u *)&g_149dc4f20 = (void *)&g_149dc4f08;
    *(ptr_u *)&g_149dc4f90 = (void *)&g_149dc4f78;
    *(ptr_u *)&g_149dc4fa8 = (void *)sub_145e452c0;
    *(ptr_u *)&g_149dc4f98 = (void *)sub_145e45260;
    *(ptr_u *)&g_149dc4f40 = (void *)&g_149dc4f28;
    *(ptr_u *)&g_149dc4fb0 = (void *)&g_149dc4f98;
    *(ptr_u *)&g_149dc4fc8 = (void *)sub_145e45380;
    *(ptr_u *)&g_149dc4fb8 = (void *)sub_145e45320;
    *(ptr_u *)&g_149dc4f60 = (void *)&g_149dc4f48;
    *(ptr_u *)&g_149dc4fd0 = (void *)&g_149dc4fb8;
    *(ptr_u *)&g_149dc4fe8 = (void *)sub_145e45440;
    *(ptr_u *)&g_149dc4fd8 = (void *)sub_145e453e0;
    *(ptr_u *)&g_149dc4f80 = (void *)&g_149dc4f68;
    *(ptr_u *)&g_149dc4ff0 = (void *)&g_149dc4fd8;
    *(ptr_u *)&g_149dc5008 = (void *)sub_145e45500;
    *(ptr_u *)&g_149dc4ff8 = (void *)sub_145e454a0;
    *(ptr_u *)&g_149dc4fa0 = (void *)&g_149dc4f88;
    *(ptr_u *)&g_149dc5010 = (void *)&g_149dc4ff8;
    *(ptr_u *)&g_149dc5028 = (void *)sub_145e455c0;
    *(ptr_u *)&g_149dc5018 = (void *)sub_145e45560;
    *(ptr_u *)&g_149dc4fc0 = (void *)&g_149dc4fa8;
    *(ptr_u *)&g_149dc5030 = (void *)&g_149dc5018;
    *(ptr_u *)&g_149dc5048 = (void *)sub_145e45680;
    *(ptr_u *)&g_149dc5038 = (void *)sub_145e45620;
    *(ptr_u *)&g_149dc4fe0 = (void *)&g_149dc4fc8;
    *(ptr_u *)&g_149dc5050 = (void *)&g_149dc5038;
    *(ptr_u *)&g_149dc5080 = (void *)sub_145e456e0;
    *(ptr_u *)&g_149dc5070 = (void *)sub_1417fcc80;
    *(ptr_u *)&g_149dc5000 = (void *)&g_149dc4fe8;
    *(ptr_u *)&g_149dc5088 = (void *)&g_149dc5070;
    *(ptr_u *)&g_149dc50a0 = (void *)sub_145e457a0;
    *(ptr_u *)&g_149dc5090 = (void *)sub_145e45740;
    *(ptr_u *)&g_149dc5020 = (void *)&g_149dc5008;
    *(ptr_u *)&g_149dc50a8 = (void *)&g_149dc5090;
    *(ptr_u *)&g_149dc50c0 = (void *)sub_145e45860;
    *(ptr_u *)&g_149dc50b0 = (void *)sub_145e45800;
    *(ptr_u *)&g_149dc5040 = (void *)&g_149dc5028;
    *(ptr_u *)&g_149dc50c8 = (void *)&g_149dc50b0;
    *(ptr_u *)&g_149dc50e0 = (void *)sub_145e45920;
    *(ptr_u *)&g_149dc50d0 = (void *)sub_145e458c0;
    *(ptr_u *)&g_149dc5078 = (void *)&g_149dc5048;
    *(ptr_u *)&g_149dc50e8 = (void *)&g_149dc50d0;
    *(ptr_u *)&g_149dc5100 = (void *)sub_145e459e0;
    *(ptr_u *)&g_149dc50f0 = (void *)sub_145e45980;
    *(ptr_u *)&g_149dc5098 = (void *)&g_149dc5080;
    *(ptr_u *)&g_149dc5108 = (void *)&g_149dc50f0;
    *(ptr_u *)&g_149dc5120 = (void *)sub_145e45aa0;
    *(ptr_u *)&g_149dc5110 = (void *)sub_145e45a40;
    *(ptr_u *)&g_149dc50b8 = (void *)&g_149dc50a0;
    *(ptr_u *)&g_149dc5128 = (void *)&g_149dc5110;
    *(ptr_u *)&g_149dc5140 = (void *)sub_145e45b60;
    *(ptr_u *)&g_149dc5130 = (void *)sub_145e45b00;
    *(ptr_u *)&g_149dc50d8 = (void *)&g_149dc50c0;
    *(ptr_u *)&g_149dc5148 = (void *)&g_149dc5130;
    *(ptr_u *)&g_149dc5160 = (void *)sub_145e45c20;
    *(ptr_u *)&g_149dc5150 = (void *)sub_145e45bc0;
    *(ptr_u *)&g_149dc50f8 = (void *)&g_149dc50e0;
    *(ptr_u *)&g_149dc5168 = (void *)&g_149dc5150;
    *(ptr_u *)&g_149dc5180 = (void *)sub_145e45ce0;
    *(ptr_u *)&g_149dc5170 = (void *)sub_145e45c80;
    *(ptr_u *)&g_149dc5118 = (void *)&g_149dc5100;
    *(ptr_u *)&g_149dc5188 = (void *)&g_149dc5170;
    *(ptr_u *)&g_149dc51a0 = (void *)sub_145e45da0;
    *(ptr_u *)&g_149dc5190 = (void *)sub_145e45d40;
    *(ptr_u *)&g_149dc5138 = (void *)&g_149dc5120;
    *(ptr_u *)&g_149dc51a8 = (void *)&g_149dc5190;
    *(ptr_u *)&g_149dc51c0 = (void *)sub_145e45e60;
    *(ptr_u *)&g_149dc51b0 = (void *)sub_145e45e00;
    *(ptr_u *)&g_149dc5158 = (void *)&g_149dc5140;
    *(ptr_u *)&g_149dc51c8 = (void *)&g_149dc51b0;
    *(ptr_u *)&g_149dc51e0 = (void *)sub_145e45ec0;
    *(ptr_u *)&g_149dc51d0 = (void *)sub_1457e1ba0;
    *(ptr_u *)&g_149dc5178 = (void *)&g_149dc5160;
    *(ptr_u *)&g_149dc51e8 = (void *)&g_149dc51d0;
    *(ptr_u *)&g_149dc5200 = (void *)sub_145e45f80;
    *(ptr_u *)&g_149dc51f0 = (void *)sub_145e45f20;
    *(ptr_u *)&g_149dc5198 = (void *)&g_149dc5180;
    *(ptr_u *)&g_149dc5208 = (void *)&g_149dc51f0;
    *(ptr_u *)&g_149dc5220 = (void *)sub_145e46040;
    *(ptr_u *)&g_149dc5210 = (void *)sub_145e45fe0;
    *(ptr_u *)&g_149dc51b8 = (void *)&g_149dc51a0;
    *(ptr_u *)&g_149dc5228 = (void *)&g_149dc5210;
    *(ptr_u *)&g_149dc5240 = (void *)sub_145e46100;
    *(ptr_u *)&g_149dc5230 = (void *)sub_145e460a0;
    *(ptr_u *)&g_149dc51d8 = (void *)&g_149dc51c0;
    *(ptr_u *)&g_149dc5248 = (void *)&g_149dc5230;
    *(ptr_u *)&g_149dc5260 = (void *)sub_145e461c0;
    *(ptr_u *)&g_149dc5250 = (void *)sub_145e46160;
    *(ptr_u *)&g_149dc51f8 = (void *)&g_149dc51e0;
    *(ptr_u *)&g_149dc5268 = (void *)&g_149dc5250;
    *(ptr_u *)&g_149dc5280 = (void *)sub_145e46280;
    *(ptr_u *)&g_149dc5270 = (void *)sub_145e46220;
    *(ptr_u *)&g_149dc5218 = (void *)&g_149dc5200;
    *(ptr_u *)&g_149dc5288 = (void *)&g_149dc5270;
    *(ptr_u *)&g_149dc52a0 = (void *)sub_145e46340;
    *(ptr_u *)&g_149dc5290 = (void *)sub_145e462e0;
    *(ptr_u *)&g_149dc5238 = (void *)&g_149dc5220;
    *(ptr_u *)&g_149dc52a8 = (void *)&g_149dc5290;
    *(ptr_u *)&g_149dc52c0 = (void *)sub_145e46400;
    *(ptr_u *)&g_149dc52b0 = (void *)sub_145e463a0;
    *(ptr_u *)&g_149dc5258 = (void *)&g_149dc5240;
    *(ptr_u *)&g_149dc52c8 = (void *)&g_149dc52b0;
    *(ptr_u *)&g_149dc52d0 = (void *)sub_145e46460;
    *(ptr_u *)&g_149dc5278 = (void *)&g_149dc5260;
    *(ptr_u *)&g_149dc52e0 = (void *)sub_145e464c0;
    *(ptr_u *)&g_149dc52e8 = (void *)&g_149dc52d0;
    *(ptr_u *)&g_149dc5308 = (void *)sub_140004380;
    *(ptr_u *)&g_149dc5298 = (void *)&g_149dc5280;
    *(ptr_u *)&g_149dc52f8 = (void *)sub_140004380;
    *(ptr_u *)&g_149dc5328 = (void *)sub_140004380;
    *(ptr_u *)&g_149dc52b8 = (void *)&g_149dc52a0;
    *(ptr_u *)&g_149dc5318 = (void *)sub_140004380;
    *(ptr_u *)&g_149dc5348 = (void *)sub_140004380;
    *(ptr_u *)&g_149dc52d8 = (void *)&g_149dc52c0;
    *(ptr_u *)&g_149dc5338 = (void *)sub_140004380;
    *(ptr_u *)&g_149dc5368 = (void *)sub_140004380;
    *(ptr_u *)&g_149dc5358 = (void *)sub_140004380;
    *(ptr_u *)&g_149dc5390 = (void *)sub_1459cf630;
    *(ptr_u *)&g_149dc5370 = (void *)sub_1458e5bd0;
    *(ptr_u *)&g_149dc5378 = (void *)&g_149dc52e0;
    *(ptr_u *)&g_149dc53a0 = (void *)sub_145a84b80;
    *(ptr_u *)&g_149dc5380 = (void *)sub_1459dd920;
    *(ptr_u *)&g_149dc5388 = (void *)&g_149dc5370;
    *(ptr_u *)&g_149dc5398 = (void *)&g_149dc5380;
    *(ptr_u *)&g_149dc53d0 = (void *)sub_1459cf430;
    *(ptr_u *)&g_149dc53b0 = (void *)sub_1459dd980;
    *(ptr_u *)&g_149dc53a8 = (void *)&g_149dc5390;
    *(ptr_u *)&g_149dc53b8 = (void *)&g_149dc53a0;
    *(ptr_u *)&g_149dc53e0 = (void *)sub_1458e5760;
    *(ptr_u *)&g_149dc53c0 = (void *)sub_1459dd1e0;
    *(ptr_u *)&g_149dc53c8 = (void *)&g_149dc53b0;
    *(ptr_u *)&g_149dc53d8 = (void *)&g_149dc53c0;
    *(ptr_u *)&g_149dc5410 = (void *)sub_1459cf5c0;
    *(ptr_u *)&g_149dc53f0 = (void *)sub_141bfdea0;
    *(ptr_u *)&g_149dc53e8 = (void *)&g_149dc53d0;
    *(ptr_u *)&g_149dc53f8 = (void *)&g_149dc53e0;
    *(ptr_u *)&g_149dc5420 = (void *)sub_145a84b10;
    *(ptr_u *)&g_149dc5400 = (void *)sub_1459dd8b0;
    *(ptr_u *)&g_149dc5408 = (void *)&g_149dc53f0;
    *(ptr_u *)&g_149dc5418 = (void *)&g_149dc5400;
    *(ptr_u *)&g_149dc5460 = (void *)sub_1458e56f0;
    *(ptr_u *)&g_149dc5430 = (void *)sub_1459dd730;
    *(ptr_u *)&g_149dc5428 = (void *)&g_149dc5410;
    *(ptr_u *)&g_149dc5438 = (void *)&g_149dc5420;
    *(ptr_u *)&g_149dc5440 = (void *)sub_1459dd170;
    *(ptr_u *)&g_149dc5448 = (void *)&g_149dc5430;
    *(ptr_u *)&g_149dc5450 = (void *)sub_1459cf3c0;
    *(ptr_u *)&g_149dc5458 = (void *)&g_149dc5440;
    *(ptr_u *)&g_149dc5468 = (void *)&g_149dc5450;
    *(ptr_u *)&g_14abce390 = (void *)&g_149dc5460;
    return (uint64_t)&g_149dc5420;
}
