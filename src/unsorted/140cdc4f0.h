#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140cdc4f0_32 s_140001550_32
#define s_140cdc4f0_33 s_140006c10_32
#define s_140cdc4f0_34 s_140003a10_33
#define s_140cdc4f0_35 s_1400313f0_36
#define s_140cdc4f0_36 s_140003a10_33
#define s_140cdc4f0_38 s_140060340_1
#define s_140cdc4f0_39 s_14002eb40_36
#define s_140cdc4f0_40 s_140003a10_33
#define s_140cdc4f0_41 s_140003a10_33
#define s_140cdc4f0_42 s_140003a10_33
#define s_140cdc6d0_32 s_140001550_32
#define s_140cdc6d0_33 s_140003a10_33
#define s_140cdc6d0_34 s_1400313f0_36
#define s_140cdc720_32 s_14002eb40_36
#define s_140cdc720_33 s_14002eb40_36
#define s_140cdc720_34 s_14002eb40_36
#define s_140cdc720_36 s_14002eb40_36

struct s_140cdc4f0_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdc4f0_37) == 19, "");
struct s_140cdc720_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdc720_35) == 16, "");

extern uint16_t g_14849b380;
extern uint16_t g_14849b432;

int8_t sub_140cdc4f0(uint64_t a1, uint64_t a2, uint128_t a3);
void sub_140cdc6d0(void);
void sub_140cdc720(void *a1);

#ifdef __cplusplus
}
#endif
