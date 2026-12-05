#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140cdd0f0_32 s_140001550_32
#define s_140cdd0f0_34 s_140644b10_37
#define s_140cdd0f0_36 s_140003a10_33
#define s_140cdd0f0_37 s_140003a10_33
#define s_140cdd0f0_38 s_140003a10_33

struct s_140cdd0f0_33 {
    uint8_t _pad_0x0[5208];
    uint32_t f0x1458_32;
    uint8_t _pad_0x145c[20];
    uint64_t f0x1470_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdd0f0_33) == 5240, "");
struct s_140cdd0f0_35 {
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdd0f0_35) == 128, "");

void sub_140cdd0f0(void);

#ifdef __cplusplus
}
#endif
