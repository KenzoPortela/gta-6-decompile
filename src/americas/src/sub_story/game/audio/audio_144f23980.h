#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f23980_0 s_140a295b0_0
#define s_144f23980_32 s_140001550_32
#define s_144f23980_34 s_140003a10_33
#define s_144f23a80_0 s_1403e36d0_32
#define s_140a295b0_0 s_1400715f0_33

struct s_144f23980_33 {
    uint8_t _pad_0x0[4824];
    uint8_t f0x12d8_8;
    uint8_t _pad_0x12d9[295];
    uint64_t f0x1400_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f23980_33) == 5128, "");

struct s_1400715f0_33;
struct s_1403e36d0_32;

extern uint8_t g_149c37880[];
extern uint64_t g_149c3a8d0;
extern uint64_t g_149c3a8e8;

void sub_144f23980(struct s_144f23980_0 *a1);
void sub_144f23a80(struct s_144f23a80_0 *a1);
void sub_144f23a90(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
