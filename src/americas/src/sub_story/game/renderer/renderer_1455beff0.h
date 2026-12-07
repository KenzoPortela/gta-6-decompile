#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455beff0_32 s_140001550_32
#define s_1455beff0_33 s_140428510_33
#define s_1455beff0_36 s_1401ce460_34
#define s_1455beff0_37 s_1401ce460_34

struct s_1455beff0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455beff0_34) == 19, "");
struct s_1455beff0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455beff0_35) == 19, "");

uint64_t sub_1455beff0(void);

#ifdef __cplusplus
}
#endif
