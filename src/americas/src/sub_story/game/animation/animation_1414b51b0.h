#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414b5790_0 s_14003e7a0_42
#define s_1414b51b0_32 s_14023cbc0_0
#define s_1414b5280_0 s_14023cbc0_0
#define s_1414b51b0_0 s_140014c20_0
#define s_1414b5280_1 s_1400548c0_2
#define s_1414b5280_33 s_14000b830_32

struct s_1414b5280_32 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b5280_32) == 104, "");

struct s_140014c20_0;
struct s_14023cbc0_0;
struct s_1400548c0_2;
struct s_14003e7a0_42;

void sub_1414b51b0(struct s_1414b51b0_0 *a1, uint32_t a2, void *a3, uint64_t a4);
void sub_1414b5280(struct s_1414b5280_0 *a1, struct s_1414b5280_1 *a2, uint32_t a3);
void sub_1414b5790(struct s_1414b5790_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
