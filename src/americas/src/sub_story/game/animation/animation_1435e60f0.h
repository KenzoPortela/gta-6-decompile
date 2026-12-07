#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1435e63e0_0 s_14002cd70_36
#define s_1435e63e0_32 s_140f58280_34
#define s_1435e6f80_0 s_1400056a0_0

struct s_1435e6bd0_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[3072];
    uint32_t f0xc20_32;
    uint32_t f0xc24_32;
    uint64_t f0xc28_64;
    uint8_t _pad_0xc30[43232];
    uint64_t f0xb510_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435e6bd0_0) == 46360, "");
struct s_1435e6bd0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1435e6bd0_32) == 16, "");
#define s_1435e63e0_33 class_146628a10

struct s_14002cd70_36;
struct s_1435e6bd0_0;
struct s_1400056a0_0;

extern uint8_t g_14ab680e8[];
extern uint8_t g_14ab68128[];
extern uint8_t g_14ab68168[];

void sub_1435e60f0(uint32_t a1);
void sub_1435e6180(uint32_t a1);
uint128_t sub_1435e63e0(struct s_1435e63e0_0 *a1, uint32_t a2);
void sub_1435e6b90(void);
void sub_1435e6bd0(struct s_1435e6bd0_0 *a1);
void sub_1435e6f80(struct s_1435e6f80_0 *a1);

#ifdef __cplusplus
}
#endif
