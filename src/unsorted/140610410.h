#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140610410_0 s_140198c50_33
#define s_140610410_1 s_140001440_32

struct s_140610410_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140610410_32) == 48, "");
struct s_140610410_33 {
    uint8_t _pad_0x0[4688];
    uint64_t f0x1250_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140610410_33) == 4696, "");

struct s_140198c50_33;
struct s_140001440_32;

void sub_140610410(struct s_140610410_0 *a1, struct s_140610410_1 *a2);

#ifdef __cplusplus
}
#endif
