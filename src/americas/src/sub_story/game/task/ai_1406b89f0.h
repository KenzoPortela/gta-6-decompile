#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_14085b250.h"
#define s_1406b89f0_33 s_1400016d0_33
#define s_1406b8b90_33 s_1404e9720_34
#define s_1406b89f0_1 s_140014c20_0
#define s_1406b8b90_32 s_14053e560_0
#define s_1406b8c40_32 s_1401d71a0_32
#define s_1406b8d20_32 s_140001440_32
#define s_1406b8d70_32 s_140066da0_32
#define s_1406b8f00_0 s_1406b8eb0_0
#define s_1406b8f00_33 s_140051d40_34

#define FD_SLOTS_class_146537470 FD_SLOTS_class_1465375a0
struct class_146537470_vtbl { FD_SLOTS_class_146537470 } __attribute__((packed));
_Static_assert(sizeof(struct class_146537470_vtbl) == 72, "");
#define FD_FIELDS_class_146537470 FD_FIELDS_class_1465375a0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x21a[6]; \
            union { uint64_t f0x220_64; struct class_1465374c0 *f0x220_p; }; \
            uint8_t _pad_0x228[8]; \
            uint32_t f0x230_32; \
            uint8_t _pad_0x234[4]; \
            uint32_t f0x238_32; \
            uint8_t _pad_0x23c[12]; \
            uint8_t f0x248_8; \
            uint8_t _pad_0x249[20]; \
            uint64_t f0x25d_64; \
            uint8_t _pad_0x265[27]; \
            uint64_t f0x280_64; \
            uint8_t _pad_0x288[8]; \
            uint64_t f0x290_64; \
            uint8_t _pad_0x298[8]; \
            uint64_t f0x2a0_64;  \
            uint8_t _pad_0x2a8[168]; \
            uint64_t f0x350_64;  \
            uint8_t _pad_0x358[8]; \
            uint64_t f0x360_64;  \
            uint32_t f0x368_32; \
            uint32_t f0x36c_32; \
            uint64_t f0x370_64;  \
            uint8_t _pad_0x378[40]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x21a[46]; \
            uint64_t f0x248_64; \
            uint8_t _pad1_0x250[68]; \
            uint32_t f0x294_32; \
        }; \
    };
struct class_146537470 { union { struct class_146537470_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146537470 
#ifdef __cplusplus
int32_t vf2(uint32_t a2); int32_t vf4(); int8_t vf3(struct s_14085c460_1 *a2); int8_t vf5(void *a2); struct class_146537470 * ctor(struct class_1465374c0 *a2); struct class_146537470 * deleting_dtor(uint32_t a2); uint64_t vf7(); void vf8();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146537470) == 928, "");
struct s_1406b89f0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[37];
    uint8_t f0x35_8;
    uint8_t f0x36_8;
    uint8_t _pad_0x37[577];
    union { uint32_t f0x278_32; float f0x278_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b89f0_32) == 636, "");
struct s_1406b8b90_0 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[792];
    uint64_t f0x340_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b8b90_0) == 840, "");
struct s_1406b8c40_1 {
    uint8_t _pad_0x0[680];
    union { uint32_t f0x2a8_32; float f0x2a8_f32; };
    uint32_t f0x2ac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b8c40_1) == 688, "");
struct s_1406b8d70_0 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[224];
    uint64_t f0x198_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b8d70_0) == 416, "");
struct s_1406b8eb0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[3064];
    uint32_t f0xc00_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b8eb0_0) == 3076, "");
struct s_1406b8f00_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[53];
            uint64_t f0x3d_64;
            uint8_t _pad_0x45[19];
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[4];
            uint64_t f0x60_64;
            uint8_t _pad_0x68[8];
            uint64_t f0x70_64;
            uint8_t _pad_0x78[30];
            uint8_t f0x96_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[116];
            uint32_t f0x74_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b8f00_32) == 151, "");
#define s_1406b8db0_32 class_146537470
#define s_1406b8c40_0 class_1465374c0
#define s_1406b8db0_0 class_1465374c0

struct class_1465374c0;
struct class_146537530;
struct s_140014c20_0;
struct s_1406b8b90_0;
struct s_1406b8c40_1;
struct s_1406b8d70_0;
struct s_1406b8eb0_0;
struct s_1406b8eb0_0;
struct s_143c54880_0;

int32_t sub_1406b8b90(struct s_1406b8b90_0 *a1, struct s_143c54880_0 *a2);
void sub_1406b8c40(struct class_1465374c0 *a1, struct s_1406b8c40_1 *a2, float a3);
uint64_t sub_1406b8d20(void *a1);
void *sub_1406b8d70(struct s_1406b8d70_0 *a1);
void sub_1406b8db0(struct class_1465374c0 *a1, uint128_t a2);
void sub_1406b8eb0(struct s_1406b8eb0_0 *a1);
void sub_1406b8f00(struct s_1406b8f00_0 *a1);

#ifdef __cplusplus
}
#endif
