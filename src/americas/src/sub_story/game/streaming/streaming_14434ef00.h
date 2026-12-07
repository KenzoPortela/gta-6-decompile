#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_141c7e8f0.h"

#define FD_SLOTS_class_1465e7be0 FD_SLOTS_class_1465e7ba0
struct class_1465e7be0_vtbl { FD_SLOTS_class_1465e7be0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e7be0_vtbl) == 32, "");
#define FD_FIELDS_class_1465e7be0 FD_FIELDS_class_1465e7ba0 \
    uint8_t _pad_0x32[14]; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[12];
struct class_1465e7be0 { union { struct class_1465e7be0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e7be0 
#ifdef __cplusplus
struct class_1465e7be0 * ctor(); struct class_1465e7be0 * vf1(); uint64_t vf2(struct s_1400525e0_35 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e7be0) == 80, "");

struct class_1465e7be0;

struct class_1465e7be0 *sub_14434ef00(void);

#ifdef __cplusplus
}
#endif
