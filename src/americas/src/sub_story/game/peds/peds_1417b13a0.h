#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417b18b0_1 s_1400016d0_33
#define s_1417b13e0_0 s_140244da0_34
#define s_1417b13e0_33 s_140003fc0_36
#define s_1417b1460_32 s_14000b5b0_33
#define s_1417b1460_33 s_14000b5b0_33
#define s_1417b1710_2 s_140005a50_0
#define s_1417b1710_32 s_14000b5b0_33
#define s_1417b17d0_32 s_140001440_34
#define s_1417b18b0_0 s_140066da0_32

#define FD_SLOTS_class_1465cc0e0 \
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
struct class_1465cc0e0_vtbl { FD_SLOTS_class_1465cc0e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465cc0e0_vtbl) == 88, "");
#define FD_FIELDS_class_1465cc0e0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1465cc0e0 { union { struct class_1465cc0e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465cc0e0 
#ifdef __cplusplus
struct class_1465cc0e0 * ctor(); uint64_t vf4(struct s_140244da0_34 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465cc0e0) == 24, "");
struct s_1417b13e0_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b13e0_32) == 72, "");
struct s_1417b1460_0 {
    uint8_t _pad_0x0[452];
    union { uint32_t f0x1c4_32; float f0x1c4_f32; };
    uint8_t _pad_0x1c8[308];
    union { uint32_t f0x2fc_32; float f0x2fc_f32; };
    uint8_t _pad_0x300[20];
    union { uint32_t f0x314_32; float f0x314_f32; };
    union { uint32_t f0x318_32; float f0x318_f32; };
    union { uint32_t f0x31c_32; float f0x31c_f32; };
    uint8_t _pad_0x320[8];
    uint32_t f0x328_32;
    uint8_t _pad_0x32c[4];
    uint64_t f0x330_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b1460_0) == 824, "");

struct class_1465cc0e0;
struct s_140244da0_34;
struct s_1417b1460_0;
struct s_140005a50_0;
struct s_140066da0_32;
struct s_1400016d0_33;

uint64_t sub_1417b13e0(struct s_1417b13e0_0 *a1, void *a2);
uint64_t sub_1417b1460(struct s_1417b1460_0 *a1, uint128_t a2);
void sub_1417b1710(uint32_t a1, uint64_t a2, struct s_1417b1710_2 *a3, void *a4);
void sub_1417b17d0(uint32_t a1, uint64_t a2, struct s_1417b18b0_0 *a3);
float sub_1417b1850(void *a1, void *a2, void *a3);
void sub_1417b18b0(struct s_1417b18b0_0 *a1, struct s_1417b18b0_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
