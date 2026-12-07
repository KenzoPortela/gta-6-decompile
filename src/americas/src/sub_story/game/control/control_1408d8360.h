#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408d8360_32 s_1400016d0_33
#define s_1408d8360_34 s_1400b3140_34
#define s_1408d8360_35 s_1401b0a70_32
#define s_1408d8360_36 s_140450eb0_36
#define s_14504fd40_0 s_1400016d0_33

struct s_1408d8360_33 {
    uint8_t _pad_0x0[4264];
    uint64_t f0x10a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d8360_33) == 4272, "");
struct s_1408d8490_32 {
    uint8_t _pad_0x0[8520];
    uint64_t f0x2148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d8490_32) == 8528, "");
struct s_1408d8490_33 {
    uint8_t _pad_0x0[198480];
    uint32_t f0x30750_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d8490_33) == 198484, "");
struct s_1408d84e0_32 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[32];
    uint8_t f0xd8_8;
    uint8_t _pad_0xd9[5];
    uint8_t f0xde_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d84e0_32) == 223, "");

struct s_1400016d0_33;

int32_t class_1464e0910__vf50(uint64_t a1, void *a2);
uint64_t sub_1408d8460(struct s_14504fd40_0 *a1);
int8_t sub_1408d8490(uint32_t a1, uint32_t a2);
int8_t sub_1408d84e0(uint32_t a1);

#ifdef __cplusplus
}
#endif
