#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146719db0 \
    fn_t vf0; \
    fn_t vf1;
struct class_146719db0_vtbl { FD_SLOTS_class_146719db0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146719db0_vtbl) == 16, "");
#define FD_FIELDS_class_146719db0 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[44]; \
    uint64_t f0x40_64; \
    uint32_t f0x48_32; \
    uint8_t _pad_0x4c[4];
struct class_146719db0 { union { struct class_146719db0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146719db0 
#ifdef __cplusplus
struct class_146719db0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146719db0) == 80, "");
struct s_140abe100_1 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint64_t f0x44_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abe100_1) == 76, "");
#define s_140abe100_0 class_1465ad8c0

struct class_1465addd0;
#define s_140abe100_0 class_1465ad8c0
struct class_1465ad8c0;
struct s_140abe100_1;

double sub_140abe100(struct s_140abe100_0 *a1, struct s_140abe100_1 *a2);

#ifdef __cplusplus
}
#endif
