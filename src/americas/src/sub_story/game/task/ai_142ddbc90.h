#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ddbc90_0 s_1401b13b0_0
#define s_142ddbf40_0 s_1401b13b0_0
#define s_142ddbf40_32 s_1401b13b0_0
#define s_142ddc090_0 s_1401b13b0_0
#define s_142ddbc90_34 s_140001440_34
#define s_142ddbc90_35 s_140003340_34
#define s_142ddbc90_36 s_140003340_34
#define s_141aad000_0 s_1401b13b0_0
#define s_1450bc1b0_1 s_1400016d0_33

struct s_142ddc030_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ddc030_0) == 32, "");
struct s_142ddc030_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[126];
    uint8_t f0x86_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ddc030_32) == 135, "");
#define s_142ddbc90_33 class_14637c050
#define s_142ddbc90_32 class_14637e0e0

struct s_1401b13b0_0;
struct s_1401b13b0_0;
struct s_1401b13b0_0;
struct s_142ddc030_0;
struct s_1401b13b0_0;
struct s_1400016d0_33;

void sub_142ddbc90(struct s_142ddbc90_0 *a1, struct s_1450bc1b0_1 *a2);
void sub_142ddbf40(struct s_142ddbf40_0 *a1, void *a2);
void sub_142ddbff0(struct s_141aad000_0 *a1, uint64_t a2, void *a3);
void sub_142ddc030(struct s_142ddc030_0 *a1);
float sub_142ddc090(struct s_142ddc090_0 *a1);

#ifdef __cplusplus
}
#endif
