#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14038d9a0_32 s_140001550_32
#define s_14038d9a0_33 s_140003a10_33
#define s_14038d9a0_36 s_140003a10_33

struct s_14038d9a0_34 {
    uint8_t _pad_0x0[4756];
    uint8_t f0x1294_8;
    uint8_t _pad_0x1295[19];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038d9a0_34) == 4784, "");
struct s_14038d9a0_35 {
    uint8_t _pad_0x0[75585];
    uint16_t f0x12741_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038d9a0_35) == 75587, "");

void sub_14038d9a0(void);

#ifdef __cplusplus
}
#endif
