#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_142b42410.h"

#define FD_SLOTS_class_1465c6300 FD_SLOTS_class_14647ae90
struct class_1465c6300_vtbl { FD_SLOTS_class_1465c6300 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c6300_vtbl) == 80, "");
#define FD_FIELDS_class_1465c6300 FD_FIELDS_class_14647ae90 \
    uint8_t _pad_0x1c[4]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4]; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4];
struct class_1465c6300 { union { struct class_1465c6300_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c6300 
#ifdef __cplusplus
struct class_1465c6300 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c6300) == 48, "");

struct class_1465c6300;

extern const uint8_t g_1465c6300[];

struct class_1465c6300 *sub_14430e2a0(void);
void sub_14430e2d0(uint64_t a1, struct class_1465c6300 *a2);

#ifdef __cplusplus
}
#endif
