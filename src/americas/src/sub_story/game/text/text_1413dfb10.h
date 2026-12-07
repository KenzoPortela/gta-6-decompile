#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413dfb10_32 s_14000b5b0_32
#define s_1413dfb70_34 s_14004cb50_0
#define s_1413dfb70_35 s_1402ce690_34

struct s_1413dfb70_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413dfb70_32) == 16, "");
struct s_1413dfb70_33 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413dfb70_33) == 96, "");
#define s_1413dfb10_0 class_1461f6560
#define s_1413dfb70_0 class_1461f6560

#define s_1413dfb10_0 class_1461f6560
struct class_1461f6560;
#define s_1413dfb70_0 class_1461f6560
struct class_1461f6560;

void sub_1413dfb10(struct s_1413dfb10_0 *a1, int32_t a2);
void sub_1413dfb70(struct s_1413dfb70_0 *a1);

#ifdef __cplusplus
}
#endif
