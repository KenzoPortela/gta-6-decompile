#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141221fe0_1 s_1400016d0_33
#define s_141221fe0_2 s_1400016d0_33
#define s_141222680_0 s_1400016d0_33
#define s_141222680_1 s_1400016d0_33
#define s_141222be0_1 s_1400016d0_33
#define s_141222680_33 s_14006d010_1
#define s_141221fe0_32 s_14026c2d0_33
#define s_141221fe0_33 s_1408c6bd0_32
#define s_141221fe0_34 s_140df5050_34
#define s_141221fe0_35 s_14097d480_38
#define s_141222680_34 s_140049ac0_32
#define s_141222680_35 s_14004a9e0_33
#define s_141222680_36 s_140275060_33
#define s_141222680_37 s_1402fa200_33
#define s_141222be0_32 s_1401774e0_33
#define s_1451afb10_0 s_14138a660_0

#define FD_SLOTS_class_1465c7310 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1465c7310_vtbl { FD_SLOTS_class_1465c7310 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c7310_vtbl) == 56, "");
#define FD_FIELDS_class_1465c7310 \
    uint8_t _pad_0x8[16]; \
    uint64_t f0x18_64; \
    union { uint64_t f0x20_64; struct class_14638ce40 *f0x20_p; }; \
    union { uint32_t f0x28_32; float f0x28_f32; };
struct class_1465c7310 { union { struct class_1465c7310_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c7310 
#ifdef __cplusplus
struct class_1465c7310 * ctor(struct class_14638ce40 *a2, uint64_t a3); uint64_t vf4(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c7310) == 44, "");
struct s_141222680_38 {
    uint8_t _pad_0x0[2968];
    uint32_t f0xb98_32;
    uint32_t f0xb9c_32;
    uint8_t _pad_0xba0[4];
    uint32_t f0xba4_32;
    uint32_t f0xba8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141222680_38) == 2988, "");
#define s_141222680_32 class_14653e240

struct class_1465c7310;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_14138a660_0;

int32_t sub_141222680(struct s_141222680_0 *a1, struct s_141222680_1 *a2, void *a3, void *a4);
int32_t sub_141222ae0(uint32_t a1, uint32_t a2);
int8_t sub_141222b20(struct s_1451afb10_0 *a1, uint32_t a2);
void sub_141222b40(uint32_t a1, void *a2, void *a3);
int8_t sub_141222be0(uint32_t a1, struct s_141222be0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
