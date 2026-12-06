#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ec1010_32 s_1400ffa50_34
#define s_140ec0cc0_33 s_14001b020_1
#define s_140ec0cc0_34 s_1403b2c80_32
#define s_140ec0df0_0 s_14004cb50_0
#define s_140ec1010_0 s_140ec0df0_2
#define s_140ec12d0_0 s_140ec0df0_2
#define s_140ec0e40_33 s_14004cba0_33
#define s_140ec0e40_34 s_14001b020_1
#define s_140ec0e90_32 s_140001550_32
#define s_140ec0e90_33 s_140003a10_33
#define s_140ec0e90_34 s_140003fc0_33
#define s_140ec1010_33 s_140082520_32
#define s_140ec1250_0 s_140ec1010_34

#define FD_FIELDS_class_146378900 \
    uint64_t f0x8_64; \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint64_t f0x20_64; \
    uint8_t _pad_0x28[8]; \
    uint64_t f0x30_64; \
    uint8_t _pad_0x38[144]; \
    uint64_t f0xc8_64;  \
    uint8_t _pad_0xd0[8]; \
    uint64_t f0xd8_64;  \
    uint64_t f0xe0_64; \
    uint64_t f0xe8_64;  \
    uint64_t f0xf0_64; \
    uint32_t f0xf8_32; \
    uint8_t _pad_0xfc[4]; \
    uint64_t f0x100_64; \
    uint8_t _pad_0x108[48]; \
    uint64_t f0x138_64; \
    uint32_t f0x140_32; \
    uint8_t f0x144_8; \
    uint8_t f0x145_8;
struct class_146378900 { union { struct class_146378900_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146378900 
#ifdef __cplusplus
struct class_146378900 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146378900) == 326, "");
struct s_140ec0df0_2 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[184];
    uint32_t f0x110_32;
    uint8_t _pad_0x114[8];
    uint64_t f0x11c_64;
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec0df0_2) == 296, "");
struct s_140ec0e40_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec0e40_0) == 16, "");
struct s_140ec0e40_32 {
    uint8_t _pad_0x0[1400];
    uint64_t f0x578_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec0e40_32) == 1408, "");
struct s_140ec1010_34 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[8];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec1010_34) == 88, "");
struct s_140ec1010_35 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec1010_35) == 42, "");
#define s_140ec0cc0_32 class_146628a10
#define s_140ec12d0_32 class_146628a10

struct class_146378900;
struct class_14652d500;
struct s_14004cb50_0;
struct s_140ec0df0_2;
struct s_140ec0e40_0;
struct s_140ec0df0_2;
struct s_140ec1010_34;
struct s_140ec0df0_2;

extern const uint8_t g_146378900[];
extern const uint8_t g_146378930[];
extern const uint8_t g_14637ae50[];
extern const uint8_t g_14652d500[];
extern uint64_t g_147f03268;
extern uint8_t g_149298200[];
extern uint8_t g_149298bb8[];

uint64_t sub_140ec0cc0(void *a1, uint64_t a2, uint32_t a3, struct class_146378900 *a4);
uint64_t sub_140ec0df0(struct s_140ec0df0_0 *a1, uint64_t a2, struct s_140ec0df0_2 *a3);
void sub_140ec0e40(struct s_140ec0e40_0 *a1, uint64_t a2);
uint64_t class_146378900__vf1_off1(struct s_140ec1010_0 *a1);
void *sub_140ec1190(uint32_t a1, void *a2, uint32_t a3);
int32_t sub_140ec1250(struct s_140ec1250_0 *a1);
void sub_140ec12d0(struct s_140ec12d0_0 *a1);

#ifdef __cplusplus
}
#endif
