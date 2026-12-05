#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d32160_32 s_140051d40_34
#define s_140d322b0_1 s_14001b020_1
#define s_140d322b0_32 s_1406d39f0_32
#define s_140d322b0_33 s_140330c10_32

#define FD_SLOTS_class_14660a970 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_14660a970_vtbl { FD_SLOTS_class_14660a970 } __attribute__((packed));
_Static_assert(sizeof(struct class_14660a970_vtbl) == 88, "");
#define FD_FIELDS_class_14660a970 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64;  \
            uint16_t f0x28_16; \
            uint16_t f0x2a_16; \
            uint8_t _pad_0x2c[4]; \
            uint8_t f0x30_8; \
            uint8_t f0x31_8; \
            uint8_t _pad_0x32[2]; \
            uint32_t f0x34_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[12]; \
            uint64_t f0x14_64; \
            uint8_t _pad1_0x1c[12]; \
            uint32_t f0x28_32; \
        }; \
    };
struct class_14660a970 { union { struct class_14660a970_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14660a970 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2); struct class_14660a970 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14660a970) == 56, "");
struct s_140d32160_33 {
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64;
    uint16_t f0xc0_16;
    uint8_t _pad_0xc2[14];
    uint64_t f0xd0_64;
    uint16_t f0xd8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d32160_33) == 218, "");

struct class_14660a970;
struct s_14004dc20_0;
struct s_14001b020_1;

int8_t sub_140d322b0(uint32_t a1, struct s_140d322b0_1 *a2);

#ifdef __cplusplus
}
#endif
