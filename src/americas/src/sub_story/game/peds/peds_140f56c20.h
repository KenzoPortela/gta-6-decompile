#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f56c20_32 s_140439660_1
#define s_140f56c20_33 s_1402cd330_0
#define s_140f56c20_34 s_140a58ba0_33
#define s_140f56c20_35 s_140a58ba0_33
#define s_140f56c20_37 s_140f56c20_36

struct s_140f56c20_36 {
    uint8_t _pad_0x0[344];
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[8];
    uint32_t f0x164_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f56c20_36) == 360, "");

extern uint32_t g_146c133ac;
extern uint64_t g_14927f918;
extern uint8_t g_14927fa58[];
extern uint32_t g_14927fa5c;
extern uint64_t g_14927fa60;

void sub_140f56c20(void);

#ifdef __cplusplus
}
#endif
