#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ee1340_32 s_1400016d0_33
#define s_140ee1340_33 s_1400ba810_32
#define s_140ee1340_34 s_140001440_34
#define s_140ee1340_36 s_140019720_34
#define s_140ee1340_37 s_140006c10_32

struct s_140ee11d0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[184];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee11d0_32) == 236, "");
struct s_140ee1340_35 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[115];
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee1340_35) == 168, "");
#define s_140ee11d0_33 class_146628a10

extern uint64_t g_148618340;
extern uint64_t g_148618348;
extern uint32_t g_148618350;
extern uint64_t g_149974aa8;
extern uint32_t g_14aaeb780;
extern uint64_t g_14aaeb7b8;
extern uint8_t g_14aaeb7c0[];

int32_t sub_140ee11a0(void);
void sub_140ee11d0(void);
void sub_140ee1340(void);

#ifdef __cplusplus
}
#endif
