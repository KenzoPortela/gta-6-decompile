#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407ee3c0_32 s_1400016d0_33
#define s_1407ee3c0_0 s_14018d010_32
#define s_1407ee3c0_33 s_14022c3e0_37
#define s_1407ee850_16 s_1402a4170_0
#define s_1407ee850_32 s_1402a4170_0

struct s_1407ee850_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[16];
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ee850_0) == 44, "");
struct s_1407ee850_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ee850_1) == 40, "");

struct s_14018d010_32;
struct s_1407ee850_0;
struct s_1407ee850_1;

extern uint8_t g_1476b4c30[];
extern uint32_t g_1476b4c34;
extern uint8_t g_1476b4c40[];
extern uint8_t g_1476b4c50[];
extern uint8_t g_1476b4c60[];
extern uint8_t g_1476b4c70[];
extern uint8_t g_1476b4c78[];
extern uint8_t g_1476b4c80[];
extern uint8_t g_1476b4c88[];
extern uint8_t g_1476b4c90[];
extern uint8_t g_1476b4ca0[];
extern uint8_t g_1476b4ca8[];
extern uint8_t g_1476b4cac[];
extern uint32_t g_1476b4e00;
extern uint64_t g_1476b4e40;
extern uint32_t g_1476b4e48;
extern uint8_t g_1476b4e4b;
extern uint8_t g_1476b4e4c[];
extern uint8_t g_1476b4e54[];
extern uint8_t g_1476b4e64[];
extern uint8_t g_1476b4e68[];
extern uint8_t g_1476b4e6c[];
extern uint8_t g_1476b4e70[];
extern uint64_t g_1476b4f74;

void sub_1407ee3c0(struct s_1407ee3c0_0 *a1, uint64_t a2);
void sub_1407ee850(struct s_1407ee850_0 *a1, struct s_1407ee850_1 *a2, float a3);

#ifdef __cplusplus
}
#endif
