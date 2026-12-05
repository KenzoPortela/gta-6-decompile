#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e5ea60_32 s_140001550_32
#define s_140e5ea60_33 s_140003a10_33
#define s_140e5ea60_35 s_140003a10_33
#define s_140e5ea60_36 s_140003a10_33
#define s_140e5ea60_37 s_140003a10_33

struct s_140e5ea60_34 {
    uint8_t _pad_0x0[4360];
    uint64_t f0x1108_64;
    uint8_t _pad_0x1110[408];
    uint64_t f0x12a8_64;
    uint8_t _pad_0x12b0[8];
    uint64_t f0x12b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5ea60_34) == 4800, "");

extern uint64_t g_147b99e98;

void sub_140e5ea60(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
