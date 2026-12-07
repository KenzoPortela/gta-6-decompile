#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141646fa0_1 s_140187f80_1
#define s_141646fa0_32 s_140164480_33
#define s_141647040_0 s_141646fa0_32

struct s_141647070_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141647070_0) == 58, "");
struct s_141647070_1 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[112];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[8];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141647070_1) == 156, "");

struct s_140187f80_1;
struct s_140164480_33;
struct s_141647070_0;
struct s_141647070_1;

void sub_141646fa0(void *a1, struct s_141646fa0_1 *a2, void *a3);
void sub_141647040(struct s_141647040_0 *a1, struct s_141647070_1 *a2);
int8_t sub_141647070(struct s_141647070_0 *a1, struct s_141647070_1 *a2);

#ifdef __cplusplus
}
#endif
