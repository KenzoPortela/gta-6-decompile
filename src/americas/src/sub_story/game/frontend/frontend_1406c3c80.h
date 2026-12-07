#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406c3e30_33 s_140151770_33
#define s_1406c3c80_0 s_140151590_0
#define s_1406c3de0_0 s_1401516f0_0
#define s_1406c3e30_34 s_14001b020_1
#define s_1406c3f90_32 s_140003340_34
#define s_1406c3f90_33 s_140003340_34
#define s_1406c4050_32 s_140140f80_34
#define s_1406c4190_34 s_1400189b0_35
#define s_145147b60_0 s_1400716e0_0

#define FD_SLOTS_class_14653f390 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14653f390_vtbl { FD_SLOTS_class_14653f390 } __attribute__((packed));
_Static_assert(sizeof(struct class_14653f390_vtbl) == 32, "");
#define FD_FIELDS_class_14653f390 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint64_t f0x10_64; \
            uint8_t _pad_0x18[8]; \
            uint64_t f0x20_64;  \
            uint8_t _pad_0x28[152]; \
            uint32_t f0xc0_32; \
            uint32_t f0xc4_32; \
            uint8_t _pad_0xc8[8]; \
            uint64_t f0xd0_64;  \
            uint8_t _pad_0xd8[280]; \
            uint32_t f0x1f0_32; \
            uint32_t f0x1f4_32; \
            uint64_t f0x1f8_64;  \
            uint32_t f0x200_32; \
            uint32_t f0x204_32; \
            uint64_t f0x208_64;  \
            uint64_t f0x210_64;  \
            uint64_t f0x218_64;  \
            uint8_t _pad_0x220[8]; \
            uint64_t f0x228_64; \
            uint8_t _pad_0x230[48]; \
            union { uint64_t f0x260_64; struct class_14653f390 *f0x260_p; }; \
            uint64_t f0x268_64; \
            union { uint64_t f0x270_64; struct class_14653f390 *f0x270_p; }; \
            uint64_t f0x278_64; \
            uint32_t f0x280_32; \
            uint32_t f0x284_32; \
            uint32_t f0x288_32; \
            uint8_t f0x28c_8; \
            uint8_t f0x28d_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[184]; \
            uint64_t f0xc0_64; \
        }; \
    };
struct class_14653f390 { union { struct class_14653f390_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14653f390 
#ifdef __cplusplus
struct class_14653f390 * ctor(); struct class_14653f390 * sub_143ccbf60(void *a2); struct class_14653f390 * sub_143ccbfa0(void *a2); struct class_14653f390 * vf0(uint32_t a2); uint64_t vf1(); void * vf2(); void sub_1406c3f90(); void sub_1406c4050(); void sub_1406c9b00(struct s_1406c9b00_1 *a2); void sub_1406c9b70(struct s_14537ac60_0 *a2); void sub_141202c60(); void sub_141202dc0(); void sub_141202f20();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14653f390) == 654, "");
struct s_1406c3e30_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406c3e30_0) == 16, "");
struct s_1406c3e30_32 {
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406c3e30_32) == 1224, "");
#define s_1406c3de0_1 class_14653f390
#define s_1406c3f90_0 class_14653f390
#define s_1406c4050_0 class_14653f390
#define s_1406c4190_0 class_14653f390
#define s_1406c3c80_32 class_146628a10
#define s_1406c4190_32 class_14667eb80
#define s_1406c4190_33 class_14667eb80

struct class_14653f390;
struct s_140151590_0;
struct s_1401516f0_0;
#define s_1406c3de0_1 class_14653f390
struct class_14653f390;
struct s_1406c3e30_0;
#define s_1406c4190_0 class_14653f390
struct class_14653f390;
struct s_1400716e0_0;

extern uint64_t g_1499ab1a0;

uint64_t sub_1406c3c80(struct s_1406c3c80_0 *a1, uint32_t a2, struct s_1406c4190_0 *a3);
void *sub_1406c3de0(struct s_1406c3de0_0 *a1, struct s_1406c3de0_1 *a2);
void sub_1406c3e30(struct s_1406c3e30_0 *a1, uint64_t a2);
void *sub_1406c3ec0(uint64_t a1);
int32_t sub_1406c3f50(struct s_145147b60_0 *a1);
void sub_1406c4190(struct s_1406c4190_0 *a1);

#ifdef __cplusplus
}
#endif
