#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/14050f7f0.h"
#define s_14021ea50_32 s_1400189b0_35
#define s_14021ea50_33 s_1400189b0_35

#define FD_SLOTS_class_146676b80 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18__purecall; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22;
struct class_146676b80_vtbl { FD_SLOTS_class_146676b80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146676b80_vtbl) == 184, "");
#define FD_SLOTS_class_1466756e0 FD_SLOTS_class_146676b80
struct class_1466756e0_vtbl { FD_SLOTS_class_1466756e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466756e0_vtbl) == 184, "");
#define FD_SLOTS_class_146675ab0 FD_SLOTS_class_146204a50
struct class_146675ab0_vtbl { FD_SLOTS_class_146675ab0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146675ab0_vtbl) == 32, "");
#define FD_FIELDS_class_146676b80 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[12]; \
            uint8_t f0x15_8; \
            uint8_t _pad_0x16[2]; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[8]; \
            uint32_t f0x24_32; \
            uint64_t f0x28_64;  \
            uint8_t _pad_0x30[8]; \
            uint64_t f0x38_64;  \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
            uint64_t f0x48_64;  \
            uint8_t _pad_0x50[32]; \
            uint32_t f0x70_32; \
            uint32_t f0x74_32; \
            uint64_t f0x78_64;  \
            uint8_t _pad_0x80[64]; \
            uint64_t f0xc0_64;  \
            uint64_t f0xc8_64; \
            uint64_t f0xd0_64;  \
            uint64_t f0xd8_64;  \
            uint32_t f0xe0_32; \
            uint8_t f0xe4_8; \
            uint8_t f0xe5_8; \
            uint8_t _pad_0xe6[2]; \
            uint64_t f0xe8_64;  \
            uint64_t f0xf0_64;  \
            uint32_t f0xf8_32; \
        }; \
        struct __attribute__((packed)) { \
            uint16_t f0x8_16; \
            uint8_t _pad1_0xa[54]; \
            uint64_t f0x40_64; \
            uint8_t _pad1_0x48[40]; \
            uint64_t f0x70_64; \
            uint8_t _pad1_0x78[102]; \
            uint64_t f0xde_64; \
        }; \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad2_0xc[216]; \
            uint16_t f0xe4_16; \
        }; \
    };
struct class_146676b80 { union { struct class_146676b80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146676b80 
#ifdef __cplusplus
int8_t vf2(); int8_t vf3(); struct class_146676b80 * ctor(uint64_t a2); void sub_1452149e0(); void vf1(); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146676b80) == 252, "");
#define FD_FIELDS_class_1466756e0 FD_FIELDS_class_146676b80
struct class_1466756e0 { union { struct class_1466756e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466756e0 
#ifdef __cplusplus
struct class_1466756e0 * ctor(void *a2); struct class_1466756e0 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466756e0) == 252, "");
#define FD_FIELDS_class_146675ab0 FD_FIELDS_class_146204a50
struct class_146675ab0 { union { struct class_146675ab0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146675ab0 
#ifdef __cplusplus
struct class_146675ab0 * ctor(uint32_t a2); struct class_146675ab0 * deleting_dtor(uint32_t a2); void vf3(struct s_1400feec0_32 *a2, struct s_1402b8c50_32 *a3, uint64_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146675ab0) == 408, "");
#define s_14021eb90_32 class_146675ab0

struct class_1466756e0;
struct class_146676b80;
struct class_14668b560;

extern const uint8_t g_146676b80[];

void sub_14021ea20(struct class_1466756e0 *a1);
void sub_14021ea30(struct class_146676b80 *a1);

#ifdef __cplusplus
}
#endif
