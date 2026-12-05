#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141085d70_0 s_140032520_53
#define s_141085f30_0 s_140238170_36

struct s_141085d70_1 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[24];
    uint16_t f0x98_16;
    uint8_t _pad_0x9a[166];
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141085d70_1) == 328, "");

struct s_140032520_53;
struct s_141085d70_1;
struct s_140238170_36;

void sub_141085d70(struct s_141085d70_0 *a1, struct s_141085d70_1 *a2, uint32_t a3, void *a4, uint64_t a5);
void sub_141085ef0(struct s_141085f30_0 *a1, uint64_t a2, uint32_t a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
