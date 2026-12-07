#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458d4b70_0 s_140337170_32
#define s_1458d4b70_2 s_140337170_32
#define s_1458d4b70_32 s_1400019e0_34
#define s_1458d4c80_32 s_140045f20_0
#define s_1458d4ce0_16 s_140007210_32
#define s_1458d4d00_32 s_140045f20_0

struct s_1458d4ce0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458d4ce0_0) == 20, "");
struct s_1458d4ce0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458d4ce0_1) == 16, "");

struct s_140337170_32;
struct s_140337170_32;
struct s_1458d4ce0_0;
struct s_1458d4ce0_1;

void sub_1458d4b70(struct s_1458d4b70_0 *a1, void *a2, struct s_1458d4b70_2 *a3);
void sub_1458d4c80(void *a1, void *a2);
void sub_1458d4ce0(struct s_1458d4ce0_0 *a1, struct s_1458d4ce0_1 *a2);
void sub_1458d4d00(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
