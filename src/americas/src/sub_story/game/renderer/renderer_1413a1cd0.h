#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14667fa50 \
    fn_t vf0__purecall; \
    fn_t vf1__purecall; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4__purecall; \
    fn_t vf5__purecall; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9__purecall; \
    fn_t vf10;
struct class_14667fa50_vtbl { FD_SLOTS_class_14667fa50 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667fa50_vtbl) == 88, "");
#define FD_SLOTS_class_14667fb20 FD_SLOTS_class_14667fa50
struct class_14667fb20_vtbl { FD_SLOTS_class_14667fb20 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667fb20_vtbl) == 88, "");
#define FD_FIELDS_class_14667fa50 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint8_t _pad_0x10[8]; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64; \
            uint8_t _pad_0x28[88]; \
            uint16_t f0x80_16; \
            uint16_t f0x82_16; \
            uint8_t f0x84_8; \
            uint8_t _pad_0x85[11]; \
            uint32_t f0x90_32; \
            uint32_t f0x94_32; \
            uint64_t f0x98_64;  \
            uint32_t f0xa0_32; \
            uint32_t f0xa4_32; \
            uint64_t f0xa8_64;  \
            uint32_t f0xb0_32; \
            uint32_t f0xb4_32; \
            uint64_t f0xb8_64;  \
            union { uint32_t f0xc0_32; float f0xc0_f32; }; \
            union { uint32_t f0xc4_32; float f0xc4_f32; }; \
            uint8_t f0xc8_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[184]; \
            uint64_t f0xc0_64; \
        }; \
    };
struct class_14667fa50 { union { struct class_14667fa50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667fa50 
#ifdef __cplusplus
int32_t vf8(uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6); struct class_14667fa50 * ctor(void *a2); struct class_14667fa50 * ctor_2(struct class_14667fa50 *a2); struct class_14667fa50 * ctor_3(uint8_t a2); struct s_1401a1ca0_37 * vf7(struct s_1401a1ca0_37 *a2, uint64_t a3, uint64_t a4, uint32_t a5); uint64_t vf6(struct s_140026960_0 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667fa50) == 201, "");
#define FD_FIELDS_class_14667fb20 FD_FIELDS_class_14667fa50 \
    uint8_t _pad_0xc9[31]; \
    uint32_t f0xe8_32; \
    uint32_t f0xec_32; \
    uint64_t f0xf0_64;  \
    uint32_t f0xf8_32; \
    uint32_t f0xfc_32; \
    uint64_t f0x100_64;  \
    uint32_t f0x108_32; \
    uint32_t f0x10c_32; \
    uint64_t f0x110_64;  \
    uint32_t f0x118_32; \
    uint32_t f0x11c_32; \
    uint64_t f0x120_64;  \
    uint32_t f0x128_32; \
    uint8_t _pad_0x12c[2]; \
    uint16_t f0x12e_16; \
    uint8_t _pad_0x130[40];
struct class_14667fb20 { union { struct class_14667fb20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667fb20 
#ifdef __cplusplus
int32_t vf3(); int32_t vf4(); int32_t vf5(void *a2, struct s_140026960_0 *a3); int32_t vf9(uint8_t a2); struct class_14667fb20 * ctor(void *a2); struct class_14667fb20 * ctor_2(struct class_14667fb20 *a2); struct class_14667fb20 * deleting_dtor(uint32_t a2); struct class_14667fb20 * vf0(); uint64_t vf10(struct s_141981ad0_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667fb20) == 344, "");

struct class_14667fb20;

extern const uint8_t g_14667fb20[];

struct class_14667fb20 *sub_1413a1cd0(void *a1, struct class_14667fb20 *a2);

#ifdef __cplusplus
}
#endif
