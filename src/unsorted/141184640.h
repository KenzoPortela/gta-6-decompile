#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141184730_1 s_140038110_0

struct s_141184640_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141184640_0) == 18, "");
struct s_141184690_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[7];
    uint8_t f0x19_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141184690_0) == 26, "");

struct s_141184640_0;
struct s_141184690_0;
struct s_140038110_0;

void sub_141184640(struct s_141184640_0 *a1);
int8_t sub_141184690(struct s_141184690_0 *a1);
void sub_1411846f0(void *a1, void *a2);
void sub_141184730(void *a1, struct s_141184730_1 *a2);

#ifdef __cplusplus
}
#endif
