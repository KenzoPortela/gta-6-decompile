#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb010.h"

#define FD_SLOTS_class_1466a18d8 FD_SLOTS_class_1466950a0
struct class_1466a18d8_vtbl { FD_SLOTS_class_1466a18d8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a18d8_vtbl) == 16, "");
#define FD_FIELDS_class_1466a18d8 FD_FIELDS_class_1466950a0 \
    uint64_t f0x198_64;  \
    uint8_t _pad_0x1a0[16]; \
    uint64_t f0x1b0_64; \
    uint32_t f0x1b8_32; \
    uint8_t _pad_0x1bc[100]; \
    uint32_t f0x220_32; \
    uint8_t _pad_0x224[140];
struct class_1466a18d8 { union { struct class_1466a18d8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a18d8 
#ifdef __cplusplus
struct class_1466a18d8 * ctor(); struct class_1466a18d8 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a18d8) == 688, "");

struct class_1466a18d8;

extern const uint8_t g_1466a18d8[];

struct class_1466a18d8 *sub_141b75b90(void);

#ifdef __cplusplus
}
#endif
