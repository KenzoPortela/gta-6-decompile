#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141516800_32 s_1400019e0_34
#define s_1415168f0_0 s_140006130_32
#define s_1415168f0_33 s_140374e20_40
#define s_141516920_32 s_14001b020_1
#define s_1415169d0_32 s_1401338a0_32
#define s_141516b80_0 s_141516a70_0
#define s_141516a70_1 s_1400155c0_1
#define s_141516b80_32 s_14001b020_1
#define s_141516b80_33 s_14001b020_1

struct s_1415168f0_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415168f0_32) == 1096, "");
struct s_141516a70_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141516a70_0) == 16, "");
#define s_141516800_0 class_1462e68f0

#define s_140054d50_0 class_1461fd800
struct class_1461fd800;
#define s_141516800_0 class_1462e68f0
struct class_1462e68f0;
struct s_140006130_32;
struct s_141516a70_0;
struct s_1400155c0_1;
struct s_141516a70_0;

extern uint32_t g_14a951688;
extern uint64_t g_14a951690;

void sub_141516800(struct s_141516800_0 *a1);
void sub_1415168f0(struct s_1415168f0_0 *a1);
int32_t sub_141516920(struct s_140054d50_0 *a1, void *a2);
uint64_t sub_141516940(uint64_t a1);
void *sub_1415169d0(void *a1);
void sub_141516a70(struct s_141516a70_0 *a1, struct s_141516a70_1 *a2, void *a3);
void sub_141516b80(struct s_141516b80_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
