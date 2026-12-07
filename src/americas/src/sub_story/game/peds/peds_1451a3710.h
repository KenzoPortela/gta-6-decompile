#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451a3710_32 s_140001550_33
#define s_1451a3710_33 s_140002320_36

struct s_1451a3710_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[191];
    uint8_t f0xc7_8;
    uint8_t _pad_0xc8[404];
    uint8_t f0x25c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451a3710_0) == 605, "");

struct s_1451a3710_0;

int8_t sub_1451a3710(struct s_1451a3710_0 *a1);

#ifdef __cplusplus
}
#endif
