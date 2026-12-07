#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465290f0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1465290f0_vtbl { FD_SLOTS_class_1465290f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465290f0_vtbl) == 40, "");
#define FD_SLOTS_class_146529470 \
    fn_t vf0_deleting_dtor;
struct class_146529470_vtbl { FD_SLOTS_class_146529470 } __attribute__((packed));
_Static_assert(sizeof(struct class_146529470_vtbl) == 8, "");
#define FD_FIELDS_class_1465290f0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[39]; \
            uint64_t f0x30_64; \
            uint8_t _pad_0x38[24]; \
            uint64_t f0x50_64;  \
            uint8_t _pad_0x58[32]; \
            uint32_t f0x78_32; \
            uint8_t _pad_0x7c[20]; \
            uint8_t f0x90_8; \
            uint8_t _pad_0x91[23]; \
            uint8_t f0xa8_8; \
            uint8_t _pad_0xa9[55]; \
            uint32_t f0xe0_32; \
            uint8_t _pad_0xe4[140]; \
            uint32_t f0x170_32; \
            uint8_t _pad_0x174[12]; \
            uint64_t f0x180_64;  \
            uint8_t _pad_0x188[32]; \
            uint32_t f0x1a8_32; \
            uint8_t _pad_0x1ac[68]; \
            uint8_t f0x1f0_8; \
            uint8_t _pad_0x1f1[143]; \
            uint64_t f0x280_64;  \
            uint8_t _pad_0x288[32]; \
            uint32_t f0x2a8_32; \
            uint8_t _pad_0x2ac[20]; \
            uint32_t f0x2c0_32; \
            uint8_t _pad_0x2c4[236]; \
            uint8_t f0x3b0_8; \
            uint8_t _pad_0x3b1[31]; \
            uint8_t f0x3d0_8; \
            uint8_t _pad_0x3d1[87]; \
            uint8_t f0x428_8; \
            uint8_t _pad_0x429[23]; \
            uint8_t f0x440_8; \
            uint8_t _pad_0x441[15]; \
            uint64_t f0x450_64;  \
            uint8_t _pad_0x458[32]; \
            uint32_t f0x478_32; \
            uint8_t _pad_0x47c[20]; \
            uint8_t f0x490_8; \
            uint8_t _pad_0x491[23]; \
            uint8_t f0x4a8_8; \
            uint8_t _pad_0x4a9[55]; \
            uint32_t f0x4e0_32; \
            uint8_t _pad_0x4e4[140]; \
            uint32_t f0x570_32; \
            uint8_t _pad_0x574[12]; \
            uint64_t f0x580_64;  \
            uint8_t _pad_0x588[32]; \
            uint32_t f0x5a8_32; \
            uint8_t _pad_0x5ac[68]; \
            uint8_t f0x5f0_8; \
            uint8_t _pad_0x5f1[143]; \
            uint64_t f0x680_64;  \
            uint8_t _pad_0x688[32]; \
            uint32_t f0x6a8_32; \
            uint8_t _pad_0x6ac[20]; \
            uint32_t f0x6c0_32; \
            uint8_t _pad_0x6c4[236]; \
            uint8_t f0x7b0_8; \
            uint8_t _pad_0x7b1[31]; \
            uint8_t f0x7d0_8; \
            uint8_t _pad_0x7d1[87]; \
            uint8_t f0x828_8; \
            uint8_t _pad_0x829[23]; \
            uint8_t f0x840_8; \
            uint8_t _pad_0x841[31]; \
            uint32_t f0x860_32; \
            uint8_t _pad_0x864[20]; \
            uint32_t f0x878_32; \
            uint8_t _pad_0x87c[4]; \
            uint32_t f0x880_32; \
            uint32_t f0x884_32; \
            uint64_t f0x888_64;  \
            uint8_t _pad_0x890[464]; \
            uint32_t f0xa60_32; \
            uint32_t f0xa64_32; \
            uint64_t f0xa68_64;  \
            uint8_t _pad_0xa70[464]; \
            uint64_t f0xc40_64; \
            uint64_t f0xc48_64; \
            uint64_t f0xc50_64; \
            uint32_t f0xc58_32; \
            uint8_t _pad_0xc5c[20]; \
            uint8_t f0xc70_8; \
            uint8_t _pad_0xc71[47]; \
            uint8_t f0xca0_8; \
            uint8_t _pad_0xca1[7]; \
            uint64_t f0xca8_64; \
            uint32_t f0xcb0_32; \
            uint32_t f0xcb4_32; \
            uint64_t f0xcb8_64;  \
            uint8_t _pad_0xcc0[464]; \
            uint32_t f0xe90_32; \
            uint32_t f0xe94_32; \
            uint64_t f0xe98_64;  \
            uint8_t _pad_0xea0[480]; \
            uint32_t f0x1080_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1465290f0 { union { struct class_1465290f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465290f0 
#ifdef __cplusplus
struct class_1465290f0 * ctor(); struct class_1465290f0 * vf0(uint32_t a2); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465290f0) == 4228, "");
#define FD_FIELDS_class_146529470
struct class_146529470 { union { struct class_146529470_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146529470 
#ifdef __cplusplus
struct class_146529470 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146529470) == 8, "");
#define s_143b107c0_0 class_1465290f0
#define s_143b106e0_32 class_146628a10

struct class_1465290f0;
struct class_146529470;
#define s_143b107c0_0 class_1465290f0
struct class_1465290f0;

extern const uint8_t g_1465290f0[];
extern const uint8_t g_146529470[];

void sub_143b107c0(struct s_143b107c0_0 *a1);

#ifdef __cplusplus
}
#endif
