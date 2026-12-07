#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1412d0070.h"

#define FD_SLOTS_class_14639f1d0 FD_SLOTS_class_14639edf0
struct class_14639f1d0_vtbl { FD_SLOTS_class_14639f1d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639f1d0_vtbl) == 88, "");
#define FD_FIELDS_class_14639f1d0 FD_FIELDS_class_14639edf0 \
    uint8_t _pad_0x8[40]; \
    uint64_t f0x30_64; \
    uint32_t f0x38_32; \
    uint32_t f0x3c_32;
struct class_14639f1d0 { union { struct class_14639f1d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639f1d0 
#ifdef __cplusplus
int32_t vf9(void *a2); int8_t vf3(); int8_t vf4(); struct class_14639f1d0 * ctor(void *a2); struct s_14001b020_1 * vf6(struct s_14001b020_1 *a2); uint64_t vf1(uint32_t a2, struct s_1400095e0_35 *a3); uint64_t vf8(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639f1d0) == 64, "");

struct class_14639f1d0;

extern const uint8_t g_14639f1d0[];

struct class_14639f1d0 *sub_14186d100(void *a1);

#ifdef __cplusplus
}
#endif
