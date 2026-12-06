#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407346b0_32 s_140004ce0_1
#define s_140734750_32 s_1400095e0_32
#define s_1407347b0_0 s_140001550_33
#define s_1407347b0_32 s_1401004e0_36

struct s_1407346b0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407346b0_0) == 16, "");
struct s_140734750_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140734750_0) == 16, "");

struct s_1407346b0_0;
struct s_140734750_0;
struct s_140001550_33;

int8_t sub_1407346b0(struct s_1407346b0_0 *a1);
int8_t sub_140734740(struct s_140734750_0 *a1, uint32_t a2);
int8_t sub_140734750(struct s_140734750_0 *a1, uint32_t a2);
void *sub_1407347b0(struct s_1407347b0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
