#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450b4030_32 s_140001550_32
#define s_1450b4030_33 s_140003a10_33
#define s_1450b4030_34 s_144e72110_16
#define s_1450b4030_35 s_140003a10_33
#define s_1450b4150_32 s_140001550_32
#define s_1450b4150_33 s_1450b4150_16

struct s_1450b4150_16 {
    uint8_t _pad_0x0[4608];
    uint64_t f0x1200_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450b4150_16) == 4616, "");

uint64_t sub_1450b4030(void *a1, uint8_t a2);
void sub_1450b4150(void);

#ifdef __cplusplus
}
#endif
