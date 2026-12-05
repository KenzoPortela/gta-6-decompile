#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401a5af0_33 s_14002cd70_0
#define s_1401a5af0_32 s_140001550_32
#define s_1401a5af0_35 s_1400095a0_32
#define s_1401a5af0_37 s_1400fabc0_32
#define s_1401a5af0_38 s_140003a10_33
#define s_1401a5af0_39 s_1400095e0_35
#define s_1401a5af0_40 s_140003a10_33
#define s_1401a5af0_41 s_140003a10_33

struct s_1401a5af0_34 {
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[2];
    uint16_t f0x14_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401a5af0_34) == 22, "");
struct s_1401a5af0_36 {
    uint8_t _pad_0x0[26];
    uint8_t f0x1a_8;
    uint8_t _pad_0x1b[45];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
    uint8_t _pad_0x155[1];
    uint8_t f0x156_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401a5af0_36) == 343, "");
struct s_1401a5af0_42 {
    uint8_t _pad_0x0[5140];
    uint8_t f0x1414_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401a5af0_42) == 5141, "");

void sub_1401a5af0(uint64_t a1, void *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
