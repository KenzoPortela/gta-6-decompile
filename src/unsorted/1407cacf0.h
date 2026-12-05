#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407cad20_32 s_140001550_32
#define s_1407cad20_33 s_140003a10_33
#define s_1407cad20_34 s_140046740_34
#define s_140b7e2e0_1 s_140032130_34

struct s_1407cad90_32 {
    uint8_t _pad_0x0[7520];
    uint64_t f0x1d60_64;
    uint64_t f0x1d68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cad90_32) == 7536, "");

struct s_140032130_34;

extern uint64_t g_14928e5e8;

int8_t sub_1407cacf0(void);
int8_t sub_1407cad20(void);
void sub_1407cad90(struct s_140b7e2e0_1 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
