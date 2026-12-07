#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_141c7e8f0.h"

#define FD_SLOTS_class_1465e7c40 FD_SLOTS_class_1465e7ba0
struct class_1465e7c40_vtbl { FD_SLOTS_class_1465e7c40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e7c40_vtbl) == 32, "");
#define FD_FIELDS_class_1465e7c40 FD_FIELDS_class_1465e7ba0 \
    uint8_t _pad_0x32[14]; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[12];
struct class_1465e7c40 { union { struct class_1465e7c40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e7c40 
#ifdef __cplusplus
struct class_1465e7c40 * ctor(); struct class_1465e7c40 * vf1(); uint64_t vf2(struct s_1400525e0_35 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e7c40) == 80, "");

struct class_1465e7c40;

struct class_1465e7c40 *sub_14434e8c0(void);

#ifdef __cplusplus
}
#endif
