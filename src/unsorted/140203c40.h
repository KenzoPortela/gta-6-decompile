#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463efe40 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463efe40_vtbl { FD_SLOTS_class_1463efe40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463efe40_vtbl) == 56, "");
#define FD_SLOTS_class_1463f0c80 FD_SLOTS_class_1463efe40
struct class_1463f0c80_vtbl { FD_SLOTS_class_1463f0c80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f0c80_vtbl) == 56, "");
#define FD_FIELDS_class_1463efe40 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64;  \
            uint16_t f0x28_16; \
            uint16_t f0x2a_16; \
            uint8_t _pad_0x2c[4]; \
            uint8_t f0x30_8; \
            uint8_t _pad_0x31[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
            uint8_t _pad1_0x1c[12]; \
            uint32_t f0x28_32; \
        }; \
    };
struct class_1463efe40 { union { struct class_1463efe40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463efe40 
#ifdef __cplusplus
struct class_1463efe40 * ctor(uint8_t a2); struct class_1463efe40 * ctor_10(struct s_1410d5e10_1 *a2); struct class_1463efe40 * ctor_11(struct s_1410d5e10_1 *a2); struct class_1463efe40 * ctor_12(struct s_1410d5e10_1 *a2); struct class_1463efe40 * ctor_13(struct s_1410d5e10_1 *a2); struct class_1463efe40 * ctor_2(struct s_1410d5e10_1 *a2); struct class_1463efe40 * ctor_3(struct s_1410d5e10_1 *a2); struct class_1463efe40 * ctor_4(struct s_1410d5e10_1 *a2); struct class_1463efe40 * ctor_5(struct s_1410d5e10_1 *a2); struct class_1463efe40 * ctor_6(struct s_1410d5e10_1 *a2); struct class_1463efe40 * ctor_7(struct s_1410d5e10_1 *a2); struct class_1463efe40 * ctor_8(struct s_1410d5e10_1 *a2); struct class_1463efe40 * ctor_9(struct s_1410d5e10_1 *a2); struct class_1463efe40 * deleting_dtor(uint32_t a2); void dtor(); void sub_1410d6f50(void *a2); void sub_1410d76a0(void *a2); void vf1(); void vf2(); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463efe40) == 56, "");
#define FD_FIELDS_class_1463f0c80 FD_FIELDS_class_1463efe40 \
    uint32_t f0x38_32; \
    uint32_t f0x3c_32; \
    uint8_t _pad_0x40[8]; \
    uint8_t f0x48_8;
struct class_1463f0c80 { union { struct class_1463f0c80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f0c80 
#ifdef __cplusplus
struct class_1463f0c80 * ctor(struct s_1410d5e10_1 *a2, uint32_t a3, uint64_t a4); struct class_1463f0c80 * deleting_dtor(uint32_t a2); void vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f0c80) == 73, "");
struct s_140203c40_32 {
    uint8_t _pad_0x0[272];
    uint8_t f0x110_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140203c40_32) == 273, "");

struct class_1463f0c80;


#ifdef __cplusplus
}
#endif
