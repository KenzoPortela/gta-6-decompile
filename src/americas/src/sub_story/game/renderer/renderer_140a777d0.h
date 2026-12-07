#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"

#define FD_SLOTS_class_146316bd0 FD_SLOTS_class_14630fb60
struct class_146316bd0_vtbl { FD_SLOTS_class_146316bd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146316bd0_vtbl) == 88, "");
#define FD_FIELDS_class_146316bd0 FD_FIELDS_class_14630fb60
struct class_146316bd0 { union { struct class_146316bd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146316bd0 
#ifdef __cplusplus
struct class_146316bd0 * vf8();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146316bd0) == 40, "");
struct s_140a77820_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a77820_1) == 33, "");

struct class_14630fb60;
struct class_146316bd0;

extern const uint8_t g_14630fb60[];
extern const uint8_t g_146316bb8[];
extern const uint8_t g_146316bd0[];


#ifdef __cplusplus
}
#endif
