#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a7e0f0_0 s_1400f1680_0
#define s_145a7e1b0_0 s_1413b7a60_0
#define s_145a7de40_32 s_140001550_32
#define s_145a7de40_34 s_140001830_35
#define s_145a7e0f0_16 s_14112d0b0_38
#define s_145a7e0f0_32 s_14112d0b0_38
#define s_145a7e1b0_2 s_1400095e0_35
#define s_145a7e1b0_32 s_145a7e1b0_16

struct s_145a7de40_33 {
    uint8_t _pad_0x0[4696];
    uint64_t f0x1258_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a7de40_33) == 4704, "");
struct s_145a7e1b0_16 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[36];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a7e1b0_16) == 56, "");

struct s_1400f1680_0;
struct s_1413b7a60_0;
struct s_1400095e0_35;

void sub_145a7de40(void *a1);
void sub_145a7e0b0(void *a1, uint32_t a2, void *a3);
void sub_145a7e0d0(void *a1, uint32_t a2, struct s_145a7e1b0_2 *a3);
void sub_145a7e0f0(struct s_145a7e0f0_0 *a1, void *a2, void *a3);
void sub_145a7e1b0(struct s_145a7e1b0_0 *a1, void *a2, struct s_145a7e1b0_2 *a3);

#ifdef __cplusplus
}
#endif
