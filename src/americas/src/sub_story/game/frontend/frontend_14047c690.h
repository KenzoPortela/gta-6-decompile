#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14656a440 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14656a440_vtbl { FD_SLOTS_class_14656a440 } __attribute__((packed));
_Static_assert(sizeof(struct class_14656a440_vtbl) == 24, "");
#define FD_FIELDS_class_14656a440 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64; \
    uint64_t f0x18_64;  \
    union { uint64_t f0x20_64; struct class_146197d60 *f0x20_p; }; \
    uint64_t f0x28_64;
struct class_14656a440 { union { struct class_14656a440_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14656a440 
#ifdef __cplusplus
struct class_14656a440 * ctor(void *a2, struct class_146197d60 *a3, struct s_14047c690_36 *a4, uint64_t a5);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14656a440) == 48, "");
struct s_14047c690_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047c690_32) == 40, "");
struct s_14047c690_34 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[5];
    uint8_t f0x45_8;
    uint8_t _pad_0x46[26];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047c690_34) == 104, "");
struct s_14047c690_35 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047c690_35) == 32, "");
struct s_14047c690_36 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[8];
            uint32_t f0x14_32;
            uint8_t _pad_0x18[8];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint8_t _pad_0x38[8];
            uint64_t f0x40_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047c690_36) == 72, "");
struct s_14047c690_37 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047c690_37) == 80, "");
#define s_14047c690_33 class_14656a440

struct class_146568df0;


#ifdef __cplusplus
}
#endif
