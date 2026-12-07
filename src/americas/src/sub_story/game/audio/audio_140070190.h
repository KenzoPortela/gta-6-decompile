#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140070190_32 s_140003340_34

struct s_140070190_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8208];
    uint64_t f0x2018_64;
    uint8_t _pad_0x2020[24];
    uint32_t f0x2038_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140070190_0) == 8252, "");

struct s_140070190_0;

int8_t sub_140070190(struct s_140070190_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
