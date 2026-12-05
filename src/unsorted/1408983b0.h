#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408983b0_32 s_1400df830_32
#define s_140898920_0 s_1400df830_32
#define s_1408989b0_0 s_1400df830_32
#define s_140898a30_0 s_14065f320_32
#define s_140898a70_0 s_14065f320_32
#define s_1408983b0_34 s_1400df830_33
#define s_140898920_33 s_14065f320_0
#define s_1408989b0_33 s_1400095e0_32

#define FD_SLOTS_class_1465e5a08 \
    fn_t vf0; \
    fn_t vf1;
struct class_1465e5a08_vtbl { FD_SLOTS_class_1465e5a08 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e5a08_vtbl) == 16, "");
#define FD_FIELDS_class_1465e5a08 \
    uint8_t _pad_0x8[40]; \
    uint32_t f0x30_32;
struct class_1465e5a08 { union { struct class_1465e5a08_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e5a08 
#ifdef __cplusplus
struct class_1465e5a08 * ctor(); struct class_1465e5a08 * vf0(uint32_t a2); uint128_t sub_144373010(struct s_140118050_0 *a2); uint64_t sub_144372f90();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e5a08) == 52, "");
struct s_1408983b0_33 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408983b0_33) == 24, "");
struct s_140898920_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140898920_32) == 64, "");
struct s_1408989b0_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408989b0_32) == 64, "");

struct s_1400df830_32;
struct s_1400df830_32;
struct s_14065f320_32;
struct s_14065f320_32;

void sub_1408983b0(void *a1, void *a2, float a3, uint8_t a4, uint8_t a5, uint64_t a6);
void sub_140898920(struct s_140898920_0 *a1, uint32_t a2);
void sub_140898970(uint32_t a1, struct s_140898a30_0 *a2, uint32_t a3);
int8_t sub_1408989b0(struct s_1408989b0_0 *a1, uint32_t a2);
int32_t sub_140898a00(int32_t a1, void *a2, uint32_t a3);
void sub_140898a30(struct s_140898a30_0 *a1, uint32_t a2);
void sub_140898a70(struct s_140898a70_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
