#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1417893d0.h"

#define FD_SLOTS_class_1465e7b60 FD_SLOTS_class_1465e7ae0
struct class_1465e7b60_vtbl { FD_SLOTS_class_1465e7b60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e7b60_vtbl) == 32, "");
#define FD_FIELDS_class_1465e7b60 FD_FIELDS_class_1465e7ae0 \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1465e7b60 { union { struct class_1465e7b60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e7b60 
#ifdef __cplusplus
struct class_1465e7b60 * ctor(); struct class_1465e7b60 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e7b60) == 24, "");

struct class_1465e7b60;

struct class_1465e7b60 *sub_14434f490(void);

#ifdef __cplusplus
}
#endif
