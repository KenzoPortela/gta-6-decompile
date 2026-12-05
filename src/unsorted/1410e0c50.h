#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410e0c60_35 s_140068c00_37
#define s_1410e0c60_32 s_140567160_44
#define s_1410e0c60_36 s_1400019e0_34

struct s_1410e0c60_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410e0c60_33) == 24, "");
#define s_1410e0c60_34 class_1462e68f0

extern uint8_t g_148405180[];
extern uint8_t g_148405188[];
extern uint8_t g_148405190[];
extern uint8_t g_148405198[];
extern uint8_t g_1484051a0[];
extern uint8_t g_1484051a8[];
extern uint8_t g_1484051b0[];
extern uint32_t g_14840557c;
extern v128_t g_148405590;

int8_t sub_1410e0c50(void);
void sub_1410e0c60(void);

#ifdef __cplusplus
}
#endif
