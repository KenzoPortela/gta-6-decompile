#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d620e0_0 s_141d62050_0
#define s_141d62170_0 s_141d62050_0

struct s_141d62050_0 {
    uint8_t _pad_0x0[4096];
    uint64_t f0x1000_64;
    uint16_t f0x1008_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d62050_0) == 4106, "");
struct s_141d62200_0 {
    uint8_t _pad_0x0[16384];
    uint64_t f0x4000_64;
    uint16_t f0x4008_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d62200_0) == 16394, "");

struct s_141d62050_0;
struct s_141d62050_0;
struct s_141d62050_0;
struct s_141d62200_0;

extern const uint8_t g_1466d25c8[];
extern const uint8_t g_1466d25e8[];
extern const uint8_t g_1466d25f8[];
extern uint64_t g_14a92ea68;
extern uint32_t g_14a92ea7c;
extern uint8_t g_14a92ea80[];
extern uint8_t g_14a92fa90[];
extern uint8_t g_14a930aa0[];
extern uint8_t g_14a931ab0[];
extern uint8_t g_14a932ac0[];
extern uint8_t g_14a933ad0[];
extern uint8_t g_14a938af0[];
extern uint16_t g_14a93cb04;
extern uint8_t g_14a93cb10[];
extern uint8_t g_14a93cb18[];

void sub_141d61e70(void);
struct s_141d62050_0 *sub_141d62050(struct s_141d62050_0 *a1);
struct s_141d620e0_0 *sub_141d620e0(struct s_141d620e0_0 *a1);
struct s_141d62170_0 *sub_141d62170(struct s_141d62170_0 *a1);
struct s_141d62200_0 *sub_141d62200(struct s_141d62200_0 *a1);

#ifdef __cplusplus
}
#endif
