#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b48370_0 s_14085bb70_0
#define s_140b48450_1 s_140b482d0_1
#define s_140b482d0_32 s_1400027a0_34
#define s_140b48450_32 s_140b482d0_32
#define s_140b483d0_32 s_140066da0_32
#define s_140b483d0_33 s_14004af20_32
#define s_140b485d0_32 s_14000bb80_34
#define s_140b485d0_33 s_1400dd220_37
#define s_140b485d0_35 s_1401774e0_33

struct s_140b482d0_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b482d0_1) == 160, "");
struct s_140b48450_0 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t f0x3c_8;
    uint8_t f0x3d_8;
    uint8_t _pad_0x3e[38];
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b48450_0) == 101, "");
struct s_140b485d0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
    uint16_t f0x1e_16;
    uint32_t f0x20_32;
    uint8_t f0x24_8;
    uint8_t _pad_0x25[3];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t f0x30_8;
    uint8_t f0x31_8;
    uint8_t _pad_0x32[50];
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b485d0_0) == 101, "");
struct s_140b485d0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b485d0_34) == 24, "");

struct s_140b482d0_1;
struct s_14085bb70_0;
struct s_140b48450_0;
struct s_140b482d0_1;
struct s_140b485d0_0;

extern uint32_t g_149c37810;
extern uint32_t g_149c37814;
extern uint32_t g_149c37818;
extern uint32_t g_14a951514;

void sub_140b482d0(struct s_140b48370_0 *a1, struct s_140b482d0_1 *a2);
float sub_140b48370(struct s_140b48370_0 *a1, uint32_t a2, void *a3, uint128_t a4);
void sub_140b483d0(uint32_t a1, void *a2, uint64_t a3, uint128_t a4);
void sub_140b48450(struct s_140b48450_0 *a1, struct s_140b48450_1 *a2);
void sub_140b485d0(struct s_140b485d0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
