#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1442cc570_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442cc570_0) == 40, "");
struct s_1442cc570_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442cc570_1) == 40, "");
struct s_1442cc570_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442cc570_32) == 48, "");
struct s_1442cc570_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442cc570_33) == 48, "");

struct s_1442cc570_0;
struct s_1442cc570_1;

uint64_t sub_1442cc570(struct s_1442cc570_0 *a1, struct s_1442cc570_1 *a2);

#ifdef __cplusplus
}
#endif
