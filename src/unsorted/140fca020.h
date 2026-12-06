#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fca0d0_1 s_1406d2d80_0
#define s_140fca0d0_32 s_1406d3150_0
#define s_140fca020_0 s_140003340_34
#define s_140fca2d0_1 s_140fca020_1
#define s_140fca350_1 s_140fca020_1
#define s_140fca250_32 s_140088f00_0
#define s_140fca280_32 s_140007de0_32
#define s_140fca280_33 s_140007de0_32
#define s_140fca330_1 s_1402720a0_2
#define s_14378ae90_0 s_1400095e0_32

#define FD_SLOTS_class_1465065a0 \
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
    fn_t vf17__purecall; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21__purecall; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24; \
    fn_t vf25; \
    fn_t vf26__purecall;
struct class_1465065a0_vtbl { FD_SLOTS_class_1465065a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465065a0_vtbl) == 216, "");
#define FD_SLOTS_class_146505a00 FD_SLOTS_class_1465065a0
struct class_146505a00_vtbl { FD_SLOTS_class_146505a00 } __attribute__((packed));
_Static_assert(sizeof(struct class_146505a00_vtbl) == 216, "");
#define FD_SLOTS_class_146509520 FD_SLOTS_class_1465065a0
struct class_146509520_vtbl { FD_SLOTS_class_146509520 } __attribute__((packed));
_Static_assert(sizeof(struct class_146509520_vtbl) == 216, "");
#define FD_SLOTS_class_1465096e0 \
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
    fn_t vf10;
struct class_1465096e0_vtbl { FD_SLOTS_class_1465096e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465096e0_vtbl) == 88, "");
#define FD_FIELDS_class_1465065a0 \
    uint8_t _pad_0x8[8]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[12]; \
    uint64_t f0x20_64;  \
    uint64_t f0x28_64;  \
    union { uint64_t f0x30_64; struct class_1465096e0 *f0x30_p; }; \
    uint8_t f0x38_8; \
    uint8_t _pad_0x39[7]; \
    uint64_t f0x40_64;  \
    uint32_t f0x48_32;
struct class_1465065a0 { union { struct class_1465065a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465065a0 
#ifdef __cplusplus
int32_t sub_140fca6f0(struct s_1406d2d80_0 *a2); struct class_1465065a0 * ctor_2(); uint64_t vf1(); void ctor(); void vf5(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465065a0) == 76, "");
#define FD_FIELDS_class_146505a00 FD_FIELDS_class_1465065a0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x4c[4]; \
            uint64_t f0x50_64;  \
            uint16_t f0x58_16; \
            uint16_t f0x5a_16; \
            uint8_t _pad_0x5c[4]; \
            uint32_t f0x60_32; \
            uint32_t f0x64_32; \
            uint32_t f0x68_32; \
            uint32_t f0x6c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x4c[12]; \
            uint32_t f0x58_32; \
            uint8_t _pad1_0x5c[4]; \
            uint64_t f0x60_64; \
            uint8_t _pad1_0x68[5]; \
            uint8_t f0x6d_8; \
            uint8_t f0x6e_8; \
            uint8_t f0x6f_8; \
        }; \
    };
struct class_146505a00 { union { struct class_146505a00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146505a00 
#ifdef __cplusplus
int32_t vf12(uint32_t a2); int32_t vf16(struct s_140fca020_1 *a2); int32_t vf17(struct s_145727aa0_1 *a2); int32_t vf18(struct s_1406d2d80_0 *a2, uint32_t a3); int32_t vf25(void *a2, struct s_14378aff0_34 *a3); int8_t vf10(); int8_t vf11(); int8_t vf22(); int8_t vf23(); int8_t vf24(); struct class_146505a00 * ctor(); struct class_146505a00 * deleting_dtor(uint32_t a2); uint64_t vf15(struct s_1457d2390_1 *a2, struct s_14378bfc0_0 *a3, struct s_1400016d0_33 *a4, uint64_t a5); uint64_t vf21(void *a2); void * vf26(void *a2); void dtor(); void vf1(); void vf5(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146505a00) == 112, "");
#define FD_FIELDS_class_146509520 FD_FIELDS_class_1465065a0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x4c[4]; \
            uint64_t f0x50_64;  \
            uint16_t f0x58_16; \
            uint16_t f0x5a_16; \
            uint8_t _pad_0x5c[4]; \
            uint32_t f0x60_32; \
            uint32_t f0x64_32; \
            uint64_t f0x68_64;  \
            uint16_t f0x70_16; \
            uint16_t f0x72_16; \
            uint8_t _pad_0x74[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x4c[12]; \
            uint32_t f0x58_32; \
            uint8_t _pad1_0x5c[20]; \
            uint32_t f0x70_32; \
        }; \
    };
struct class_146509520 { union { struct class_146509520_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146509520 
#ifdef __cplusplus
int32_t vf12(uint32_t a2); int32_t vf16(struct s_140fca020_1 *a2); int32_t vf17(struct s_145727cc0_1 *a2); int32_t vf18(struct s_1406d2d80_0 *a2, uint32_t a3); struct class_146509520 * ctor(); struct class_146509520 * deleting_dtor(uint32_t a2); uint64_t vf15(struct s_1457d2390_1 *a2, struct s_14378bfc0_0 *a3, struct s_1400016d0_33 *a4); uint64_t vf21(void *a2); void dtor(); void vf1(); void vf5(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146509520) == 120, "");
#define FD_FIELDS_class_1465096e0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1465096e0 { union { struct class_1465096e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465096e0 
#ifdef __cplusplus
int32_t vf8(struct s_1402720a0_2 *a2); struct class_1465096e0 * ctor(); uint64_t vf9(struct s_1402720a0_2 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465096e0) == 16, "");
struct s_140fca020_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[232];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[24];
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fca020_1) == 276, "");
struct s_140fca020_32 {
    uint8_t _pad_0x0[32];
    uint16_t f0x20_16;
    uint8_t _pad_0x22[6];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[304];
    uint64_t f0x160_64;
    uint8_t _pad_0x168[368];
    uint64_t f0x2d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fca020_32) == 736, "");
struct s_140fca020_33 {
    uint8_t _pad_0x0[2192];
    uint64_t f0x890_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fca020_33) == 2200, "");
struct s_140fca280_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fca280_0) == 48, "");
#define s_140fca0d0_0 class_146505a00

struct class_146505a00;
struct class_1465065a0;
struct class_146509520;
struct class_1465096e0;
struct s_140fca020_1;
#define s_140fca0d0_0 class_146505a00
struct class_146505a00;
struct s_1406d2d80_0;
struct s_140fca280_0;
struct s_140fca020_1;
struct s_1402720a0_2;
struct s_140fca020_1;
struct s_1400095e0_32;

int8_t sub_140fca020(struct class_1465065a0 *a1, struct s_140fca020_1 *a2);
int8_t sub_140fca0b0(uint32_t a1);
int8_t sub_140fca0c0(uint32_t a1);
int32_t sub_140fca0d0(struct s_140fca0d0_0 *a1, struct s_140fca0d0_1 *a2, uint32_t a3);
int8_t sub_140fca210(void *a1, void *a2);
int32_t sub_140fca250(struct s_14378ae90_0 *a1, void *a2);
int8_t sub_140fca280(struct s_140fca280_0 *a1);

#ifdef __cplusplus
}
#endif
