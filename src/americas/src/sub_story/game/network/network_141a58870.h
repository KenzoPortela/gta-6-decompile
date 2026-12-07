#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146639100 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_146639100_vtbl { FD_SLOTS_class_146639100 } __attribute__((packed));
_Static_assert(sizeof(struct class_146639100_vtbl) == 64, "");
#define FD_FIELDS_class_146639100 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[3]; \
            uint8_t f0xb_8; \
        }; \
    };
struct class_146639100 { union { struct class_146639100_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146639100 
#ifdef __cplusplus
uint64_t vf1(struct s_141a58870_1 *a2); void sub_145885450(struct s_1407d6e00_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146639100) == 12, "");
struct s_141a58870_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a58870_1) == 40, "");
struct s_141a58870_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a58870_32) == 24, "");
struct s_141a58870_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[21194];
    uint8_t f0x52d2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a58870_33) == 21203, "");

struct class_146639100;
struct s_141a58870_1;


#ifdef __cplusplus
}
#endif
