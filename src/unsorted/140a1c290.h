#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a1c290_32 s_140001550_32

struct s_140a1c290_33 {
    uint8_t _pad_0x0[4776];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1c290_33) == 4784, "");
struct s_140a1c290_34 {
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[74135];
    uint8_t f0x121a4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1c290_34) == 74149, "");
struct s_140a1c290_35 {
    uint8_t _pad_0x0[56];
    uint8_t f0x38_8;
    uint8_t _pad_0x39[15];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1c290_35) == 80, "");
struct s_140a1c290_36 {
    uint8_t _pad_0x0[56];
    uint8_t f0x38_8;
    uint8_t _pad_0x39[15];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1c290_36) == 80, "");

extern uint8_t g_1475de4b0[];
extern uint8_t g_1475de4c4[];
extern uint8_t g_1475de510[];
extern uint8_t g_1475de518[];
extern uint8_t g_1475dedb0[];
extern uint8_t g_14a943a10[];

uint64_t sub_140a1c290(uint64_t a1, uint8_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
