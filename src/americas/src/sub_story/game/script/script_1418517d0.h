#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418517d0_1 s_1402e4dc0_2
#define s_1418518a0_1 s_140057c80_38
#define s_1418518a0_32 s_14020bbd0_32
#define s_1451a42f0_0 s_1408f6da0_32

struct s_1418517d0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418517d0_0) == 24, "");
struct s_1418518a0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418518a0_0) == 32, "");

struct s_1418517d0_0;
struct s_1402e4dc0_2;
struct s_1418518a0_0;
struct s_140057c80_38;
struct s_1408f6da0_32;

extern uint64_t g_14abc45b8;

struct s_1418517d0_0 *sub_1418517d0(struct s_1418517d0_0 *a1, struct s_1418517d0_1 *a2, void *a3, struct s_1451a42f0_0 *a4);
struct s_1418518a0_0 *sub_1418518a0(struct s_1418518a0_0 *a1, struct s_1418518a0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
