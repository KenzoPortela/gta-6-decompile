#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1426f09f0_32 s_1400ce820_33
#define s_1426f09f0_33 s_140001440_34
#define s_1426f09f0_34 s_1400027a0_34
#define s_1426f09f0_35 s_1406cd4e0_39
#define s_1426f0be0_32 s_1400027a0_34

struct s_1426f09f0_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426f09f0_1) == 160, "");
struct s_1426f0be0_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426f0be0_1) == 40, "");

struct class_14621c820;
struct s_1426f09f0_1;
struct s_1426f0be0_1;

extern uint32_t g_1477b1a80;
extern uint32_t g_1477b1a84;
extern uint32_t g_1477b1a88;

int8_t class_14621c820__vf115(uint64_t a1, struct s_1426f0be0_1 *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
