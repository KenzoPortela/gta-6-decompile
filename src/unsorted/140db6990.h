#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140db6a20_32 s_14001de10_33

struct s_140db6990_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db6990_0) == 16, "");
struct s_140db6990_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db6990_32) == 12, "");
struct s_140db6990_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db6990_33) == 24, "");
struct s_140db6a20_0 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db6a20_0) == 15160, "");

struct s_140db6990_0;
struct s_140db6a20_0;

int32_t sub_140db6990(struct s_140db6990_0 *a1);
int8_t sub_140db6a20(struct s_140db6a20_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
