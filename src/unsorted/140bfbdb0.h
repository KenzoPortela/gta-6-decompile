#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140bfc9b0_0 s_140bfbdb0_32
#define s_140bfbdb0_33 s_140001440_34

struct s_140bfbdb0_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[516];
    uint32_t f0x20c_32;
    uint8_t _pad_0x210[516];
    uint32_t f0x414_32;
    uint8_t _pad_0x418[1036];
    uint32_t f0x824_32;
    uint8_t _pad_0x828[53];
    uint8_t f0x85d_8;
    uint8_t _pad_0x85e[6];
    uint32_t f0x864_32;
    uint8_t _pad_0x868[144];
    uint64_t f0x8f8_64;
    uint16_t f0x900_16;
    uint8_t f0x902_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bfbdb0_32) == 2307, "");
struct s_140bfbdb0_34 {
    uint8_t _pad_0x0[12316];
    uint32_t f0x301c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bfbdb0_34) == 12320, "");

struct s_140bfbdb0_32;

extern uint8_t g_14a14bfe0[];

void sub_140bfbdb0(void *a1);
void sub_140bfc940(void *a1, uint32_t a2);
void sub_140bfc970(void *a1, uint32_t a2);
uint128_t sub_140bfc980(void *a1, uint64_t a2, uint32_t a3);
int32_t sub_140bfc9b0(struct s_140bfc9b0_0 *a1);

#ifdef __cplusplus
}
#endif
