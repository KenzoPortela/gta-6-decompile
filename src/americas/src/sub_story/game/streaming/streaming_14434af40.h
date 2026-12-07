#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_141c7e830.h"

#define FD_SLOTS_class_1465e81d0 FD_SLOTS_class_1465e8190
struct class_1465e81d0_vtbl { FD_SLOTS_class_1465e81d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e81d0_vtbl) == 32, "");
#define FD_FIELDS_class_1465e81d0 FD_FIELDS_class_1465e8190 \
    uint8_t _pad_0x14[28]; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[12];
struct class_1465e81d0 { union { struct class_1465e81d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e81d0 
#ifdef __cplusplus
struct class_1465e81d0 * ctor(); struct class_1465e81d0 * vf1(); uint64_t vf2(struct s_1400525e0_35 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e81d0) == 64, "");

struct class_1465e81d0;

struct class_1465e81d0 *sub_14434af40(void);

#ifdef __cplusplus
}
#endif
