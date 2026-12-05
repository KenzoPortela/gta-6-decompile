#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14517ba70_0 s_1402abbd0_0
#define s_14517ba70_1 s_1402abbd0_1

struct s_1402abb50_0 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402abb50_0) == 56, "");
struct s_1402abbb0_0 {
    uint8_t _pad_0x0[864];
    uint32_t f0x360_32;
    uint8_t _pad_0x364[22];
    uint16_t f0x37a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402abbb0_0) == 892, "");

struct s_1402abb50_0;
struct s_1402abbb0_0;
struct s_1402abbd0_0;
struct s_1402abbd0_1;

void sub_1402abb20(struct s_14517ba70_0 *a1, struct s_14517ba70_1 *a2, struct s_1402abb50_0 *a3, uint16_t a4);
void sub_1402abb50(struct s_1402abb50_0 *a1, uint64_t a2);
void sub_1402abbb0(struct s_1402abbb0_0 *a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
