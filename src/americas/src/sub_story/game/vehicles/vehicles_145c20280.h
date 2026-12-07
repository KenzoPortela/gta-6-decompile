#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145c20700_1 s_1400155c0_1
#define s_145c20780_1 s_145c20700_1
#define s_145c20700_3 s_1418f4740_0
#define s_145c20780_0 s_140003fc0_0
#define s_145c20920_0 s_145c20780_0

struct s_145c202a0_0 {
    uint8_t _pad_0x0[720];
    uint32_t f0x2d0_32;
    uint8_t _pad_0x2d4[4];
    uint64_t f0x2d8_64;
    uint8_t _pad_0x2e0[144];
    uint32_t f0x370_32;
    uint32_t f0x374_32;
    uint64_t f0x378_64;
    uint32_t f0x380_32;
    uint32_t f0x384_32;
    uint64_t f0x388_64;
    uint8_t _pad_0x390[16];
    uint8_t f0x3a0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c202a0_0) == 929, "");
struct s_145c202a0_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c202a0_1) == 60, "");

struct s_145c202a0_0;
struct s_145c202a0_1;
struct s_1400155c0_1;
struct s_1418f4740_0;
struct s_140003fc0_0;
struct s_1400155c0_1;
struct s_140003fc0_0;

int32_t sub_145c20280(struct s_145c202a0_1 *a1);
int32_t sub_145c202a0(struct s_145c202a0_0 *a1, struct s_145c202a0_1 *a2);
void sub_145c20700(struct s_145c20780_0 *a1, struct s_145c20700_1 *a2, void *a3, struct s_145c20700_3 *a4);
void sub_145c20780(struct s_145c20780_0 *a1, struct s_145c20780_1 *a2, void *a3);
void sub_145c20920(struct s_145c20920_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
