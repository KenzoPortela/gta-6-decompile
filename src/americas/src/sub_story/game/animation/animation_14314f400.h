#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671a610 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14671a610_vtbl { FD_SLOTS_class_14671a610 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671a610_vtbl) == 40, "");
#define FD_FIELDS_class_14671a610 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[8]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_14671a610 { union { struct class_14671a610_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671a610 
#ifdef __cplusplus
int8_t vf2(struct s_14314f400_1 *a2); struct class_14671a610 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671a610) == 24, "");
struct s_14314f400_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14314f400_1) == 32, "");
struct s_14314f400_32 {
    uint8_t _pad_0x0[2736];
    uint32_t f0xab0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14314f400_32) == 2740, "");

struct class_14671a610;
struct s_14314f400_1;


#ifdef __cplusplus
}
#endif
