#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140438860_1 s_1404386e0_0
#define s_140438940_1 s_1404386e0_0
#define s_140438940_0 s_140438860_0

struct s_1404386e0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404386e0_0) == 48, "");
struct s_140438860_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140438860_0) == 28, "");
struct s_140438940_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140438940_32) == 48, "");

struct s_1404386e0_0;
struct s_140438860_0;
struct s_1404386e0_0;
struct s_140438860_0;
struct s_1404386e0_0;

extern uint64_t g_147bc4cf0;

int8_t sub_1404386e0(struct s_1404386e0_0 *a1);
void *sub_140438820(void *a1);
void sub_140438830(void *a1);
void sub_140438860(struct s_140438860_0 *a1, struct s_140438860_1 *a2);
int8_t sub_140438940(struct s_140438940_0 *a1, struct s_140438940_1 *a2, int32_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
