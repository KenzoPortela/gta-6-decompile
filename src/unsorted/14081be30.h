#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14081bef0_0 s_1400016d0_33
#define s_14081bf10_1 s_140001440_32

struct s_14081be90_0 {
    uint8_t _pad_0x0[6272];
    uint64_t f0x1880_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081be90_0) == 6280, "");
#define s_14081be30_0 class_14651f990

#define s_14081be30_0 class_14651f990
struct class_14651f990;
struct s_14081be90_0;
struct s_1400016d0_33;
struct s_140001440_32;
#define s_142e829d0_0 class_14638e010
struct class_14638e010;

extern uint64_t g_149099840;

void sub_14081be30(struct s_14081be30_0 *a1);
void sub_14081be70(uint64_t a1, struct s_142e829d0_0 *a2);
void sub_14081be90(struct s_14081be90_0 *a1);
void sub_14081bef0(struct s_14081bef0_0 *a1);
int32_t sub_14081bf10(struct s_142e829d0_0 *a1, struct s_14081bf10_1 *a2);

#ifdef __cplusplus
}
#endif
