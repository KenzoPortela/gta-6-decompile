#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_141c7e8f0.h"

#define FD_SLOTS_class_1465e7c00 FD_SLOTS_class_1465e7ba0
struct class_1465e7c00_vtbl { FD_SLOTS_class_1465e7c00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e7c00_vtbl) == 32, "");
#define FD_FIELDS_class_1465e7c00 FD_FIELDS_class_1465e7ba0 \
    uint8_t _pad_0x32[14]; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[12];
struct class_1465e7c00 { union { struct class_1465e7c00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e7c00 
#ifdef __cplusplus
struct class_1465e7c00 * ctor(); struct class_1465e7c00 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e7c00) == 80, "");

struct class_1465e7c00;

struct class_1465e7c00 *sub_14434ee20(void);

#ifdef __cplusplus
}
#endif
