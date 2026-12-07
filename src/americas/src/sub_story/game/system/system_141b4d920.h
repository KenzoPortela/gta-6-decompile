#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461e0688 \
    fn_t vf0;
struct class_1461e0688_vtbl { FD_SLOTS_class_1461e0688 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461e0688_vtbl) == 8, "");
#define FD_FIELDS_class_1461e0688 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32;
struct class_1461e0688 { union { struct class_1461e0688_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461e0688 
#ifdef __cplusplus
struct class_1461e0688 * ctor(); uint64_t vf0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461e0688) == 40, "");
struct s_141b4d920_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[39];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[24];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[72];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[129340];
    uint64_t f0x1f9d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b4d920_0) == 129504, "");

struct s_141b4d920_0;

struct s_141b4d920_0 *sub_141b4d920(struct s_141b4d920_0 *a1);

#ifdef __cplusplus
}
#endif
