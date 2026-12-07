#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140072880_0 s_1400016d0_33
#define s_1400728a0_0 s_1400016d0_33
#define s_140072a80_0 s_1400016d0_33
#define s_1400729e0_0 s_140072980_0
#define s_140072980_32 s_140003340_34
#define s_1400729e0_32 s_140050480_35

#define FD_SLOTS_class_1464f6fb0 \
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
struct class_1464f6fb0_vtbl { FD_SLOTS_class_1464f6fb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464f6fb0_vtbl) == 88, "");
#define FD_FIELDS_class_1464f6fb0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint8_t f0x18_8; \
    uint8_t f0x19_8; \
    uint8_t _pad_0x1a[6];
struct class_1464f6fb0 { union { struct class_1464f6fb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464f6fb0 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464f6fb0) == 32, "");
struct s_140072980_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[20];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140072980_0) == 56, "");
struct s_140072a40_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140072a40_0) == 16, "");
struct s_140072a40_32 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[8];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140072a40_32) == 25, "");
#define s_140072880_32 class_1463e5de0

struct class_1464f6fb0;
struct s_14004dc20_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140072980_0;
struct s_140072980_0;
struct s_140072a40_0;
struct s_1400016d0_33;

extern uint32_t g_149e43f40;

int8_t sub_140072880(struct s_140072880_0 *a1);
int32_t sub_1400728a0(struct s_1400728a0_0 *a1, uint128_t a2, uint8_t a3);
uint64_t sub_140072980(struct s_140072980_0 *a1, uint32_t a2);
uint64_t sub_1400729e0(struct s_1400729e0_0 *a1, uint32_t a2);
int8_t sub_140072a40(struct s_140072a40_0 *a1, float a2, uint8_t a3);
int8_t sub_140072a80(struct s_140072a80_0 *a1, uint128_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
