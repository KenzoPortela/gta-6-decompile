#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458bdd00_0 s_142da1860_0
#define s_142da1860_0 s_140004ce0_1

struct s_1458bdd00_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458bdd00_32) == 40, "");

struct s_140004ce0_1;

void *sub_1458bdd00(struct s_1458bdd00_0 *a1, uint32_t a2);
int32_t sub_1458bdd70(void);

#ifdef __cplusplus
}
#endif
