#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140763300_1 s_1400016d0_33

#define FD_SLOTS_class_1462f9a60 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_1462f9a60_vtbl { FD_SLOTS_class_1462f9a60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f9a60_vtbl) == 64, "");
#define FD_FIELDS_class_1462f9a60 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint8_t f0x28_8; \
            uint8_t f0x29_8; \
            uint8_t f0x2a_8; \
            uint8_t f0x2b_8; \
            uint8_t _pad_0x2c[4]; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint32_t f0x38_32; \
            uint32_t f0x3c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint64_t f0x20_64; \
            uint32_t f0x28_32; \
        }; \
    };
struct class_1462f9a60 { union { struct class_1462f9a60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f9a60 
#ifdef __cplusplus
int8_t vf2(uint64_t a2); void vf3(struct s_1400016d0_33 *a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f9a60) == 64, "");
#define s_140763300_0 class_1462f9a60

#define s_140763300_0 class_1462f9a60
struct class_1462f9a60;
struct s_1400016d0_33;

uint64_t sub_140763300(struct s_140763300_0 *a1, struct s_140763300_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
