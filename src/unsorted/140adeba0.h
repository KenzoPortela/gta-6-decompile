#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140adeba0_32 s_14019bd50_35
#define s_140adf0e0_32 s_14005d3e0_42
#define s_140adf110_32 s_14003d350_38

struct s_140adeba0_0 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[92];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140adeba0_0) == 160, "");
struct s_140adf110_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[104];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140adf110_1) == 116, "");

struct s_140adeba0_0;
struct s_140adf110_1;

uint64_t sub_140adeba0(struct s_140adeba0_0 *a1, void *a2, void *a3, void *a4, uint32_t a5);
int8_t sub_140adf0e0(uint32_t a1);
uint64_t sub_140adf110(void *a1, struct s_140adf110_1 *a2);

#ifdef __cplusplus
}
#endif
