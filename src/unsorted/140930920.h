#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140930920_33 s_1400016d0_33
#define s_140930920_0 s_14002cd70_0
#define s_140930c90_0 s_14002cd70_0
#define s_140930e40_0 s_14002cd70_0
#define s_140930920_32 s_140104a30_33
#define s_140930920_34 s_140001440_32
#define s_140930c90_32 s_140031d50_32
#define s_140930e40_32 s_140031d50_32
#define s_140930e40_34 s_14029a420_1

struct s_140930c90_33 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[192];
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140930c90_33) == 328, "");
struct s_140930c90_34 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[40];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140930c90_34) == 104, "");
struct s_140930e40_33 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[24];
    uint16_t f0x98_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140930e40_33) == 154, "");

struct s_14002cd70_0;
struct s_14002cd70_0;
struct s_14002cd70_0;

void sub_140930920(struct s_140930920_0 *a1, float a2, uint32_t a3, uint8_t a4, uint32_t a5, uint64_t a6);
float sub_140930c70(uint8_t a1, float a2);
void sub_140930c90(struct s_140930c90_0 *a1, void *a2, void *a3);
int8_t sub_140930e40(struct s_140930e40_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
