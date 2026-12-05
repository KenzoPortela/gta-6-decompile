#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140cdff30_32 s_140001550_32
#define s_140cdff30_33 s_140003a10_33
#define s_140cdff30_34 s_14001a000_35
#define s_140cdff30_35 s_140003a10_33
#define s_140cdfff0_1 s_140006c10_32
#define s_140cdfff0_32 s_140004ce0_1
#define s_140cdfff0_34 s_140148d10_103

struct s_140cdfff0_2 {
    uint8_t _pad_0x0[28016];
    uint32_t f0x6d70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdfff0_2) == 28020, "");
struct s_140cdfff0_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[68];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdfff0_33) == 88, "");

struct class_1463ddfb0;
struct s_140006c10_32;
struct s_140cdfff0_2;

extern uint32_t g_1475311d4;
extern uint8_t g_147532958[];
extern uint8_t g_147532c78[];
extern uint8_t g_1476587b0[];

int8_t sub_140cdff20(void);
void sub_140cdff30(void *a1);
void sub_140cdfff0(void *a1, struct s_140cdfff0_1 *a2, struct s_140cdfff0_2 *a3, uint8_t a4, uint8_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
