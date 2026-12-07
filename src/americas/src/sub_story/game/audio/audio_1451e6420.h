#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451e6420_32 s_140001440_32
#define s_1451e6420_33 s_140007210_32
#define s_1451e6540_32 s_140001550_32
#define s_1451e6540_33 s_140003a10_33
#define s_1451e6540_34 s_14000bb80_33

struct s_1451e6420_0 {
    uint8_t _pad_0x0[996];
    uint32_t f0x3e4_32;
    uint8_t _pad_0x3e8[40];
    uint64_t f0x410_64;
    uint8_t _pad_0x418[1];
    uint8_t f0x419_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451e6420_0) == 1050, "");

struct s_1451e6420_0;

extern uint64_t g_14ab76f98;

void sub_1451e6420(struct s_1451e6420_0 *a1);
int8_t sub_1451e6480(uint32_t a1, uint64_t a2);
int8_t sub_1451e64e0(uint32_t a1);
void *sub_1451e6540(void *a1);

#ifdef __cplusplus
}
#endif
