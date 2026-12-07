#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14377cf60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/frontend/frontend_140868da0.h"
#include "americas/src/sub_story/game/script/script_140c2a090.h"
#include "americas/src/sub_story/game/task/ai_1412ec560.h"
#include "americas/src/sub_story/game/physics/physics_1416d0160.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141cd9a70.h"
#include "americas/src/sub_story/game/system/system_141d693c0.h"
#include "americas/src/sub_story/game/stats/stats_141d973e0.h"
#include "americas/src/sub_story/game/stats/stats_141d97470.h"
#include "americas/src/sub_story/game/system/system_141d97500.h"
#include "americas/src/sub_story/game/stats/stats_141d97590.h"
#include "americas/src/sub_story/game/stats/stats_141d97620.h"
#include "americas/src/sub_story/game/stats/stats_141d976b0.h"
#include "americas/src/sub_story/game/stats/stats_141d97740.h"
#include "americas/src/sub_story/game/stats/stats_141d977d0.h"
#include "americas/src/sub_story/game/frontend/frontend_142058b10.h"
#include "americas/src/sub_story/game/peds/peds_142e81b30.h"
#include "americas/src/sub_story/game/peds/peds_1437808b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f30.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144083f70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457de860.h"
#include "americas/src/sub_story/game/peds/peds_1458323f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14583d520.h"
#include "americas/src/sub_story/game/streaming/streaming_14583d590.h"
#include "americas/src/sub_story/game/renderer/renderer_145867980.h"
#include "americas/src/sub_story/game/network/network_145895e20.h"
#include "americas/src/sub_story/game/audio/audio_1458bcc10.h"
#include "americas/src/sub_story/game/audio/audio_1458bcc70.h"
#include "americas/src/sub_story/game/audio/audio_1458bcca0.h"
#include "americas/src/sub_story/game/audio/audio_1458bcd00.h"
#include "americas/src/sub_story/game/text/text_1458d2350.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d6b70.h"
#include "americas/src/sub_story/game/audio/audio_1458f1e50.h"
#include "americas/src/sub_story/game/audio/audio_1458f1f30.h"
#include "americas/src/sub_story/game/animation/animation_145935490.h"
#include "americas/src/sub_story/game/animation/animation_1459354f0.h"
#include "americas/src/sub_story/game/peds/peds_1459833a0.h"
#include "americas/src/sub_story/game/network/network_1459a0be0.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a64d0.h"
#include "americas/src/sub_story/game/peds/peds_1459d9280.h"
#include "americas/src/sub_story/game/frontend/frontend_1459ef660.h"
#include "americas/src/sub_story/game/physics/physics_1459ff190.h"
#include "americas/src/sub_story/game/streaming/streaming_145a15d00.h"
#include "americas/src/sub_story/game/renderer/renderer_145a46e20.h"
#include "americas/src/sub_story/game/animation/animation_145a5cdc0.h"
#include "americas/src/sub_story/game/animation/animation_145a5cef0.h"
#include "americas/src/sub_story/game/animation/animation_145a5d020.h"
#include "americas/src/sub_story/game/text/text_145a836c0.h"
#include "americas/src/sub_story/game/text/text_145a83810.h"
#include "americas/src/sub_story/game/task/ai_145a92270.h"
#include "americas/src/sub_story/game/stats/stats_145aa7b10.h"
#include "americas/src/sub_story/game/stats/stats_145aa7bd0.h"
#include "americas/src/sub_story/game/stats/stats_145aa7c90.h"
#include "americas/src/sub_story/game/stats/stats_145aa7d50.h"
#include "americas/src/sub_story/game/stats/stats_145aa7e10.h"
#include "americas/src/sub_story/game/stats/stats_145aa7ed0.h"
#include "americas/src/sub_story/game/stats/stats_145aa7f90.h"
#include "americas/src/sub_story/game/stats/stats_145aa8050.h"
#include "americas/src/sub_story/game/network/network_145ac1bd0.h"
#include "americas/src/sub_story/game/network/network_145ac1ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ac1d70.h"
#include "americas/src/sub_story/game/renderer/renderer_145afd610.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7a6f0.h"
#include "americas/src/sub_story/game/peds/peds_145b94900.h"
#include "americas/src/sub_story/game/streaming/streaming_145d8d2d0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d8d300.h"
#include "americas/src/sub_story/game/frontend/frontend_145d8d310.h"
#include "americas/src/sub_story/game/frontend/frontend_145d8d380.h"
#include "americas/src/sub_story/game/frontend/frontend_145d8d390.h"
#include "americas/src/sub_story/game/frontend/frontend_145d8d3a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d8d3b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d8d3c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145d8d420.h"
#include "americas/src/sub_story/game/frontend/frontend_145d8d480.h"
#include "americas/src/sub_story/game/frontend/frontend_145d8d4e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8d540.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8d5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8d600.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8d660.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8d6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8d720.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8d780.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8d840.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8d8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8d900.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8d960.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8d9c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8da20.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8da80.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8dae0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8db40.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8dba0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8dc00.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8dc60.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8dcc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8dd20.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8dd80.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8dde0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8de40.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8dea0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8df00.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8df60.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8dfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8e020.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8e080.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8e0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8e140.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8e1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8e200.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8e260.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8e2c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8e320.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8e380.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8e3e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8e440.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8e4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8e500.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8e560.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8e5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8e620.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8e680.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8e6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8e740.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8e7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8e800.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8e860.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8e8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8e920.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8e980.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8e9e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8ea40.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8eaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8eb00.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8eb60.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8ebc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8ec20.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8ec80.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8ece0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8ed40.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8eda0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8ee00.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8ee60.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8eec0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8ef20.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8ef80.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8efe0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8f040.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8f0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8f100.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8f160.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8f1c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8f220.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8f280.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8f2e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8f340.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8f3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8f400.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8f460.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8f4c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8f520.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8f580.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8f5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8f640.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8f6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8f700.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8f760.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8f7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8f820.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8f880.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8f8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8f940.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8f9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8fa00.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8fa60.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8fac0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8fb20.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8fb80.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8fbe0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8fc40.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8fca0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8fd00.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8fd60.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8fdc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8fe20.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8fe80.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8fee0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8ff40.h"
#include "americas/src/sub_story/game/renderer/renderer_145d8ffa0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d90000.h"
#include "americas/src/sub_story/game/renderer/renderer_145d90060.h"
#include "americas/src/sub_story/game/renderer/renderer_145d900c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d90120.h"
#include "americas/src/sub_story/game/renderer/renderer_145d90180.h"
#include "americas/src/sub_story/game/renderer/renderer_145d901e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d90240.h"
#include "americas/src/sub_story/game/renderer/renderer_145d902a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d90300.h"
#include "americas/src/sub_story/game/renderer/renderer_145d90360.h"
#include "americas/src/sub_story/game/renderer/renderer_145d903c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d90420.h"
#include "americas/src/sub_story/game/renderer/renderer_145d90480.h"
#include "americas/src/sub_story/game/renderer/renderer_145d904e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d90540.h"
#include "americas/src/sub_story/game/renderer/renderer_145d905a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d90600.h"
#include "americas/src/sub_story/game/renderer/renderer_145d90660.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d906c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d90720.h"
#include "americas/src/sub_story/game/renderer/renderer_145d90780.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d907e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d90840.h"
#include "americas/src/sub_story/game/animation/animation_145d908a0.h"
#include "americas/src/sub_story/game/animation/animation_145d90900.h"
#include "americas/src/sub_story/game/renderer/renderer_145d90960.h"
#include "americas/src/sub_story/game/renderer/renderer_145d909c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d90a20.h"
#include "americas/src/sub_story/game/renderer/renderer_145d90a80.h"
#include "americas/src/sub_story/game/renderer/renderer_145d90ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d90b40.h"
#include "americas/src/sub_story/game/renderer/renderer_145d90ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d90c00.h"
#include "americas/src/sub_story/game/renderer/renderer_145d90c60.h"
#include "americas/src/sub_story/game/renderer/renderer_145d90cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d90d20.h"
#include "americas/src/sub_story/game/renderer/renderer_145d90d80.h"
#include "americas/src/sub_story/game/renderer/renderer_145d90de0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d90e40.h"
#include "americas/src/sub_story/game/renderer/renderer_145d90ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d90f00.h"
#include "americas/src/sub_story/game/renderer/renderer_145d90f60.h"
#include "americas/src/sub_story/game/renderer/renderer_145d90fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d91020.h"
#include "americas/src/sub_story/game/renderer/renderer_145d91080.h"
#include "americas/src/sub_story/game/renderer/renderer_145d910e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d91140.h"
#include "americas/src/sub_story/game/renderer/renderer_145d911a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d91200.h"
#include "americas/src/sub_story/game/renderer/renderer_145d91260.h"
#include "americas/src/sub_story/game/renderer/renderer_145d912c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d91320.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d91380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d913e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d91440.h"
#include "americas/src/sub_story/game/streaming/streaming_145d914a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d91500.h"
#include "americas/src/sub_story/game/renderer/renderer_145d91560.h"
#include "americas/src/sub_story/game/renderer/renderer_145d915c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d91620.h"
#include "americas/src/sub_story/game/renderer/renderer_145d91680.h"
#include "americas/src/sub_story/game/renderer/renderer_145d916e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d91740.h"
#include "americas/src/sub_story/game/renderer/renderer_145d917a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d91800.h"
#include "americas/src/sub_story/game/renderer/renderer_145d91860.h"
#include "americas/src/sub_story/game/renderer/renderer_145d918c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d91920.h"
#include "americas/src/sub_story/game/renderer/renderer_145d91980.h"
#include "americas/src/sub_story/game/renderer/renderer_145d919e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d91a40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d91aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d91b00.h"
#include "americas/src/sub_story/game/renderer/renderer_145d91b60.h"
#include "americas/src/sub_story/game/renderer/renderer_145d91bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d91c20.h"
#include "americas/src/sub_story/game/streaming/streaming_145d91c80.h"
#include "americas/src/sub_story/game/streaming/streaming_145d91ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_145d91d40.h"
#include "americas/src/sub_story/game/streaming/streaming_145d91da0.h"
#include "americas/src/sub_story/game/streaming/streaming_145d91e00.h"
#include "americas/src/sub_story/game/streaming/streaming_145d91e60.h"
#include "americas/src/sub_story/game/streaming/streaming_145d91ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_145d91f20.h"
#include "americas/src/sub_story/game/streaming/streaming_145d91f80.h"
#include "americas/src/sub_story/game/streaming/streaming_145d91fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_145d92040.h"
#include "americas/src/sub_story/game/streaming/streaming_145d920a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145d92100.h"
#include "americas/src/sub_story/game/streaming/streaming_145d92160.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d921c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145d92220.h"
#include "americas/src/sub_story/game/streaming/streaming_145d92280.h"
#include "americas/src/sub_story/game/streaming/streaming_145d922e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145d92340.h"
#include "americas/src/sub_story/game/streaming/streaming_145d923a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145d92400.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d92460.h"
#include "americas/src/sub_story/game/streaming/streaming_145d924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d92520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d92580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d925e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d92640.h"
#include "americas/src/sub_story/game/streaming/streaming_145d926a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145d926b0.h"
#include "americas/src/sub_story/game/audio/audio_145d92710.h"
#include "americas/src/sub_story/game/audio/audio_145d92770.h"
#include "americas/src/sub_story/game/streaming/streaming_145d927d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145d92850.h"
#include "americas/src/sub_story/game/streaming/streaming_145d92860.h"
#include "americas/src/sub_story/game/streaming/streaming_145d92870.h"
#include "americas/src/sub_story/game/streaming/streaming_145d92880.h"
#include "americas/src/sub_story/game/streaming/streaming_145d928a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145d928b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145d92960.h"
#include "americas/src/sub_story/game/streaming/streaming_145d92970.h"
#include "americas/src/sub_story/game/streaming/streaming_145d92a00.h"
#include "americas/src/sub_story/game/streaming/streaming_145d92a10.h"
#include "americas/src/sub_story/game/streaming/streaming_145d92a20.h"
#include "americas/src/sub_story/game/streaming/streaming_145d92a70.h"
#include "americas/src/sub_story/game/streaming/streaming_145d92a80.h"
#include "americas/src/sub_story/game/streaming/streaming_145d92a90.h"
#include "americas/src/sub_story/game/streaming/streaming_145d92ab0.h"
#include "americas/src/sub_story/game/streaming/streaming_145d92ac0.h"
#include "americas/src/sub_story/game/streaming/streaming_145d92bb0.h"
#include "americas/src/sub_story/game/streaming/streaming_145d92c00.h"
#include "americas/src/sub_story/game/streaming/streaming_145d92c50.h"
#include "americas/src/sub_story/game/streaming/streaming_145d92ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_145d92cf0.h"
#include "americas/src/sub_story/game/streaming/streaming_145d92d40.h"
#include "americas/src/sub_story/game/streaming/streaming_145d92d90.h"
#include "americas/src/sub_story/game/streaming/streaming_145d92de0.h"
#include "americas/src/sub_story/game/peds/peds_145d92e30.h"
#include "americas/src/sub_story/game/network/network_145d92e90.h"
#include "americas/src/sub_story/game/network/network_145d92ef0.h"
#include "americas/src/sub_story/game/network/network_145d92f50.h"
#include "americas/src/sub_story/game/network/network_145d92fb0.h"
#include "americas/src/sub_story/game/network/network_145d93010.h"
#include "americas/src/sub_story/game/peds/peds_145d93070.h"
#include "americas/src/sub_story/game/peds/peds_145d930d0.h"
#include "americas/src/sub_story/game/peds/peds_145d93130.h"
#include "americas/src/sub_story/game/peds/peds_145d93190.h"
#include "americas/src/sub_story/game/peds/peds_145d931f0.h"
#include "americas/src/sub_story/game/peds/peds_145d93250.h"
#include "americas/src/sub_story/game/audio/audio_145d932b0.h"
#include "americas/src/sub_story/game/audio/audio_145d93310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d93370.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d933d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d93430.h"
#include "americas/src/sub_story/game/streaming/streaming_145d93490.h"
#include "americas/src/sub_story/game/streaming/streaming_145d934e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145d93520.h"
#include "americas/src/sub_story/game/streaming/streaming_145d93580.h"
#include "americas/src/sub_story/game/streaming/streaming_145d935e0.h"
#include "americas/src/sub_story/game/streaming/streaming_145d93640.h"
#include "americas/src/sub_story/game/streaming/streaming_145d936a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145d93700.h"
#include "americas/src/sub_story/game/streaming/streaming_145d93760.h"
#include "americas/src/sub_story/game/streaming/streaming_145d937c0.h"

int32_t sub_14377cf60(void)
{
    uint64_t v1, v2, v3, v4;

    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_148fe1250 = (void *)sub_1459a6890;
    *(ptr_u *)&g_148fe1240 = (void *)sub_1459a6710;
    *(uint64_u *)&g_148fe11c0 = 0;
    *(uint64_u *)&g_148fe11d0 = 0;
    *(ptr_u *)&g_148fe11c8 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe11d8 = (void *)sub_140004380;
    *(uint64_u *)&g_148fe11e0 = 0;
    *(uint64_u *)&g_148fe1420 = 0;
    *(uint64_u *)&g_148fe1670 = 0;
    *(uint64_u *)&g_148fe1680 = 0;
    *(uint64_u *)&g_148fe17f0 = 0;
    *(uint64_u *)&g_148fe1640 = 0;
    *(uint64_u *)&g_148fe1650 = 0;
    *(uint64_u *)&g_148fe1660 = 0;
    *(uint64_u *)&g_148fe1900 = 0;
    *(uint64_u *)&g_148fe1910 = 0;
    *(uint64_u *)&g_148fe1920 = 0;
    *(uint64_u *)&g_148fe19a8 = 0;
    *(uint64_u *)&g_148fe19e0 = 0;
    *(uint64_u *)&g_148fe19f0 = 0;
    *(uint64_u *)&g_148fe1a00 = 0;
    *(uint64_u *)&g_148fe1a80 = 0;
    *(uint64_u *)&g_148fe1aa0 = 0;
    *(uint64_u *)&g_148fe11b0 = 0;
    *(uint64_u *)&g_148fe11f0 = 0;
    *(uint64_u *)&g_148fe1200 = 0;
    *(uint64_u *)&g_148fe1210 = 0;
    *(uint64_u *)&g_148fe1220 = 0;
    *(uint64_u *)&g_148fe1300 = 0;
    *(uint64_u *)&g_148fe1310 = 0;
    *(uint64_u *)&g_148fe1320 = 0;
    *(uint64_u *)&g_148fe1330 = 0;
    *(uint64_u *)&g_148fe1340 = 0;
    *(uint64_u *)&g_148fe1350 = 0;
    *(uint64_u *)&g_148fe1360 = 0;
    *(uint64_u *)&g_148fe1370 = 0;
    *(uint64_u *)&g_148fe1380 = 0;
    *(uint64_u *)&g_148fe1390 = 0;
    *(uint64_u *)&g_148fe13b0 = 0;
    *(uint64_u *)&g_148fe13c0 = 0;
    *(uint64_u *)&g_148fe13d0 = 0;
    *(uint64_u *)&g_148fe13e0 = 0;
    *(uint64_u *)&g_148fe13f0 = 0;
    *(uint64_u *)&g_148fe1400 = 0;
    *(uint64_u *)&g_148fe1410 = 0;
    *(uint64_u *)&g_148fe14a0 = 0;
    *(uint64_u *)&g_148fe14b0 = 0;
    *(uint64_u *)&g_148fe14c0 = 0;
    *(uint64_u *)&g_148fe14d0 = 0;
    *(uint64_u *)&g_148fe14e0 = 0;
    *(uint64_u *)&g_148fe14f0 = 0;
    *(uint64_u *)&g_148fe1500 = 0;
    *(uint64_u *)&g_148fe1510 = 0;
    *(uint64_u *)&g_148fe1520 = 0;
    *(uint64_u *)&g_148fe1530 = 0;
    *(uint64_u *)&g_148fe1590 = 0;
    *(uint64_u *)&g_148fe15a0 = 0;
    *(uint64_u *)&g_148fe15b0 = 0;
    *(uint64_u *)&g_148fe15c0 = 0;
    *(uint64_u *)&g_148fe1600 = 0;
    *(uint64_u *)&g_148fe1690 = 0;
    *(uint64_u *)&g_148fe16a0 = 0;
    *(uint64_u *)&g_148fe16b0 = 0;
    *(uint64_u *)&g_148fe16c0 = 0;
    *(uint64_u *)&g_148fe1720 = 0;
    *(uint64_u *)&g_148fe1730 = 0;
    *(uint64_u *)&g_148fe1740 = 0;
    *(uint64_u *)&g_148fe1750 = 0;
    *(uint64_u *)&g_148fe17a0 = 0;
    *(uint64_u *)&g_148fe17b0 = 0;
    *(uint64_u *)&g_148fe1808 = 0;
    *(uint64_u *)&g_148fe1818 = 0;
    *(uint64_u *)&g_148fe1868 = 0;
    *(uint64_u *)&g_148fe18e0 = 0;
    *(uint64_u *)&g_148fe1938 = 0;
    *(uint64_u *)&g_148fe1948 = 0;
    *(uint64_u *)&g_148fe1988 = 0;
    *(uint64_u *)&g_148fe19b8 = 0;
    *(uint64_u *)&g_148fe1a18 = 0;
    *(uint64_u *)&g_148fe1a38 = 0;
    *(uint64_u *)&g_148fe1a48 = 0;
    *(uint64_u *)&g_148fe1a60 = 0;
    *(uint64_u *)&g_148fe1ab0 = 0;
    *(uint64_u *)&g_148fe1ac0 = 0;
    *(uint64_u *)&g_148fe2958 = 0;
    *(uint64_u *)&g_148fe2968 = 0;
    *(uint64_u *)&g_148fe29f0 = 0;
    *(uint64_u *)&g_148fe2a00 = 0;
    *(uint64_u *)&g_148fe2a70 = 0;
    *(uint64_u *)&g_148fe2a80 = 0;
    *(uint64_u *)&g_148fe2a98 = 0;
    *(uint64_u *)&g_148fe2aa8 = 0;
    *(uint64_u *)&g_148fe2ab8 = 0;
    *(uint64_u *)&g_148fe2ef8 = 0;
    *(uint64_u *)&g_148fe2f08 = 0;
    *(uint64_u *)&g_148fe2f18 = 0;
    *(uint64_u *)&g_148fe2f28 = 0;
    *(uint64_u *)&g_148fe2f68 = 0;
    *(uint64_u *)&g_148fe2f78 = 0;
    *(ptr_u *)&g_148fe11b8 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe11f8 = (void *)sub_144083f70;
    *(ptr_u *)&g_148fe1208 = (void *)sub_144083f30;
    *(ptr_u *)&g_148fe1218 = (void *)sub_144083f70;
    *(ptr_u *)&g_148fe1228 = (void *)sub_144083f30;
    *(ptr_u *)&g_148fe1308 = (void *)sub_144083f70;
    *(ptr_u *)&g_148fe1318 = (void *)sub_144083f30;
    *(ptr_u *)&g_148fe1328 = (void *)sub_144083f70;
    *(ptr_u *)&g_148fe1338 = (void *)sub_144083f30;
    *(ptr_u *)&g_148fe1348 = (void *)sub_144083f70;
    *(ptr_u *)&g_148fe1358 = (void *)sub_144083f30;
    *(ptr_u *)&g_148fe1368 = (void *)sub_144083f70;
    *(ptr_u *)&g_148fe1378 = (void *)sub_144083f30;
    *(ptr_u *)&g_148fe1388 = (void *)sub_144083f70;
    *(ptr_u *)&g_148fe1398 = (void *)sub_144083f30;
    *(ptr_u *)&g_148fe13b8 = (void *)sub_144083f70;
    *(ptr_u *)&g_148fe13c8 = (void *)sub_144083f30;
    *(ptr_u *)&g_148fe13d8 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe13e8 = (void *)sub_144083f70;
    *(ptr_u *)&g_148fe13f8 = (void *)sub_144083f30;
    *(ptr_u *)&g_148fe1408 = (void *)sub_144083f70;
    *(ptr_u *)&g_148fe1418 = (void *)sub_144083f30;
    *(ptr_u *)&g_148fe14a8 = (void *)sub_144083f70;
    *(ptr_u *)&g_148fe14b8 = (void *)sub_144083f30;
    *(ptr_u *)&g_148fe14c8 = (void *)sub_144083f70;
    *(ptr_u *)&g_148fe14d8 = (void *)sub_144083f30;
    *(ptr_u *)&g_148fe14e8 = (void *)sub_144083f70;
    *(ptr_u *)&g_148fe14f8 = (void *)sub_144083f30;
    *(ptr_u *)&g_148fe1508 = (void *)sub_144083f70;
    *(ptr_u *)&g_148fe1518 = (void *)sub_144083f30;
    *(ptr_u *)&g_148fe1528 = (void *)sub_144083f70;
    *(ptr_u *)&g_148fe1538 = (void *)sub_144083f30;
    *(ptr_u *)&g_148fe1598 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe15a8 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe15b8 = (void *)sub_144083f70;
    *(ptr_u *)&g_148fe15c8 = (void *)sub_144083f30;
    *(ptr_u *)&g_148fe1608 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe1698 = (void *)sub_144083f70;
    *(ptr_u *)&g_148fe16a8 = (void *)sub_144083f30;
    *(ptr_u *)&g_148fe16b8 = (void *)sub_144083f70;
    *(ptr_u *)&g_148fe16c8 = (void *)sub_144083f30;
    *(ptr_u *)&g_148fe1728 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe1738 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe1748 = (void *)sub_144083f70;
    *(ptr_u *)&g_148fe1758 = (void *)sub_144083f30;
    *(ptr_u *)&g_148fe17a8 = (void *)sub_144083f70;
    *(ptr_u *)&g_148fe17b8 = (void *)sub_144083f30;
    *(ptr_u *)&g_148fe1810 = (void *)sub_144083f70;
    *(ptr_u *)&g_148fe1820 = (void *)sub_144083f30;
    *(ptr_u *)&g_148fe1870 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe18e8 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe1940 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe1950 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe1990 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe19c0 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe1a20 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe1a40 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe1a50 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe1a68 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe1ab8 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe1ac8 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe2960 = (void *)sub_144083f70;
    *(ptr_u *)&g_148fe2970 = (void *)sub_144083f30;
    *(ptr_u *)&g_148fe29f8 = (void *)sub_144083f70;
    *(ptr_u *)&g_148fe2a08 = (void *)sub_144083f30;
    *(ptr_u *)&g_148fe2a78 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe2a88 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe2aa0 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe2ab0 = (void *)sub_144083f70;
    *(ptr_u *)&g_148fe2ac0 = (void *)sub_144083f30;
    *(ptr_u *)&g_148fe2f00 = (void *)sub_144083f70;
    *(ptr_u *)&g_148fe2f10 = (void *)sub_144083f30;
    *(ptr_u *)&g_148fe2f20 = (void *)sub_144083f70;
    *(ptr_u *)&g_148fe2f30 = (void *)sub_144083f30;
    *(ptr_u *)&g_148fe2f70 = (void *)sub_144083f70;
    *(ptr_u *)&g_148fe2f80 = (void *)sub_144083f30;
    *(ptr_u *)&g_148fe1260 = (void *)sub_1459a68e0;
    *(ptr_u *)&g_148fe1270 = (void *)sub_1459a6930;
    *(ptr_u *)&g_148fe11e8 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe2f88 = (void *)sub_145d92bb0;
    *(ptr_u *)&g_148fe1290 = (void *)sub_1459a6630;
    *(ptr_u *)&g_148fe1280 = (void *)sub_1459a67d0;
    *(ptr_u *)&g_148fe1230 = (void *)sub_1459a6780;
    *(ptr_u *)&g_148fe12a0 = (void *)sub_1459a66a0;
    *(ptr_u *)&g_148fe12b0 = (void *)sub_1459a6590;
    *(uint64_u *)&g_148fe1238 = v1;
    *(ptr_u *)&g_148fe1248 = (void *)&g_148fe1230;
    *(ptr_u *)&g_148fe12d0 = (void *)sub_145d8d2d0;
    *(ptr_u *)&g_148fe12c0 = (void *)sub_1459a65e0;
    *(ptr_u *)&g_148fe1258 = (void *)&g_148fe1240;
    *(ptr_u *)&g_148fe1268 = (void *)&g_148fe1250;
    *(ptr_u *)&g_148fe12e0 = (void *)sub_145d8d2e0;
    *(ptr_u *)&g_148fe12f0 = (void *)sub_145d8d2f0;
    *(ptr_u *)&g_148fe1278 = (void *)&g_148fe1260;
    *(ptr_u *)&g_148fe1288 = (void *)&g_148fe1270;
    *(ptr_u *)&g_148fe1428 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe13a0 = (void *)sub_1459a64d0;
    *(ptr_u *)&g_148fe1298 = (void *)&g_148fe1280;
    *(ptr_u *)&g_148fe12a8 = (void *)&g_148fe1290;
    *(ptr_u *)&g_148fe1440 = (void *)sub_145a15e30;
    *(ptr_u *)&g_148fe1430 = (void *)sub_145a15de0;
    *(ptr_u *)&g_148fe12b8 = (void *)&g_148fe12a0;
    *(ptr_u *)&g_148fe12c8 = (void *)&g_148fe12b0;
    *(ptr_u *)&g_148fe1450 = (void *)sub_145aa7b80;
    *(ptr_u *)&g_148fe1460 = (void *)sub_145a15e80;
    *(ptr_u *)&g_148fe12d8 = (void *)&g_148fe12c0;
    *(ptr_u *)&g_148fe12e8 = (void *)&g_148fe12d0;
    *(ptr_u *)&g_148fe1480 = (void *)sub_145a15f20;
    *(ptr_u *)&g_148fe1470 = (void *)sub_145a15ed0;
    *(ptr_u *)&g_148fe12f8 = (void *)&g_148fe12e0;
    *(ptr_u *)&g_148fe13a8 = (void *)&g_148fe12f0;
    *(ptr_u *)&g_148fe1490 = (void *)sub_145aa7b10;
    *(ptr_u *)&g_148fe1540 = (void *)sub_145a15d00;
    *(ptr_u *)&g_148fe1438 = (void *)&g_148fe13a0;
    *(ptr_u *)&g_148fe1448 = (void *)&g_148fe1430;
    *(ptr_u *)&g_148fe1560 = (void *)sub_1459ef6e0;
    *(ptr_u *)&g_148fe1550 = (void *)sub_145d8d300;
    *(ptr_u *)&g_148fe1458 = (void *)&g_148fe1440;
    *(ptr_u *)&g_148fe1468 = (void *)&g_148fe1450;
    *(ptr_u *)&g_148fe1570 = (void *)sub_1459ef660;
    *(ptr_u *)&g_148fe1580 = (void *)sub_145d8d310;
    *(ptr_u *)&g_148fe1478 = (void *)&g_148fe1460;
    *(ptr_u *)&g_148fe1488 = (void *)&g_148fe1470;
    *(ptr_u *)&g_148fe15e0 = (void *)sub_145a836c0;
    *(ptr_u *)&g_148fe15d0 = (void *)sub_145a83730;
    *(ptr_u *)&g_148fe1498 = (void *)&g_148fe1480;
    *(ptr_u *)&g_148fe1548 = (void *)&g_148fe1490;
    *(ptr_u *)&g_148fe15f0 = (void *)sub_145a837b0;
    *(ptr_u *)&g_148fe1610 = (void *)sub_145895e20;
    *(ptr_u *)&g_148fe1558 = (void *)&g_148fe1540;
    *(ptr_u *)&g_148fe1568 = (void *)&g_148fe1550;
    *(ptr_u *)&g_148fe1630 = (void *)sub_145d8d390;
    *(ptr_u *)&g_148fe1620 = (void *)sub_145d8d380;
    *(ptr_u *)&g_148fe1578 = (void *)&g_148fe1560;
    *(ptr_u *)&g_148fe1588 = (void *)&g_148fe1570;
    *(ptr_u *)&g_148fe1678 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe1688 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe16e0 = (void *)sub_1458d2350;
    *(ptr_u *)&g_148fe15d8 = (void *)&g_148fe1580;
    *(ptr_u *)&g_148fe15e8 = (void *)&g_148fe15d0;
    *(ptr_u *)&g_148fe16d0 = (void *)sub_145aa7c40;
    *(ptr_u *)&g_148fe16d8 = (void *)&g_148fe1630;
    *(ptr_u *)&g_148fe1710 = (void *)sub_145aa7bd0;
    *(ptr_u *)&g_148fe15f8 = (void *)&g_148fe15e0;
    *(ptr_u *)&g_148fe1618 = (void *)&g_148fe15f0;
    *(ptr_u *)&g_148fe16e8 = (void *)&g_148fe16d0;
    *(ptr_u *)&g_148fe16f0 = (void *)sub_145ac1c40;
    *(ptr_u *)&g_148fe1760 = (void *)sub_1458d6b70;
    *(ptr_u *)&g_148fe1628 = (void *)&g_148fe1610;
    *(ptr_u *)&g_148fe1638 = (void *)&g_148fe1620;
    *(ptr_u *)&g_148fe1700 = (void *)sub_145ac1bd0;
    *(ptr_u *)&g_148fe1708 = (void *)&g_148fe16f0;
    *(ptr_u *)&g_148fe1790 = (void *)sub_145d8d3a0;
    *(ptr_u *)&g_148fe16f8 = (void *)&g_148fe16e0;
    *(ptr_u *)&g_148fe1648 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe1658 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe1668 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe19e8 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe19f8 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe1768 = (void *)&g_148fe1710;
    *(ptr_u *)&g_148fe1770 = (void *)sub_145aa7d00;
    *(ptr_u *)&g_148fe17c0 = (void *)sub_145aa7dc0;
    *(ptr_u *)&g_148fe1718 = (void *)&g_148fe1700;
    *(ptr_u *)&g_148fe1ad8 = (void *)sub_145d8d3b0;
    *(ptr_u *)&g_148fe1780 = (void *)sub_145aa7c90;
    *(ptr_u *)&g_148fe1788 = (void *)&g_148fe1770;
    *(ptr_u *)&g_148fe1778 = (void *)&g_148fe1760;
    *(ptr_u *)&g_148fe17c8 = (void *)&g_148fe1790;
    *(ptr_u *)&g_148fe1798 = (void *)&g_148fe1780;
    *(ptr_u *)&g_148fe1ae0 = (void *)&g_148fe17d0;
    *(ptr_u *)&g_148fe17d0 = (void *)sub_145aa7d50;
    *(ptr_u *)&g_148fe17d8 = (void *)&g_148fe17c0;
    *(ptr_u *)&g_148fe17f8 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe1b08 = (void *)sub_1416d0160;
    *(ptr_u *)&g_148fe1908 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe1918 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe1928 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe19b0 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe1a08 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe1a88 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe1aa8 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe1b18 = (void *)sub_145935500;
    *(ptr_u *)&g_148fe1ae8 = (void *)sub_14583d5a0;
    *(ptr_u *)&g_148fe1af0 = (void *)&g_148fe1ad8;
    *(ptr_u *)&g_148fe1b48 = (void *)sub_14583d520;
    *(ptr_u *)&g_148fe1af8 = (void *)sub_1457de870;
    *(ptr_u *)&g_148fe1b00 = (void *)&g_148fe1ae8;
    *(ptr_u *)&g_148fe1b10 = (void *)&g_148fe1af8;
    *(ptr_u *)&g_148fe1b58 = (void *)sub_1459a0c50;
    *(ptr_u *)&g_148fe1b28 = (void *)sub_145a922e0;
    *(ptr_u *)&g_148fe1b20 = (void *)&g_148fe1b08;
    *(ptr_u *)&g_148fe1b30 = (void *)&g_148fe1b18;
    *(ptr_u *)&g_148fe1b88 = (void *)sub_145ac1d10;
    *(ptr_u *)&g_148fe1b38 = (void *)sub_145867980;
    *(ptr_u *)&g_148fe1b40 = (void *)&g_148fe1b28;
    *(ptr_u *)&g_148fe1b50 = (void *)&g_148fe1b38;
    *(ptr_u *)&g_148fe1b98 = (void *)sub_145ac1ca0;
    *(ptr_u *)&g_148fe1b68 = (void *)sub_1459a0be0;
    *(ptr_u *)&g_148fe1b60 = (void *)&g_148fe1b48;
    *(ptr_u *)&g_148fe1b70 = (void *)&g_148fe1b58;
    *(ptr_u *)&g_148fe1bc8 = (void *)sub_145d8d4e0;
    *(ptr_u *)&g_148fe1b78 = (void *)sub_145d8d3c0;
    *(ptr_u *)&g_148fe1b80 = (void *)&g_148fe1b68;
    *(ptr_u *)&g_148fe1b90 = (void *)&g_148fe1b78;
    *(ptr_u *)&g_148fe1bd8 = (void *)sub_145d8d540;
    *(ptr_u *)&g_148fe1ba8 = (void *)sub_145d8d420;
    *(ptr_u *)&g_148fe1ba0 = (void *)&g_148fe1b88;
    *(ptr_u *)&g_148fe1bb0 = (void *)&g_148fe1b98;
    *(ptr_u *)&g_148fe1c08 = (void *)sub_145d8d660;
    *(ptr_u *)&g_148fe1bb8 = (void *)sub_145d8d480;
    *(ptr_u *)&g_148fe1bc0 = (void *)&g_148fe1ba8;
    *(ptr_u *)&g_148fe1bd0 = (void *)&g_148fe1bb8;
    *(ptr_u *)&g_148fe1c18 = (void *)sub_145d8d6c0;
    *(ptr_u *)&g_148fe1be8 = (void *)sub_145d8d5a0;
    *(ptr_u *)&g_148fe1be0 = (void *)&g_148fe1bc8;
    *(ptr_u *)&g_148fe1bf0 = (void *)&g_148fe1bd8;
    *(ptr_u *)&g_148fe1c48 = (void *)sub_145d8d7e0;
    *(ptr_u *)&g_148fe1bf8 = (void *)sub_145d8d600;
    *(ptr_u *)&g_148fe1c00 = (void *)&g_148fe1be8;
    *(ptr_u *)&g_148fe1c10 = (void *)&g_148fe1bf8;
    *(ptr_u *)&g_148fe1c58 = (void *)sub_145d8d840;
    *(ptr_u *)&g_148fe1c28 = (void *)sub_145d8d720;
    *(ptr_u *)&g_148fe1c20 = (void *)&g_148fe1c08;
    *(ptr_u *)&g_148fe1c30 = (void *)&g_148fe1c18;
    *(ptr_u *)&g_148fe1c88 = (void *)sub_145d8d960;
    *(ptr_u *)&g_148fe1c38 = (void *)sub_145d8d780;
    *(ptr_u *)&g_148fe1c40 = (void *)&g_148fe1c28;
    *(ptr_u *)&g_148fe1c50 = (void *)&g_148fe1c38;
    *(ptr_u *)&g_148fe1c98 = (void *)sub_145d8d9c0;
    *(ptr_u *)&g_148fe1c68 = (void *)sub_145d8d8a0;
    *(ptr_u *)&g_148fe1c60 = (void *)&g_148fe1c48;
    *(ptr_u *)&g_148fe1c70 = (void *)&g_148fe1c58;
    *(ptr_u *)&g_148fe1cc8 = (void *)sub_145d8dae0;
    *(ptr_u *)&g_148fe1c78 = (void *)sub_145d8d900;
    *(ptr_u *)&g_148fe1c80 = (void *)&g_148fe1c68;
    *(ptr_u *)&g_148fe1c90 = (void *)&g_148fe1c78;
    *(ptr_u *)&g_148fe1cd8 = (void *)sub_145d8db40;
    *(ptr_u *)&g_148fe1ca8 = (void *)sub_145d8da20;
    *(ptr_u *)&g_148fe1ca0 = (void *)&g_148fe1c88;
    *(ptr_u *)&g_148fe1cb0 = (void *)&g_148fe1c98;
    *(ptr_u *)&g_148fe1d08 = (void *)sub_145d8dc60;
    *(ptr_u *)&g_148fe1cb8 = (void *)sub_145d8da80;
    *(ptr_u *)&g_148fe1cc0 = (void *)&g_148fe1ca8;
    *(ptr_u *)&g_148fe1cd0 = (void *)&g_148fe1cb8;
    *(ptr_u *)&g_148fe1d18 = (void *)sub_145d8dcc0;
    *(ptr_u *)&g_148fe1ce8 = (void *)sub_145d8dba0;
    *(ptr_u *)&g_148fe1ce0 = (void *)&g_148fe1cc8;
    *(ptr_u *)&g_148fe1cf0 = (void *)&g_148fe1cd8;
    *(ptr_u *)&g_148fe1d48 = (void *)sub_145d8dde0;
    *(ptr_u *)&g_148fe1cf8 = (void *)sub_145d8dc00;
    *(ptr_u *)&g_148fe1d00 = (void *)&g_148fe1ce8;
    *(ptr_u *)&g_148fe1d10 = (void *)&g_148fe1cf8;
    *(ptr_u *)&g_148fe1d58 = (void *)sub_145d8de40;
    *(ptr_u *)&g_148fe1d28 = (void *)sub_145d8dd20;
    *(ptr_u *)&g_148fe1d20 = (void *)&g_148fe1d08;
    *(ptr_u *)&g_148fe1d30 = (void *)&g_148fe1d18;
    *(ptr_u *)&g_148fe1d88 = (void *)sub_145d8df60;
    *(ptr_u *)&g_148fe1d38 = (void *)sub_145d8dd80;
    *(ptr_u *)&g_148fe1d40 = (void *)&g_148fe1d28;
    *(ptr_u *)&g_148fe1d50 = (void *)&g_148fe1d38;
    *(ptr_u *)&g_148fe1d98 = (void *)sub_145d8dfc0;
    *(ptr_u *)&g_148fe1d68 = (void *)sub_145d8dea0;
    *(ptr_u *)&g_148fe1d60 = (void *)&g_148fe1d48;
    *(ptr_u *)&g_148fe1d70 = (void *)&g_148fe1d58;
    *(ptr_u *)&g_148fe1dc8 = (void *)sub_145d8e0e0;
    *(ptr_u *)&g_148fe1d78 = (void *)sub_145d8df00;
    *(ptr_u *)&g_148fe1d80 = (void *)&g_148fe1d68;
    *(ptr_u *)&g_148fe1d90 = (void *)&g_148fe1d78;
    *(ptr_u *)&g_148fe1dd8 = (void *)sub_145d8e140;
    *(ptr_u *)&g_148fe1da8 = (void *)sub_145d8e020;
    *(ptr_u *)&g_148fe1da0 = (void *)&g_148fe1d88;
    *(ptr_u *)&g_148fe1db0 = (void *)&g_148fe1d98;
    *(ptr_u *)&g_148fe1e08 = (void *)sub_145d8e260;
    *(ptr_u *)&g_148fe1db8 = (void *)sub_145d8e080;
    *(ptr_u *)&g_148fe1dc0 = (void *)&g_148fe1da8;
    *(ptr_u *)&g_148fe1dd0 = (void *)&g_148fe1db8;
    *(ptr_u *)&g_148fe1e18 = (void *)sub_145d8e2c0;
    *(ptr_u *)&g_148fe1de8 = (void *)sub_145d8e1a0;
    *(ptr_u *)&g_148fe1de0 = (void *)&g_148fe1dc8;
    *(ptr_u *)&g_148fe1df0 = (void *)&g_148fe1dd8;
    *(ptr_u *)&g_148fe1e48 = (void *)sub_145d8e3e0;
    *(ptr_u *)&g_148fe1df8 = (void *)sub_145d8e200;
    *(ptr_u *)&g_148fe1e00 = (void *)&g_148fe1de8;
    *(ptr_u *)&g_148fe1e10 = (void *)&g_148fe1df8;
    *(ptr_u *)&g_148fe1e58 = (void *)sub_145d8e440;
    *(ptr_u *)&g_148fe1e28 = (void *)sub_145d8e320;
    *(ptr_u *)&g_148fe1e20 = (void *)&g_148fe1e08;
    *(ptr_u *)&g_148fe1e30 = (void *)&g_148fe1e18;
    *(ptr_u *)&g_148fe1e88 = (void *)sub_145d8e500;
    *(ptr_u *)&g_148fe1e38 = (void *)sub_145d8e380;
    *(ptr_u *)&g_148fe1e40 = (void *)&g_148fe1e28;
    *(ptr_u *)&g_148fe1e50 = (void *)&g_148fe1e38;
    *(ptr_u *)&g_148fe1e98 = (void *)sub_145d8e560;
    *(ptr_u *)&g_148fe1e68 = (void *)sub_145d8e4a0;
    *(ptr_u *)&g_148fe1e60 = (void *)&g_148fe1e48;
    *(ptr_u *)&g_148fe1e70 = (void *)&g_148fe1e58;
    *(ptr_u *)&g_148fe1ec8 = (void *)sub_145d8e680;
    *(ptr_u *)&g_148fe1e78 = (void *)sub_145b7a6f0;
    *(ptr_u *)&g_148fe1e80 = (void *)&g_148fe1e68;
    *(ptr_u *)&g_148fe1e90 = (void *)&g_148fe1e78;
    *(ptr_u *)&g_148fe1ed8 = (void *)sub_145d8e6e0;
    *(ptr_u *)&g_148fe1ea8 = (void *)sub_145d8e5c0;
    *(ptr_u *)&g_148fe1ea0 = (void *)&g_148fe1e88;
    *(ptr_u *)&g_148fe1eb0 = (void *)&g_148fe1e98;
    *(ptr_u *)&g_148fe1f08 = (void *)sub_145d8e800;
    *(ptr_u *)&g_148fe1eb8 = (void *)sub_145d8e620;
    *(ptr_u *)&g_148fe1ec0 = (void *)&g_148fe1ea8;
    *(ptr_u *)&g_148fe1ed0 = (void *)&g_148fe1eb8;
    *(ptr_u *)&g_148fe1f18 = (void *)sub_145d8e860;
    *(ptr_u *)&g_148fe1ee8 = (void *)sub_145d8e740;
    *(ptr_u *)&g_148fe1ee0 = (void *)&g_148fe1ec8;
    *(ptr_u *)&g_148fe1ef0 = (void *)&g_148fe1ed8;
    *(ptr_u *)&g_148fe1f48 = (void *)sub_145d8e980;
    *(ptr_u *)&g_148fe1ef8 = (void *)sub_145d8e7a0;
    *(ptr_u *)&g_148fe1f00 = (void *)&g_148fe1ee8;
    *(ptr_u *)&g_148fe1f10 = (void *)&g_148fe1ef8;
    *(ptr_u *)&g_148fe1f58 = (void *)sub_145d8e9e0;
    *(ptr_u *)&g_148fe1f28 = (void *)sub_145d8e8c0;
    *(ptr_u *)&g_148fe1f20 = (void *)&g_148fe1f08;
    *(ptr_u *)&g_148fe1f30 = (void *)&g_148fe1f18;
    *(ptr_u *)&g_148fe1f88 = (void *)sub_145d8eb00;
    *(ptr_u *)&g_148fe1f38 = (void *)sub_145d8e920;
    *(ptr_u *)&g_148fe1f40 = (void *)&g_148fe1f28;
    *(ptr_u *)&g_148fe1f50 = (void *)&g_148fe1f38;
    *(ptr_u *)&g_148fe1f98 = (void *)sub_145d8eb60;
    *(ptr_u *)&g_148fe1f68 = (void *)sub_145d8ea40;
    *(ptr_u *)&g_148fe1f60 = (void *)&g_148fe1f48;
    *(ptr_u *)&g_148fe1f70 = (void *)&g_148fe1f58;
    *(ptr_u *)&g_148fe1fc8 = (void *)sub_145d8ec80;
    *(ptr_u *)&g_148fe1f78 = (void *)sub_145d8eaa0;
    *(ptr_u *)&g_148fe1f80 = (void *)&g_148fe1f68;
    *(ptr_u *)&g_148fe1f90 = (void *)&g_148fe1f78;
    *(ptr_u *)&g_148fe1fd8 = (void *)sub_145d8ece0;
    *(ptr_u *)&g_148fe1fa8 = (void *)sub_145d8ebc0;
    *(ptr_u *)&g_148fe1fa0 = (void *)&g_148fe1f88;
    *(ptr_u *)&g_148fe1fb0 = (void *)&g_148fe1f98;
    *(ptr_u *)&g_148fe2008 = (void *)sub_145d8ee00;
    *(ptr_u *)&g_148fe1fb8 = (void *)sub_145d8ec20;
    *(ptr_u *)&g_148fe1fc0 = (void *)&g_148fe1fa8;
    *(ptr_u *)&g_148fe1fd0 = (void *)&g_148fe1fb8;
    *(ptr_u *)&g_148fe2018 = (void *)sub_145d8ee60;
    *(ptr_u *)&g_148fe1fe8 = (void *)sub_145d8ed40;
    *(ptr_u *)&g_148fe1fe0 = (void *)&g_148fe1fc8;
    *(ptr_u *)&g_148fe1ff0 = (void *)&g_148fe1fd8;
    *(ptr_u *)&g_148fe2048 = (void *)sub_145d8ef80;
    *(ptr_u *)&g_148fe1ff8 = (void *)sub_145d8eda0;
    *(ptr_u *)&g_148fe2000 = (void *)&g_148fe1fe8;
    *(ptr_u *)&g_148fe2010 = (void *)&g_148fe1ff8;
    *(ptr_u *)&g_148fe2058 = (void *)sub_145d8efe0;
    *(ptr_u *)&g_148fe2028 = (void *)sub_145d8eec0;
    *(ptr_u *)&g_148fe2020 = (void *)&g_148fe2008;
    *(ptr_u *)&g_148fe2030 = (void *)&g_148fe2018;
    *(ptr_u *)&g_148fe2088 = (void *)sub_145d8f100;
    *(ptr_u *)&g_148fe2038 = (void *)sub_145d8ef20;
    *(ptr_u *)&g_148fe2040 = (void *)&g_148fe2028;
    *(ptr_u *)&g_148fe2050 = (void *)&g_148fe2038;
    *(ptr_u *)&g_148fe2098 = (void *)sub_145d8f160;
    *(ptr_u *)&g_148fe2068 = (void *)sub_145d8f040;
    *(ptr_u *)&g_148fe2060 = (void *)&g_148fe2048;
    *(ptr_u *)&g_148fe2070 = (void *)&g_148fe2058;
    *(ptr_u *)&g_148fe20c8 = (void *)sub_145d8f280;
    *(ptr_u *)&g_148fe2078 = (void *)sub_145d8f0a0;
    *(ptr_u *)&g_148fe2080 = (void *)&g_148fe2068;
    *(ptr_u *)&g_148fe2090 = (void *)&g_148fe2078;
    *(ptr_u *)&g_148fe20d8 = (void *)sub_145d8f2e0;
    *(ptr_u *)&g_148fe20a8 = (void *)sub_145d8f1c0;
    *(ptr_u *)&g_148fe20a0 = (void *)&g_148fe2088;
    *(ptr_u *)&g_148fe20b0 = (void *)&g_148fe2098;
    *(ptr_u *)&g_148fe2108 = (void *)sub_145d8f400;
    *(ptr_u *)&g_148fe20b8 = (void *)sub_145d8f220;
    *(ptr_u *)&g_148fe20c0 = (void *)&g_148fe20a8;
    *(ptr_u *)&g_148fe20d0 = (void *)&g_148fe20b8;
    *(ptr_u *)&g_148fe2118 = (void *)sub_145d8f460;
    *(ptr_u *)&g_148fe20e8 = (void *)sub_145d8f340;
    *(ptr_u *)&g_148fe20e0 = (void *)&g_148fe20c8;
    *(ptr_u *)&g_148fe20f0 = (void *)&g_148fe20d8;
    *(ptr_u *)&g_148fe2148 = (void *)sub_145d8f580;
    *(ptr_u *)&g_148fe20f8 = (void *)sub_145d8f3a0;
    *(ptr_u *)&g_148fe2100 = (void *)&g_148fe20e8;
    *(ptr_u *)&g_148fe2110 = (void *)&g_148fe20f8;
    *(ptr_u *)&g_148fe2158 = (void *)sub_145d8f5e0;
    *(ptr_u *)&g_148fe2128 = (void *)sub_145d8f4c0;
    *(ptr_u *)&g_148fe2120 = (void *)&g_148fe2108;
    *(ptr_u *)&g_148fe2130 = (void *)&g_148fe2118;
    *(ptr_u *)&g_148fe2188 = (void *)sub_145d8f700;
    *(ptr_u *)&g_148fe2138 = (void *)sub_145d8f520;
    *(ptr_u *)&g_148fe2140 = (void *)&g_148fe2128;
    *(ptr_u *)&g_148fe2150 = (void *)&g_148fe2138;
    *(ptr_u *)&g_148fe2198 = (void *)sub_145d8f760;
    *(ptr_u *)&g_148fe2168 = (void *)sub_145d8f640;
    *(ptr_u *)&g_148fe2160 = (void *)&g_148fe2148;
    *(ptr_u *)&g_148fe2170 = (void *)&g_148fe2158;
    *(ptr_u *)&g_148fe21c8 = (void *)sub_145d8f880;
    *(ptr_u *)&g_148fe2178 = (void *)sub_145d8f6a0;
    *(ptr_u *)&g_148fe2180 = (void *)&g_148fe2168;
    *(ptr_u *)&g_148fe2190 = (void *)&g_148fe2178;
    *(ptr_u *)&g_148fe21d8 = (void *)sub_145d8f8e0;
    *(ptr_u *)&g_148fe21a8 = (void *)sub_145d8f7c0;
    *(ptr_u *)&g_148fe21a0 = (void *)&g_148fe2188;
    *(ptr_u *)&g_148fe21b0 = (void *)&g_148fe2198;
    *(ptr_u *)&g_148fe2208 = (void *)sub_145d8fa00;
    *(ptr_u *)&g_148fe21b8 = (void *)sub_145d8f820;
    *(ptr_u *)&g_148fe21c0 = (void *)&g_148fe21a8;
    *(ptr_u *)&g_148fe21d0 = (void *)&g_148fe21b8;
    *(ptr_u *)&g_148fe2218 = (void *)sub_145d8fa60;
    *(ptr_u *)&g_148fe21e8 = (void *)sub_145d8f940;
    *(ptr_u *)&g_148fe21e0 = (void *)&g_148fe21c8;
    *(ptr_u *)&g_148fe21f0 = (void *)&g_148fe21d8;
    *(ptr_u *)&g_148fe2248 = (void *)sub_145d8fb80;
    *(ptr_u *)&g_148fe21f8 = (void *)sub_145d8f9a0;
    *(ptr_u *)&g_148fe2200 = (void *)&g_148fe21e8;
    *(ptr_u *)&g_148fe2210 = (void *)&g_148fe21f8;
    *(ptr_u *)&g_148fe2258 = (void *)sub_145d8fbe0;
    *(ptr_u *)&g_148fe2228 = (void *)sub_145d8fac0;
    *(ptr_u *)&g_148fe2220 = (void *)&g_148fe2208;
    *(ptr_u *)&g_148fe2230 = (void *)&g_148fe2218;
    *(ptr_u *)&g_148fe2288 = (void *)sub_145d8fd00;
    *(ptr_u *)&g_148fe2238 = (void *)sub_145d8fb20;
    *(ptr_u *)&g_148fe2240 = (void *)&g_148fe2228;
    *(ptr_u *)&g_148fe2250 = (void *)&g_148fe2238;
    *(ptr_u *)&g_148fe2298 = (void *)sub_145d8fd60;
    *(ptr_u *)&g_148fe2268 = (void *)sub_145d8fc40;
    *(ptr_u *)&g_148fe2260 = (void *)&g_148fe2248;
    *(ptr_u *)&g_148fe2270 = (void *)&g_148fe2258;
    *(ptr_u *)&g_148fe22c8 = (void *)sub_145d8fe80;
    *(ptr_u *)&g_148fe2278 = (void *)sub_145d8fca0;
    *(ptr_u *)&g_148fe2280 = (void *)&g_148fe2268;
    *(ptr_u *)&g_148fe2290 = (void *)&g_148fe2278;
    *(ptr_u *)&g_148fe22d8 = (void *)sub_145d8fee0;
    *(ptr_u *)&g_148fe22a8 = (void *)sub_145d8fdc0;
    *(ptr_u *)&g_148fe22a0 = (void *)&g_148fe2288;
    *(ptr_u *)&g_148fe22b0 = (void *)&g_148fe2298;
    *(ptr_u *)&g_148fe2308 = (void *)sub_145d90000;
    *(ptr_u *)&g_148fe22b8 = (void *)sub_145d8fe20;
    *(ptr_u *)&g_148fe22c0 = (void *)&g_148fe22a8;
    *(ptr_u *)&g_148fe22d0 = (void *)&g_148fe22b8;
    *(ptr_u *)&g_148fe2318 = (void *)sub_145d90060;
    *(ptr_u *)&g_148fe22e8 = (void *)sub_145d8ff40;
    *(ptr_u *)&g_148fe22e0 = (void *)&g_148fe22c8;
    *(ptr_u *)&g_148fe22f0 = (void *)&g_148fe22d8;
    *(ptr_u *)&g_148fe2348 = (void *)sub_145d90180;
    *(ptr_u *)&g_148fe22f8 = (void *)sub_145d8ffa0;
    *(ptr_u *)&g_148fe2300 = (void *)&g_148fe22e8;
    *(ptr_u *)&g_148fe2310 = (void *)&g_148fe22f8;
    *(ptr_u *)&g_148fe2358 = (void *)sub_145d901e0;
    *(ptr_u *)&g_148fe2328 = (void *)sub_145d900c0;
    *(ptr_u *)&g_148fe2320 = (void *)&g_148fe2308;
    *(ptr_u *)&g_148fe2330 = (void *)&g_148fe2318;
    *(ptr_u *)&g_148fe2388 = (void *)sub_145d90300;
    *(ptr_u *)&g_148fe2338 = (void *)sub_145d90120;
    *(ptr_u *)&g_148fe2340 = (void *)&g_148fe2328;
    *(ptr_u *)&g_148fe2350 = (void *)&g_148fe2338;
    *(ptr_u *)&g_148fe2398 = (void *)sub_145d90360;
    *(ptr_u *)&g_148fe2368 = (void *)sub_145d90240;
    *(ptr_u *)&g_148fe2360 = (void *)&g_148fe2348;
    *(ptr_u *)&g_148fe2370 = (void *)&g_148fe2358;
    *(ptr_u *)&g_148fe23c8 = (void *)sub_145d90480;
    *(ptr_u *)&g_148fe2378 = (void *)sub_145d902a0;
    *(ptr_u *)&g_148fe2380 = (void *)&g_148fe2368;
    *(ptr_u *)&g_148fe2390 = (void *)&g_148fe2378;
    *(ptr_u *)&g_148fe23d8 = (void *)sub_145d904e0;
    *(ptr_u *)&g_148fe23a8 = (void *)sub_145d903c0;
    *(ptr_u *)&g_148fe23a0 = (void *)&g_148fe2388;
    *(ptr_u *)&g_148fe23b0 = (void *)&g_148fe2398;
    *(ptr_u *)&g_148fe2408 = (void *)sub_145d90600;
    *(ptr_u *)&g_148fe23b8 = (void *)sub_145d90420;
    *(ptr_u *)&g_148fe23c0 = (void *)&g_148fe23a8;
    *(ptr_u *)&g_148fe23d0 = (void *)&g_148fe23b8;
    *(ptr_u *)&g_148fe2418 = (void *)sub_145d90660;
    *(ptr_u *)&g_148fe23e8 = (void *)sub_145d90540;
    *(ptr_u *)&g_148fe23e0 = (void *)&g_148fe23c8;
    *(ptr_u *)&g_148fe23f0 = (void *)&g_148fe23d8;
    *(ptr_u *)&g_148fe2448 = (void *)sub_145d90780;
    *(ptr_u *)&g_148fe23f8 = (void *)sub_145d905a0;
    *(ptr_u *)&g_148fe2400 = (void *)&g_148fe23e8;
    *(ptr_u *)&g_148fe2410 = (void *)&g_148fe23f8;
    *(ptr_u *)&g_148fe2458 = (void *)sub_145d907e0;
    *(ptr_u *)&g_148fe2428 = (void *)sub_145d906c0;
    *(ptr_u *)&g_148fe2420 = (void *)&g_148fe2408;
    *(ptr_u *)&g_148fe2430 = (void *)&g_148fe2418;
    *(ptr_u *)&g_148fe2488 = (void *)sub_145d908a0;
    *(ptr_u *)&g_148fe2438 = (void *)sub_145d90720;
    *(ptr_u *)&g_148fe2440 = (void *)&g_148fe2428;
    *(ptr_u *)&g_148fe2450 = (void *)&g_148fe2438;
    *(ptr_u *)&g_148fe2498 = (void *)sub_145d90900;
    *(ptr_u *)&g_148fe2468 = (void *)sub_145d90840;
    *(ptr_u *)&g_148fe2460 = (void *)&g_148fe2448;
    *(ptr_u *)&g_148fe2470 = (void *)&g_148fe2458;
    *(ptr_u *)&g_148fe24c8 = (void *)sub_145d90a20;
    *(ptr_u *)&g_148fe2478 = (void *)sub_145935490;
    *(ptr_u *)&g_148fe2480 = (void *)&g_148fe2468;
    *(ptr_u *)&g_148fe2490 = (void *)&g_148fe2478;
    *(ptr_u *)&g_148fe24d8 = (void *)sub_145d90a80;
    *(ptr_u *)&g_148fe24a8 = (void *)sub_145d90960;
    *(ptr_u *)&g_148fe24a0 = (void *)&g_148fe2488;
    *(ptr_u *)&g_148fe24b0 = (void *)&g_148fe2498;
    *(ptr_u *)&g_148fe2508 = (void *)sub_145d90ba0;
    *(ptr_u *)&g_148fe24b8 = (void *)sub_145d909c0;
    *(ptr_u *)&g_148fe24c0 = (void *)&g_148fe24a8;
    *(ptr_u *)&g_148fe24d0 = (void *)&g_148fe24b8;
    *(ptr_u *)&g_148fe2518 = (void *)sub_145d90c00;
    *(ptr_u *)&g_148fe24e8 = (void *)sub_145d90ae0;
    *(ptr_u *)&g_148fe24e0 = (void *)&g_148fe24c8;
    *(ptr_u *)&g_148fe24f0 = (void *)&g_148fe24d8;
    *(ptr_u *)&g_148fe2548 = (void *)sub_145d90d20;
    *(ptr_u *)&g_148fe24f8 = (void *)sub_145d90b40;
    *(ptr_u *)&g_148fe2500 = (void *)&g_148fe24e8;
    *(ptr_u *)&g_148fe2510 = (void *)&g_148fe24f8;
    *(ptr_u *)&g_148fe2558 = (void *)sub_145d90d80;
    *(ptr_u *)&g_148fe2528 = (void *)sub_145d90c60;
    *(ptr_u *)&g_148fe2520 = (void *)&g_148fe2508;
    *(ptr_u *)&g_148fe2530 = (void *)&g_148fe2518;
    *(ptr_u *)&g_148fe2588 = (void *)sub_145d90ea0;
    *(ptr_u *)&g_148fe2538 = (void *)sub_145d90cc0;
    *(ptr_u *)&g_148fe2540 = (void *)&g_148fe2528;
    *(ptr_u *)&g_148fe2550 = (void *)&g_148fe2538;
    *(ptr_u *)&g_148fe2598 = (void *)sub_145d90f00;
    *(ptr_u *)&g_148fe2568 = (void *)sub_145d90de0;
    *(ptr_u *)&g_148fe2560 = (void *)&g_148fe2548;
    *(ptr_u *)&g_148fe2570 = (void *)&g_148fe2558;
    *(ptr_u *)&g_148fe25c8 = (void *)sub_145d91020;
    *(ptr_u *)&g_148fe2578 = (void *)sub_145d90e40;
    *(ptr_u *)&g_148fe2580 = (void *)&g_148fe2568;
    *(ptr_u *)&g_148fe2590 = (void *)&g_148fe2578;
    *(ptr_u *)&g_148fe25d8 = (void *)sub_145d91080;
    *(ptr_u *)&g_148fe25a8 = (void *)sub_145d90f60;
    *(ptr_u *)&g_148fe25a0 = (void *)&g_148fe2588;
    *(ptr_u *)&g_148fe25b0 = (void *)&g_148fe2598;
    *(ptr_u *)&g_148fe2608 = (void *)sub_145d911a0;
    *(ptr_u *)&g_148fe25b8 = (void *)sub_145d90fc0;
    *(ptr_u *)&g_148fe25c0 = (void *)&g_148fe25a8;
    *(ptr_u *)&g_148fe25d0 = (void *)&g_148fe25b8;
    *(ptr_u *)&g_148fe2618 = (void *)sub_145d91200;
    *(ptr_u *)&g_148fe25e8 = (void *)sub_145d910e0;
    *(ptr_u *)&g_148fe25e0 = (void *)&g_148fe25c8;
    *(ptr_u *)&g_148fe25f0 = (void *)&g_148fe25d8;
    *(ptr_u *)&g_148fe2648 = (void *)sub_145d91320;
    *(ptr_u *)&g_148fe25f8 = (void *)sub_145d91140;
    *(ptr_u *)&g_148fe2600 = (void *)&g_148fe25e8;
    *(ptr_u *)&g_148fe2610 = (void *)&g_148fe25f8;
    *(ptr_u *)&g_148fe2658 = (void *)sub_145d91380;
    *(ptr_u *)&g_148fe2628 = (void *)sub_145d91260;
    *(ptr_u *)&g_148fe2620 = (void *)&g_148fe2608;
    *(ptr_u *)&g_148fe2630 = (void *)&g_148fe2618;
    *(ptr_u *)&g_148fe2688 = (void *)sub_145d914a0;
    *(ptr_u *)&g_148fe2638 = (void *)sub_145d912c0;
    *(ptr_u *)&g_148fe2640 = (void *)&g_148fe2628;
    *(ptr_u *)&g_148fe2650 = (void *)&g_148fe2638;
    *(ptr_u *)&g_148fe2698 = (void *)sub_145d91500;
    *(ptr_u *)&g_148fe2668 = (void *)sub_145d913e0;
    *(ptr_u *)&g_148fe2660 = (void *)&g_148fe2648;
    *(ptr_u *)&g_148fe2670 = (void *)&g_148fe2658;
    *(ptr_u *)&g_148fe26c8 = (void *)sub_145d91620;
    *(ptr_u *)&g_148fe2678 = (void *)sub_145d91440;
    *(ptr_u *)&g_148fe2680 = (void *)&g_148fe2668;
    *(ptr_u *)&g_148fe2690 = (void *)&g_148fe2678;
    *(ptr_u *)&g_148fe26d8 = (void *)sub_145d91680;
    *(ptr_u *)&g_148fe26a8 = (void *)sub_145d91560;
    *(ptr_u *)&g_148fe26a0 = (void *)&g_148fe2688;
    *(ptr_u *)&g_148fe26b0 = (void *)&g_148fe2698;
    *(ptr_u *)&g_148fe2708 = (void *)sub_145d917a0;
    *(ptr_u *)&g_148fe26b8 = (void *)sub_145d915c0;
    *(ptr_u *)&g_148fe26c0 = (void *)&g_148fe26a8;
    *(ptr_u *)&g_148fe26d0 = (void *)&g_148fe26b8;
    *(ptr_u *)&g_148fe2718 = (void *)sub_145d91800;
    *(ptr_u *)&g_148fe26e8 = (void *)sub_145d916e0;
    *(ptr_u *)&g_148fe26e0 = (void *)&g_148fe26c8;
    *(ptr_u *)&g_148fe26f0 = (void *)&g_148fe26d8;
    *(ptr_u *)&g_148fe2748 = (void *)sub_145d91920;
    *(ptr_u *)&g_148fe26f8 = (void *)sub_145d91740;
    *(ptr_u *)&g_148fe2700 = (void *)&g_148fe26e8;
    *(ptr_u *)&g_148fe2710 = (void *)&g_148fe26f8;
    *(ptr_u *)&g_148fe2758 = (void *)sub_145d91980;
    *(ptr_u *)&g_148fe2728 = (void *)sub_145d91860;
    *(ptr_u *)&g_148fe2720 = (void *)&g_148fe2708;
    *(ptr_u *)&g_148fe2730 = (void *)&g_148fe2718;
    *(ptr_u *)&g_148fe2788 = (void *)sub_145d91aa0;
    *(ptr_u *)&g_148fe2738 = (void *)sub_145d918c0;
    *(ptr_u *)&g_148fe2740 = (void *)&g_148fe2728;
    *(ptr_u *)&g_148fe2750 = (void *)&g_148fe2738;
    *(ptr_u *)&g_148fe2798 = (void *)sub_145d91b00;
    *(ptr_u *)&g_148fe2768 = (void *)sub_145d919e0;
    *(ptr_u *)&g_148fe2760 = (void *)&g_148fe2748;
    *(ptr_u *)&g_148fe2770 = (void *)&g_148fe2758;
    *(ptr_u *)&g_148fe27c8 = (void *)sub_145d91c20;
    *(ptr_u *)&g_148fe2778 = (void *)sub_145d91a40;
    *(ptr_u *)&g_148fe2780 = (void *)&g_148fe2768;
    *(ptr_u *)&g_148fe2790 = (void *)&g_148fe2778;
    *(ptr_u *)&g_148fe27d8 = (void *)sub_145d91c80;
    *(ptr_u *)&g_148fe27a8 = (void *)sub_145d91b60;
    *(ptr_u *)&g_148fe27a0 = (void *)&g_148fe2788;
    *(ptr_u *)&g_148fe27b0 = (void *)&g_148fe2798;
    *(ptr_u *)&g_148fe2808 = (void *)sub_145a92270;
    *(ptr_u *)&g_148fe27b8 = (void *)sub_145d91bc0;
    *(ptr_u *)&g_148fe27c0 = (void *)&g_148fe27a8;
    *(ptr_u *)&g_148fe27d0 = (void *)&g_148fe27b8;
    *(ptr_u *)&g_148fe2818 = (void *)sub_145d91da0;
    *(ptr_u *)&g_148fe27e8 = (void *)sub_145d91ce0;
    *(ptr_u *)&g_148fe27e0 = (void *)&g_148fe27c8;
    *(ptr_u *)&g_148fe27f0 = (void *)&g_148fe27d8;
    *(ptr_u *)&g_148fe2848 = (void *)sub_145d91ec0;
    *(ptr_u *)&g_148fe27f8 = (void *)sub_145d91d40;
    *(ptr_u *)&g_148fe2800 = (void *)&g_148fe27e8;
    *(ptr_u *)&g_148fe2810 = (void *)&g_148fe27f8;
    *(ptr_u *)&g_148fe2858 = (void *)sub_145d91f20;
    *(ptr_u *)&g_148fe2828 = (void *)sub_145d91e00;
    *(ptr_u *)&g_148fe2820 = (void *)&g_148fe2808;
    *(ptr_u *)&g_148fe2830 = (void *)&g_148fe2818;
    *(ptr_u *)&g_148fe2888 = (void *)sub_145d92040;
    *(ptr_u *)&g_148fe2838 = (void *)sub_145d91e60;
    *(ptr_u *)&g_148fe2840 = (void *)&g_148fe2828;
    *(ptr_u *)&g_148fe2850 = (void *)&g_148fe2838;
    *(ptr_u *)&g_148fe2898 = (void *)sub_145d920a0;
    *(ptr_u *)&g_148fe2868 = (void *)sub_145d91f80;
    *(ptr_u *)&g_148fe2860 = (void *)&g_148fe2848;
    *(ptr_u *)&g_148fe2870 = (void *)&g_148fe2858;
    *(ptr_u *)&g_148fe28c8 = (void *)sub_145d921c0;
    *(ptr_u *)&g_148fe2878 = (void *)sub_145d91fe0;
    *(ptr_u *)&g_148fe2880 = (void *)&g_148fe2868;
    *(ptr_u *)&g_148fe2890 = (void *)&g_148fe2878;
    *(ptr_u *)&g_148fe28d8 = (void *)sub_145d92220;
    *(ptr_u *)&g_148fe28a8 = (void *)sub_145d92100;
    *(ptr_u *)&g_148fe28a0 = (void *)&g_148fe2888;
    *(ptr_u *)&g_148fe28b0 = (void *)&g_148fe2898;
    *(ptr_u *)&g_148fe2908 = (void *)sub_145d92340;
    *(ptr_u *)&g_148fe28b8 = (void *)sub_145d92160;
    *(ptr_u *)&g_148fe28c0 = (void *)&g_148fe28a8;
    *(ptr_u *)&g_148fe28d0 = (void *)&g_148fe28b8;
    *(ptr_u *)&g_148fe2918 = (void *)sub_145d923a0;
    *(ptr_u *)&g_148fe28e8 = (void *)sub_145d92280;
    *(ptr_u *)&g_148fe28e0 = (void *)&g_148fe28c8;
    *(ptr_u *)&g_148fe28f0 = (void *)&g_148fe28d8;
    *(ptr_u *)&g_148fe2948 = (void *)sub_145d924c0;
    *(ptr_u *)&g_148fe28f8 = (void *)sub_145d922e0;
    *(ptr_u *)&g_148fe2900 = (void *)&g_148fe28e8;
    *(ptr_u *)&g_148fe2910 = (void *)&g_148fe28f8;
    *(ptr_u *)&g_148fe2978 = (void *)sub_145a5cea0;
    *(ptr_u *)&g_148fe2928 = (void *)sub_145d92400;
    *(ptr_u *)&g_148fe2920 = (void *)&g_148fe2908;
    *(ptr_u *)&g_148fe2930 = (void *)&g_148fe2918;
    *(ptr_u *)&g_148fe29a8 = (void *)sub_145d92520;
    *(ptr_u *)&g_148fe2938 = (void *)sub_145d92460;
    *(ptr_u *)&g_148fe2940 = (void *)&g_148fe2928;
    *(ptr_u *)&g_148fe2950 = (void *)&g_148fe2938;
    *(ptr_u *)&g_148fe29b8 = (void *)sub_145d92580;
    *(ptr_u *)&g_148fe2988 = (void *)sub_145a5ce30;
    *(ptr_u *)&g_148fe2980 = (void *)&g_148fe2948;
    *(ptr_u *)&g_148fe2990 = (void *)&g_148fe2978;
    *(ptr_u *)&g_148fe2a10 = (void *)sub_145d926a0;
    *(ptr_u *)&g_148fe2998 = (void *)sub_145a5cdc0;
    *(ptr_u *)&g_148fe29a0 = (void *)&g_148fe2988;
    *(ptr_u *)&g_148fe29b0 = (void *)&g_148fe2998;
    *(ptr_u *)&g_148fe2a20 = (void *)sub_145895fa0;
    *(ptr_u *)&g_148fe29c8 = (void *)sub_145d925e0;
    *(ptr_u *)&g_148fe29c0 = (void *)&g_148fe29a8;
    *(ptr_u *)&g_148fe29d0 = (void *)&g_148fe29b8;
    *(ptr_u *)&g_148fe2a50 = (void *)sub_145895f00;
    *(ptr_u *)&g_148fe29d8 = (void *)sub_145d92640;
    *(ptr_u *)&g_148fe29e0 = (void *)&g_148fe29c8;
    *(ptr_u *)&g_148fe2a18 = (void *)&g_148fe29d8;
    *(ptr_u *)&g_148fe2a60 = (void *)sub_145d926b0;
    *(ptr_u *)&g_148fe2a30 = (void *)sub_1458d6c30;
    *(ptr_u *)&g_148fe2a28 = (void *)&g_148fe2a10;
    *(ptr_u *)&g_148fe2a38 = (void *)&g_148fe2a20;
    *(ptr_u *)&g_148fe2ae8 = (void *)sub_145d92710;
    *(ptr_u *)&g_148fe2a40 = (void *)sub_1458d6be0;
    *(ptr_u *)&g_148fe2a48 = (void *)&g_148fe2a30;
    *(ptr_u *)&g_148fe2a58 = (void *)&g_148fe2a40;
    *(ptr_u *)&g_148fe2af8 = (void *)sub_145d92770;
    *(ptr_u *)&g_148fe2ac8 = (void *)sub_1458bcc80;
    *(ptr_u *)&g_148fe2a68 = (void *)&g_148fe2a50;
    *(ptr_u *)&g_148fe2ad0 = (void *)&g_148fe2a60;
    *(ptr_u *)&g_148fe2b28 = (void *)sub_145d927f0;
    *(ptr_u *)&g_148fe2ad8 = (void *)sub_1458bcc10;
    *(ptr_u *)&g_148fe2ae0 = (void *)&g_148fe2ac8;
    *(ptr_u *)&g_148fe2af0 = (void *)&g_148fe2ad8;
    *(ptr_u *)&g_148fe2b38 = (void *)sub_145d92800;
    *(ptr_u *)&g_148fe2b08 = (void *)sub_145d927d0;
    *(ptr_u *)&g_148fe2b00 = (void *)&g_148fe2ae8;
    *(ptr_u *)&g_148fe2b10 = (void *)&g_148fe2af8;
    *(ptr_u *)&g_148fe2b68 = (void *)sub_145d92830;
    *(ptr_u *)&g_148fe2b18 = (void *)sub_145d927e0;
    *(ptr_u *)&g_148fe2b20 = (void *)&g_148fe2b08;
    *(ptr_u *)&g_148fe2b30 = (void *)&g_148fe2b18;
    *(ptr_u *)&g_148fe2b78 = (void *)sub_145d92840;
    *(ptr_u *)&g_148fe2b48 = (void *)sub_145d92810;
    *(ptr_u *)&g_148fe2b40 = (void *)&g_148fe2b28;
    *(ptr_u *)&g_148fe2b50 = (void *)&g_148fe2b38;
    *(ptr_u *)&g_148fe2ba8 = (void *)sub_145d92870;
    *(ptr_u *)&g_148fe2b58 = (void *)sub_145d92820;
    *(ptr_u *)&g_148fe2b60 = (void *)&g_148fe2b48;
    *(ptr_u *)&g_148fe2b70 = (void *)&g_148fe2b58;
    *(ptr_u *)&g_148fe2bb8 = (void *)sub_145d92880;
    *(ptr_u *)&g_148fe2b88 = (void *)sub_145d92850;
    *(ptr_u *)&g_148fe2b80 = (void *)&g_148fe2b68;
    *(ptr_u *)&g_148fe2b90 = (void *)&g_148fe2b78;
    *(ptr_u *)&g_148fe2be8 = (void *)sub_145d928b0;
    *(ptr_u *)&g_148fe2b98 = (void *)sub_145d92860;
    *(ptr_u *)&g_148fe2ba0 = (void *)&g_148fe2b88;
    *(ptr_u *)&g_148fe2bb0 = (void *)&g_148fe2b98;
    *(ptr_u *)&g_148fe2bf8 = (void *)sub_145d928c0;
    *(ptr_u *)&g_148fe2bc8 = (void *)sub_145d92890;
    *(ptr_u *)&g_148fe2bc0 = (void *)&g_148fe2ba8;
    *(ptr_u *)&g_148fe2bd0 = (void *)&g_148fe2bb8;
    *(ptr_u *)&g_148fe2c28 = (void *)sub_145d928f0;
    *(ptr_u *)&g_148fe2bd8 = (void *)sub_145d928a0;
    *(ptr_u *)&g_148fe2be0 = (void *)&g_148fe2bc8;
    *(ptr_u *)&g_148fe2bf0 = (void *)&g_148fe2bd8;
    *(ptr_u *)&g_148fe2c38 = (void *)sub_145d92900;
    *(ptr_u *)&g_148fe2c08 = (void *)sub_145d928d0;
    *(ptr_u *)&g_148fe2c00 = (void *)&g_148fe2be8;
    *(ptr_u *)&g_148fe2c10 = (void *)&g_148fe2bf8;
    *(ptr_u *)&g_148fe2c68 = (void *)sub_145d92930;
    *(ptr_u *)&g_148fe2c18 = (void *)sub_145d928e0;
    *(ptr_u *)&g_148fe2c20 = (void *)&g_148fe2c08;
    *(ptr_u *)&g_148fe2c30 = (void *)&g_148fe2c18;
    *(ptr_u *)&g_148fe2c78 = (void *)sub_145d92940;
    *(ptr_u *)&g_148fe2c48 = (void *)sub_145d92910;
    *(ptr_u *)&g_148fe2c40 = (void *)&g_148fe2c28;
    *(ptr_u *)&g_148fe2c50 = (void *)&g_148fe2c38;
    *(ptr_u *)&g_148fe2ca8 = (void *)sub_145d92970;
    *(ptr_u *)&g_148fe2c58 = (void *)sub_145d92920;
    *(ptr_u *)&g_148fe2c60 = (void *)&g_148fe2c48;
    *(ptr_u *)&g_148fe2c70 = (void *)&g_148fe2c58;
    *(ptr_u *)&g_148fe2cb8 = (void *)sub_145d92980;
    *(ptr_u *)&g_148fe2c88 = (void *)sub_145d92950;
    *(ptr_u *)&g_148fe2c80 = (void *)&g_148fe2c68;
    *(ptr_u *)&g_148fe2c90 = (void *)&g_148fe2c78;
    *(ptr_u *)&g_148fe2ce8 = (void *)sub_145d929b0;
    *(ptr_u *)&g_148fe2c98 = (void *)sub_145d92960;
    *(ptr_u *)&g_148fe2ca0 = (void *)&g_148fe2c88;
    *(ptr_u *)&g_148fe2cb0 = (void *)&g_148fe2c98;
    *(ptr_u *)&g_148fe2cf8 = (void *)sub_145d929c0;
    *(ptr_u *)&g_148fe2cc8 = (void *)sub_145d92990;
    *(ptr_u *)&g_148fe2cc0 = (void *)&g_148fe2ca8;
    *(ptr_u *)&g_148fe2cd0 = (void *)&g_148fe2cb8;
    *(ptr_u *)&g_148fe2d28 = (void *)sub_145d929f0;
    *(ptr_u *)&g_148fe2cd8 = (void *)sub_145d929a0;
    *(ptr_u *)&g_148fe2ce0 = (void *)&g_148fe2cc8;
    *(ptr_u *)&g_148fe2cf0 = (void *)&g_148fe2cd8;
    *(ptr_u *)&g_148fe2d38 = (void *)sub_145d92a00;
    *(ptr_u *)&g_148fe2d08 = (void *)sub_145d929d0;
    *(ptr_u *)&g_148fe2d00 = (void *)&g_148fe2ce8;
    *(ptr_u *)&g_148fe2d10 = (void *)&g_148fe2cf8;
    *(ptr_u *)&g_148fe2d68 = (void *)sub_145d92a30;
    *(ptr_u *)&g_148fe2d18 = (void *)sub_145d929e0;
    *(ptr_u *)&g_148fe2d20 = (void *)&g_148fe2d08;
    *(ptr_u *)&g_148fe2d30 = (void *)&g_148fe2d18;
    *(ptr_u *)&g_148fe2d78 = (void *)sub_145d92a40;
    *(ptr_u *)&g_148fe2d48 = (void *)sub_145d92a10;
    *(ptr_u *)&g_148fe2d40 = (void *)&g_148fe2d28;
    *(ptr_u *)&g_148fe2d50 = (void *)&g_148fe2d38;
    *(ptr_u *)&g_148fe2da8 = (void *)sub_145d92a70;
    *(ptr_u *)&g_148fe2d58 = (void *)sub_145d92a20;
    *(ptr_u *)&g_148fe2d60 = (void *)&g_148fe2d48;
    *(ptr_u *)&g_148fe2d70 = (void *)&g_148fe2d58;
    *(ptr_u *)&g_148fe2db8 = (void *)sub_145d92a80;
    *(ptr_u *)&g_148fe2d88 = (void *)sub_145d92a50;
    *(ptr_u *)&g_148fe2d80 = (void *)&g_148fe2d68;
    *(ptr_u *)&g_148fe2d90 = (void *)&g_148fe2d78;
    *(ptr_u *)&g_148fe2de8 = (void *)sub_145d92ab0;
    *(ptr_u *)&g_148fe2d98 = (void *)sub_145d92a60;
    *(ptr_u *)&g_148fe2da0 = (void *)&g_148fe2d88;
    *(ptr_u *)&g_148fe2db0 = (void *)&g_148fe2d98;
    *(ptr_u *)&g_148fe2df8 = (void *)sub_145d92ac0;
    *(ptr_u *)&g_148fe2dc8 = (void *)sub_145d92a90;
    *(ptr_u *)&g_148fe2dc0 = (void *)&g_148fe2da8;
    *(ptr_u *)&g_148fe2dd0 = (void *)&g_148fe2db8;
    *(ptr_u *)&g_148fe2e28 = (void *)sub_145d92af0;
    *(ptr_u *)&g_148fe2dd8 = (void *)sub_145d92aa0;
    *(ptr_u *)&g_148fe2de0 = (void *)&g_148fe2dc8;
    *(ptr_u *)&g_148fe2df0 = (void *)&g_148fe2dd8;
    *(ptr_u *)&g_148fe2e38 = (void *)sub_145d92b00;
    *(ptr_u *)&g_148fe2e08 = (void *)sub_145d92ad0;
    *(ptr_u *)&g_148fe2e00 = (void *)&g_148fe2de8;
    *(ptr_u *)&g_148fe2e10 = (void *)&g_148fe2df8;
    *(ptr_u *)&g_148fe2e68 = (void *)sub_145d92b30;
    *(ptr_u *)&g_148fe2e18 = (void *)sub_145d92ae0;
    *(ptr_u *)&g_148fe2e20 = (void *)&g_148fe2e08;
    *(ptr_u *)&g_148fe2e30 = (void *)&g_148fe2e18;
    *(ptr_u *)&g_148fe2e78 = (void *)sub_145d92b40;
    *(ptr_u *)&g_148fe2e48 = (void *)sub_145d92b10;
    *(ptr_u *)&g_148fe2e40 = (void *)&g_148fe2e28;
    *(ptr_u *)&g_148fe2e50 = (void *)&g_148fe2e38;
    *(ptr_u *)&g_148fe2ea8 = (void *)sub_145d92b70;
    *(ptr_u *)&g_148fe2e58 = (void *)sub_145d92b20;
    *(ptr_u *)&g_148fe2e60 = (void *)&g_148fe2e48;
    *(ptr_u *)&g_148fe2e70 = (void *)&g_148fe2e58;
    *(ptr_u *)&g_148fe2eb8 = (void *)sub_145d92b80;
    *(ptr_u *)&g_148fe2e88 = (void *)sub_145d92b50;
    *(ptr_u *)&g_148fe2e80 = (void *)&g_148fe2e68;
    *(ptr_u *)&g_148fe2e90 = (void *)&g_148fe2e78;
    *(ptr_u *)&g_148fe2ee8 = (void *)sub_1437808b0;
    *(ptr_u *)&g_148fe2e98 = (void *)sub_145d92b60;
    *(ptr_u *)&g_148fe2ea0 = (void *)&g_148fe2e88;
    *(ptr_u *)&g_148fe2eb0 = (void *)&g_148fe2e98;
    *(ptr_u *)&g_148fe2f38 = (void *)sub_145a5cfd0;
    *(ptr_u *)&g_148fe2ec8 = (void *)sub_145d92b90;
    *(ptr_u *)&g_148fe2ec0 = (void *)&g_148fe2ea8;
    *(ptr_u *)&g_148fe2ed0 = (void *)&g_148fe2eb8;
    *(ptr_u *)&g_148fe2f90 = (void *)&g_148fe2f58;
    *(ptr_u *)&g_148fe2ed8 = (void *)sub_145d92ba0;
    *(ptr_u *)&g_148fe2ee0 = (void *)&g_148fe2ec8;
    *(ptr_u *)&g_148fe2ef0 = (void *)&g_148fe2ed8;
    *(ptr_u *)&g_148fe2fc8 = (void *)sub_145d92c50;
    *(ptr_u *)&g_148fe2f48 = (void *)sub_145a5cf60;
    *(ptr_u *)&g_148fe2f40 = (void *)&g_148fe2ee8;
    *(ptr_u *)&g_148fe2f50 = (void *)&g_148fe2f38;
    *(ptr_u *)&g_148fe2f58 = (void *)sub_145a5cef0;
    *(ptr_u *)&g_148fe2f60 = (void *)&g_148fe2f48;
    *(ptr_u *)&g_148fe2f98 = (void *)sub_145d92c00;
    *(ptr_u *)&g_148fe2fa8 = (void *)sub_145ac1de0;
    *(ptr_u *)&g_148fe2fa0 = (void *)&g_148fe2f88;
    *(ptr_u *)&g_148fe2fb0 = (void *)&g_148fe2f98;
    *(ptr_u *)&g_148fe2fb8 = (void *)sub_145ac1d70;
    *(ptr_u *)&g_148fe2fc0 = (void *)&g_148fe2fa8;
    *(ptr_u *)&g_148fe2fd0 = (void *)&g_148fe2fb8;
    *(ptr_u *)&g_148fe2fd8 = (void *)sub_145d92ca0;
    *(ptr_u *)&g_148fe2fe8 = (void *)sub_145d92cf0;
    *(ptr_u *)&g_148fe2fe0 = (void *)&g_148fe2fc8;
    *(ptr_u *)&g_148fe2ff0 = (void *)&g_148fe2fd8;
    *(ptr_u *)&g_14abce390 = (void *)&g_148fe2fe8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)&g_1492dd1a0 = 0;
    }
    v2 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_148fe3058 = 0;
    *(ptr_u *)&g_148fe3060 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe3088 = (void *)sub_145afd610;
    *(ptr_u *)&g_148fe30c8 = (void *)sub_145aa7e10;
    *(uint64_u *)&g_148fe30d8 = 0;
    *(uint64_u *)&g_148fe30e8 = 0;
    *(uint64_u *)&g_148fe3048 = 0;
    *(uint64_u *)&g_148fe3068 = 0;
    *(uint64_u *)&g_148fe3098 = 0;
    *(uint64_u *)&g_148fe30a8 = 0;
    *(uint64_u *)&g_148fe30f8 = 0;
    *(uint64_u *)&g_148fe3108 = 0;
    *(uint64_u *)&g_148fe3158 = 0;
    *(uint64_u *)&g_148fe3168 = 0;
    *(ptr_u *)&g_148fe3050 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe3070 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe30a0 = (void *)sub_144083f70;
    *(ptr_u *)&g_148fe30b0 = (void *)sub_144083f30;
    *(ptr_u *)&g_148fe3100 = (void *)sub_144083f70;
    *(ptr_u *)&g_148fe3110 = (void *)sub_144083f30;
    *(ptr_u *)&g_148fe3160 = (void *)sub_144083f70;
    *(ptr_u *)&g_148fe3170 = (void *)sub_144083f30;
    *(ptr_u *)&g_148fe3078 = (void *)sub_145afd690;
    *(ptr_u *)&g_148fe30b8 = (void *)sub_145aa7e80;
    *(ptr_u *)&g_148fe30e0 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe30f0 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe3118 = (void *)sub_145a46f70;
    *(ptr_u *)&g_148fe3090 = (void *)&g_148fe3078;
    *(uint64_u *)&g_148fe3080 = v2;
    *(ptr_u *)&g_148fe3128 = (void *)sub_145a46f00;
    *(ptr_u *)&g_148fe3148 = (void *)sub_145a46e20;
    *(ptr_u *)&g_148fe30d0 = (void *)&g_148fe30b8;
    *(ptr_u *)&g_148fe30c0 = (void *)&g_148fe3088;
    *(ptr_u *)&g_148fe3138 = (void *)sub_145a46e90;
    *(ptr_u *)&g_148fe3178 = (void *)sub_145a5d090;
    *(ptr_u *)&g_148fe3130 = (void *)&g_148fe3118;
    *(ptr_u *)&g_148fe3120 = (void *)&g_148fe30c8;
    *(ptr_u *)&g_148fe3150 = (void *)&g_148fe3138;
    *(ptr_u *)&g_148fe3188 = (void *)sub_145a5d020;
    *(ptr_u *)&g_148fe3140 = (void *)&g_148fe3128;
    *(ptr_u *)&g_148fe3190 = (void *)&g_148fe3178;
    *(ptr_u *)&g_148fe31a8 = (void *)&g_1461f7390;
    *(ptr_u *)&g_148fe3180 = (void *)&g_148fe3148;
    *(ptr_u *)&g_14abce390 = (void *)&g_148fe3188;
    *(ptr_u *)&g_148fe31b0 = (void *)&g_1461f7390;
    sub_1412ec560(((struct s_1401424c0_35 *)(&g_148fe31c0)));
    atexit(sub_1437808c0);
    *(uint64_u *)&g_148fe3288 = 127;
    *(uint64_u *)&g_148fe3280 = 0xffffffff00000000;
    *(uint64_u *)&g_148fe3520 = 0;
    *(uint64_u *)&g_148fe3500 = 0;
    *(uint64_u *)&g_148fe3790 = 0;
    *(uint32_u *)&g_148fe3290 = 0;
    *(uint64_u *)&g_148fe34a0 = 0;
    *(uint64_u *)&g_148fe34b0 = 0;
    *(uint64_u *)&g_148fe34d0 = 0;
    *(uint64_u *)&g_148fe34e0 = 0;
    *(uint64_u *)&g_148fe3530 = 0;
    *(uint64_u *)&g_148fe3540 = 0;
    *(uint64_u *)&g_148fe3680 = 0;
    *(uint64_u *)&g_148fe3690 = 0;
    *(uint64_u *)&g_148fe36a0 = 0;
    *(uint64_u *)&g_148fe36b0 = 0;
    *(uint64_u *)&g_148fe36c0 = 0;
    *(uint64_u *)&g_148fe37a0 = 0;
    *(uint64_u *)&g_148fe37b0 = 0;
    *(uint64_u *)&g_148fe37f0 = 0;
    *(uint64_u *)&g_148fe3800 = 0;
    *(uint32_u *)&g_148fe329c = 1000;
    *(ptr_u *)&g_148fe34a8 = (void *)sub_144083f70;
    *(ptr_u *)&g_148fe34b8 = (void *)sub_144083f30;
    *(ptr_u *)&g_148fe34d8 = (void *)sub_144083f70;
    *(ptr_u *)&g_148fe34e8 = (void *)sub_144083f30;
    *(ptr_u *)&g_148fe3538 = (void *)sub_144083f70;
    *(ptr_u *)&g_148fe3548 = (void *)sub_144083f30;
    *(ptr_u *)&g_148fe3688 = (void *)sub_144083f70;
    *(ptr_u *)&g_148fe3698 = (void *)sub_144083f30;
    *(ptr_u *)&g_148fe36a8 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe36b8 = (void *)sub_144083f70;
    *(ptr_u *)&g_148fe36c8 = (void *)sub_144083f30;
    *(ptr_u *)&g_148fe37a8 = (void *)sub_144083f70;
    *(ptr_u *)&g_148fe37b8 = (void *)sub_144083f30;
    *(ptr_u *)&g_148fe37f8 = (void *)sub_144083f70;
    *(ptr_u *)&g_148fe3808 = (void *)sub_144083f30;
    v3 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_148fe34f0 = (void *)sub_145d92d90;
    *(ptr_u *)&g_148fe34c0 = (void *)sub_145d92d40;
    *(ptr_u *)&g_148fe3528 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe3508 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe3560 = (void *)sub_1459d9e30;
    *(ptr_u *)&g_148fe34f8 = (void *)&g_148fe34c0;
    *(ptr_u *)&g_148fe3550 = (void *)sub_145d92de0;
    *(ptr_u *)&g_148fe3570 = (void *)sub_1459d9dc0;
    *(ptr_u *)&g_148fe3568 = (void *)&g_148fe3550;
    *(ptr_u *)&g_148fe3580 = (void *)sub_1458bcd10;
    *(ptr_u *)&g_148fe35a0 = (void *)sub_145983410;
    *(ptr_u *)&g_148fe3588 = (void *)&g_148fe3570;
    *(uint64_u *)&g_148fe34c8 = v3;
    *(ptr_u *)&g_148fe3590 = (void *)sub_1458bcca0;
    *(ptr_u *)&g_148fe35b0 = (void *)sub_1459833a0;
    *(ptr_u *)&g_148fe35a8 = (void *)&g_148fe3590;
    *(ptr_u *)&g_148fe3558 = (void *)&g_148fe34f0;
    *(ptr_u *)&g_148fe35c0 = (void *)sub_145d92e30;
    *(ptr_u *)&g_148fe35e0 = (void *)sub_1459ff200;
    *(ptr_u *)&g_148fe35c8 = (void *)&g_148fe35b0;
    *(ptr_u *)&g_148fe3578 = (void *)&g_148fe3560;
    *(ptr_u *)&g_148fe35d0 = (void *)sub_1459ff280;
    *(ptr_u *)&g_148fe35f0 = (void *)sub_1459ff190;
    *(ptr_u *)&g_148fe35e8 = (void *)&g_148fe35d0;
    *(ptr_u *)&g_148fe3598 = (void *)&g_148fe3580;
    *(ptr_u *)&g_148fe3608 = (void *)sub_145895f80;
    *(ptr_u *)&g_148fe3628 = (void *)sub_145d92ef0;
    *(ptr_u *)&g_148fe3610 = (void *)&g_148fe35f0;
    *(ptr_u *)&g_148fe35b8 = (void *)&g_148fe35a0;
    *(ptr_u *)&g_148fe3618 = (void *)sub_145d92e90;
    *(ptr_u *)&g_148fe3638 = (void *)sub_145d92f50;
    *(ptr_u *)&g_148fe3630 = (void *)&g_148fe3618;
    *(ptr_u *)&g_148fe35d8 = (void *)&g_148fe35c0;
    *(ptr_u *)&g_148fe3648 = (void *)sub_145d92fb0;
    *(ptr_u *)&g_148fe36d0 = (void *)sub_145832700;
    *(ptr_u *)&g_148fe3650 = (void *)&g_148fe3638;
    *(ptr_u *)&g_148fe35f8 = (void *)&g_148fe35e0;
    *(ptr_u *)&g_148fe3658 = (void *)sub_145d93010;
    *(ptr_u *)&g_148fe36e0 = (void *)sub_145832690;
    *(ptr_u *)&g_148fe36d8 = (void *)&g_148fe3658;
    *(ptr_u *)&g_148fe3620 = (void *)&g_148fe3608;
    *(ptr_u *)&g_148fe36f0 = (void *)sub_145d93070;
    *(ptr_u *)&g_148fe3710 = (void *)sub_145d93130;
    *(ptr_u *)&g_148fe36f8 = (void *)&g_148fe36e0;
    *(ptr_u *)&g_148fe3640 = (void *)&g_148fe3628;
    *(ptr_u *)&g_148fe3700 = (void *)sub_145d930d0;
    *(ptr_u *)&g_148fe3720 = (void *)sub_145d93190;
    *(ptr_u *)&g_148fe3718 = (void *)&g_148fe3700;
    *(ptr_u *)&g_148fe3660 = (void *)&g_148fe3648;
    *(ptr_u *)&g_148fe3730 = (void *)sub_145d931f0;
    *(ptr_u *)&g_148fe3750 = (void *)sub_145aa7f40;
    *(ptr_u *)&g_148fe3738 = (void *)&g_148fe3720;
    *(ptr_u *)&g_148fe36e8 = (void *)&g_148fe36d0;
    *(ptr_u *)&g_148fe3740 = (void *)sub_145d93250;
    *(ptr_u *)&g_148fe3760 = (void *)sub_145aa7ed0;
    *(ptr_u *)&g_148fe3758 = (void *)&g_148fe3740;
    *(ptr_u *)&g_148fe3708 = (void *)&g_148fe36f0;
    *(ptr_u *)&g_148fe3780 = (void *)sub_145a5d100;
    *(ptr_u *)&g_148fe37c0 = (void *)sub_145a838f0;
    *(ptr_u *)&g_148fe3788 = (void *)&g_148fe3760;
    *(ptr_u *)&g_148fe3728 = (void *)&g_148fe3710;
    *(ptr_u *)&g_148fe3798 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe37d0 = (void *)sub_145a83880;
    *(ptr_u *)&g_148fe37d8 = (void *)&g_148fe37c0;
    *(ptr_u *)&g_148fe3748 = (void *)&g_148fe3730;
    *(ptr_u *)&g_148fe37e0 = (void *)sub_145a83810;
    *(ptr_u *)&g_148fe3820 = (void *)sub_145aa7f90;
    *(ptr_u *)&g_148fe3768 = (void *)&g_148fe3750;
    *(ptr_u *)&g_148fe3810 = (void *)sub_145aa8000;
    *(ptr_u *)&g_148fe3818 = (void *)&g_148fe37e0;
    *(ptr_u *)&g_148fe37c8 = (void *)&g_148fe3780;
    *(ptr_u *)&g_14abce390 = (void *)&g_148fe3820;
    *(ptr_u *)&g_148fe37e8 = (void *)&g_148fe37d0;
    *(ptr_u *)&g_148fe3828 = (void *)&g_148fe3810;
    ((struct class_146509b90 *)((struct class_146509b90 *)&g_14a49fff0))->ctor();
    atexit(sub_1437808d0);
    v4 = *(uint64_u *)&g_14abce390;
    *(uint64_u *)&g_148fe3830 = 0;
    *(uint64_u *)&g_148fe3840 = 0;
    *(uint64_u *)&g_148fe3850 = 0;
    *(uint64_u *)&g_148fe38b0 = 0;
    *(uint64_u *)&g_148fe38c0 = 0;
    *(uint64_u *)&g_148fe38d0 = 0;
    *(uint64_u *)&g_148fe3900 = 0;
    *(uint64_u *)&g_148fe3910 = 0;
    *(uint64_u *)&g_148fe3960 = 0;
    *(uint64_u *)&g_148fe3970 = 0;
    *(uint64_u *)&g_148fe3980 = 0;
    *(ptr_u *)&g_148fe3848 = (void *)sub_144083f70;
    *(ptr_u *)&g_148fe3858 = (void *)sub_144083f30;
    *(ptr_u *)&g_148fe38b8 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe38c8 = (void *)sub_144083f70;
    *(ptr_u *)&g_148fe38d8 = (void *)sub_144083f30;
    *(ptr_u *)&g_148fe3908 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe3918 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe3968 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe3978 = (void *)sub_144083f70;
    *(ptr_u *)&g_148fe3988 = (void *)sub_144083f30;
    *(ptr_u *)&g_148fe3838 = (void *)sub_140004380;
    *(ptr_u *)&g_148fe3870 = (void *)sub_145d932b0;
    *(ptr_u *)&g_148fe3890 = (void *)sub_1458f1ec0;
    *(ptr_u *)&g_148fe3860 = (void *)sub_1458f1f40;
    *(ptr_u *)&g_148fe3880 = (void *)sub_145d93310;
    *(ptr_u *)&g_148fe38a0 = (void *)sub_1458f1e50;
    *(ptr_u *)&g_148fe3878 = (void *)&g_148fe3860;
    *(ptr_u *)&g_148fe38e0 = (void *)sub_145aa80c0;
    *(ptr_u *)&g_148fe3920 = (void *)sub_145895eb0;
    *(uint64_u *)&g_148fe3868 = v4;
    *(ptr_u *)&g_148fe3898 = (void *)&g_148fe3880;
    *(ptr_u *)&g_148fe38f0 = (void *)sub_145aa8050;
    *(ptr_u *)&g_148fe3930 = (void *)sub_145d93370;
    *(ptr_u *)&g_148fe3888 = (void *)&g_148fe3870;
    *(ptr_u *)&g_148fe38e8 = (void *)&g_148fe38a0;
    *(ptr_u *)&g_148fe3940 = (void *)sub_145d933d0;
    *(ptr_u *)&g_148fe3990 = (void *)sub_145d93490;
    *(ptr_u *)&g_148fe38a8 = (void *)&g_148fe3890;
    *(ptr_u *)&g_148fe3928 = (void *)&g_148fe38f0;
    *(ptr_u *)&g_148fe3950 = (void *)sub_145d93430;
    *(ptr_u *)&g_148fe39a0 = (void *)sub_145d934e0;
    *(ptr_u *)&g_148fe38f8 = (void *)&g_148fe38e0;
    *(ptr_u *)&g_148fe3948 = (void *)&g_148fe3930;
    *(ptr_u *)&g_148fe39b0 = (void *)sub_145d934f0;
    *(ptr_u *)&g_148fe39d0 = (void *)sub_145d93510;
    *(ptr_u *)&g_148fe3938 = (void *)&g_148fe3920;
    *(ptr_u *)&g_148fe3998 = (void *)&g_148fe3950;
    *(ptr_u *)&g_148fe39c0 = (void *)sub_145d93500;
    *(ptr_u *)&g_148fe39e0 = (void *)sub_145d93520;
    *(ptr_u *)&g_148fe3958 = (void *)&g_148fe3940;
    *(ptr_u *)&g_148fe39b8 = (void *)&g_148fe39a0;
    *(ptr_u *)&g_148fe39f0 = (void *)sub_145d93580;
    *(ptr_u *)&g_148fe3a10 = (void *)sub_145d93640;
    *(ptr_u *)&g_148fe39a8 = (void *)&g_148fe3990;
    *(ptr_u *)&g_148fe39d8 = (void *)&g_148fe39c0;
    *(ptr_u *)&g_148fe3a00 = (void *)sub_145d935e0;
    *(ptr_u *)&g_148fe3a20 = (void *)sub_145d936a0;
    *(ptr_u *)&g_148fe39c8 = (void *)&g_148fe39b0;
    *(ptr_u *)&g_148fe39f8 = (void *)&g_148fe39e0;
    *(ptr_u *)&g_148fe3a30 = (void *)sub_145d93700;
    *(ptr_u *)&g_148fe3a50 = (void *)sub_145d937c0;
    *(ptr_u *)&g_148fe39e8 = (void *)&g_148fe39d0;
    *(ptr_u *)&g_148fe3a18 = (void *)&g_148fe3a00;
    *(ptr_u *)&g_148fe3a40 = (void *)sub_145d93760;
    *(ptr_u *)&g_148fe3a08 = (void *)&g_148fe39f0;
    *(ptr_u *)&g_148fe3a38 = (void *)&g_148fe3a20;
    *(ptr_u *)&g_14abce390 = (void *)&g_148fe3a50;
    *(ptr_u *)&g_148fe3a28 = (void *)&g_148fe3a10;
    *(ptr_u *)&g_148fe3a58 = (void *)&g_148fe3a40;
    *(ptr_u *)&g_148fe3a48 = (void *)&g_148fe3a30;
    ((struct class_146509ee0 *)((struct class_146509ee0 *)&g_148fe3a60))->ctor();
    atexit(sub_1437808e0);
    ((struct class_146509f90 *)((struct class_146509f90 *)&g_148fe3aa8))->ctor();
    atexit(sub_1437808f0);
    ((struct class_14650a040 *)((struct class_14650a040 *)&g_148fe3ad0))->ctor();
    atexit(sub_143780900);
    ((struct class_14650a0f0 *)((struct class_14650a0f0 *)&g_148fe3b08))->ctor();
    atexit(sub_143780910);
    ((struct class_14650a1a0 *)((struct class_14650a1a0 *)&g_148fe3b40))->ctor();
    atexit(sub_143780920);
    ((struct class_14650a250 *)((struct class_14650a250 *)&g_148fe3b60))->ctor();
    atexit(sub_143780930);
    ((struct class_14650a300 *)((struct class_14650a300 *)&g_148fe3b80))->ctor();
    atexit(sub_143780940);
    *(uint128_u *)&g_148fe3bb0 = 0;
    atexit(sub_143780950);
    ((struct class_14650a3b0 *)((struct class_14650a3b0 *)&g_148fe3c00))->ctor();
    return atexit(sub_143780990);
}
