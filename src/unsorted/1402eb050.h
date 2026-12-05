#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402eb050_32 s_1400016d0_33
#define s_1402eb050_35 s_14000a5e0_0

struct s_1402eb050_33 {
    uint8_t _pad_0x0[45604];
    uint32_t f0xb224_32;
    uint8_t _pad_0xb228[72];
    uint8_t f0xb270_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402eb050_33) == 45681, "");
struct s_1402eb050_34 {
    uint8_t _pad_0x0[4320];
    uint64_t f0x10e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402eb050_34) == 4328, "");

extern uint32_t g_147b942bc;

int32_t sub_1402eb050(void);

#ifdef __cplusplus
}
#endif
