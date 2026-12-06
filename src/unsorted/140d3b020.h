#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d3b300_0 s_1400016d0_33
#define s_140d3b020_32 s_140003c30_33
#define s_140d3b300_32 s_140007210_32
#define s_140d3b440_0 s_140026960_0
#define s_140d3b510_32 s_1406da3f0_47
#define s_140d3b510_33 s_140574d80_33
#define s_1454128c0_0 s_1400016d0_33

struct s_140d3b020_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1];
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3b020_0) == 18, "");
#define s_140d3b510_0 class_1462e68f0

struct class_1462e68f0;
struct s_140d3b020_0;
struct s_1400016d0_33;
struct s_140026960_0;
#define s_140d3b510_0 class_1462e68f0
struct class_1462e68f0;
struct s_1400016d0_33;

extern uint8_t g_1475a0b50[];
extern uint8_t g_1475a0b5c;
extern uint8_t g_1499fc428[];
extern uint8_t g_1499fc434[];
extern uint8_t g_1499fc438[];
extern uint8_t g_1499fc444[];
extern uint8_t g_1499fc448[];
extern uint8_t g_1499fc454[];

void sub_140d3b020(struct s_140d3b020_0 *a1, void *a2, uint64_t a3, uint128_t a4);
int8_t sub_140d3b170(struct s_1454128c0_0 *a1);
uint64_t sub_140d3b1b0(void *a1);
uint64_t sub_140d3b230(void *a1, uint32_t a2, uint32_t a3);
int8_t sub_140d3b300(struct s_140d3b300_0 *a1);
uint64_t sub_140d3b440(struct s_140d3b440_0 *a1, void *a2, float a3);
void sub_140d3b4e0(struct class_1462e68f0 *a1);
void sub_140d3b510(struct s_140d3b510_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
