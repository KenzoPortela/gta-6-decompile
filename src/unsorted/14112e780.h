#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14112e780_32 s_140001550_32
#define s_14112e780_33 s_140003a10_33
#define s_14112e780_36 s_14029af50_34
#define s_14112e780_37 s_1400b3550_70

struct s_14112e780_34 {
    uint8_t _pad_0x0[5240];
    uint64_t f0x1478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112e780_34) == 5248, "");
struct s_14112e780_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112e780_35) == 16, "");

extern uint32_t g_147bd7974;
extern uint64_t g_147bd7978;

void sub_14112e780(void *a1);
void *sub_14112e860(uint32_t a1);
int32_t sub_14112e870(void);

#ifdef __cplusplus
}
#endif
