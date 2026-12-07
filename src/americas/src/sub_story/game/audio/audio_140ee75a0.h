#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ee7660_32 s_140343b00_0
#define s_140ee77c0_0 s_140ee7700_0
#define s_140ee77c0_32 s_140001830_35

struct s_140ee7700_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[52];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint8_t f0x68_8;
    uint8_t f0x69_8;
    uint8_t f0x6a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee7700_0) == 107, "");
struct s_140ee7700_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[88];
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee7700_1) == 104, "");
#define s_140ee75a0_32 class_146628a10

struct s_140ee7700_0;
struct s_140ee7700_1;
struct s_140ee7700_0;

extern uint64_t g_149ab13a0;
extern uint8_t g_149ab13c8[];
extern uint32_t g_149ab13d0;
extern uint32_t g_149ab13d8;
extern uint8_t g_149ab13df;

struct s_140ee7700_0 *sub_140ee75a0(struct s_140ee7700_1 *a1, uint64_t a2, uint8_t a3, uint8_t a4);
void sub_140ee7660(void *a1);
struct s_140ee7700_0 *sub_140ee7700(struct s_140ee7700_0 *a1, struct s_140ee7700_1 *a2, uint64_t a3, uint8_t a4, uint8_t a5);
void sub_140ee77c0(struct s_140ee77c0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
