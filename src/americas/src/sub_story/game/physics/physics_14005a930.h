#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14005a930_36 s_140032520_39
#define s_14005a930_37 s_140032520_39
#define s_14005a930_38 s_140032520_39
#define s_14005a930_32 s_140001550_32
#define s_14005a930_33 s_140003a10_33
#define s_14005a930_35 s_1400364b0_32

struct s_14005a930_34 {
    uint8_t _pad_0x0[4776];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005a930_34) == 4784, "");

extern uint64_t g_147c84458;
extern uint8_t g_147c84461;
extern uint64_t g_14a922a08;

void sub_14005a930(void);
uint64_t sub_14005aa70(void);

#ifdef __cplusplus
}
#endif
