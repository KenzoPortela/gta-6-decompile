#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140189ad0_32 s_140001550_32
#define s_140189ad0_33 s_140003a10_33
#define s_140189ad0_35 s_1400095e0_35
#define s_140189ad0_36 s_140003a10_33
#define s_140189ad0_37 s_140003a10_33
#define s_140189ad0_38 s_1400019e0_34
#define s_140189ad0_39 s_1400019e0_34

struct s_140189ad0_34 {
    uint8_t _pad_0x0[5120];
    uint64_t f0x1400_64;
    uint8_t _pad_0x1408[12];
    uint8_t f0x1414_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140189ad0_34) == 5141, "");

extern uint8_t g_149276d78[];
extern uint32_t g_149276d7c;
extern uint64_t g_149276d80;
extern uint8_t g_149276d88[];
extern uint32_t g_149276e08;
extern uint64_t g_149276e10;
extern uint64_t g_149276e18;

int8_t sub_140189ad0(void *a1, void *a2);
void sub_140189c50(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
