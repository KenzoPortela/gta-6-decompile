#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409f4770_32 s_140001440_32
#define s_1409f4770_35 s_140177940_32

struct s_1409f4770_33 {
    uint8_t _pad_0x0[2200];
    uint64_t f0x898_64;
    uint8_t _pad_0x8a0[528];
    uint16_t f0xab0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f4770_33) == 2738, "");
struct s_1409f4770_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f4770_34) == 40, "");

struct class_1463de4f0;

extern uint32_t g_14855162c;
extern uint8_t g_148551640[];
extern uint8_t g_14855a244;
extern uint8_t g_14ab7ed18;

int32_t sub_1409f4750(void);
int8_t sub_1409f4770(void);

#ifdef __cplusplus
}
#endif
