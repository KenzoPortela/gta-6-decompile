#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14632dd50 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_14632dd50_vtbl { FD_SLOTS_class_14632dd50 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632dd50_vtbl) == 64, "");
#define FD_FIELDS_class_14632dd50 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
        }; \
    };
struct class_14632dd50 { union { struct class_14632dd50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14632dd50 
#ifdef __cplusplus
struct class_14632dd50 * deleting_dtor(uint64_t a2); uint64_t vf2(struct s_141a2a4e0_1 *a2, uint64_t a3, uint64_t a4); uint64_t vf4(struct s_1401ca7b0_33 *a2, uint32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14632dd50) == 32, "");
struct s_141a2a4e0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a2a4e0_1) == 64, "");

struct class_14632dd50;
struct s_141a2a4e0_1;


#ifdef __cplusplus
}
#endif
