#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407f9310_32 s_140001550_32
#define s_1407f9310_35 s_140003a10_33
#define s_1407f9310_36 s_140075480_35
#define s_1407f9310_37 s_140003a10_33
#define s_1407f9310_38 s_140003a10_33

struct s_1407f9310_33 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3927];
    uint32_t f0xf58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f9310_33) == 3932, "");
struct s_1407f9310_34 {
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f9310_34) == 8, "");

extern uint64_t g_148562468;

void sub_1407f9310(void);

#ifdef __cplusplus
}
#endif
