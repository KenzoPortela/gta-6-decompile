#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406e18e0_33 s_1406e18e0_32

struct s_1406e17b0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2276];
    uint8_t f0x8ec_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e17b0_32) == 2285, "");
struct s_1406e18e0_0 {
    uint8_t _pad_0x0[708];
    uint32_t f0x2c4_32;
    uint64_t f0x2c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e18e0_0) == 720, "");
struct s_1406e18e0_32 {
    uint8_t _pad_0x0[260];
    uint8_t f0x104_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e18e0_32) == 261, "");

struct s_1406e18e0_0;

extern uint64_t g_14a9f3c90;
extern uint8_t g_14a9f3c98[];
extern uint32_t g_14a9f3ca0;

void sub_1406e17b0(void);
int8_t sub_1406e18e0(struct s_1406e18e0_0 *a1);

#ifdef __cplusplus
}
#endif
