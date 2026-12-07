#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1410d7ff0.h"

#define FD_SLOTS_class_14668b0c0 FD_SLOTS_class_14668a620
struct class_14668b0c0_vtbl { FD_SLOTS_class_14668b0c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668b0c0_vtbl) == 152, "");
#define FD_FIELDS_class_14668b0c0 FD_FIELDS_class_14668a620 \
    uint8_t _pad_0x55[187]; \
    uint32_t f0x110_32; \
    uint8_t _pad_0x114[28]; \
    uint8_t f0x130_8; \
    uint8_t _pad_0x131[7]; \
    uint64_t f0x138_64; \
    uint32_t f0x140_32; \
    uint8_t _pad_0x144[12];
struct class_14668b0c0 { union { struct class_14668b0c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668b0c0 
#ifdef __cplusplus
struct class_14668b0c0 * ctor(struct s_140178310_34 *a2, void *a3); struct class_14668b0c0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668b0c0) == 336, "");

struct class_14668b0c0;


#ifdef __cplusplus
}
#endif
