#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_142ce83c0.h"
#define s_142ce8660_32 s_140001550_32
#define s_142ce8660_33 s_140003a10_33
#define s_142ce8660_34 s_140003fc0_33

#define FD_SLOTS_class_146359920 FD_SLOTS_class_14634d990
struct class_146359920_vtbl { FD_SLOTS_class_146359920 } __attribute__((packed));
_Static_assert(sizeof(struct class_146359920_vtbl) == 184, "");
#define FD_FIELDS_class_146359920 FD_FIELDS_class_14634d990 \
    uint32_t f0x10_32; \
    uint8_t f0x14_8; \
    uint8_t _pad_0x15[3]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_146359920 { union { struct class_146359920_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146359920 
#ifdef __cplusplus
void vf19(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146359920) == 32, "");

struct class_146359920;

extern const uint8_t g_146359920[];

struct class_146359920 *sub_142ce8660(void);

#ifdef __cplusplus
}
#endif
