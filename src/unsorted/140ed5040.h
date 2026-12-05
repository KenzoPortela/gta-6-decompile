#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/140260530.h"
#define s_140ed5040_32 s_140ed5040_16
#define s_140ed50d0_0 s_140005a50_0

#define FD_SLOTS_class_1465b8bc0 FD_SLOTS_class_1465c0eb0
struct class_1465b8bc0_vtbl { FD_SLOTS_class_1465b8bc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b8bc0_vtbl) == 64, "");
#define FD_FIELDS_class_1465b8bc0 FD_FIELDS_class_1465c0eb0 \
    uint8_t _pad_0x18[56]; \
    uint64_t f0x50_64;  \
    uint64_t f0x58_64;  \
    uint64_t f0x60_64;  \
    uint64_t f0x68_64;
struct class_1465b8bc0 { union { struct class_1465b8bc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b8bc0 
#ifdef __cplusplus
struct class_1465b8bc0 * ctor(void *a2, void *a3, void *a4, uint64_t a5); struct s_140ed5040_16 * vf3(); uint128_t vf7(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b8bc0) == 112, "");
struct s_140ed5040_16 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[7256];
    uint32_t f0x1c70_32;
    uint32_t f0x1c74_32;
    uint8_t _pad_0x1c78[64];
    uint32_t f0x1cb8_32;
    uint32_t f0x1cbc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed5040_16) == 7360, "");

struct class_1465b8bc0;
struct s_140ed5040_16;
struct s_140005a50_0;

uint128_t sub_140ed50d0(struct s_140ed50d0_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
