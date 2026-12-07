#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14667f1c0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2__purecall; \
    fn_t vf3; \
    fn_t vf4__purecall; \
    fn_t vf5__purecall; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8__purecall; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11__purecall; \
    fn_t vf12__purecall;
struct class_14667f1c0_vtbl { FD_SLOTS_class_14667f1c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667f1c0_vtbl) == 104, "");
#define FD_SLOTS_class_14667f230 FD_SLOTS_class_14667f1c0
struct class_14667f230_vtbl { FD_SLOTS_class_14667f230 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667f230_vtbl) == 104, "");
#define FD_SLOTS_class_14667f310 FD_SLOTS_class_14667f1c0
struct class_14667f310_vtbl { FD_SLOTS_class_14667f310 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667f310_vtbl) == 104, "");
#define FD_FIELDS_class_14667f1c0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
        }; \
    };
struct class_14667f1c0 { union { struct class_14667f1c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667f1c0 
#ifdef __cplusplus
struct class_14667f1c0 * ctor(void *a2); struct class_14667f1c0 * ctor_2(struct class_14667f1c0 *a2); struct class_14667f1c0 * ctor_4(uint32_t a2); void ctor_3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667f1c0) == 28, "");
#define FD_FIELDS_class_14667f230 FD_FIELDS_class_14667f1c0 \
    uint8_t _pad_0x1c[4]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4];
struct class_14667f230 { union { struct class_14667f230_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667f230 
#ifdef __cplusplus
int32_t vf7(); int32_t vf8(); struct class_14667f230 * ctor(void *a2); struct class_14667f230 * ctor_2(struct class_14667f230 *a2); struct class_14667f230 * ctor_3(); struct class_14667f230 * deleting_dtor(uint32_t a2); struct class_14667f230 * vf11(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667f230) == 40, "");
#define FD_FIELDS_class_14667f310 FD_FIELDS_class_14667f1c0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64;  \
            uint16_t f0x28_16; \
            uint16_t f0x2a_16; \
            uint8_t _pad_0x2c[4]; \
            union { uint32_t f0x30_32; float f0x30_f32; }; \
            union { uint32_t f0x34_32; float f0x34_f32; }; \
            union { uint32_t f0x38_32; float f0x38_f32; }; \
            union { uint32_t f0x3c_32; float f0x3c_f32; }; \
            uint8_t f0x40_8; \
            uint8_t _pad_0x41[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x1c[12]; \
            uint32_t f0x28_32; \
            uint8_t _pad1_0x2c[4]; \
            uint64_t f0x30_64; \
            uint64_t f0x38_64; \
        }; \
    };
struct class_14667f310 { union { struct class_14667f310_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667f310 
#ifdef __cplusplus
double vf1(); float vf6(struct s_140001140_32 *a2, struct s_140001140_32 *a3); int32_t vf7(); struct class_14667f310 * ctor(void *a2); struct class_14667f310 * ctor_2(struct class_14667f310 *a2); struct class_14667f310 * ctor_3(); struct class_14667f310 * deleting_dtor(uint32_t a2); struct class_14667f310 * vf11(); uint128_t vf10(uint32_t a2, void *a3, void *a4); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667f310) == 72, "");

struct class_14667f230;
struct class_14667f310;
struct class_14667f380;

extern const uint8_t g_14667f230[];
extern const uint8_t g_14667f310[];
extern const uint8_t g_14667f380[];

struct class_14667f310 *sub_1402c15c0(void *a1, struct class_14667f310 *a2);
struct class_14667f230 *sub_1402c15e0(void *a1, struct class_14667f230 *a2);
struct class_14667f380 *sub_1402c1600(void *a1, struct class_14667f380 *a2);

#ifdef __cplusplus
}
#endif
