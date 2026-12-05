#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404d36f0_32 s_140391380_0
#define s_1404d3930_0 s_140391380_0

struct s_1404d36f0_2 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d36f0_2) == 16, "");
#define s_1404d36f0_0 class_14646e7e0

#define s_1404d36f0_0 class_14646e7e0
struct class_14646e7e0;
struct s_1404d36f0_2;
struct s_140391380_0;

void sub_1404d36f0(struct s_1404d36f0_0 *a1, uint32_t a2, struct s_1404d36f0_2 *a3, uint32_t a4, uint32_t a5);
void sub_1404d3910(void *a1, uint32_t a2, uint32_t a3);
int32_t sub_1404d3920(void *a1, int32_t a2, uint32_t a3);
void sub_1404d3930(struct s_1404d3930_0 *a1, void *a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
