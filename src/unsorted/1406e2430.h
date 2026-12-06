#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466e19e0 \
    fn_t vf0__purecall; \
    fn_t vf1__purecall; \
    fn_t vf2;
#define FD_SLOTS_class_1466e1890 FD_SLOTS_class_1466e19e0 \
    fn_t vf3_deleting_dtor;
struct class_1466e1890_vtbl { FD_SLOTS_class_1466e1890 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466e1890_vtbl) == 32, "");
#define FD_SLOTS_class_1466e18f0 FD_SLOTS_class_1466e19e0 \
    fn_t vf3_deleting_dtor;
struct class_1466e18f0_vtbl { FD_SLOTS_class_1466e18f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466e18f0_vtbl) == 32, "");
#define FD_FIELDS_class_1466e19e0
#define FD_FIELDS_class_1466e1890 FD_FIELDS_class_1466e19e0 \
    uint8_t _pad_0x8[40]; \
    uint64_t f0x30_64;  \
    uint8_t _pad_0x38[8]; \
    uint64_t f0x40_64;  \
    uint32_t f0x48_32; \
    uint32_t f0x4c_32; \
    uint64_t f0x50_64; \
    uint8_t _pad_0x58[136]; \
    uint64_t f0xe0_64;  \
    uint32_t f0xe8_32; \
    uint32_t f0xec_32; \
    uint64_t f0xf0_64; \
    uint8_t _pad_0xf8[140]; \
    uint32_t f0x184_32; \
    uint64_t f0x188_64;  \
    uint8_t _pad_0x190[4]; \
    uint32_t f0x194_32; \
    uint64_t f0x198_64;  \
    uint8_t _pad_0x1a0[4]; \
    uint32_t f0x1a4_32; \
    uint64_t f0x1a8_64;  \
    uint8_t _pad_0x1b0[4]; \
    uint32_t f0x1b4_32; \
    uint64_t f0x1b8_64;  \
    union { uint32_t f0x1c0_32; float f0x1c0_f32; }; \
    uint8_t _pad_0x1c4[60]; \
    uint32_t f0x200_32; \
    uint32_t f0x204_32; \
    uint32_t f0x208_32; \
    uint32_t f0x20c_32;
struct class_1466e1890 { union { struct class_1466e1890_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466e1890 
#ifdef __cplusplus
struct class_1466e1890 * ctor(void *a2, struct s_140003fc0_0 *a3); struct class_1466e1890 * deleting_dtor(uint32_t a2); struct s_140e14ae0_16 * vf1(struct s_1400095a0_32 *a2); void dtor(); void vf0(struct s_1400095a0_32 *a2); void vf2(); void vf2(uint64_t x1);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466e1890) == 528, "");
#define FD_FIELDS_class_1466e18f0 FD_FIELDS_class_1466e19e0 \
    uint8_t _pad_0x8[40]; \
    uint64_t f0x30_64;  \
    uint64_t f0x38_64;  \
    uint32_t f0x40_32; \
    uint32_t f0x44_32; \
    uint64_t f0x48_64; \
    uint8_t _pad_0x50[160]; \
    uint32_t f0xf0_32;
struct class_1466e18f0 { union { struct class_1466e18f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466e18f0 
#ifdef __cplusplus
struct class_1466e18f0 * ctor(struct s_140003fc0_0 *a2, void *a3); struct class_1466e18f0 * deleting_dtor(uint32_t a2); uint128_t vf0(struct s_1401ce240_32 *a2); void * vf1(struct s_140014250_35 *a2); void dtor(); void vf2(); void vf2(uint64_t x1);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466e18f0) == 244, "");
struct s_1406e2690_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[172];
    uint32_t f0xb4_32;
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[700];
    uint32_t f0x37c_32;
    uint8_t _pad_0x380[4];
    uint32_t f0x384_32;
    uint8_t _pad_0x388[4];
    union { uint32_t f0x38c_32; float f0x38c_f32; };
    uint8_t _pad_0x390[4];
    uint32_t f0x394_32;
    uint8_t _pad_0x398[8];
    uint32_t f0x3a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e2690_0) == 932, "");

struct class_1465bbd20;
struct class_1466e1890;
struct class_1466e18f0;
struct s_1406e2690_0;

void sub_1406e2430(void *a1);
void sub_1406e24b0(void *a1);
void sub_1406e24c0(void *a1);
void sub_1406e2510(void *a1);
void sub_1406e2690(struct s_1406e2690_0 *a1, uint64_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
