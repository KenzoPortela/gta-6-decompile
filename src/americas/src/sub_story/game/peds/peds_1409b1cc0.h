#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409b1cc0_34 s_1409b1cc0_32
#define s_1409b1cc0_35 s_1409b1cc0_32

struct s_1409b1cc0_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b1cc0_0) == 56, "");
struct s_1409b1cc0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b1cc0_32) == 40, "");
struct s_1409b1cc0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[180];
    uint8_t f0xec_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b1cc0_33) == 237, "");
struct s_1409b1cc0_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[196];
    uint8_t f0xec_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b1cc0_36) == 237, "");

struct s_1409b1cc0_0;

void sub_1409b1cc0(struct s_1409b1cc0_0 *a1, void *a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
