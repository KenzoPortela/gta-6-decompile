#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14079fd30_2 s_1400262f0_0
#define s_14079fd30_32 s_140001440_34
#define s_14079fd30_34 s_140001550_33
#define s_14079fd30_35 s_1400c82f0_32
#define s_14079fd30_37 s_140001550_33

struct s_14079fd30_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079fd30_33) == 16, "");
struct s_14079fd30_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079fd30_36) == 24, "");

struct s_140004b40_0;
struct s_1400262f0_0;

void sub_14079fc90(void *a1, void *a2, uint64_t a3);
void sub_14079fd30(uint64_t a1, struct s_140004b40_0 *a2, struct s_14079fd30_2 *a3);

#ifdef __cplusplus
}
#endif
