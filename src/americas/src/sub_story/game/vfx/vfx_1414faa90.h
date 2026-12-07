#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414fab00_33 s_140050480_35
#define s_1414fab00_35 s_140b8a5d0_36
#define s_1414fab00_38 s_1401ff050_39

struct s_1414fab00_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[280];
    uint32_t f0x144_32;
    uint8_t _pad_0x148[56];
    uint64_t f0x180_64;
    uint64_t f0x188_64;
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fab00_32) == 408, "");
struct s_1414fab00_34 {
    uint8_t _pad_0x0[384];
    uint64_t f0x180_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fab00_34) == 392, "");
struct s_1414fab00_36 {
    uint8_t _pad_0x0[392];
    uint64_t f0x188_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fab00_36) == 400, "");
struct s_1414fab00_37 {
    uint8_t _pad_0x0[384];
    uint64_t f0x180_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fab00_37) == 392, "");

int8_t sub_1414faa90(void);
void sub_1414faaa0(void);
int8_t sub_1414faae0(void);
void sub_1414fab00(uint32_t a1);

#ifdef __cplusplus
}
#endif
