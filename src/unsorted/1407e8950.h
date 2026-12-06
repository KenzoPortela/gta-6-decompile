#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407e8950_32 s_140014c20_0

struct s_1407e8950_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e8950_1) == 16, "");
struct s_1407e8950_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e8950_33) == 24, "");

struct s_1407e8950_1;

extern uint64_t g_14759a510;
extern uint32_t g_14759a518;

uint64_t class_1461ddad0__vf13(uint64_t a1, struct s_1407e8950_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
