#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140521e60_32 s_140002320_36

struct s_140521e60_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140521e60_0) == 12, "");
struct s_140521ec0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[136];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140521ec0_0) == 152, "");

struct s_140521e60_0;
struct s_140521ec0_0;

uint64_t sub_140521e60(struct s_140521e60_0 *a1, void *a2);
uint64_t sub_140521ec0(struct s_140521ec0_0 *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
