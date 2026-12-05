#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140487a70_0 s_140007210_32
#define s_140487a70_32 s_140040480_32

struct s_140487a70_33 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140487a70_33) == 1096, "");
struct s_140487a70_34 {
    uint8_t _pad_0x0[1296];
    uint64_t f0x510_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140487a70_34) == 1304, "");

struct s_140007210_32;

void sub_140487a70(struct s_140487a70_0 *a1);

#ifdef __cplusplus
}
#endif
