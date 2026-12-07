#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142bf4bb0_1 s_1400016d0_33
#define s_142bf52b0_1 s_1400016d0_33
#define s_142bf4bb0_0 s_140e77940_0
#define s_142bf52b0_0 s_140e77940_0
#define s_142bf4bb0_32 s_140f5be80_47
#define s_142bf4bb0_33 s_142bf24d0_3
#define s_142bf4bb0_34 s_140025f40_2
#define s_142bf52b0_32 s_140568120_33
#define s_142bf52b0_33 s_1428cde50_32
#define s_142bf52b0_34 s_140002b30_32
#define s_142bf52b0_35 s_1403e7e90_32

struct s_142bf52b0_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[184];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[877];
    uint8_t f0x441_8;
    uint8_t _pad_0x442[6];
    uint32_t f0x448_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bf52b0_36) == 1100, "");

struct s_140e77940_0;
struct s_1400016d0_33;
struct s_140e77940_0;
struct s_1400016d0_33;

extern uint32_t g_1491ad5b8;
extern uint32_t g_1491ad5e4;
extern uint32_t g_1491ad5f4;
extern uint8_t g_1491ad5f8[];
extern uint8_t g_149aa3fe8[];

int8_t sub_142bf4bb0(struct s_142bf4bb0_0 *a1, struct s_142bf4bb0_1 *a2, uint32_t a3);
int8_t sub_142bf5290(uint32_t a1, uint8_t a2);
int8_t sub_142bf52b0(struct s_142bf52b0_0 *a1, struct s_142bf52b0_1 *a2, uint32_t a3);
void sub_142bf5df0(uint64_t a1, uint64_t a2, uint32_t a3);
int8_t sub_142bf5e40(void *a1, void *a2, uint128_t a3, void *a4, uint64_t a5);
void sub_142bf5ea0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint8_t a7);

#ifdef __cplusplus
}
#endif
