#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417f4f50_1 s_1400f1680_0
#define s_1417f4f50_32 s_1401decb0_36
#define s_1417f4f50_0 s_1407c0290_34
#define s_1417f4f50_2 s_14046d820_33
#define s_1417f4f50_33 s_14001b020_1
#define s_1417f4f50_38 s_1400554e0_0

struct s_1417f4f50_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[524];
    uint64_t f0x210_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f4f50_34) == 536, "");
struct s_1417f4f50_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[524];
    uint64_t f0x210_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f4f50_35) == 536, "");
struct s_1417f4f50_36 {
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint8_t _pad_0xc[512];
    uint32_t f0x20c_32;
    uint64_t f0x210_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f4f50_36) == 536, "");
struct s_1417f4f50_37 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[512];
    uint32_t f0x20c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f4f50_37) == 528, "");

struct s_1407c0290_34;
struct s_1400f1680_0;
struct s_14046d820_33;

extern uint8_t g_14aac0690[];

void sub_1417f4f30(struct s_1417f4f50_0 *a1);
void sub_1417f4f50(struct s_1417f4f50_0 *a1, struct s_1417f4f50_1 *a2, struct s_1417f4f50_2 *a3);

#ifdef __cplusplus
}
#endif
