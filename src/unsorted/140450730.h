#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140450750_0 s_140005030_32
#define s_140450750_32 s_140001440_32
#define s_140450750_34 s_140450750_33

struct s_140450750_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140450750_33) == 18, "");
struct s_140450750_35 {
    uint8_t _pad_0x0[952];
    uint8_t f0x3b8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140450750_35) == 953, "");

struct s_140005030_32;

extern uint64_t g_149dc62d0;

void sub_140450730(void);
void sub_140450740(struct s_140450750_0 *a1);
void sub_140450750(struct s_140450750_0 *a1);

#ifdef __cplusplus
}
#endif
