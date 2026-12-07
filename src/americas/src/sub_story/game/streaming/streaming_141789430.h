#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_1416e9a40.h"

#define FD_SLOTS_class_1465e7940 FD_SLOTS_class_1465e7900
struct class_1465e7940_vtbl { FD_SLOTS_class_1465e7940 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e7940_vtbl) == 32, "");
#define FD_FIELDS_class_1465e7940 FD_FIELDS_class_1465e7900 \
    uint8_t _pad_0x14[28]; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[12];
struct class_1465e7940 { union { struct class_1465e7940_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e7940 
#ifdef __cplusplus
struct class_1465e7940 * ctor(); struct class_1465e7940 * vf1(); uint64_t vf2(struct s_1400525e0_35 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e7940) == 64, "");

struct class_1465e7940;


#ifdef __cplusplus
}
#endif
