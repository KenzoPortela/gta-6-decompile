#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"

#define FD_SLOTS_class_146500730 FD_SLOTS_class_1465004b0
struct class_146500730_vtbl { FD_SLOTS_class_146500730 } __attribute__((packed));
_Static_assert(sizeof(struct class_146500730_vtbl) == 56, "");
#define FD_FIELDS_class_146500730 FD_FIELDS_class_1465004b0 \
    uint8_t _pad_0x20[8]; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4];
struct class_146500730 { union { struct class_146500730_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146500730 
#ifdef __cplusplus
struct class_146500730 * ctor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146500730) == 48, "");

struct class_146500730;
struct s_141a18440_0;

struct class_146500730 *sub_140feca80(struct s_141a18440_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
