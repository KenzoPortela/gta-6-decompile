#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e54970_32 s_14011e390_2
#define s_144e54970_34 s_1400699b0_34
#define s_144e552e0_32 s_140001550_32
#define s_144e552e0_33 s_140003a10_33
#define s_144e552e0_34 s_140037a50_33
#define s_144ebd630_3 s_140014c20_0

struct s_144e54970_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[152];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e54970_33) == 164, "");
#define s_144e54970_0 class_14646e7e0

#define s_144e54970_0 class_14646e7e0
struct class_14646e7e0;
struct s_140014c20_0;

void sub_144e54970(struct s_144e54970_0 *a1, uint32_t a2, uint8_t a3, struct s_144ebd630_3 *a4, uint64_t a5, uint64_t a6, uint8_t a7);
float sub_144e552d0(uint8_t a1);
int32_t sub_144e552e0(void);

#ifdef __cplusplus
}
#endif
