#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14006fa80_32 s_140001550_32
#define s_14006fa80_33 s_140003a10_33
#define s_14006fa80_35 s_14006fa80_16

struct s_14006fa80_16 {
    uint8_t _pad_0x0[74604];
    uint8_t f0x1236c_8;
    uint8_t _pad_0x1236d[127];
    uint8_t f0x123ec_8;
    uint8_t _pad_0x123ed[307];
    uint64_t f0x12520_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006fa80_16) == 75048, "");
struct s_14006fa80_34 {
    uint8_t _pad_0x0[4776];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006fa80_34) == 4784, "");

struct s_14006fa80_16;

extern uint8_t g_146ba7c44;

struct s_14006fa80_16 *sub_14006fa80(void);

#ifdef __cplusplus
}
#endif
