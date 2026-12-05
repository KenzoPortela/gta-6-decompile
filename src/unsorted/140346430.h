#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140346430_0 {
    uint8_t _pad_0x0[13857];
    uint8_t f0x3621_8;
    uint8_t _pad_0x3622[463];
    uint8_t f0x37f1_8;
    uint8_t _pad_0x37f2[11166];
    uint8_t f0x6390_8;
    uint8_t _pad_0x6391[127];
    uint8_t f0x6410_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140346430_0) == 25617, "");

struct s_140346430_0;

int8_t sub_140346430(struct s_140346430_0 *a1, void *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
