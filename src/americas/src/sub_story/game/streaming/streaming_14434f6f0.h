#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1417893d0.h"

#define FD_SLOTS_class_1465e7b20 FD_SLOTS_class_1465e7ae0
struct class_1465e7b20_vtbl { FD_SLOTS_class_1465e7b20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e7b20_vtbl) == 32, "");
#define FD_FIELDS_class_1465e7b20 FD_FIELDS_class_1465e7ae0 \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1465e7b20 { union { struct class_1465e7b20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e7b20 
#ifdef __cplusplus
struct class_1465e7b20 * ctor(); struct class_1465e7b20 * vf1(); uint64_t vf2(struct s_1400525e0_35 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e7b20) == 24, "");

struct class_1465e7b20;

struct class_1465e7b20 *sub_14434f6f0(void);

#ifdef __cplusplus
}
#endif
