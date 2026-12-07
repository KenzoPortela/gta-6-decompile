#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_142cdf930.h"

#define FD_SLOTS_class_14635c940 FD_SLOTS_class_14635c7b0
struct class_14635c940_vtbl { FD_SLOTS_class_14635c940 } __attribute__((packed));
_Static_assert(sizeof(struct class_14635c940_vtbl) == 224, "");
#define FD_FIELDS_class_14635c940 FD_FIELDS_class_14635c7b0 \
    uint16_t f0x48_16; \
    uint8_t _pad_0x4a[2]; \
    uint32_t f0x4c_32;
struct class_14635c940 { union { struct class_14635c940_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14635c940 
#ifdef __cplusplus
struct class_14635c940 * deleting_dtor(uint64_t a2); uint64_t vf20(struct s_142cdf930_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14635c940) == 80, "");

struct class_14635c940;

extern const uint8_t g_14635c940[];

struct class_14635c940 *sub_142cdf890(void);

#ifdef __cplusplus
}
#endif
