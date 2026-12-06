#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463f0500 \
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
struct class_1463f0500_vtbl { FD_SLOTS_class_1463f0500 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f0500_vtbl) == 88, "");
#define FD_SLOTS_class_1463f0560 FD_SLOTS_class_1463f0500
struct class_1463f0560_vtbl { FD_SLOTS_class_1463f0560 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f0560_vtbl) == 88, "");
#define FD_FIELDS_class_1463f0500 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[87]; \
            uint32_t f0x60_32; \
            uint32_t f0x64_32; \
            uint32_t f0x68_32; \
            uint32_t f0x6c_32; \
            uint8_t f0x70_8; \
            uint8_t _pad_0x71[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[92]; \
            uint64_t f0x64_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[97]; \
            uint64_t f0x69_64; \
        }; \
    };
struct class_1463f0500 { union { struct class_1463f0500_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f0500 
#ifdef __cplusplus
__regs_t vf7(struct s_141985ee0_1 *a2); struct class_1463f0500 * ctor(struct s_1410d5e10_1 *a2, uint32_t a3, uint32_t a4); struct class_1463f0500 * deleting_dtor(uint32_t a2); void sub_141985fb0(uint8_t a2); void vf10(uint32_t a2); void vf3(); void vf8();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f0500) == 120, "");
#define FD_FIELDS_class_1463f0560 FD_FIELDS_class_1463f0500 \
    uint32_t f0x78_32; \
    uint8_t _pad_0x7c[4]; \
    uint32_t f0x80_32; \
    uint8_t _pad_0x84[84]; \
    uint8_t f0xd8_8; \
    uint8_t _pad_0xd9[7];
struct class_1463f0560 { union { struct class_1463f0560_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f0560 
#ifdef __cplusplus
struct class_1463f0560 * ctor(struct s_1410d5e10_1 *a2); struct class_1463f0560 * deleting_dtor(uint32_t a2); uint64_t vf7(struct s_141985ee0_1 *a2); void vf10(int32_t a2); void vf3(); void vf8();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f0560) == 224, "");

struct class_1463f0500;
struct class_1463f0560;

extern uint8_t g_146b08e9a;
extern uint8_t g_1485688f7;


#ifdef __cplusplus
}
#endif
