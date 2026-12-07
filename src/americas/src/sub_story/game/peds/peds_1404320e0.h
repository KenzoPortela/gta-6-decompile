#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14032b580.h"
#define s_1404320e0_1 s_1400d1530_33
#define s_1404320e0_33 s_140003a10_33
#define s_1404320e0_34 s_1401bc110_34
#define s_1404321b0_16 s_1401bc110_34

#define FD_SLOTS_class_1465e3520 FD_SLOTS_class_1465e2030 \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22;
struct class_1465e3520_vtbl { FD_SLOTS_class_1465e3520 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e3520_vtbl) == 184, "");
#define FD_SLOTS_class_1465e35e0 FD_SLOTS_class_1465e2030 \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22;
struct class_1465e35e0_vtbl { FD_SLOTS_class_1465e35e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e35e0_vtbl) == 184, "");
#define FD_FIELDS_class_1465e3520 FD_FIELDS_class_1465e2030 \
    union { uint32_t f0x28_32; float f0x28_f32; }; \
    union { uint32_t f0x2c_32; float f0x2c_f32; }; \
    union { uint32_t f0x30_32; float f0x30_f32; }; \
    union { uint32_t f0x34_32; float f0x34_f32; }; \
    uint32_t f0x38_32; \
    uint8_t _pad_0x3c[148]; \
    uint32_t f0xd0_32; \
    uint8_t _pad_0xd4[12]; \
    uint32_t f0xe0_32; \
    uint8_t f0xe4_8; \
    uint8_t _pad_0xe5[155]; \
    uint32_t f0x180_32; \
    uint8_t _pad_0x184[156]; \
    uint32_t f0x220_32; \
    uint8_t _pad_0x224[128]; \
    uint32_t f0x2a4_32; \
    uint8_t _pad_0x2a8[24]; \
    uint32_t f0x2c0_32; \
    uint8_t _pad_0x2c4[156]; \
    uint32_t f0x360_32; \
    uint8_t _pad_0x364[156]; \
    uint32_t f0x400_32; \
    uint8_t _pad_0x404[82]; \
    uint8_t f0x456_8; \
    uint8_t _pad_0x457[73]; \
    uint32_t f0x4a0_32; \
    uint8_t _pad_0x4a4[12];
struct class_1465e3520 { union { struct class_1465e3520_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e3520 
#ifdef __cplusplus
int32_t vf11(struct s_1400d1530_33 *a2); int8_t vf12(struct s_140552f90_1 *a2); struct class_1465e3520 * ctor(struct s_140014c20_0 *a2); struct class_1465e3520 * deleting_dtor(uint32_t a2); uint64_t vf14(struct s_1400d1530_33 *a2, uint64_t a3, void *a4); uint64_t vf15(struct s_1400d1530_33 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6); uint64_t vf16(struct s_1400d1530_33 *a2); uint64_t vf21(int32_t a2); uint64_t vf22(int32_t a2); void dtor(); void sub_141848330(uint8_t a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e3520) == 1200, "");
#define FD_FIELDS_class_1465e35e0 FD_FIELDS_class_1465e2030 \
    uint8_t _pad_0x28[8]; \
    union { uint32_t f0x30_32; float f0x30_f32; }; \
    uint8_t _pad_0x34[4]; \
    uint32_t f0x38_32; \
    uint8_t _pad_0x3c[148]; \
    uint32_t f0xd0_32; \
    uint8_t _pad_0xd4[12]; \
    uint32_t f0xe0_32; \
    uint8_t f0xe4_8; \
    uint8_t _pad_0xe5[11];
struct class_1465e35e0 { union { struct class_1465e35e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e35e0 
#ifdef __cplusplus
int8_t vf11(); int8_t vf12(struct s_1409f2300_32 *a2); struct class_1465e35e0 * ctor(uint32_t a2); struct class_1465e35e0 * deleting_dtor(uint32_t a2); struct s_1401bc110_34 * vf16(); uint64_t vf14(uint64_t a2, uint64_t a3, void *a4); uint64_t vf15(uint64_t a2, uint8_t a3, uint64_t a4, uint64_t a5, uint64_t a6); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e35e0) == 240, "");
struct s_1404320e0_32 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint16_t f0x60_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404320e0_32) == 98, "");

struct class_1465e3520;
struct class_1465e35e0;
struct s_1400d1530_33;
struct s_1401bc110_34;


#ifdef __cplusplus
}
#endif
