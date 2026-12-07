#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414b2c10_36 s_14002cd70_0
#define s_1414b2c10_32 s_140001550_32
#define s_1414b2c10_33 s_1400095e0_32
#define s_1414b2c10_34 s_140001140_32
#define s_1414b2c10_35 s_1400095a0_32
#define s_1414b2c10_37 s_140557080_33
#define s_1414b2c10_38 s_140003a10_33
#define s_1414b2c10_39 s_1402b3760_36
#define s_1414b2c10_40 s_140003a10_33

struct s_1414b2c10_0 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint64_t f0x108_64;
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b2c10_0) == 276, "");

struct s_1414b2c10_0;

uint64_t sub_1414b2c10(struct s_1414b2c10_0 *a1);

#ifdef __cplusplus
}
#endif
