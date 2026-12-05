#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ef48d0_32 s_1400016d0_33
#define s_140ef48d0_33 s_1400016d0_33
#define s_140ef4a80_0 s_1400016d0_33
#define s_140ef4bd0_0 s_1400016d0_33
#define s_140ef4bd0_1 s_1400016d0_33
#define s_140ef48d0_34 s_140014c60_34
#define s_140ef48d0_35 s_140001440_32
#define s_140ef4a40_33 s_1404c2c90_35

struct s_140ef4a40_32 {
    uint8_t _pad_0x0[4200];
    uint64_t f0x1068_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef4a40_32) == 4208, "");

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern uint32_t g_147c31958;
extern uint32_t g_14a94ae70;
extern uint32_t g_14a94b370;
extern uint32_t g_14a94b440;
extern uint32_t g_14a94b454;
extern uint32_t g_14a94b534;

void sub_140ef48d0(void);
int8_t sub_140ef4a10(void);
uint64_t sub_140ef4a40(uint32_t a1);
int8_t sub_140ef4a80(struct s_140ef4a80_0 *a1);
void *sub_140ef4af0(void *a1, uint128_t a2, void *a3);
int32_t sub_140ef4bd0(struct s_140ef4bd0_0 *a1, struct s_140ef4bd0_1 *a2);

#ifdef __cplusplus
}
#endif
