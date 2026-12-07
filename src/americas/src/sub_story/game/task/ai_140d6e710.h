#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"

#define FD_SLOTS_class_1466899a0 FD_SLOTS_class_14671af50 \
    fn_t vf5; \
    fn_t vf6;
struct class_1466899a0_vtbl { FD_SLOTS_class_1466899a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466899a0_vtbl) == 56, "");
#define FD_FIELDS_class_1466899a0 FD_FIELDS_class_14671af50 \
    uint8_t _pad_0x30[8]; \
    uint64_t f0x38_64;  \
    uint64_t f0x40_64; \
    uint8_t f0x48_8; \
    uint8_t _pad_0x49[7]; \
    uint64_t f0x50_64; \
    uint8_t _pad_0x58[16]; \
    uint32_t f0x68_32; \
    uint8_t _pad_0x6c[4];
struct class_1466899a0 { union { struct class_1466899a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466899a0 
#ifdef __cplusplus
struct class_1466899a0 * ctor(uint64_t a2); struct class_1466899a0 * deleting_dtor(uint32_t a2); uint64_t vf5(uint64_t a2); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466899a0) == 112, "");

struct class_1466899a0;

extern const uint8_t g_1466899a0[];


#ifdef __cplusplus
}
#endif
