#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"

#define FD_SLOTS_class_146641700 FD_SLOTS_class_146641260
struct class_146641700_vtbl { FD_SLOTS_class_146641700 } __attribute__((packed));
_Static_assert(sizeof(struct class_146641700_vtbl) == 24, "");
#define FD_FIELDS_class_146641700 FD_FIELDS_class_146641260 \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_146641700 { union { struct class_146641700_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146641700 
#ifdef __cplusplus
struct class_146641700 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146641700) == 32, "");

struct class_146641700;

extern const uint8_t g_146641700[];

struct class_146641700 *sub_144617870(void);
void sub_1446178a0(uint64_t a1, struct class_146641700 *a2);

#ifdef __cplusplus
}
#endif
