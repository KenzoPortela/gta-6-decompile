#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1407bab10_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407bab10_0) == 108, "");
struct s_1407bab10_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t f0x44_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407bab10_1) == 69, "");

struct s_1407bab10_0;
struct s_1407bab10_1;

extern uint8_t g_147ed1500[];
extern uint8_t g_147ed1508[];
extern uint8_t g_147ed1510[];
extern uint8_t g_147ed1518[];
extern uint8_t g_147ed1520[];
extern uint8_t g_147ed1528[];
extern uint8_t g_147ed1530[];
extern uint8_t g_147ed1538[];
extern uint8_t g_147ed1540[];
extern uint8_t g_147ed1548[];
extern uint8_t g_147ed1550[];
extern uint8_t g_147ed1558[];
extern uint8_t g_147ed1560[];

void sub_1407bab10(struct s_1407bab10_0 *a1, struct s_1407bab10_1 *a2);
int32_t sub_1407bab60(uint32_t a1);

#ifdef __cplusplus
}
#endif
