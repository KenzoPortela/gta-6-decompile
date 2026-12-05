#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1406b0e10_1 {
    uint8_t _pad_0x0[6616];
    uint32_t f0x19d8_32;
    uint32_t f0x19dc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b0e10_1) == 6624, "");
#define s_1406b0e10_0 class_146727850

#define s_1406b0e10_0 class_146727850
struct class_146727850;
struct s_1406b0e10_1;
#define s_144f64b10_0 class_146696f80
struct class_146696f80;

void sub_1406b0e10(struct s_1406b0e10_0 *a1, struct s_1406b0e10_1 *a2, struct s_144f64b10_0 *a3, struct s_144f64b10_0 *a4);
void sub_1406b0fe0(void *a1, struct s_144f64b10_0 *a2, struct s_144f64b10_0 *a3, uint32_t a4, uint64_t a5, uint64_t a6);
void sub_1406b1140(void *a1, struct s_144f64b10_0 *a2, struct s_144f64b10_0 *a3, uint32_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
