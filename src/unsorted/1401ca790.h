#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146551200 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146551200_vtbl { FD_SLOTS_class_146551200 } __attribute__((packed));
_Static_assert(sizeof(struct class_146551200_vtbl) == 32, "");
#define FD_FIELDS_class_146551200 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint64_t f0x18_64;  \
            uint8_t _pad_0x20[120]; \
            uint32_t f0x98_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_146551200 { union { struct class_146551200_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146551200 
#ifdef __cplusplus
struct class_146551200 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146551200) == 156, "");
struct s_1401ca790_0 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[77];
    uint8_t f0x6d_8;
    uint8_t _pad_0x6e[26];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401ca790_0) == 144, "");

struct class_146551200;
struct s_1401ca790_0;
struct s_143e21b90_2;

void sub_1401ca790(struct s_1401ca790_0 *a1, struct class_146551200 *a2, struct s_143e21b90_2 *a3);

#ifdef __cplusplus
}
#endif
