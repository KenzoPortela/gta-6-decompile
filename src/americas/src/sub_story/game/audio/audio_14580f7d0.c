#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14580f7d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/peds/peds_140545f80.h"
#include "americas/src/sub_story/game/audio/audio_141a42f00.h"
#include "americas/src/sub_story/game/audio/audio_141a75cd0.h"
#include "americas/src/sub_story/game/audio/SpeechScanner.h"
#include "americas/src/sub_story/game/peds/peds_144dad4b0.h"
#include "americas/src/sub_story/game/audio/audio_14580f960.h"

int32_t sub_14580f7d0(void)
{
    uint64_t v1;

    sub_141a75cd0("engineSettings_MaxRelativeVelocityForDoppler", &g_14aa31c5c);
    sub_141a75cd0("engineSettings_SpeedOfSound", &g_14aa31c58);
    sub_141a42f00("metadataPaths_Sounds", &g_14aa31c60);
    sub_141a42f00("metadataPaths_DynamicMixer", &g_14aa31c68);
    sub_141a42f00("metadataPaths_Curves", &g_14aa31c70);
    sub_141a42f00("metadataPaths_GameObjects", &g_14aa31c78);
    sub_141a42f00("metadataPaths_Music", &g_14aa31c80);
    sub_141a42f00("metadataPaths_OptimizedSynth", &g_14aa31c88);
    sub_141a42f00("metadataPaths_Categories", &g_14aa31c90);
    sub_141a42f00("metadataPaths_Speech2", &g_14aa31c98);
    sub_141a42f00("metadataPaths_SpeechAnimal", &g_14aa31cb0);
    sub_141a42f00("metadataPaths_SpeechScanner", &g_14aa31ca0);
    sub_141a42f00("metadataPaths_SpeechSFX", &g_14aa31ca8);
    sub_14580f960("engineSettings_NumSoundsPerBucket", &g_14aa31cb8);
    sub_14580f960("engineSettings_NumBuckets", &g_14aa31cbc);
    sub_14580f960("engineSettings_NumRequestedSettingsPerBucket", &g_14aa31cc0);
    sub_14580f960("engineSettings_NumReservedBuckets", &g_14aa31cc4);
    sub_141a75cd0("engineSettings_PositionBasedModulationGridScaleSmall", &g_14aa31cc8);
    sub_141a75cd0("engineSettings_PositionBasedModulationGridScaleMedium", &g_14aa31ccc);
    v1 = sub_141a75cd0("engineSettings_PositionBasedModulationGridScaleLarge", &g_14aa31cd0);
    *(uint8_t *)&g_14aa31cd4 = 1;
    return v1;
}
