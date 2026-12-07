#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_141c7e8f0.h"

#define FD_SLOTS_class_1465e7c20 FD_SLOTS_class_1465e7ba0
struct class_1465e7c20_vtbl { FD_SLOTS_class_1465e7c20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e7c20_vtbl) == 32, "");
#define FD_FIELDS_class_1465e7c20 FD_FIELDS_class_1465e7ba0 \
    uint8_t _pad_0x32[14]; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[12];
struct class_1465e7c20 { union { struct class_1465e7c20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e7c20 
#ifdef __cplusplus
struct class_1465e7c20 * ctor(); struct class_1465e7c20 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e7c20) == 80, "");

struct class_1465e7c20;

struct class_1465e7c20 *sub_14434ec60(void);

#ifdef __cplusplus
}
#endif
