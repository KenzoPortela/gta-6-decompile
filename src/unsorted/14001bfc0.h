#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465e8f50 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1465e8f50_vtbl { FD_SLOTS_class_1465e8f50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e8f50_vtbl) == 48, "");
#define FD_FIELDS_class_1465e8f50 \
    uint8_t _pad_0x8[72]; \
    uint8_t f0x50_8; \
    uint8_t _pad_0x51[111]; \
    uint32_t f0xc0_32;
struct class_1465e8f50 { union { struct class_1465e8f50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e8f50 
#ifdef __cplusplus
struct class_1465e8f50 * vf2(uint32_t a2); uint128_t vf3(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e8f50) == 196, "");
struct s_14001bfc0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14001bfc0_32) == 16, "");

struct class_1465e8f50;

uint64_t class_1465e8f50__vf4(struct class_1465e8f50 *self, void *a2);

#ifdef __cplusplus
}
#endif
