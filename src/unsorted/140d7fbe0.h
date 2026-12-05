#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d7fbe0_32 s_1400ba810_32
#define s_140d7fbe0_1 s_140060340_1
#define s_140d7fce0_0 s_140d7fbe0_34
#define s_140d7fe10_0 s_140d7fbe0_34
#define s_140d7fe60_0 s_140d7fbe0_34
#define s_140d7ffe0_0 s_140d7fbe0_34
#define s_140d7fce0_32 s_140005030_32

struct s_140d7fbe0_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[28];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7fbe0_33) == 52, "");
struct s_140d7fbe0_34 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[4];
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7fbe0_34) == 37, "");
#define s_140d7fbe0_0 class_1462e68f0

#define s_140d7fbe0_0 class_1462e68f0
struct class_1462e68f0;
struct s_140060340_1;
struct s_140d7fbe0_34;
struct s_140d7fbe0_34;
struct s_140d7fbe0_34;
struct s_140d7fbe0_34;

extern uint64_t g_148968198;
extern uint32_t g_1499a9fa4;
extern uint64_t g_1499a9fa8;

void sub_140d7fbe0(struct s_140d7fbe0_0 *a1, struct s_140d7fbe0_1 *a2);
uint64_t sub_140d7fce0(struct s_140d7fce0_0 *a1);
uint64_t sub_140d7fe10(struct s_140d7fe10_0 *a1);
void sub_140d7fe60(struct s_140d7fe60_0 *a1, void *a2, uint128_t a3, float a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8);
int8_t sub_140d7ffa0(void *a1);
void sub_140d7ffe0(struct s_140d7ffe0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
