#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14553d710_32 s_140001440_32
#define s_14553d710_33 s_140003c30_33
#define s_14553d710_34 s_140001440_32
#define s_14553d710_36 s_140001440_32
#define s_14553d710_37 s_140003c30_33
#define s_14553d710_38 s_140004330_32
#define s_14553d710_39 s_140fb4380_38
#define s_14553d710_40 s_1401947f0_32
#define s_14553d710_41 s_14000bb80_34
#define s_14553d710_42 s_1402e61b0_35
#define s_14553d710_43 s_1400065c0_32
#define s_14553d710_44 s_1400dd220_37

struct s_14553d710_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[58];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14553d710_0) == 80, "");
struct s_14553d710_35 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[44];
    uint8_t f0x74_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14553d710_35) == 117, "");

struct s_14553d710_0;

void sub_14553d710(struct s_14553d710_0 *a1);

#ifdef __cplusplus
}
#endif
