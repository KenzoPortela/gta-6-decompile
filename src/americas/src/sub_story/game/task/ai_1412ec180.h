#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412ec180_33 s_140026960_0
#define s_1412ec1f0_32 s_140057af0_32
#define s_1412ec210_32 s_140001550_32
#define s_1412ec210_33 s_1401416f0_33

struct s_1412ec180_32 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ec180_32) == 140, "");
struct s_1412ec180_34 {
    uint8_t _pad_0x0[3872];
    uint64_t f0xf20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ec180_34) == 3880, "");

extern uint8_t g_14764a8c0[];
extern uint64_t g_14764a8c8;
extern uint64_t g_14764a8d0;
extern uint64_t g_14764a8d8;
extern uint64_t g_14764a8e0;

void *sub_1412ec180(uint16_t a1, uint8_t a2, uint8_t a3);
void *sub_1412ec1f0(void);
void *sub_1412ec210(void);
void *sub_1412ec230(void *a1, int16_t a2, uint8_t a3, uint8_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
